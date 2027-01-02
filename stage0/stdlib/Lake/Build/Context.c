// Lean compiler output
// Module: Lake.Build.Context
// Imports: public import Lake.Config.Cache public import Lake.Config.Context public import Lake.Build.Job.Basic public import Lake.Build.ModuleTimes public import Std.Sync.Mutex public import Init.Data.Queue public import Lean.Data.PersistentHashMap public import Lake.Build.RemoteStats public import Lake.Build.HeldQueue public import Lake.Build.StampStore public import Lake.Build.Usage.Store public import Lean.Util.ToolchainDigest public import Lake.Build.Usage.Delta import Lake.Util.Proc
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
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
extern uint64_t l_Lake_Hash_nil;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildConfig_showProgress(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildConfig_showProgress___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildConfig_asReader(lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkJobQueue();
LEAN_EXPORT lean_object* l_Lake_mkJobQueue___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Shards_new___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Shards_new___redArg___closed__0 = (const lean_object*)&l_Lake_Shards_new___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_new(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_new___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_index___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Shards_index___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_index(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Shards_index___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_get___redArg(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Shards_get___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Shards_get(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Shards_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instInhabitedRemoteReadStatus_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedRemoteReadStatus_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__0_value;
static const lean_array_object l_Lake_instInhabitedRemoteReadStatus_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedRemoteReadStatus_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__1_value;
static const lean_ctor_object l_Lake_instInhabitedRemoteReadStatus_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*11 + 8, .m_other = 11, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedRemoteReadStatus_default___closed__2 = (const lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedRemoteReadStatus_default = (const lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedRemoteReadStatus = (const lean_object*)&l_Lake_instInhabitedRemoteReadStatus_default___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_add(lean_object*, lean_object*);
static const lean_array_object l_Lake_instInhabitedNativeOrigin_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedNativeOrigin_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedNativeOrigin_default___closed__0_value;
static lean_once_cell_t l_Lake_instInhabitedNativeOrigin_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedNativeOrigin_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_instInhabitedNativeOrigin_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedNativeOrigin;
LEAN_EXPORT lean_object* l_Lake_EntryWork_writersFor(lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_writersFor___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_push(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_pop_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__2_value;
static const lean_array_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_measureRuntime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--runtime-digest"};
static const lean_object* l_Lake_measureRuntime___closed__0 = (const lean_object*)&l_Lake_measureRuntime___closed__0_value;
static const lean_array_object l_Lake_measureRuntime___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_measureRuntime___closed__0_value)}};
static const lean_object* l_Lake_measureRuntime___closed__1 = (const lean_object*)&l_Lake_measureRuntime___closed__1_value;
static const lean_ctor_object l_Lake_measureRuntime___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_measureRuntime___closed__2 = (const lean_object*)&l_Lake_measureRuntime___closed__2_value;
static const lean_string_object l_Lake_measureRuntime___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "--runtime-stamps-out="};
static const lean_object* l_Lake_measureRuntime___closed__3 = (const lean_object*)&l_Lake_measureRuntime___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_measureRuntime(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_measureRuntime___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildContext___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getLeanTrace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getLeanTrace___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getLeanTrace___redArg___closed__0 = (const lean_object*)&l_Lake_getLeanTrace___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanTrace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getBuildConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getBuildConfig___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getBuildConfig___redArg___closed__0 = (const lean_object*)&l_Lake_getBuildConfig___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getBuildConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getModuleTimes_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getModuleTimes_x3f___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getModuleTimes_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_getModuleTimes_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getStamps___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getStamps___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getStamps___redArg___closed__0 = (const lean_object*)&l_Lake_getStamps___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getStamps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getIsOldMode___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getIsOldMode___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getIsOldMode___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getIsOldMode___redArg___closed__0 = (const lean_object*)&l_Lake_getIsOldMode___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsOldMode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getTrustHash___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getTrustHash___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getTrustHash___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getTrustHash___redArg___closed__0 = (const lean_object*)&l_Lake_getTrustHash___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getTrustHash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getNoBuild___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getNoBuild___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getNoBuild___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getNoBuild___redArg___closed__0 = (const lean_object*)&l_Lake_getNoBuild___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getNoBuild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getHeldReader___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getHeldReader___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getHeldReader___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getHeldReader___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getHeldReader___redArg___closed__0 = (const lean_object*)&l_Lake_getHeldReader___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getHeldReader___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getHeldReader(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getNoRestore___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getNoRestore___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getNoRestore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getNoRestore___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getNoRestore___redArg___closed__0 = (const lean_object*)&l_Lake_getNoRestore___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getNoRestore___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getNoRestore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getVerbosity___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getVerbosity___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getVerbosity___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getVerbosity___redArg___closed__0 = (const lean_object*)&l_Lake_getVerbosity___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getVerbosity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getIsVerbose___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getIsVerbose___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getIsVerbose___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getIsVerbose___redArg___closed__0 = (const lean_object*)&l_Lake_getIsVerbose___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsVerbose(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_getIsQuiet___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getIsQuiet___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getIsQuiet___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getIsQuiet___redArg___closed__0 = (const lean_object*)&l_Lake_getIsQuiet___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getIsQuiet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getLeanOptOverrides___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getLeanOptOverrides___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getLeanOptOverrides___redArg___closed__0 = (const lean_object*)&l_Lake_getLeanOptOverrides___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildConfig_showProgress(lean_object* v_cfg_1_){
_start:
{
uint8_t v_noBuild_2_; uint8_t v_verbosity_3_; 
v_noBuild_2_ = lean_ctor_get_uint8(v_cfg_1_, sizeof(void*)*6 + 2);
v_verbosity_3_ = lean_ctor_get_uint8(v_cfg_1_, sizeof(void*)*6 + 5);
if (v_noBuild_2_ == 0)
{
goto v___jp_4_;
}
else
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; uint8_t v___x_14_; 
v___x_11_ = lean_box(v_verbosity_3_);
v___x_12_ = lean_obj_tag_nat(v___x_11_);
lean_dec(v___x_11_);
v___x_13_ = lean_unsigned_to_nat(2u);
v___x_14_ = lean_nat_dec_eq(v___x_12_, v___x_13_);
if (v___x_14_ == 0)
{
goto v___jp_4_;
}
else
{
return v___x_14_;
}
}
v___jp_4_:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; uint8_t v___x_8_; 
v___x_5_ = lean_box(v_verbosity_3_);
v___x_6_ = lean_obj_tag_nat(v___x_5_);
lean_dec(v___x_5_);
v___x_7_ = lean_unsigned_to_nat(0u);
v___x_8_ = lean_nat_dec_eq(v___x_6_, v___x_7_);
if (v___x_8_ == 0)
{
uint8_t v___x_9_; 
v___x_9_ = 1;
return v___x_9_;
}
else
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildConfig_showProgress___boxed(lean_object* v_cfg_15_){
_start:
{
uint8_t v_res_16_; lean_object* v_r_17_; 
v_res_16_ = l_Lake_BuildConfig_showProgress(v_cfg_15_);
lean_dec_ref(v_cfg_15_);
v_r_17_ = lean_box(v_res_16_);
return v_r_17_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildConfig_asReader(lean_object* v_cfg_18_){
_start:
{
uint8_t v_noBuild_19_; 
v_noBuild_19_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 2);
if (v_noBuild_19_ == 0)
{
lean_object* v_toLogConfig_20_; uint8_t v_oldMode_21_; uint8_t v_trustHash_22_; uint8_t v_noRestore_23_; uint8_t v_failFast_24_; uint8_t v_verbosity_25_; uint8_t v_showSuccess_26_; lean_object* v_outputsFile_x3f_27_; lean_object* v_outputsIdx_28_; lean_object* v_leanOptOverrides_29_; lean_object* v_macosxDeploymentTarget_x3f_30_; uint8_t v_forgetContext_31_; uint8_t v_offline_32_; lean_object* v_auditGather_x3f_33_; lean_object* v___x_35_; uint8_t v_isShared_36_; uint8_t v_isSharedCheck_41_; 
v_toLogConfig_20_ = lean_ctor_get(v_cfg_18_, 0);
v_oldMode_21_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6);
v_trustHash_22_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 1);
v_noRestore_23_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 3);
v_failFast_24_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 4);
v_verbosity_25_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 5);
v_showSuccess_26_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_27_ = lean_ctor_get(v_cfg_18_, 1);
v_outputsIdx_28_ = lean_ctor_get(v_cfg_18_, 2);
v_leanOptOverrides_29_ = lean_ctor_get(v_cfg_18_, 3);
v_macosxDeploymentTarget_x3f_30_ = lean_ctor_get(v_cfg_18_, 4);
v_forgetContext_31_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 7);
v_offline_32_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 9);
v_auditGather_x3f_33_ = lean_ctor_get(v_cfg_18_, 5);
v_isSharedCheck_41_ = !lean_is_exclusive(v_cfg_18_);
if (v_isSharedCheck_41_ == 0)
{
v___x_35_ = v_cfg_18_;
v_isShared_36_ = v_isSharedCheck_41_;
goto v_resetjp_34_;
}
else
{
lean_inc(v_auditGather_x3f_33_);
lean_inc(v_macosxDeploymentTarget_x3f_30_);
lean_inc(v_leanOptOverrides_29_);
lean_inc(v_outputsIdx_28_);
lean_inc(v_outputsFile_x3f_27_);
lean_inc(v_toLogConfig_20_);
lean_dec(v_cfg_18_);
v___x_35_ = lean_box(0);
v_isShared_36_ = v_isSharedCheck_41_;
goto v_resetjp_34_;
}
v_resetjp_34_:
{
uint8_t v___x_37_; lean_object* v___x_39_; 
v___x_37_ = 1;
if (v_isShared_36_ == 0)
{
v___x_39_ = v___x_35_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(0, 6, 10);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_toLogConfig_20_);
lean_ctor_set(v_reuseFailAlloc_40_, 1, v_outputsFile_x3f_27_);
lean_ctor_set(v_reuseFailAlloc_40_, 2, v_outputsIdx_28_);
lean_ctor_set(v_reuseFailAlloc_40_, 3, v_leanOptOverrides_29_);
lean_ctor_set(v_reuseFailAlloc_40_, 4, v_macosxDeploymentTarget_x3f_30_);
lean_ctor_set(v_reuseFailAlloc_40_, 5, v_auditGather_x3f_33_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6, v_oldMode_21_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 1, v_trustHash_22_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 2, v_noBuild_19_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 3, v_noRestore_23_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 4, v_failFast_24_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 5, v_verbosity_25_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 6, v_showSuccess_26_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 7, v_forgetContext_31_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*6 + 9, v_offline_32_);
v___x_39_ = v_reuseFailAlloc_40_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_ctor_set_uint8(v___x_39_, sizeof(void*)*6 + 8, v___x_37_);
return v___x_39_;
}
}
}
else
{
lean_object* v_toLogConfig_42_; uint8_t v_oldMode_43_; uint8_t v_trustHash_44_; uint8_t v_noRestore_45_; uint8_t v_failFast_46_; uint8_t v_verbosity_47_; uint8_t v_showSuccess_48_; lean_object* v_outputsFile_x3f_49_; lean_object* v_outputsIdx_50_; lean_object* v_leanOptOverrides_51_; lean_object* v_macosxDeploymentTarget_x3f_52_; uint8_t v_forgetContext_53_; uint8_t v_offline_54_; lean_object* v_auditGather_x3f_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_63_; 
v_toLogConfig_42_ = lean_ctor_get(v_cfg_18_, 0);
v_oldMode_43_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6);
v_trustHash_44_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 1);
v_noRestore_45_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 3);
v_failFast_46_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 4);
v_verbosity_47_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 5);
v_showSuccess_48_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_49_ = lean_ctor_get(v_cfg_18_, 1);
v_outputsIdx_50_ = lean_ctor_get(v_cfg_18_, 2);
v_leanOptOverrides_51_ = lean_ctor_get(v_cfg_18_, 3);
v_macosxDeploymentTarget_x3f_52_ = lean_ctor_get(v_cfg_18_, 4);
v_forgetContext_53_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 7);
v_offline_54_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 9);
v_auditGather_x3f_55_ = lean_ctor_get(v_cfg_18_, 5);
v_isSharedCheck_63_ = !lean_is_exclusive(v_cfg_18_);
if (v_isSharedCheck_63_ == 0)
{
v___x_57_ = v_cfg_18_;
v_isShared_58_ = v_isSharedCheck_63_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_auditGather_x3f_55_);
lean_inc(v_macosxDeploymentTarget_x3f_52_);
lean_inc(v_leanOptOverrides_51_);
lean_inc(v_outputsIdx_50_);
lean_inc(v_outputsFile_x3f_49_);
lean_inc(v_toLogConfig_42_);
lean_dec(v_cfg_18_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_63_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
uint8_t v___x_59_; lean_object* v___x_61_; 
v___x_59_ = 0;
if (v_isShared_58_ == 0)
{
v___x_61_ = v___x_57_;
goto v_reusejp_60_;
}
else
{
lean_object* v_reuseFailAlloc_62_; 
v_reuseFailAlloc_62_ = lean_alloc_ctor(0, 6, 10);
lean_ctor_set(v_reuseFailAlloc_62_, 0, v_toLogConfig_42_);
lean_ctor_set(v_reuseFailAlloc_62_, 1, v_outputsFile_x3f_49_);
lean_ctor_set(v_reuseFailAlloc_62_, 2, v_outputsIdx_50_);
lean_ctor_set(v_reuseFailAlloc_62_, 3, v_leanOptOverrides_51_);
lean_ctor_set(v_reuseFailAlloc_62_, 4, v_macosxDeploymentTarget_x3f_52_);
lean_ctor_set(v_reuseFailAlloc_62_, 5, v_auditGather_x3f_55_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6, v_oldMode_43_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 1, v_trustHash_44_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 2, v_noBuild_19_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 3, v_noRestore_45_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 4, v_failFast_46_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 5, v_verbosity_47_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 6, v_showSuccess_48_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 7, v_forgetContext_53_);
lean_ctor_set_uint8(v_reuseFailAlloc_62_, sizeof(void*)*6 + 9, v_offline_54_);
v___x_61_ = v_reuseFailAlloc_62_;
goto v_reusejp_60_;
}
v_reusejp_60_:
{
lean_ctor_set_uint8(v___x_61_, sizeof(void*)*6 + 8, v___x_59_);
return v___x_61_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkJobQueue(){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_box(0);
v___x_66_ = lean_st_mk_ref(v___x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkJobQueue___boxed(lean_object* v_a_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Lake_mkJobQueue();
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___lam__0(lean_object* v_a_69_, lean_object* v_x_70_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Std_Mutex_new___redArg(v_a_69_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___lam__0___boxed(lean_object* v_a_73_, lean_object* v_x_74_, lean_object* v___y_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_Shards_new___redArg___lam__0(v_a_73_, v_x_74_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(lean_object* v_n_77_, lean_object* v_f_78_, lean_object* v_xs_79_, lean_object* v_k_80_, lean_object* v_acc_81_){
_start:
{
uint8_t v___x_83_; 
v___x_83_ = lean_nat_dec_lt(v_k_80_, v_n_77_);
if (v___x_83_ == 0)
{
lean_dec(v_k_80_);
lean_dec_ref(v_f_78_);
return v_acc_81_;
}
else
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_84_ = lean_array_fget_borrowed(v_xs_79_, v_k_80_);
lean_inc_ref(v_f_78_);
lean_inc(v___x_84_);
v___x_85_ = lean_apply_2(v_f_78_, v___x_84_, lean_box(0));
v___x_86_ = lean_unsigned_to_nat(1u);
v___x_87_ = lean_nat_add(v_k_80_, v___x_86_);
lean_dec(v_k_80_);
v___x_88_ = lean_array_push(v_acc_81_, v___x_85_);
v_k_80_ = v___x_87_;
v_acc_81_ = v___x_88_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg___boxed(lean_object* v_n_90_, lean_object* v_f_91_, lean_object* v_xs_92_, lean_object* v_k_93_, lean_object* v_acc_94_, lean_object* v___y_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(v_n_90_, v_f_91_, v_xs_92_, v_k_93_, v_acc_94_);
lean_dec_ref(v_xs_92_);
lean_dec(v_n_90_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg(lean_object* v_n_99_, lean_object* v_a_100_){
_start:
{
lean_object* v___f_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___f_102_ = lean_alloc_closure((void*)(l_Lake_Shards_new___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_102_, 0, v_a_100_);
v___x_103_ = lean_box(0);
lean_inc(v_n_99_);
v___x_104_ = lean_mk_array(v_n_99_, v___x_103_);
v___x_105_ = lean_unsigned_to_nat(0u);
v___x_106_ = ((lean_object*)(l_Lake_Shards_new___redArg___closed__0));
v___x_107_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(v_n_99_, v___f_102_, v___x_104_, v___x_105_, v___x_106_);
lean_dec_ref(v___x_104_);
lean_dec(v_n_99_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___boxed(lean_object* v_n_108_, lean_object* v_a_109_, lean_object* v_a_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l_Lake_Shards_new___redArg(v_n_108_, v_a_109_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new(lean_object* v_00_u03b1_112_, lean_object* v_n_113_, lean_object* v_a_114_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = l_Lake_Shards_new___redArg(v_n_113_, v_a_114_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___boxed(lean_object* v_00_u03b1_117_, lean_object* v_n_118_, lean_object* v_a_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_Lake_Shards_new(v_00_u03b1_117_, v_n_118_, v_a_119_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0(lean_object* v_00_u03b1_122_, lean_object* v_00_u03b2_123_, lean_object* v_n_124_, lean_object* v_f_125_, lean_object* v_xs_126_, lean_object* v_k_127_, lean_object* v_h_128_, lean_object* v_acc_129_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(v_n_124_, v_f_125_, v_xs_126_, v_k_127_, v_acc_129_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___boxed(lean_object* v_00_u03b1_132_, lean_object* v_00_u03b2_133_, lean_object* v_n_134_, lean_object* v_f_135_, lean_object* v_xs_136_, lean_object* v_k_137_, lean_object* v_h_138_, lean_object* v_acc_139_, lean_object* v___y_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0(v_00_u03b1_132_, v_00_u03b2_133_, v_n_134_, v_f_135_, v_xs_136_, v_k_137_, v_h_138_, v_acc_139_);
lean_dec_ref(v_xs_136_);
lean_dec(v_n_134_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index___redArg(lean_object* v_n_142_, uint64_t v_h_143_){
_start:
{
uint64_t v___x_144_; uint64_t v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_144_ = 32ULL;
v___x_145_ = lean_uint64_shift_right(v_h_143_, v___x_144_);
v___x_146_ = lean_uint64_to_nat(v___x_145_);
v___x_147_ = lean_nat_mod(v___x_146_, v_n_142_);
lean_dec(v___x_146_);
return v___x_147_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index___redArg___boxed(lean_object* v_n_148_, lean_object* v_h_149_){
_start:
{
uint64_t v_h_boxed_150_; lean_object* v_res_151_; 
v_h_boxed_150_ = lean_unbox_uint64(v_h_149_);
lean_dec_ref(v_h_149_);
v_res_151_ = l_Lake_Shards_index___redArg(v_n_148_, v_h_boxed_150_);
lean_dec(v_n_148_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index(lean_object* v_n_152_, lean_object* v_inst_153_, uint64_t v_h_154_){
_start:
{
uint64_t v___x_155_; uint64_t v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_155_ = 32ULL;
v___x_156_ = lean_uint64_shift_right(v_h_154_, v___x_155_);
v___x_157_ = lean_uint64_to_nat(v___x_156_);
v___x_158_ = lean_nat_mod(v___x_157_, v_n_152_);
lean_dec(v___x_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index___boxed(lean_object* v_n_159_, lean_object* v_inst_160_, lean_object* v_h_161_){
_start:
{
uint64_t v_h_boxed_162_; lean_object* v_res_163_; 
v_h_boxed_162_ = lean_unbox_uint64(v_h_161_);
lean_dec_ref(v_h_161_);
v_res_163_ = l_Lake_Shards_index(v_n_159_, v_inst_160_, v_h_boxed_162_);
lean_dec(v_n_159_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get___redArg(lean_object* v_n_164_, lean_object* v_s_165_, uint64_t v_h_166_){
_start:
{
uint64_t v___x_167_; uint64_t v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_167_ = 32ULL;
v___x_168_ = lean_uint64_shift_right(v_h_166_, v___x_167_);
v___x_169_ = lean_uint64_to_nat(v___x_168_);
v___x_170_ = lean_nat_mod(v___x_169_, v_n_164_);
lean_dec(v___x_169_);
v___x_171_ = lean_array_fget_borrowed(v_s_165_, v___x_170_);
lean_dec(v___x_170_);
lean_inc(v___x_171_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get___redArg___boxed(lean_object* v_n_172_, lean_object* v_s_173_, lean_object* v_h_174_){
_start:
{
uint64_t v_h_boxed_175_; lean_object* v_res_176_; 
v_h_boxed_175_ = lean_unbox_uint64(v_h_174_);
lean_dec_ref(v_h_174_);
v_res_176_ = l_Lake_Shards_get___redArg(v_n_172_, v_s_173_, v_h_boxed_175_);
lean_dec_ref(v_s_173_);
lean_dec(v_n_172_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get(lean_object* v_n_177_, lean_object* v_00_u03b1_178_, lean_object* v_inst_179_, lean_object* v_s_180_, uint64_t v_h_181_){
_start:
{
uint64_t v___x_182_; uint64_t v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_182_ = 32ULL;
v___x_183_ = lean_uint64_shift_right(v_h_181_, v___x_182_);
v___x_184_ = lean_uint64_to_nat(v___x_183_);
v___x_185_ = lean_nat_mod(v___x_184_, v_n_177_);
lean_dec(v___x_184_);
v___x_186_ = lean_array_fget_borrowed(v_s_180_, v___x_185_);
lean_dec(v___x_185_);
lean_inc(v___x_186_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get___boxed(lean_object* v_n_187_, lean_object* v_00_u03b1_188_, lean_object* v_inst_189_, lean_object* v_s_190_, lean_object* v_h_191_){
_start:
{
uint64_t v_h_boxed_192_; lean_object* v_res_193_; 
v_h_boxed_192_ = lean_unbox_uint64(v_h_191_);
lean_dec_ref(v_h_191_);
v_res_193_ = l_Lake_Shards_get(v_n_187_, v_00_u03b1_188_, v_inst_189_, v_s_190_, v_h_boxed_192_);
lean_dec_ref(v_s_190_);
lean_dec(v_n_187_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_add(lean_object* v_message_205_, lean_object* v_status_206_){
_start:
{
lean_object* v_failures_207_; lean_object* v_unansweredInRow_208_; lean_object* v_unansweredSince_209_; lean_object* v_stopped_x3f_210_; lean_object* v_changedAt_211_; lean_object* v_stops_212_; lean_object* v_resumes_213_; lean_object* v_probes_214_; uint8_t v_probing_215_; lean_object* v_probeAt_216_; lean_object* v_notices_217_; lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_226_; 
v_failures_207_ = lean_ctor_get(v_status_206_, 0);
v_unansweredInRow_208_ = lean_ctor_get(v_status_206_, 2);
v_unansweredSince_209_ = lean_ctor_get(v_status_206_, 3);
v_stopped_x3f_210_ = lean_ctor_get(v_status_206_, 4);
v_changedAt_211_ = lean_ctor_get(v_status_206_, 5);
v_stops_212_ = lean_ctor_get(v_status_206_, 6);
v_resumes_213_ = lean_ctor_get(v_status_206_, 7);
v_probes_214_ = lean_ctor_get(v_status_206_, 8);
v_probing_215_ = lean_ctor_get_uint8(v_status_206_, sizeof(void*)*11);
v_probeAt_216_ = lean_ctor_get(v_status_206_, 9);
v_notices_217_ = lean_ctor_get(v_status_206_, 10);
v_isSharedCheck_226_ = !lean_is_exclusive(v_status_206_);
if (v_isSharedCheck_226_ == 0)
{
lean_object* v_unused_227_; 
v_unused_227_ = lean_ctor_get(v_status_206_, 1);
lean_dec(v_unused_227_);
v___x_219_ = v_status_206_;
v_isShared_220_ = v_isSharedCheck_226_;
goto v_resetjp_218_;
}
else
{
lean_inc(v_notices_217_);
lean_inc(v_probeAt_216_);
lean_inc(v_probes_214_);
lean_inc(v_resumes_213_);
lean_inc(v_stops_212_);
lean_inc(v_changedAt_211_);
lean_inc(v_stopped_x3f_210_);
lean_inc(v_unansweredSince_209_);
lean_inc(v_unansweredInRow_208_);
lean_inc(v_failures_207_);
lean_dec(v_status_206_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_226_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_224_; 
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_add(v_failures_207_, v___x_221_);
lean_dec(v_failures_207_);
if (v_isShared_220_ == 0)
{
lean_ctor_set(v___x_219_, 1, v_message_205_);
lean_ctor_set(v___x_219_, 0, v___x_222_);
v___x_224_ = v___x_219_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v___x_222_);
lean_ctor_set(v_reuseFailAlloc_225_, 1, v_message_205_);
lean_ctor_set(v_reuseFailAlloc_225_, 2, v_unansweredInRow_208_);
lean_ctor_set(v_reuseFailAlloc_225_, 3, v_unansweredSince_209_);
lean_ctor_set(v_reuseFailAlloc_225_, 4, v_stopped_x3f_210_);
lean_ctor_set(v_reuseFailAlloc_225_, 5, v_changedAt_211_);
lean_ctor_set(v_reuseFailAlloc_225_, 6, v_stops_212_);
lean_ctor_set(v_reuseFailAlloc_225_, 7, v_resumes_213_);
lean_ctor_set(v_reuseFailAlloc_225_, 8, v_probes_214_);
lean_ctor_set(v_reuseFailAlloc_225_, 9, v_probeAt_216_);
lean_ctor_set(v_reuseFailAlloc_225_, 10, v_notices_217_);
lean_ctor_set_uint8(v_reuseFailAlloc_225_, sizeof(void*)*11, v_probing_215_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
return v___x_224_;
}
}
}
}
static lean_object* _init_l_Lake_instInhabitedNativeOrigin_default___closed__1(void){
_start:
{
uint64_t v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_230_ = l_Lake_Hash_nil;
v___x_231_ = lean_box(0);
v___x_232_ = ((lean_object*)(l_Lake_instInhabitedNativeOrigin_default___closed__0));
v___x_233_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v___x_231_);
lean_ctor_set(v___x_233_, 2, v___x_232_);
lean_ctor_set_uint64(v___x_233_, sizeof(void*)*3, v___x_230_);
return v___x_233_;
}
}
static lean_object* _init_l_Lake_instInhabitedNativeOrigin_default(void){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = lean_obj_once(&l_Lake_instInhabitedNativeOrigin_default___closed__1, &l_Lake_instInhabitedNativeOrigin_default___closed__1_once, _init_l_Lake_instInhabitedNativeOrigin_default___closed__1);
return v___x_234_;
}
}
static lean_object* _init_l_Lake_instInhabitedNativeOrigin(void){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = l_Lake_instInhabitedNativeOrigin_default;
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_writersFor(lean_object* v_slots_236_){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; uint8_t v___x_240_; 
v___x_237_ = lean_unsigned_to_nat(4u);
v___x_238_ = lean_unsigned_to_nat(1u);
v___x_239_ = lean_nat_shiftr(v_slots_236_, v___x_238_);
v___x_240_ = lean_nat_dec_le(v___x_237_, v___x_239_);
if (v___x_240_ == 0)
{
lean_dec(v___x_239_);
return v___x_237_;
}
else
{
return v___x_239_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_writersFor___boxed(lean_object* v_slots_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_Lake_EntryWork_writersFor(v_slots_241_);
lean_dec(v_slots_241_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_push(lean_object* v_w_243_, lean_object* v_act_244_, lean_object* v_weight_245_){
_start:
{
lean_object* v_queue_246_; lean_object* v_waiting_247_; lean_object* v_bytes_248_; lean_object* v_longest_249_; lean_object* v_mostBytes_250_; lean_object* v_running_251_; lean_object* v_mostRunning_252_; lean_object* v_limit_253_; lean_object* v_writers_254_; lean_object* v_maxBytes_255_; lean_object* v_byJobs_256_; lean_object* v_workers_257_; lean_object* v_log_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_270_; 
v_queue_246_ = lean_ctor_get(v_w_243_, 0);
v_waiting_247_ = lean_ctor_get(v_w_243_, 1);
v_bytes_248_ = lean_ctor_get(v_w_243_, 2);
v_longest_249_ = lean_ctor_get(v_w_243_, 3);
v_mostBytes_250_ = lean_ctor_get(v_w_243_, 4);
v_running_251_ = lean_ctor_get(v_w_243_, 5);
v_mostRunning_252_ = lean_ctor_get(v_w_243_, 6);
v_limit_253_ = lean_ctor_get(v_w_243_, 7);
v_writers_254_ = lean_ctor_get(v_w_243_, 8);
v_maxBytes_255_ = lean_ctor_get(v_w_243_, 9);
v_byJobs_256_ = lean_ctor_get(v_w_243_, 10);
v_workers_257_ = lean_ctor_get(v_w_243_, 11);
v_log_258_ = lean_ctor_get(v_w_243_, 12);
v_isSharedCheck_270_ = !lean_is_exclusive(v_w_243_);
if (v_isSharedCheck_270_ == 0)
{
v___x_260_ = v_w_243_;
v_isShared_261_ = v_isSharedCheck_270_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_log_258_);
lean_inc(v_workers_257_);
lean_inc(v_byJobs_256_);
lean_inc(v_maxBytes_255_);
lean_inc(v_writers_254_);
lean_inc(v_limit_253_);
lean_inc(v_mostRunning_252_);
lean_inc(v_running_251_);
lean_inc(v_mostBytes_250_);
lean_inc(v_longest_249_);
lean_inc(v_bytes_248_);
lean_inc(v_waiting_247_);
lean_inc(v_queue_246_);
lean_dec(v_w_243_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_270_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_268_; 
lean_inc(v_weight_245_);
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v_act_244_);
lean_ctor_set(v___x_262_, 1, v_weight_245_);
v___x_263_ = l_Std_Queue_enqueue___redArg(v___x_262_, v_queue_246_);
v___x_264_ = lean_unsigned_to_nat(1u);
v___x_265_ = lean_nat_add(v_waiting_247_, v___x_264_);
lean_dec(v_waiting_247_);
v___x_266_ = lean_nat_add(v_bytes_248_, v_weight_245_);
lean_dec(v_weight_245_);
lean_dec(v_bytes_248_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 2, v___x_266_);
lean_ctor_set(v___x_260_, 1, v___x_265_);
lean_ctor_set(v___x_260_, 0, v___x_263_);
v___x_268_ = v___x_260_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v___x_263_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v___x_265_);
lean_ctor_set(v_reuseFailAlloc_269_, 2, v___x_266_);
lean_ctor_set(v_reuseFailAlloc_269_, 3, v_longest_249_);
lean_ctor_set(v_reuseFailAlloc_269_, 4, v_mostBytes_250_);
lean_ctor_set(v_reuseFailAlloc_269_, 5, v_running_251_);
lean_ctor_set(v_reuseFailAlloc_269_, 6, v_mostRunning_252_);
lean_ctor_set(v_reuseFailAlloc_269_, 7, v_limit_253_);
lean_ctor_set(v_reuseFailAlloc_269_, 8, v_writers_254_);
lean_ctor_set(v_reuseFailAlloc_269_, 9, v_maxBytes_255_);
lean_ctor_set(v_reuseFailAlloc_269_, 10, v_byJobs_256_);
lean_ctor_set(v_reuseFailAlloc_269_, 11, v_workers_257_);
lean_ctor_set(v_reuseFailAlloc_269_, 12, v_log_258_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_pop_x3f(lean_object* v_w_271_){
_start:
{
lean_object* v_queue_272_; lean_object* v_waiting_273_; lean_object* v_bytes_274_; lean_object* v_longest_275_; lean_object* v_mostBytes_276_; lean_object* v_running_277_; lean_object* v_mostRunning_278_; lean_object* v_limit_279_; lean_object* v_writers_280_; lean_object* v_maxBytes_281_; lean_object* v_byJobs_282_; lean_object* v_workers_283_; lean_object* v_log_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_315_; 
v_queue_272_ = lean_ctor_get(v_w_271_, 0);
v_waiting_273_ = lean_ctor_get(v_w_271_, 1);
v_bytes_274_ = lean_ctor_get(v_w_271_, 2);
v_longest_275_ = lean_ctor_get(v_w_271_, 3);
v_mostBytes_276_ = lean_ctor_get(v_w_271_, 4);
v_running_277_ = lean_ctor_get(v_w_271_, 5);
v_mostRunning_278_ = lean_ctor_get(v_w_271_, 6);
v_limit_279_ = lean_ctor_get(v_w_271_, 7);
v_writers_280_ = lean_ctor_get(v_w_271_, 8);
v_maxBytes_281_ = lean_ctor_get(v_w_271_, 9);
v_byJobs_282_ = lean_ctor_get(v_w_271_, 10);
v_workers_283_ = lean_ctor_get(v_w_271_, 11);
v_log_284_ = lean_ctor_get(v_w_271_, 12);
v_isSharedCheck_315_ = !lean_is_exclusive(v_w_271_);
if (v_isSharedCheck_315_ == 0)
{
v___x_286_ = v_w_271_;
v_isShared_287_ = v_isSharedCheck_315_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_log_284_);
lean_inc(v_workers_283_);
lean_inc(v_byJobs_282_);
lean_inc(v_maxBytes_281_);
lean_inc(v_writers_280_);
lean_inc(v_limit_279_);
lean_inc(v_mostRunning_278_);
lean_inc(v_running_277_);
lean_inc(v_mostBytes_276_);
lean_inc(v_longest_275_);
lean_inc(v_bytes_274_);
lean_inc(v_waiting_273_);
lean_inc(v_queue_272_);
lean_dec(v_w_271_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_315_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_288_; 
v___x_288_ = l_Std_Queue_dequeue_x3f___redArg(v_queue_272_);
if (lean_obj_tag(v___x_288_) == 0)
{
lean_object* v___x_289_; 
lean_del_object(v___x_286_);
lean_dec_ref(v_log_284_);
lean_dec_ref(v_workers_283_);
lean_dec(v_byJobs_282_);
lean_dec(v_maxBytes_281_);
lean_dec(v_writers_280_);
lean_dec(v_limit_279_);
lean_dec(v_mostRunning_278_);
lean_dec(v_running_277_);
lean_dec(v_mostBytes_276_);
lean_dec(v_longest_275_);
lean_dec(v_bytes_274_);
lean_dec(v_waiting_273_);
v___x_289_ = lean_box(0);
return v___x_289_;
}
else
{
lean_object* v_val_290_; lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_314_; 
v_val_290_ = lean_ctor_get(v___x_288_, 0);
v_isSharedCheck_314_ = !lean_is_exclusive(v___x_288_);
if (v_isSharedCheck_314_ == 0)
{
v___x_292_ = v___x_288_;
v_isShared_293_ = v_isSharedCheck_314_;
goto v_resetjp_291_;
}
else
{
lean_inc(v_val_290_);
lean_dec(v___x_288_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_314_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v_fst_294_; lean_object* v_snd_295_; lean_object* v_fst_296_; lean_object* v_snd_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_313_; 
v_fst_294_ = lean_ctor_get(v_val_290_, 0);
lean_inc(v_fst_294_);
v_snd_295_ = lean_ctor_get(v_val_290_, 1);
lean_inc(v_snd_295_);
lean_dec(v_val_290_);
v_fst_296_ = lean_ctor_get(v_fst_294_, 0);
v_snd_297_ = lean_ctor_get(v_fst_294_, 1);
v_isSharedCheck_313_ = !lean_is_exclusive(v_fst_294_);
if (v_isSharedCheck_313_ == 0)
{
v___x_299_ = v_fst_294_;
v_isShared_300_ = v_isSharedCheck_313_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_snd_297_);
lean_inc(v_fst_296_);
lean_dec(v_fst_294_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_313_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_305_; 
v___x_301_ = lean_unsigned_to_nat(1u);
v___x_302_ = lean_nat_sub(v_waiting_273_, v___x_301_);
lean_dec(v_waiting_273_);
v___x_303_ = lean_nat_sub(v_bytes_274_, v_snd_297_);
lean_dec(v_snd_297_);
lean_dec(v_bytes_274_);
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 2, v___x_303_);
lean_ctor_set(v___x_286_, 1, v___x_302_);
lean_ctor_set(v___x_286_, 0, v_snd_295_);
v___x_305_ = v___x_286_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v_snd_295_);
lean_ctor_set(v_reuseFailAlloc_312_, 1, v___x_302_);
lean_ctor_set(v_reuseFailAlloc_312_, 2, v___x_303_);
lean_ctor_set(v_reuseFailAlloc_312_, 3, v_longest_275_);
lean_ctor_set(v_reuseFailAlloc_312_, 4, v_mostBytes_276_);
lean_ctor_set(v_reuseFailAlloc_312_, 5, v_running_277_);
lean_ctor_set(v_reuseFailAlloc_312_, 6, v_mostRunning_278_);
lean_ctor_set(v_reuseFailAlloc_312_, 7, v_limit_279_);
lean_ctor_set(v_reuseFailAlloc_312_, 8, v_writers_280_);
lean_ctor_set(v_reuseFailAlloc_312_, 9, v_maxBytes_281_);
lean_ctor_set(v_reuseFailAlloc_312_, 10, v_byJobs_282_);
lean_ctor_set(v_reuseFailAlloc_312_, 11, v_workers_283_);
lean_ctor_set(v_reuseFailAlloc_312_, 12, v_log_284_);
v___x_305_ = v_reuseFailAlloc_312_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
lean_object* v___x_307_; 
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 1, v___x_305_);
v___x_307_ = v___x_299_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v_fst_296_);
lean_ctor_set(v_reuseFailAlloc_311_, 1, v___x_305_);
v___x_307_ = v_reuseFailAlloc_311_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
lean_object* v___x_309_; 
if (v_isShared_293_ == 0)
{
lean_ctor_set(v___x_292_, 0, v___x_307_);
v___x_309_ = v___x_292_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v___x_307_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(lean_object* v_mutex_316_, lean_object* v_k_317_){
_start:
{
lean_object* v_ref_319_; lean_object* v_mutex_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v_ref_319_ = lean_ctor_get(v_mutex_316_, 0);
lean_inc(v_ref_319_);
v_mutex_320_ = lean_ctor_get(v_mutex_316_, 1);
lean_inc(v_mutex_320_);
lean_dec_ref(v_mutex_316_);
v___x_321_ = lean_io_basemutex_lock(v_mutex_320_);
v___x_322_ = lean_apply_2(v_k_317_, v_ref_319_, lean_box(0));
v___x_323_ = lean_io_basemutex_unlock(v_mutex_320_);
lean_dec(v_mutex_320_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg___boxed(lean_object* v_mutex_324_, lean_object* v_k_325_, lean_object* v___y_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_mutex_324_, v_k_325_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0(lean_object* v_00_u03b1_328_, lean_object* v_00_u03b2_329_, lean_object* v_mutex_330_, lean_object* v_k_331_){
_start:
{
lean_object* v___x_333_; 
v___x_333_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_mutex_330_, v_k_331_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___boxed(lean_object* v_00_u03b1_334_, lean_object* v_00_u03b2_335_, lean_object* v_mutex_336_, lean_object* v_k_337_, lean_object* v___y_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0(v_00_u03b1_334_, v_00_u03b2_335_, v_mutex_336_, v_k_337_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___lam__0(lean_object* v___y_340_){
_start:
{
lean_object* v___x_342_; lean_object* v_fst_344_; lean_object* v_snd_345_; lean_object* v___x_347_; 
v___x_342_ = lean_st_ref_take(v___y_340_);
lean_inc(v___x_342_);
v___x_347_ = l_Lake_EntryWork_pop_x3f(v___x_342_);
if (lean_obj_tag(v___x_347_) == 0)
{
lean_object* v_queue_348_; lean_object* v_waiting_349_; lean_object* v_bytes_350_; lean_object* v_longest_351_; lean_object* v_mostBytes_352_; lean_object* v_running_353_; lean_object* v_mostRunning_354_; lean_object* v_limit_355_; lean_object* v_writers_356_; lean_object* v_maxBytes_357_; lean_object* v_byJobs_358_; lean_object* v_workers_359_; lean_object* v_log_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_370_; 
v_queue_348_ = lean_ctor_get(v___x_342_, 0);
v_waiting_349_ = lean_ctor_get(v___x_342_, 1);
v_bytes_350_ = lean_ctor_get(v___x_342_, 2);
v_longest_351_ = lean_ctor_get(v___x_342_, 3);
v_mostBytes_352_ = lean_ctor_get(v___x_342_, 4);
v_running_353_ = lean_ctor_get(v___x_342_, 5);
v_mostRunning_354_ = lean_ctor_get(v___x_342_, 6);
v_limit_355_ = lean_ctor_get(v___x_342_, 7);
v_writers_356_ = lean_ctor_get(v___x_342_, 8);
v_maxBytes_357_ = lean_ctor_get(v___x_342_, 9);
v_byJobs_358_ = lean_ctor_get(v___x_342_, 10);
v_workers_359_ = lean_ctor_get(v___x_342_, 11);
v_log_360_ = lean_ctor_get(v___x_342_, 12);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_342_);
if (v_isSharedCheck_370_ == 0)
{
v___x_362_ = v___x_342_;
v_isShared_363_ = v_isSharedCheck_370_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_log_360_);
lean_inc(v_workers_359_);
lean_inc(v_byJobs_358_);
lean_inc(v_maxBytes_357_);
lean_inc(v_writers_356_);
lean_inc(v_limit_355_);
lean_inc(v_mostRunning_354_);
lean_inc(v_running_353_);
lean_inc(v_mostBytes_352_);
lean_inc(v_longest_351_);
lean_inc(v_bytes_350_);
lean_inc(v_waiting_349_);
lean_inc(v_queue_348_);
lean_dec(v___x_342_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_370_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_364_ = lean_box(0);
v___x_365_ = lean_unsigned_to_nat(1u);
v___x_366_ = lean_nat_sub(v_running_353_, v___x_365_);
lean_dec(v_running_353_);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 5, v___x_366_);
v___x_368_ = v___x_362_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_queue_348_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_waiting_349_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_bytes_350_);
lean_ctor_set(v_reuseFailAlloc_369_, 3, v_longest_351_);
lean_ctor_set(v_reuseFailAlloc_369_, 4, v_mostBytes_352_);
lean_ctor_set(v_reuseFailAlloc_369_, 5, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 6, v_mostRunning_354_);
lean_ctor_set(v_reuseFailAlloc_369_, 7, v_limit_355_);
lean_ctor_set(v_reuseFailAlloc_369_, 8, v_writers_356_);
lean_ctor_set(v_reuseFailAlloc_369_, 9, v_maxBytes_357_);
lean_ctor_set(v_reuseFailAlloc_369_, 10, v_byJobs_358_);
lean_ctor_set(v_reuseFailAlloc_369_, 11, v_workers_359_);
lean_ctor_set(v_reuseFailAlloc_369_, 12, v_log_360_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
v_fst_344_ = v___x_364_;
v_snd_345_ = v___x_368_;
goto v___jp_343_;
}
}
}
else
{
lean_object* v_val_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_380_; 
lean_dec(v___x_342_);
v_val_371_ = lean_ctor_get(v___x_347_, 0);
v_isSharedCheck_380_ = !lean_is_exclusive(v___x_347_);
if (v_isSharedCheck_380_ == 0)
{
v___x_373_ = v___x_347_;
v_isShared_374_ = v_isSharedCheck_380_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_val_371_);
lean_dec(v___x_347_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_380_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v_fst_375_; lean_object* v_snd_376_; lean_object* v___x_378_; 
v_fst_375_ = lean_ctor_get(v_val_371_, 0);
lean_inc(v_fst_375_);
v_snd_376_ = lean_ctor_get(v_val_371_, 1);
lean_inc(v_snd_376_);
lean_dec(v_val_371_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 0, v_fst_375_);
v___x_378_ = v___x_373_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v_fst_375_);
v___x_378_ = v_reuseFailAlloc_379_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
v_fst_344_ = v___x_378_;
v_snd_345_ = v_snd_376_;
goto v___jp_343_;
}
}
}
v___jp_343_:
{
lean_object* v___x_346_; 
v___x_346_ = lean_st_ref_put(v___y_340_, v_snd_345_);
return v_fst_344_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___lam__0___boxed(lean_object* v___y_381_, lean_object* v___y_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___lam__0(v___y_381_);
lean_dec(v___y_381_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg(lean_object* v_work_385_, lean_object* v_a_386_){
_start:
{
lean_object* v___f_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___f_388_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___closed__0));
lean_inc_ref(v_a_386_);
v___x_389_ = lean_apply_1(v_a_386_, lean_box(0));
lean_inc_ref(v_work_385_);
v___x_390_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_385_, v___f_388_);
if (lean_obj_tag(v___x_390_) == 1)
{
lean_object* v_val_391_; 
lean_dec_ref(v_a_386_);
v_val_391_ = lean_ctor_get(v___x_390_, 0);
lean_inc(v_val_391_);
lean_dec_ref_known(v___x_390_, 1);
v_a_386_ = v_val_391_;
goto _start;
}
else
{
lean_dec(v___x_390_);
lean_dec_ref(v_work_385_);
return v_a_386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg___boxed(lean_object* v_work_393_, lean_object* v_a_394_, lean_object* v___y_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg(v_work_393_, v_a_394_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker(lean_object* v_work_397_, lean_object* v_first_398_){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_400_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg(v_work_397_, v_first_398_);
lean_dec_ref(v___x_400_);
v___x_401_ = lean_box(0);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___boxed(lean_object* v_work_402_, lean_object* v_first_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lake_EntryWork_worker(v_work_402_, v_first_403_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1(lean_object* v_work_406_, lean_object* v_inst_407_, lean_object* v_a_408_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___redArg(v_work_406_, v_a_408_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1___boxed(lean_object* v_work_411_, lean_object* v_inst_412_, lean_object* v_a_413_, lean_object* v___y_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_worker_spec__1(v_work_411_, v_inst_412_, v_a_413_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg(lean_object* v_as_416_, size_t v_i_417_, size_t v_stop_418_, lean_object* v_b_419_){
_start:
{
lean_object* v_val_422_; uint8_t v___x_426_; 
v___x_426_ = lean_usize_dec_eq(v_i_417_, v_stop_418_);
if (v___x_426_ == 0)
{
lean_object* v___x_427_; uint8_t v___x_428_; 
v___x_427_ = lean_array_uget_borrowed(v_as_416_, v_i_417_);
v___x_428_ = lean_io_get_task_state(v___x_427_);
if (v___x_428_ == 2)
{
v_val_422_ = v_b_419_;
goto v___jp_421_;
}
else
{
lean_object* v___x_429_; 
lean_inc(v___x_427_);
v___x_429_ = lean_array_push(v_b_419_, v___x_427_);
v_val_422_ = v___x_429_;
goto v___jp_421_;
}
}
else
{
return v_b_419_;
}
v___jp_421_:
{
size_t v___x_423_; size_t v___x_424_; 
v___x_423_ = ((size_t)1ULL);
v___x_424_ = lean_usize_add(v_i_417_, v___x_423_);
v_i_417_ = v___x_424_;
v_b_419_ = v_val_422_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg___boxed(lean_object* v_as_430_, lean_object* v_i_431_, lean_object* v_stop_432_, lean_object* v_b_433_, lean_object* v___y_434_){
_start:
{
size_t v_i_boxed_435_; size_t v_stop_boxed_436_; lean_object* v_res_437_; 
v_i_boxed_435_ = lean_unbox_usize(v_i_431_);
lean_dec(v_i_431_);
v_stop_boxed_436_ = lean_unbox_usize(v_stop_432_);
lean_dec(v_stop_432_);
v_res_437_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg(v_as_430_, v_i_boxed_435_, v_stop_boxed_436_, v_b_433_);
lean_dec_ref(v_as_430_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg(lean_object* v_work_448_, lean_object* v_range_449_, lean_object* v_b_450_, lean_object* v_i_451_, lean_object* v___y_452_){
_start:
{
lean_object* v_stop_454_; lean_object* v_step_455_; uint8_t v___x_456_; 
v_stop_454_ = lean_ctor_get(v_range_449_, 1);
v_step_455_ = lean_ctor_get(v_range_449_, 2);
v___x_456_ = lean_nat_dec_lt(v_i_451_, v_stop_454_);
if (v___x_456_ == 0)
{
lean_dec(v_i_451_);
lean_dec_ref(v_work_448_);
lean_inc_ref(v_b_450_);
return v_b_450_;
}
else
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v_running_461_; lean_object* v_limit_462_; uint8_t v___x_463_; 
v___x_457_ = lean_unsigned_to_nat(1u);
v___x_458_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__0));
v___x_459_ = lean_unsigned_to_nat(0u);
v___x_460_ = lean_st_ref_get(v___y_452_);
v_running_461_ = lean_ctor_get(v___x_460_, 5);
v_limit_462_ = lean_ctor_get(v___x_460_, 7);
v___x_463_ = lean_nat_dec_lt(v_running_461_, v_limit_462_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; 
lean_dec(v___x_460_);
lean_dec(v_i_451_);
lean_dec_ref(v_work_448_);
v___x_464_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__2));
return v___x_464_;
}
else
{
lean_object* v___x_465_; 
v___x_465_ = l_Lake_EntryWork_pop_x3f(v___x_460_);
if (lean_obj_tag(v___x_465_) == 1)
{
lean_object* v_val_466_; lean_object* v_fst_467_; lean_object* v_snd_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___y_473_; lean_object* v___y_474_; lean_object* v___y_475_; lean_object* v___y_476_; lean_object* v___y_477_; lean_object* v___y_478_; lean_object* v___y_479_; lean_object* v___y_480_; lean_object* v___y_481_; lean_object* v___y_482_; lean_object* v___y_483_; lean_object* v___y_484_; lean_object* v___y_485_; lean_object* v_queue_491_; lean_object* v_waiting_492_; lean_object* v_bytes_493_; lean_object* v_longest_494_; lean_object* v_mostBytes_495_; lean_object* v_running_496_; lean_object* v_mostRunning_497_; lean_object* v_limit_498_; lean_object* v_writers_499_; lean_object* v_maxBytes_500_; lean_object* v_byJobs_501_; lean_object* v_workers_502_; lean_object* v_log_503_; lean_object* v_val_505_; lean_object* v___x_508_; lean_object* v___x_509_; uint8_t v___x_510_; 
v_val_466_ = lean_ctor_get(v___x_465_, 0);
lean_inc(v_val_466_);
lean_dec_ref_known(v___x_465_, 1);
v_fst_467_ = lean_ctor_get(v_val_466_, 0);
lean_inc(v_fst_467_);
v_snd_468_ = lean_ctor_get(v_val_466_, 1);
lean_inc(v_snd_468_);
lean_dec(v_val_466_);
lean_inc_ref(v_work_448_);
v___x_469_ = lean_alloc_closure((void*)(l_Lake_EntryWork_worker___boxed), 3, 2);
lean_closure_set(v___x_469_, 0, v_work_448_);
lean_closure_set(v___x_469_, 1, v_fst_467_);
v___x_470_ = lean_unsigned_to_nat(9u);
v___x_471_ = lean_io_as_task(v___x_469_, v___x_470_);
v_queue_491_ = lean_ctor_get(v_snd_468_, 0);
lean_inc_ref(v_queue_491_);
v_waiting_492_ = lean_ctor_get(v_snd_468_, 1);
lean_inc(v_waiting_492_);
v_bytes_493_ = lean_ctor_get(v_snd_468_, 2);
lean_inc(v_bytes_493_);
v_longest_494_ = lean_ctor_get(v_snd_468_, 3);
lean_inc(v_longest_494_);
v_mostBytes_495_ = lean_ctor_get(v_snd_468_, 4);
lean_inc(v_mostBytes_495_);
v_running_496_ = lean_ctor_get(v_snd_468_, 5);
lean_inc(v_running_496_);
v_mostRunning_497_ = lean_ctor_get(v_snd_468_, 6);
lean_inc(v_mostRunning_497_);
v_limit_498_ = lean_ctor_get(v_snd_468_, 7);
lean_inc(v_limit_498_);
v_writers_499_ = lean_ctor_get(v_snd_468_, 8);
lean_inc(v_writers_499_);
v_maxBytes_500_ = lean_ctor_get(v_snd_468_, 9);
lean_inc(v_maxBytes_500_);
v_byJobs_501_ = lean_ctor_get(v_snd_468_, 10);
lean_inc(v_byJobs_501_);
v_workers_502_ = lean_ctor_get(v_snd_468_, 11);
lean_inc_ref(v_workers_502_);
v_log_503_ = lean_ctor_get(v_snd_468_, 12);
lean_inc_ref(v_log_503_);
lean_dec(v_snd_468_);
v___x_508_ = lean_array_get_size(v_workers_502_);
v___x_509_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__3));
v___x_510_ = lean_nat_dec_lt(v___x_459_, v___x_508_);
if (v___x_510_ == 0)
{
lean_dec_ref(v_workers_502_);
v_val_505_ = v___x_509_;
goto v___jp_504_;
}
else
{
size_t v___x_511_; size_t v___x_512_; lean_object* v___x_513_; 
v___x_511_ = ((size_t)0ULL);
v___x_512_ = lean_usize_of_nat(v___x_508_);
v___x_513_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg(v_workers_502_, v___x_511_, v___x_512_, v___x_509_);
lean_dec_ref(v_workers_502_);
v_val_505_ = v___x_513_;
goto v___jp_504_;
}
v___jp_472_:
{
lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_486_ = lean_array_push(v___y_482_, v___x_471_);
v___x_487_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_487_, 0, v___y_483_);
lean_ctor_set(v___x_487_, 1, v___y_474_);
lean_ctor_set(v___x_487_, 2, v___y_478_);
lean_ctor_set(v___x_487_, 3, v___y_479_);
lean_ctor_set(v___x_487_, 4, v___y_480_);
lean_ctor_set(v___x_487_, 5, v___y_476_);
lean_ctor_set(v___x_487_, 6, v___y_485_);
lean_ctor_set(v___x_487_, 7, v___y_475_);
lean_ctor_set(v___x_487_, 8, v___y_481_);
lean_ctor_set(v___x_487_, 9, v___y_484_);
lean_ctor_set(v___x_487_, 10, v___y_473_);
lean_ctor_set(v___x_487_, 11, v___x_486_);
lean_ctor_set(v___x_487_, 12, v___y_477_);
v___x_488_ = lean_st_ref_swap(v___y_452_, v___x_487_);
lean_dec(v___x_488_);
v___x_489_ = lean_nat_add(v_i_451_, v_step_455_);
lean_dec(v_i_451_);
v_b_450_ = v___x_458_;
v_i_451_ = v___x_489_;
goto _start;
}
v___jp_504_:
{
lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_nat_add(v_running_496_, v___x_457_);
lean_dec(v_running_496_);
v___x_507_ = lean_nat_dec_le(v_mostRunning_497_, v___x_506_);
if (v___x_507_ == 0)
{
v___y_473_ = v_byJobs_501_;
v___y_474_ = v_waiting_492_;
v___y_475_ = v_limit_498_;
v___y_476_ = v___x_506_;
v___y_477_ = v_log_503_;
v___y_478_ = v_bytes_493_;
v___y_479_ = v_longest_494_;
v___y_480_ = v_mostBytes_495_;
v___y_481_ = v_writers_499_;
v___y_482_ = v_val_505_;
v___y_483_ = v_queue_491_;
v___y_484_ = v_maxBytes_500_;
v___y_485_ = v_mostRunning_497_;
goto v___jp_472_;
}
else
{
lean_dec(v_mostRunning_497_);
lean_inc(v___x_506_);
v___y_473_ = v_byJobs_501_;
v___y_474_ = v_waiting_492_;
v___y_475_ = v_limit_498_;
v___y_476_ = v___x_506_;
v___y_477_ = v_log_503_;
v___y_478_ = v_bytes_493_;
v___y_479_ = v_longest_494_;
v___y_480_ = v_mostBytes_495_;
v___y_481_ = v_writers_499_;
v___y_482_ = v_val_505_;
v___y_483_ = v_queue_491_;
v___y_484_ = v_maxBytes_500_;
v___y_485_ = v___x_506_;
goto v___jp_472_;
}
}
}
else
{
lean_object* v___x_514_; 
lean_dec(v___x_465_);
lean_dec(v_i_451_);
lean_dec_ref(v_work_448_);
v___x_514_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__2));
return v___x_514_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___boxed(lean_object* v_work_515_, lean_object* v_range_516_, lean_object* v_b_517_, lean_object* v_i_518_, lean_object* v___y_519_, lean_object* v___y_520_){
_start:
{
lean_object* v_res_521_; 
v_res_521_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg(v_work_515_, v_range_516_, v_b_517_, v_i_518_, v___y_519_);
lean_dec(v___y_519_);
lean_dec_ref(v_b_517_);
lean_dec_ref(v_range_516_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0(lean_object* v_work_522_, lean_object* v___x_523_, lean_object* v___x_524_, lean_object* v___x_525_, lean_object* v___x_526_, lean_object* v___y_527_){
_start:
{
lean_object* v___x_529_; lean_object* v_fst_530_; 
v___x_529_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg(v_work_522_, v___x_523_, v___x_524_, v___x_525_, v___y_527_);
v_fst_530_ = lean_ctor_get(v___x_529_, 0);
lean_inc(v_fst_530_);
lean_dec_ref(v___x_529_);
if (lean_obj_tag(v_fst_530_) == 0)
{
return v___x_526_;
}
else
{
lean_object* v_val_531_; 
v_val_531_ = lean_ctor_get(v_fst_530_, 0);
lean_inc(v_val_531_);
lean_dec_ref_known(v_fst_530_, 1);
return v_val_531_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0___boxed(lean_object* v_work_532_, lean_object* v___x_533_, lean_object* v___x_534_, lean_object* v___x_535_, lean_object* v___x_536_, lean_object* v___y_537_, lean_object* v___y_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_Lake_EntryWork_start___lam__0(v_work_532_, v___x_533_, v___x_534_, v___x_535_, v___x_536_, v___y_537_);
lean_dec(v___y_537_);
lean_dec_ref(v___x_534_);
lean_dec_ref(v___x_533_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start(lean_object* v_work_540_, lean_object* v_n_541_){
_start:
{
lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___f_548_; lean_object* v___x_549_; 
v___x_543_ = lean_unsigned_to_nat(0u);
v___x_544_ = lean_unsigned_to_nat(1u);
v___x_545_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_545_, 0, v___x_543_);
lean_ctor_set(v___x_545_, 1, v_n_541_);
lean_ctor_set(v___x_545_, 2, v___x_544_);
v___x_546_ = lean_box(0);
v___x_547_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg___closed__0));
lean_inc_ref(v_work_540_);
v___f_548_ = lean_alloc_closure((void*)(l_Lake_EntryWork_start___lam__0___boxed), 7, 5);
lean_closure_set(v___f_548_, 0, v_work_540_);
lean_closure_set(v___f_548_, 1, v___x_545_);
lean_closure_set(v___f_548_, 2, v___x_547_);
lean_closure_set(v___f_548_, 3, v___x_543_);
lean_closure_set(v___f_548_, 4, v___x_546_);
v___x_549_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_540_, v___f_548_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___boxed(lean_object* v_work_550_, lean_object* v_n_551_, lean_object* v_a_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_Lake_EntryWork_start(v_work_550_, v_n_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0(lean_object* v_as_554_, size_t v_i_555_, size_t v_stop_556_, lean_object* v_b_557_, lean_object* v___y_558_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___redArg(v_as_554_, v_i_555_, v_stop_556_, v_b_557_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0___boxed(lean_object* v_as_561_, lean_object* v_i_562_, lean_object* v_stop_563_, lean_object* v_b_564_, lean_object* v___y_565_, lean_object* v___y_566_){
_start:
{
size_t v_i_boxed_567_; size_t v_stop_boxed_568_; lean_object* v_res_569_; 
v_i_boxed_567_ = lean_unbox_usize(v_i_562_);
lean_dec(v_i_562_);
v_stop_boxed_568_ = lean_unbox_usize(v_stop_563_);
lean_dec(v_stop_563_);
v_res_569_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_EntryWork_start_spec__0(v_as_561_, v_i_boxed_567_, v_stop_boxed_568_, v_b_564_, v___y_565_);
lean_dec(v___y_565_);
lean_dec_ref(v_as_561_);
return v_res_569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1(lean_object* v_work_570_, lean_object* v_range_571_, lean_object* v_b_572_, lean_object* v_i_573_, lean_object* v_hs_574_, lean_object* v_hl_575_, lean_object* v___y_576_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___redArg(v_work_570_, v_range_571_, v_b_572_, v_i_573_, v___y_576_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1___boxed(lean_object* v_work_579_, lean_object* v_range_580_, lean_object* v_b_581_, lean_object* v_i_582_, lean_object* v_hs_583_, lean_object* v_hl_584_, lean_object* v___y_585_, lean_object* v___y_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__1(v_work_579_, v_range_580_, v_b_581_, v_i_582_, v_hs_583_, v_hl_584_, v___y_585_);
lean_dec(v___y_585_);
lean_dec_ref(v_b_581_);
lean_dec_ref(v_range_580_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit___lam__0(lean_object* v_act_588_, lean_object* v_weight_589_, lean_object* v___y_590_){
_start:
{
lean_object* v___x_592_; lean_object* v_w_593_; lean_object* v_queue_594_; lean_object* v_waiting_595_; lean_object* v_bytes_596_; lean_object* v_longest_597_; lean_object* v_mostBytes_598_; lean_object* v_running_599_; lean_object* v_mostRunning_600_; lean_object* v_limit_601_; lean_object* v_writers_602_; lean_object* v_maxBytes_603_; lean_object* v_byJobs_604_; lean_object* v_workers_605_; lean_object* v_log_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_622_; 
v___x_592_ = lean_st_ref_take(v___y_590_);
v_w_593_ = l_Lake_EntryWork_push(v___x_592_, v_act_588_, v_weight_589_);
v_queue_594_ = lean_ctor_get(v_w_593_, 0);
v_waiting_595_ = lean_ctor_get(v_w_593_, 1);
v_bytes_596_ = lean_ctor_get(v_w_593_, 2);
v_longest_597_ = lean_ctor_get(v_w_593_, 3);
v_mostBytes_598_ = lean_ctor_get(v_w_593_, 4);
v_running_599_ = lean_ctor_get(v_w_593_, 5);
v_mostRunning_600_ = lean_ctor_get(v_w_593_, 6);
v_limit_601_ = lean_ctor_get(v_w_593_, 7);
v_writers_602_ = lean_ctor_get(v_w_593_, 8);
v_maxBytes_603_ = lean_ctor_get(v_w_593_, 9);
v_byJobs_604_ = lean_ctor_get(v_w_593_, 10);
v_workers_605_ = lean_ctor_get(v_w_593_, 11);
v_log_606_ = lean_ctor_get(v_w_593_, 12);
v_isSharedCheck_622_ = !lean_is_exclusive(v_w_593_);
if (v_isSharedCheck_622_ == 0)
{
v___x_608_ = v_w_593_;
v_isShared_609_ = v_isSharedCheck_622_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_log_606_);
lean_inc(v_workers_605_);
lean_inc(v_byJobs_604_);
lean_inc(v_maxBytes_603_);
lean_inc(v_writers_602_);
lean_inc(v_limit_601_);
lean_inc(v_mostRunning_600_);
lean_inc(v_running_599_);
lean_inc(v_mostBytes_598_);
lean_inc(v_longest_597_);
lean_inc(v_bytes_596_);
lean_inc(v_waiting_595_);
lean_inc(v_queue_594_);
lean_dec(v_w_593_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_622_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v___x_610_; lean_object* v___y_612_; lean_object* v___y_613_; lean_object* v___y_619_; uint8_t v___x_621_; 
v___x_610_ = lean_box(0);
v___x_621_ = lean_nat_dec_le(v_longest_597_, v_waiting_595_);
if (v___x_621_ == 0)
{
v___y_619_ = v_longest_597_;
goto v___jp_618_;
}
else
{
lean_dec(v_longest_597_);
lean_inc(v_waiting_595_);
v___y_619_ = v_waiting_595_;
goto v___jp_618_;
}
v___jp_611_:
{
lean_object* v___x_615_; 
if (v_isShared_609_ == 0)
{
lean_ctor_set(v___x_608_, 4, v___y_613_);
lean_ctor_set(v___x_608_, 3, v___y_612_);
v___x_615_ = v___x_608_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v_queue_594_);
lean_ctor_set(v_reuseFailAlloc_617_, 1, v_waiting_595_);
lean_ctor_set(v_reuseFailAlloc_617_, 2, v_bytes_596_);
lean_ctor_set(v_reuseFailAlloc_617_, 3, v___y_612_);
lean_ctor_set(v_reuseFailAlloc_617_, 4, v___y_613_);
lean_ctor_set(v_reuseFailAlloc_617_, 5, v_running_599_);
lean_ctor_set(v_reuseFailAlloc_617_, 6, v_mostRunning_600_);
lean_ctor_set(v_reuseFailAlloc_617_, 7, v_limit_601_);
lean_ctor_set(v_reuseFailAlloc_617_, 8, v_writers_602_);
lean_ctor_set(v_reuseFailAlloc_617_, 9, v_maxBytes_603_);
lean_ctor_set(v_reuseFailAlloc_617_, 10, v_byJobs_604_);
lean_ctor_set(v_reuseFailAlloc_617_, 11, v_workers_605_);
lean_ctor_set(v_reuseFailAlloc_617_, 12, v_log_606_);
v___x_615_ = v_reuseFailAlloc_617_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
lean_object* v___x_616_; 
v___x_616_ = lean_st_ref_put(v___y_590_, v___x_615_);
return v___x_610_;
}
}
v___jp_618_:
{
uint8_t v___x_620_; 
v___x_620_ = lean_nat_dec_le(v_mostBytes_598_, v_bytes_596_);
if (v___x_620_ == 0)
{
v___y_612_ = v___y_619_;
v___y_613_ = v_mostBytes_598_;
goto v___jp_611_;
}
else
{
lean_dec(v_mostBytes_598_);
lean_inc(v_bytes_596_);
v___y_612_ = v___y_619_;
v___y_613_ = v_bytes_596_;
goto v___jp_611_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit___lam__0___boxed(lean_object* v_act_623_, lean_object* v_weight_624_, lean_object* v___y_625_, lean_object* v___y_626_){
_start:
{
lean_object* v_res_627_; 
v_res_627_ = l_Lake_EntryWork_submit___lam__0(v_act_623_, v_weight_624_, v___y_625_);
lean_dec(v___y_625_);
return v_res_627_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___lam__0(lean_object* v___x_628_, lean_object* v___y_629_){
_start:
{
lean_object* v___x_631_; uint8_t v_fst_633_; lean_object* v_snd_634_; lean_object* v_queue_636_; lean_object* v_waiting_637_; lean_object* v_bytes_638_; lean_object* v_longest_639_; lean_object* v_mostBytes_640_; lean_object* v_running_641_; lean_object* v_mostRunning_642_; lean_object* v_limit_643_; lean_object* v_writers_644_; lean_object* v_maxBytes_645_; lean_object* v_byJobs_646_; lean_object* v_workers_647_; lean_object* v_log_648_; uint8_t v___x_649_; 
v___x_631_ = lean_st_ref_take(v___y_629_);
v_queue_636_ = lean_ctor_get(v___x_631_, 0);
v_waiting_637_ = lean_ctor_get(v___x_631_, 1);
v_bytes_638_ = lean_ctor_get(v___x_631_, 2);
v_longest_639_ = lean_ctor_get(v___x_631_, 3);
v_mostBytes_640_ = lean_ctor_get(v___x_631_, 4);
v_running_641_ = lean_ctor_get(v___x_631_, 5);
v_mostRunning_642_ = lean_ctor_get(v___x_631_, 6);
v_limit_643_ = lean_ctor_get(v___x_631_, 7);
v_writers_644_ = lean_ctor_get(v___x_631_, 8);
v_maxBytes_645_ = lean_ctor_get(v___x_631_, 9);
v_byJobs_646_ = lean_ctor_get(v___x_631_, 10);
v_workers_647_ = lean_ctor_get(v___x_631_, 11);
v_log_648_ = lean_ctor_get(v___x_631_, 12);
v___x_649_ = lean_nat_dec_lt(v_maxBytes_645_, v_bytes_638_);
if (v___x_649_ == 0)
{
v_fst_633_ = v___x_649_;
v_snd_634_ = v___x_631_;
goto v___jp_632_;
}
else
{
uint8_t v___x_650_; 
v___x_650_ = lean_nat_dec_lt(v_limit_643_, v_writers_644_);
if (v___x_650_ == 0)
{
v_fst_633_ = v___x_650_;
v_snd_634_ = v___x_631_;
goto v___jp_632_;
}
else
{
lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_658_; 
lean_inc_ref(v_log_648_);
lean_inc_ref(v_workers_647_);
lean_inc(v_byJobs_646_);
lean_inc(v_maxBytes_645_);
lean_inc(v_writers_644_);
lean_inc(v_limit_643_);
lean_inc(v_mostRunning_642_);
lean_inc(v_running_641_);
lean_inc(v_mostBytes_640_);
lean_inc(v_longest_639_);
lean_inc(v_bytes_638_);
lean_inc(v_waiting_637_);
lean_inc_ref(v_queue_636_);
v_isSharedCheck_658_ = !lean_is_exclusive(v___x_631_);
if (v_isSharedCheck_658_ == 0)
{
lean_object* v_unused_659_; lean_object* v_unused_660_; lean_object* v_unused_661_; lean_object* v_unused_662_; lean_object* v_unused_663_; lean_object* v_unused_664_; lean_object* v_unused_665_; lean_object* v_unused_666_; lean_object* v_unused_667_; lean_object* v_unused_668_; lean_object* v_unused_669_; lean_object* v_unused_670_; lean_object* v_unused_671_; 
v_unused_659_ = lean_ctor_get(v___x_631_, 12);
lean_dec(v_unused_659_);
v_unused_660_ = lean_ctor_get(v___x_631_, 11);
lean_dec(v_unused_660_);
v_unused_661_ = lean_ctor_get(v___x_631_, 10);
lean_dec(v_unused_661_);
v_unused_662_ = lean_ctor_get(v___x_631_, 9);
lean_dec(v_unused_662_);
v_unused_663_ = lean_ctor_get(v___x_631_, 8);
lean_dec(v_unused_663_);
v_unused_664_ = lean_ctor_get(v___x_631_, 7);
lean_dec(v_unused_664_);
v_unused_665_ = lean_ctor_get(v___x_631_, 6);
lean_dec(v_unused_665_);
v_unused_666_ = lean_ctor_get(v___x_631_, 5);
lean_dec(v_unused_666_);
v_unused_667_ = lean_ctor_get(v___x_631_, 4);
lean_dec(v_unused_667_);
v_unused_668_ = lean_ctor_get(v___x_631_, 3);
lean_dec(v_unused_668_);
v_unused_669_ = lean_ctor_get(v___x_631_, 2);
lean_dec(v_unused_669_);
v_unused_670_ = lean_ctor_get(v___x_631_, 1);
lean_dec(v_unused_670_);
v_unused_671_ = lean_ctor_get(v___x_631_, 0);
lean_dec(v_unused_671_);
v___x_652_ = v___x_631_;
v_isShared_653_ = v_isSharedCheck_658_;
goto v_resetjp_651_;
}
else
{
lean_dec(v___x_631_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_658_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v___x_654_; lean_object* v___x_656_; 
v___x_654_ = lean_nat_add(v_limit_643_, v___x_628_);
lean_dec(v_limit_643_);
if (v_isShared_653_ == 0)
{
lean_ctor_set(v___x_652_, 7, v___x_654_);
v___x_656_ = v___x_652_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_queue_636_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_waiting_637_);
lean_ctor_set(v_reuseFailAlloc_657_, 2, v_bytes_638_);
lean_ctor_set(v_reuseFailAlloc_657_, 3, v_longest_639_);
lean_ctor_set(v_reuseFailAlloc_657_, 4, v_mostBytes_640_);
lean_ctor_set(v_reuseFailAlloc_657_, 5, v_running_641_);
lean_ctor_set(v_reuseFailAlloc_657_, 6, v_mostRunning_642_);
lean_ctor_set(v_reuseFailAlloc_657_, 7, v___x_654_);
lean_ctor_set(v_reuseFailAlloc_657_, 8, v_writers_644_);
lean_ctor_set(v_reuseFailAlloc_657_, 9, v_maxBytes_645_);
lean_ctor_set(v_reuseFailAlloc_657_, 10, v_byJobs_646_);
lean_ctor_set(v_reuseFailAlloc_657_, 11, v_workers_647_);
lean_ctor_set(v_reuseFailAlloc_657_, 12, v_log_648_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
v_fst_633_ = v___x_649_;
v_snd_634_ = v___x_656_;
goto v___jp_632_;
}
}
}
}
v___jp_632_:
{
lean_object* v___x_635_; 
v___x_635_ = lean_st_ref_put(v___y_629_, v_snd_634_);
return v_fst_633_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___lam__0___boxed(lean_object* v___x_672_, lean_object* v___y_673_, lean_object* v___y_674_){
_start:
{
uint8_t v_res_675_; lean_object* v_r_676_; 
v_res_675_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___lam__0(v___x_672_, v___y_673_);
lean_dec(v___y_673_);
lean_dec(v___x_672_);
v_r_676_ = lean_box(v_res_675_);
return v_r_676_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg(lean_object* v_work_679_){
_start:
{
lean_object* v___x_681_; lean_object* v___f_682_; lean_object* v___x_683_; lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_681_ = lean_unsigned_to_nat(1u);
v___f_682_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___closed__0));
v___x_683_ = lean_box(0);
lean_inc_ref(v_work_679_);
v___x_684_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_679_, v___f_682_);
v___x_685_ = lean_unbox(v___x_684_);
lean_dec(v___x_684_);
if (v___x_685_ == 0)
{
lean_dec_ref(v_work_679_);
return v___x_683_;
}
else
{
lean_object* v___x_686_; 
lean_inc_ref(v_work_679_);
v___x_686_ = l_Lake_EntryWork_start(v_work_679_, v___x_681_);
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg___boxed(lean_object* v_work_688_, lean_object* v___y_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg(v_work_688_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___lam__0(lean_object* v___x_691_, lean_object* v___y_692_){
_start:
{
lean_object* v___x_694_; lean_object* v_fst_696_; lean_object* v_snd_697_; lean_object* v_bytes_701_; lean_object* v_running_702_; lean_object* v_writers_703_; lean_object* v_maxBytes_704_; uint8_t v___x_705_; 
v___x_694_ = lean_st_ref_take(v___y_692_);
v_bytes_701_ = lean_ctor_get(v___x_694_, 2);
v_running_702_ = lean_ctor_get(v___x_694_, 5);
v_writers_703_ = lean_ctor_get(v___x_694_, 8);
v_maxBytes_704_ = lean_ctor_get(v___x_694_, 9);
v___x_705_ = lean_nat_dec_lt(v_maxBytes_704_, v_bytes_701_);
if (v___x_705_ == 0)
{
goto v___jp_699_;
}
else
{
uint8_t v___x_706_; 
v___x_706_ = lean_nat_dec_le(v_writers_703_, v_running_702_);
if (v___x_706_ == 0)
{
goto v___jp_699_;
}
else
{
lean_object* v___x_707_; 
lean_inc(v___x_694_);
v___x_707_ = l_Lake_EntryWork_pop_x3f(v___x_694_);
if (lean_obj_tag(v___x_707_) == 0)
{
lean_object* v___x_708_; 
v___x_708_ = lean_box(0);
v_fst_696_ = v___x_708_;
v_snd_697_ = v___x_694_;
goto v___jp_695_;
}
else
{
lean_object* v_val_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_739_; 
lean_dec(v___x_694_);
v_val_709_ = lean_ctor_get(v___x_707_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_707_);
if (v_isSharedCheck_739_ == 0)
{
v___x_711_ = v___x_707_;
v_isShared_712_ = v_isSharedCheck_739_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_val_709_);
lean_dec(v___x_707_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_739_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v_snd_713_; lean_object* v_fst_714_; lean_object* v_queue_715_; lean_object* v_waiting_716_; lean_object* v_bytes_717_; lean_object* v_longest_718_; lean_object* v_mostBytes_719_; lean_object* v_running_720_; lean_object* v_mostRunning_721_; lean_object* v_limit_722_; lean_object* v_writers_723_; lean_object* v_maxBytes_724_; lean_object* v_byJobs_725_; lean_object* v_workers_726_; lean_object* v_log_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_738_; 
v_snd_713_ = lean_ctor_get(v_val_709_, 1);
lean_inc(v_snd_713_);
v_fst_714_ = lean_ctor_get(v_val_709_, 0);
lean_inc(v_fst_714_);
lean_dec(v_val_709_);
v_queue_715_ = lean_ctor_get(v_snd_713_, 0);
v_waiting_716_ = lean_ctor_get(v_snd_713_, 1);
v_bytes_717_ = lean_ctor_get(v_snd_713_, 2);
v_longest_718_ = lean_ctor_get(v_snd_713_, 3);
v_mostBytes_719_ = lean_ctor_get(v_snd_713_, 4);
v_running_720_ = lean_ctor_get(v_snd_713_, 5);
v_mostRunning_721_ = lean_ctor_get(v_snd_713_, 6);
v_limit_722_ = lean_ctor_get(v_snd_713_, 7);
v_writers_723_ = lean_ctor_get(v_snd_713_, 8);
v_maxBytes_724_ = lean_ctor_get(v_snd_713_, 9);
v_byJobs_725_ = lean_ctor_get(v_snd_713_, 10);
v_workers_726_ = lean_ctor_get(v_snd_713_, 11);
v_log_727_ = lean_ctor_get(v_snd_713_, 12);
v_isSharedCheck_738_ = !lean_is_exclusive(v_snd_713_);
if (v_isSharedCheck_738_ == 0)
{
v___x_729_ = v_snd_713_;
v_isShared_730_ = v_isSharedCheck_738_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_log_727_);
lean_inc(v_workers_726_);
lean_inc(v_byJobs_725_);
lean_inc(v_maxBytes_724_);
lean_inc(v_writers_723_);
lean_inc(v_limit_722_);
lean_inc(v_mostRunning_721_);
lean_inc(v_running_720_);
lean_inc(v_mostBytes_719_);
lean_inc(v_longest_718_);
lean_inc(v_bytes_717_);
lean_inc(v_waiting_716_);
lean_inc(v_queue_715_);
lean_dec(v_snd_713_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_738_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_732_; 
if (v_isShared_712_ == 0)
{
lean_ctor_set(v___x_711_, 0, v_fst_714_);
v___x_732_ = v___x_711_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v_fst_714_);
v___x_732_ = v_reuseFailAlloc_737_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
lean_object* v___x_733_; lean_object* v___x_735_; 
v___x_733_ = lean_nat_add(v_byJobs_725_, v___x_691_);
lean_dec(v_byJobs_725_);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 10, v___x_733_);
v___x_735_ = v___x_729_;
goto v_reusejp_734_;
}
else
{
lean_object* v_reuseFailAlloc_736_; 
v_reuseFailAlloc_736_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_736_, 0, v_queue_715_);
lean_ctor_set(v_reuseFailAlloc_736_, 1, v_waiting_716_);
lean_ctor_set(v_reuseFailAlloc_736_, 2, v_bytes_717_);
lean_ctor_set(v_reuseFailAlloc_736_, 3, v_longest_718_);
lean_ctor_set(v_reuseFailAlloc_736_, 4, v_mostBytes_719_);
lean_ctor_set(v_reuseFailAlloc_736_, 5, v_running_720_);
lean_ctor_set(v_reuseFailAlloc_736_, 6, v_mostRunning_721_);
lean_ctor_set(v_reuseFailAlloc_736_, 7, v_limit_722_);
lean_ctor_set(v_reuseFailAlloc_736_, 8, v_writers_723_);
lean_ctor_set(v_reuseFailAlloc_736_, 9, v_maxBytes_724_);
lean_ctor_set(v_reuseFailAlloc_736_, 10, v___x_733_);
lean_ctor_set(v_reuseFailAlloc_736_, 11, v_workers_726_);
lean_ctor_set(v_reuseFailAlloc_736_, 12, v_log_727_);
v___x_735_ = v_reuseFailAlloc_736_;
goto v_reusejp_734_;
}
v_reusejp_734_:
{
v_fst_696_ = v___x_732_;
v_snd_697_ = v___x_735_;
goto v___jp_695_;
}
}
}
}
}
}
}
v___jp_695_:
{
lean_object* v___x_698_; 
v___x_698_ = lean_st_ref_put(v___y_692_, v_snd_697_);
return v_fst_696_;
}
v___jp_699_:
{
lean_object* v___x_700_; 
v___x_700_ = lean_box(0);
v_fst_696_ = v___x_700_;
v_snd_697_ = v___x_694_;
goto v___jp_695_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___lam__0___boxed(lean_object* v___x_740_, lean_object* v___y_741_, lean_object* v___y_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___lam__0(v___x_740_, v___y_741_);
lean_dec(v___y_741_);
lean_dec(v___x_740_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg(lean_object* v_work_746_){
_start:
{
lean_object* v___f_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v___f_748_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___closed__0));
v___x_749_ = lean_box(0);
lean_inc_ref(v_work_746_);
v___x_750_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_746_, v___f_748_);
if (lean_obj_tag(v___x_750_) == 1)
{
lean_object* v_val_751_; lean_object* v___x_752_; 
v_val_751_ = lean_ctor_get(v___x_750_, 0);
lean_inc(v_val_751_);
lean_dec_ref_known(v___x_750_, 1);
v___x_752_ = lean_apply_1(v_val_751_, lean_box(0));
goto _start;
}
else
{
lean_dec(v___x_750_);
lean_dec_ref(v_work_746_);
return v___x_749_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg___boxed(lean_object* v_work_754_, lean_object* v___y_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg(v_work_754_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit(lean_object* v_work_757_, lean_object* v_act_758_, lean_object* v_weight_759_){
_start:
{
lean_object* v___f_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v___f_761_ = lean_alloc_closure((void*)(l_Lake_EntryWork_submit___lam__0___boxed), 4, 2);
lean_closure_set(v___f_761_, 0, v_act_758_);
lean_closure_set(v___f_761_, 1, v_weight_759_);
lean_inc_ref_n(v_work_757_, 3);
v___x_762_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_757_, v___f_761_);
lean_dec(v___x_762_);
v___x_763_ = lean_unsigned_to_nat(1u);
v___x_764_ = l_Lake_EntryWork_start(v_work_757_, v___x_763_);
v___x_765_ = lean_box(0);
v___x_766_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg(v_work_757_);
v___x_767_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg(v_work_757_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_submit___boxed(lean_object* v_work_768_, lean_object* v_act_769_, lean_object* v_weight_770_, lean_object* v_a_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l_Lake_EntryWork_submit(v_work_768_, v_act_769_, v_weight_770_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0(lean_object* v_work_773_, lean_object* v_inst_774_, lean_object* v_a_775_){
_start:
{
lean_object* v___x_777_; 
v___x_777_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___redArg(v_work_773_);
return v___x_777_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0___boxed(lean_object* v_work_778_, lean_object* v_inst_779_, lean_object* v_a_780_, lean_object* v___y_781_){
_start:
{
lean_object* v_res_782_; 
v_res_782_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__0(v_work_778_, v_inst_779_, v_a_780_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1(lean_object* v_work_783_, lean_object* v_inst_784_, lean_object* v_a_785_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___redArg(v_work_783_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1___boxed(lean_object* v_work_788_, lean_object* v_inst_789_, lean_object* v_a_790_, lean_object* v___y_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l___private_Init_While_0__repeatM_erased___at___00Lake_EntryWork_submit_spec__1(v_work_788_, v_inst_789_, v_a_790_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(size_t v_sz_793_, size_t v_i_794_, lean_object* v_bs_795_){
_start:
{
uint8_t v___x_796_; 
v___x_796_ = lean_usize_dec_lt(v_i_794_, v_sz_793_);
if (v___x_796_ == 0)
{
return v_bs_795_;
}
else
{
lean_object* v_v_797_; lean_object* v_fst_798_; lean_object* v_snd_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_813_; 
v_v_797_ = lean_array_uget(v_bs_795_, v_i_794_);
v_fst_798_ = lean_ctor_get(v_v_797_, 0);
v_snd_799_ = lean_ctor_get(v_v_797_, 1);
v_isSharedCheck_813_ = !lean_is_exclusive(v_v_797_);
if (v_isSharedCheck_813_ == 0)
{
v___x_801_ = v_v_797_;
v_isShared_802_ = v_isSharedCheck_813_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_snd_799_);
lean_inc(v_fst_798_);
lean_dec(v_v_797_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_813_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_803_; lean_object* v_bs_x27_804_; lean_object* v___x_805_; lean_object* v___x_807_; 
v___x_803_ = lean_unsigned_to_nat(0u);
v_bs_x27_804_ = lean_array_uset(v_bs_795_, v_i_794_, v___x_803_);
v___x_805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_805_, 0, v_snd_799_);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 1, v___x_805_);
v___x_807_ = v___x_801_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v_fst_798_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v___x_805_);
v___x_807_ = v_reuseFailAlloc_812_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
size_t v___x_808_; size_t v___x_809_; lean_object* v___x_810_; 
v___x_808_ = ((size_t)1ULL);
v___x_809_ = lean_usize_add(v_i_794_, v___x_808_);
v___x_810_ = lean_array_uset(v_bs_x27_804_, v_i_794_, v___x_807_);
v_i_794_ = v___x_809_;
v_bs_795_ = v___x_810_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0___boxed(lean_object* v_sz_814_, lean_object* v_i_815_, lean_object* v_bs_816_){
_start:
{
size_t v_sz_boxed_817_; size_t v_i_boxed_818_; lean_object* v_res_819_; 
v_sz_boxed_817_ = lean_unbox_usize(v_sz_814_);
lean_dec(v_sz_814_);
v_i_boxed_818_ = lean_unbox_usize(v_i_815_);
lean_dec(v_i_815_);
v_res_819_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(v_sz_boxed_817_, v_i_boxed_818_, v_bs_816_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(lean_object* v_s_820_, lean_object* v_pos_821_){
_start:
{
lean_object* v_str_822_; lean_object* v_startInclusive_823_; lean_object* v_endExclusive_824_; lean_object* v___x_825_; lean_object* v___x_834_; lean_object* v___x_835_; uint8_t v_decide_836_; 
v_str_822_ = lean_ctor_get(v_s_820_, 0);
v_startInclusive_823_ = lean_ctor_get(v_s_820_, 1);
v_endExclusive_824_ = lean_ctor_get(v_s_820_, 2);
v___x_825_ = lean_nat_add(v_startInclusive_823_, v_pos_821_);
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = lean_nat_sub(v_endExclusive_824_, v___x_825_);
v_decide_836_ = lean_nat_dec_eq(v___x_834_, v___x_835_);
lean_dec(v___x_835_);
if (v_decide_836_ == 0)
{
uint32_t v___x_837_; uint32_t v___x_843_; uint8_t v___x_844_; 
v___x_837_ = lean_string_utf8_get_fast(v_str_822_, v___x_825_);
v___x_843_ = 48;
v___x_844_ = lean_uint32_dec_le(v___x_843_, v___x_837_);
if (v___x_844_ == 0)
{
goto v___jp_838_;
}
else
{
uint32_t v___x_845_; uint8_t v___x_846_; 
v___x_845_ = 57;
v___x_846_ = lean_uint32_dec_le(v___x_837_, v___x_845_);
if (v___x_846_ == 0)
{
goto v___jp_838_;
}
else
{
goto v___jp_826_;
}
}
v___jp_838_:
{
uint32_t v___x_839_; uint8_t v___x_840_; 
v___x_839_ = 97;
v___x_840_ = lean_uint32_dec_le(v___x_839_, v___x_837_);
if (v___x_840_ == 0)
{
lean_dec(v___x_825_);
return v_pos_821_;
}
else
{
uint32_t v___x_841_; uint8_t v___x_842_; 
v___x_841_ = 102;
v___x_842_ = lean_uint32_dec_le(v___x_837_, v___x_841_);
if (v___x_842_ == 0)
{
lean_dec(v___x_825_);
return v_pos_821_;
}
else
{
goto v___jp_826_;
}
}
}
}
else
{
lean_dec(v___x_825_);
return v_pos_821_;
}
v___jp_826_:
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; uint8_t v___x_832_; 
v___x_827_ = lean_string_utf8_next_fast(v_str_822_, v___x_825_);
v___x_828_ = lean_nat_sub(v___x_827_, v___x_825_);
lean_dec(v___x_825_);
v___x_829_ = lean_nat_add(v_pos_821_, v___x_828_);
lean_dec(v___x_828_);
v___x_830_ = lean_unsigned_to_nat(1u);
v___x_831_ = lean_nat_add(v_pos_821_, v___x_830_);
v___x_832_ = lean_nat_dec_le(v___x_831_, v___x_829_);
lean_dec(v___x_831_);
if (v___x_832_ == 0)
{
lean_dec(v___x_829_);
return v_pos_821_;
}
else
{
lean_dec(v_pos_821_);
v_pos_821_ = v___x_829_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1___boxed(lean_object* v_s_847_, lean_object* v_pos_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(v_s_847_, v_pos_848_);
lean_dec_ref(v_s_847_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Lake_measureRuntime(lean_object* v_lean_858_, lean_object* v_env_859_, lean_object* v_stampsOut_x3f_860_){
_start:
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___y_866_; 
v___x_862_ = lean_unsigned_to_nat(1u);
v___x_863_ = lean_mk_empty_array_with_capacity(v___x_862_);
v___x_864_ = ((lean_object*)(l_Lake_measureRuntime___closed__1));
if (lean_obj_tag(v_stampsOut_x3f_860_) == 0)
{
lean_object* v___x_910_; 
lean_dec_ref(v___x_863_);
v___x_910_ = ((lean_object*)(l_Lake_instInhabitedRemoteReadStatus_default___closed__1));
v___y_866_ = v___x_910_;
goto v___jp_865_;
}
else
{
lean_object* v_val_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; 
v_val_911_ = lean_ctor_get(v_stampsOut_x3f_860_, 0);
v___x_912_ = ((lean_object*)(l_Lake_measureRuntime___closed__3));
v___x_913_ = lean_string_append(v___x_912_, v_val_911_);
v___x_914_ = lean_array_push(v___x_863_, v___x_913_);
v___y_866_ = v___x_914_;
goto v___jp_865_;
}
v___jp_865_:
{
lean_object* v_args_867_; lean_object* v___x_868_; lean_object* v___x_869_; size_t v_sz_870_; size_t v___x_871_; lean_object* v___x_872_; uint8_t v___x_873_; lean_object* v___x_874_; uint8_t v___x_875_; lean_object* v___x_876_; 
v_args_867_ = l_Array_append___redArg(v___x_864_, v___y_866_);
lean_dec_ref(v___y_866_);
v___x_868_ = ((lean_object*)(l_Lake_measureRuntime___closed__2));
v___x_869_ = lean_box(0);
v_sz_870_ = lean_array_size(v_env_859_);
v___x_871_ = ((size_t)0ULL);
v___x_872_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(v_sz_870_, v___x_871_, v_env_859_);
v___x_873_ = 0;
v___x_874_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_874_, 0, v___x_868_);
lean_ctor_set(v___x_874_, 1, v_lean_858_);
lean_ctor_set(v___x_874_, 2, v_args_867_);
lean_ctor_set(v___x_874_, 3, v___x_869_);
lean_ctor_set(v___x_874_, 4, v___x_872_);
lean_ctor_set_uint8(v___x_874_, sizeof(void*)*5, v___x_873_);
lean_ctor_set_uint8(v___x_874_, sizeof(void*)*5 + 1, v___x_873_);
v___x_875_ = 1;
v___x_876_ = l_Lake_outputProc(v___x_874_, v___x_869_, v___x_875_);
lean_dec_ref_known(v___x_874_, 5);
if (lean_obj_tag(v___x_876_) == 0)
{
lean_object* v_a_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_909_; 
v_a_877_ = lean_ctor_get(v___x_876_, 0);
v_isSharedCheck_909_ = !lean_is_exclusive(v___x_876_);
if (v_isSharedCheck_909_ == 0)
{
v___x_879_ = v___x_876_;
v_isShared_880_ = v_isSharedCheck_909_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_a_877_);
lean_dec(v___x_876_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_909_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
uint32_t v_exitCode_881_; lean_object* v_stdout_882_; uint32_t v___x_883_; uint8_t v___x_884_; 
v_exitCode_881_ = lean_ctor_get_uint32(v_a_877_, sizeof(void*)*2);
v_stdout_882_ = lean_ctor_get(v_a_877_, 0);
lean_inc_ref(v_stdout_882_);
lean_dec(v_a_877_);
v___x_883_ = 0;
v___x_884_ = lean_uint32_dec_eq(v_exitCode_881_, v___x_883_);
if (v___x_884_ == 0)
{
lean_dec_ref(v_stdout_882_);
lean_del_object(v___x_879_);
return v___x_869_;
}
else
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v_str_889_; lean_object* v_startInclusive_890_; lean_object* v_endExclusive_891_; lean_object* v___x_893_; uint8_t v_isShared_894_; uint8_t v_isSharedCheck_908_; 
v___x_885_ = lean_unsigned_to_nat(0u);
v___x_886_ = lean_string_utf8_byte_size(v_stdout_882_);
v___x_887_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_887_, 0, v_stdout_882_);
lean_ctor_set(v___x_887_, 1, v___x_885_);
lean_ctor_set(v___x_887_, 2, v___x_886_);
v___x_888_ = l_String_Slice_trimAscii(v___x_887_);
v_str_889_ = lean_ctor_get(v___x_888_, 0);
v_startInclusive_890_ = lean_ctor_get(v___x_888_, 1);
v_endExclusive_891_ = lean_ctor_get(v___x_888_, 2);
v_isSharedCheck_908_ = !lean_is_exclusive(v___x_888_);
if (v_isSharedCheck_908_ == 0)
{
v___x_893_ = v___x_888_;
v_isShared_894_ = v_isSharedCheck_908_;
goto v_resetjp_892_;
}
else
{
lean_inc(v_endExclusive_891_);
lean_inc(v_startInclusive_890_);
lean_inc(v_str_889_);
lean_dec(v___x_888_);
v___x_893_ = lean_box(0);
v_isShared_894_ = v_isSharedCheck_908_;
goto v_resetjp_892_;
}
v_resetjp_892_:
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_895_ = lean_string_utf8_extract_fast(v_str_889_, v_startInclusive_890_, v_endExclusive_891_);
lean_dec(v_endExclusive_891_);
lean_dec(v_startInclusive_890_);
lean_dec_ref(v_str_889_);
v___x_896_ = lean_string_length(v___x_895_);
v___x_897_ = lean_unsigned_to_nat(64u);
v___x_898_ = lean_nat_dec_eq(v___x_896_, v___x_897_);
if (v___x_898_ == 0)
{
lean_dec_ref(v___x_895_);
lean_del_object(v___x_893_);
lean_del_object(v___x_879_);
return v___x_869_;
}
else
{
lean_object* v___x_899_; lean_object* v___x_901_; 
v___x_899_ = lean_string_utf8_byte_size(v___x_895_);
lean_inc_ref(v___x_895_);
if (v_isShared_894_ == 0)
{
lean_ctor_set(v___x_893_, 2, v___x_899_);
lean_ctor_set(v___x_893_, 1, v___x_885_);
lean_ctor_set(v___x_893_, 0, v___x_895_);
v___x_901_ = v___x_893_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v___x_895_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v___x_885_);
lean_ctor_set(v_reuseFailAlloc_907_, 2, v___x_899_);
v___x_901_ = v_reuseFailAlloc_907_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
lean_object* v___x_902_; uint8_t v_decide_903_; 
v___x_902_ = l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(v___x_901_, v___x_885_);
lean_dec_ref(v___x_901_);
v_decide_903_ = lean_nat_dec_eq(v___x_902_, v___x_899_);
lean_dec(v___x_902_);
if (v_decide_903_ == 0)
{
lean_dec_ref(v___x_895_);
lean_del_object(v___x_879_);
return v___x_869_;
}
else
{
lean_object* v___x_905_; 
if (v_isShared_880_ == 0)
{
lean_ctor_set_tag(v___x_879_, 1);
lean_ctor_set(v___x_879_, 0, v___x_895_);
v___x_905_ = v___x_879_;
goto v_reusejp_904_;
}
else
{
lean_object* v_reuseFailAlloc_906_; 
v_reuseFailAlloc_906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_906_, 0, v___x_895_);
v___x_905_ = v_reuseFailAlloc_906_;
goto v_reusejp_904_;
}
v_reusejp_904_:
{
return v___x_905_;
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
lean_dec_ref_known(v___x_876_, 1);
return v___x_869_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_measureRuntime___boxed(lean_object* v_lean_915_, lean_object* v_env_916_, lean_object* v_stampsOut_x3f_917_, lean_object* v_a_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Lake_measureRuntime(v_lean_915_, v_env_916_, v_stampsOut_x3f_917_);
lean_dec(v_stampsOut_x3f_917_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0(lean_object* v_inst_920_, lean_object* v_00_u03b1_921_, lean_object* v_x_922_, lean_object* v_ctx_923_){
_start:
{
lean_object* v_toContext_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v_toContext_924_ = lean_ctor_get(v_ctx_923_, 1);
lean_inc(v_toContext_924_);
lean_dec_ref(v_ctx_923_);
v___x_925_ = lean_apply_1(v_x_922_, v_toContext_924_);
v___x_926_ = lean_apply_2(v_inst_920_, lean_box(0), v___x_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg(lean_object* v_inst_927_){
_start:
{
lean_object* v___f_928_; 
v___f_928_ = lean_alloc_closure((void*)(l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_928_, 0, v_inst_927_);
return v___f_928_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure(lean_object* v_m_929_, lean_object* v_inst_930_){
_start:
{
lean_object* v___f_931_; 
v___f_931_ = lean_alloc_closure((void*)(l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_931_, 0, v_inst_930_);
return v___f_931_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg(lean_object* v_inst_932_){
_start:
{
lean_inc(v_inst_932_);
return v_inst_932_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg___boxed(lean_object* v_inst_933_){
_start:
{
lean_object* v_res_934_; 
v_res_934_ = l_Lake_getBuildContext___redArg(v_inst_933_);
lean_dec(v_inst_933_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext(lean_object* v_m_935_, lean_object* v_inst_936_){
_start:
{
lean_inc(v_inst_936_);
return v_inst_936_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___boxed(lean_object* v_m_937_, lean_object* v_inst_938_){
_start:
{
lean_object* v_res_939_; 
v_res_939_ = l_Lake_getBuildContext(v_m_937_, v_inst_938_);
lean_dec(v_inst_938_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0(lean_object* v_x_940_){
_start:
{
lean_object* v_leanTrace_941_; 
v_leanTrace_941_ = lean_ctor_get(v_x_940_, 2);
lean_inc_ref(v_leanTrace_941_);
return v_leanTrace_941_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0___boxed(lean_object* v_x_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Lake_getLeanTrace___redArg___lam__0(v_x_942_);
lean_dec_ref(v_x_942_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg(lean_object* v_inst_945_, lean_object* v_inst_946_){
_start:
{
lean_object* v_map_947_; lean_object* v___f_948_; lean_object* v___x_949_; 
v_map_947_ = lean_ctor_get(v_inst_945_, 0);
lean_inc(v_map_947_);
lean_dec_ref(v_inst_945_);
v___f_948_ = ((lean_object*)(l_Lake_getLeanTrace___redArg___closed__0));
v___x_949_ = lean_apply_4(v_map_947_, lean_box(0), lean_box(0), v___f_948_, v_inst_946_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace(lean_object* v_m_950_, lean_object* v_inst_951_, lean_object* v_inst_952_){
_start:
{
lean_object* v_map_953_; lean_object* v___f_954_; lean_object* v___x_955_; 
v_map_953_ = lean_ctor_get(v_inst_951_, 0);
lean_inc(v_map_953_);
lean_dec_ref(v_inst_951_);
v___f_954_ = ((lean_object*)(l_Lake_getLeanTrace___redArg___closed__0));
v___x_955_ = lean_apply_4(v_map_953_, lean_box(0), lean_box(0), v___f_954_, v_inst_952_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0(lean_object* v_x_956_){
_start:
{
lean_object* v_toBuildConfig_957_; 
v_toBuildConfig_957_ = lean_ctor_get(v_x_956_, 0);
lean_inc_ref(v_toBuildConfig_957_);
return v_toBuildConfig_957_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0___boxed(lean_object* v_x_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_Lake_getBuildConfig___redArg___lam__0(v_x_958_);
lean_dec_ref(v_x_958_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg(lean_object* v_inst_961_, lean_object* v_inst_962_){
_start:
{
lean_object* v_map_963_; lean_object* v___f_964_; lean_object* v___x_965_; 
v_map_963_ = lean_ctor_get(v_inst_961_, 0);
lean_inc(v_map_963_);
lean_dec_ref(v_inst_961_);
v___f_964_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_965_ = lean_apply_4(v_map_963_, lean_box(0), lean_box(0), v___f_964_, v_inst_962_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig(lean_object* v_m_966_, lean_object* v_inst_967_, lean_object* v_inst_968_){
_start:
{
lean_object* v_map_969_; lean_object* v___f_970_; lean_object* v___x_971_; 
v_map_969_ = lean_ctor_get(v_inst_967_, 0);
lean_inc(v_map_969_);
lean_dec_ref(v_inst_967_);
v___f_970_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_971_ = lean_apply_4(v_map_969_, lean_box(0), lean_box(0), v___f_970_, v_inst_968_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg___lam__0(lean_object* v_x_972_){
_start:
{
lean_object* v_moduleTimes_x3f_973_; 
v_moduleTimes_x3f_973_ = lean_ctor_get(v_x_972_, 15);
lean_inc(v_moduleTimes_x3f_973_);
return v_moduleTimes_x3f_973_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg___lam__0___boxed(lean_object* v_x_974_){
_start:
{
lean_object* v_res_975_; 
v_res_975_ = l_Lake_getModuleTimes_x3f___redArg___lam__0(v_x_974_);
lean_dec_ref(v_x_974_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg(lean_object* v_inst_977_, lean_object* v_inst_978_){
_start:
{
lean_object* v_map_979_; lean_object* v___f_980_; lean_object* v___x_981_; 
v_map_979_ = lean_ctor_get(v_inst_977_, 0);
lean_inc(v_map_979_);
lean_dec_ref(v_inst_977_);
v___f_980_ = ((lean_object*)(l_Lake_getModuleTimes_x3f___redArg___closed__0));
v___x_981_ = lean_apply_4(v_map_979_, lean_box(0), lean_box(0), v___f_980_, v_inst_978_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f(lean_object* v_m_982_, lean_object* v_inst_983_, lean_object* v_inst_984_){
_start:
{
lean_object* v_map_985_; lean_object* v___f_986_; lean_object* v___x_987_; 
v_map_985_ = lean_ctor_get(v_inst_983_, 0);
lean_inc(v_map_985_);
lean_dec_ref(v_inst_983_);
v___f_986_ = ((lean_object*)(l_Lake_getModuleTimes_x3f___redArg___closed__0));
v___x_987_ = lean_apply_4(v_map_985_, lean_box(0), lean_box(0), v___f_986_, v_inst_984_);
return v___x_987_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg___lam__0(lean_object* v_x_988_){
_start:
{
lean_object* v_stamps_989_; 
v_stamps_989_ = lean_ctor_get(v_x_988_, 14);
lean_inc_ref(v_stamps_989_);
return v_stamps_989_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg___lam__0___boxed(lean_object* v_x_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Lake_getStamps___redArg___lam__0(v_x_990_);
lean_dec_ref(v_x_990_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg(lean_object* v_inst_993_, lean_object* v_inst_994_){
_start:
{
lean_object* v_map_995_; lean_object* v___f_996_; lean_object* v___x_997_; 
v_map_995_ = lean_ctor_get(v_inst_993_, 0);
lean_inc(v_map_995_);
lean_dec_ref(v_inst_993_);
v___f_996_ = ((lean_object*)(l_Lake_getStamps___redArg___closed__0));
v___x_997_ = lean_apply_4(v_map_995_, lean_box(0), lean_box(0), v___f_996_, v_inst_994_);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps(lean_object* v_m_998_, lean_object* v_inst_999_, lean_object* v_inst_1000_){
_start:
{
lean_object* v_map_1001_; lean_object* v___f_1002_; lean_object* v___x_1003_; 
v_map_1001_ = lean_ctor_get(v_inst_999_, 0);
lean_inc(v_map_1001_);
lean_dec_ref(v_inst_999_);
v___f_1002_ = ((lean_object*)(l_Lake_getStamps___redArg___closed__0));
v___x_1003_ = lean_apply_4(v_map_1001_, lean_box(0), lean_box(0), v___f_1002_, v_inst_1000_);
return v___x_1003_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsOldMode___redArg___lam__0(lean_object* v_x_1004_){
_start:
{
uint8_t v_oldMode_1005_; 
v_oldMode_1005_ = lean_ctor_get_uint8(v_x_1004_, sizeof(void*)*6);
return v_oldMode_1005_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg___lam__0___boxed(lean_object* v_x_1006_){
_start:
{
uint8_t v_res_1007_; lean_object* v_r_1008_; 
v_res_1007_ = l_Lake_getIsOldMode___redArg___lam__0(v_x_1006_);
lean_dec_ref(v_x_1006_);
v_r_1008_ = lean_box(v_res_1007_);
return v_r_1008_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg(lean_object* v_inst_1010_, lean_object* v_inst_1011_){
_start:
{
lean_object* v_map_1012_; lean_object* v___f_1013_; lean_object* v___f_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v_map_1012_ = lean_ctor_get(v_inst_1010_, 0);
lean_inc_n(v_map_1012_, 2);
lean_dec_ref(v_inst_1010_);
v___f_1013_ = ((lean_object*)(l_Lake_getIsOldMode___redArg___closed__0));
v___f_1014_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1015_ = lean_apply_4(v_map_1012_, lean_box(0), lean_box(0), v___f_1014_, v_inst_1011_);
v___x_1016_ = lean_apply_4(v_map_1012_, lean_box(0), lean_box(0), v___f_1013_, v___x_1015_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode(lean_object* v_m_1017_, lean_object* v_inst_1018_, lean_object* v_inst_1019_){
_start:
{
lean_object* v_map_1020_; lean_object* v___f_1021_; lean_object* v___f_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; 
v_map_1020_ = lean_ctor_get(v_inst_1018_, 0);
lean_inc_n(v_map_1020_, 2);
lean_dec_ref(v_inst_1018_);
v___f_1021_ = ((lean_object*)(l_Lake_getIsOldMode___redArg___closed__0));
v___f_1022_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1023_ = lean_apply_4(v_map_1020_, lean_box(0), lean_box(0), v___f_1022_, v_inst_1019_);
v___x_1024_ = lean_apply_4(v_map_1020_, lean_box(0), lean_box(0), v___f_1021_, v___x_1023_);
return v___x_1024_;
}
}
LEAN_EXPORT uint8_t l_Lake_getTrustHash___redArg___lam__0(lean_object* v_x_1025_){
_start:
{
uint8_t v_trustHash_1026_; 
v_trustHash_1026_ = lean_ctor_get_uint8(v_x_1025_, sizeof(void*)*6 + 1);
return v_trustHash_1026_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg___lam__0___boxed(lean_object* v_x_1027_){
_start:
{
uint8_t v_res_1028_; lean_object* v_r_1029_; 
v_res_1028_ = l_Lake_getTrustHash___redArg___lam__0(v_x_1027_);
lean_dec_ref(v_x_1027_);
v_r_1029_ = lean_box(v_res_1028_);
return v_r_1029_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg(lean_object* v_inst_1031_, lean_object* v_inst_1032_){
_start:
{
lean_object* v_map_1033_; lean_object* v___f_1034_; lean_object* v___f_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; 
v_map_1033_ = lean_ctor_get(v_inst_1031_, 0);
lean_inc_n(v_map_1033_, 2);
lean_dec_ref(v_inst_1031_);
v___f_1034_ = ((lean_object*)(l_Lake_getTrustHash___redArg___closed__0));
v___f_1035_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1036_ = lean_apply_4(v_map_1033_, lean_box(0), lean_box(0), v___f_1035_, v_inst_1032_);
v___x_1037_ = lean_apply_4(v_map_1033_, lean_box(0), lean_box(0), v___f_1034_, v___x_1036_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash(lean_object* v_m_1038_, lean_object* v_inst_1039_, lean_object* v_inst_1040_){
_start:
{
lean_object* v_map_1041_; lean_object* v___f_1042_; lean_object* v___f_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; 
v_map_1041_ = lean_ctor_get(v_inst_1039_, 0);
lean_inc_n(v_map_1041_, 2);
lean_dec_ref(v_inst_1039_);
v___f_1042_ = ((lean_object*)(l_Lake_getTrustHash___redArg___closed__0));
v___f_1043_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1044_ = lean_apply_4(v_map_1041_, lean_box(0), lean_box(0), v___f_1043_, v_inst_1040_);
v___x_1045_ = lean_apply_4(v_map_1041_, lean_box(0), lean_box(0), v___f_1042_, v___x_1044_);
return v___x_1045_;
}
}
LEAN_EXPORT uint8_t l_Lake_getNoBuild___redArg___lam__0(lean_object* v_cfg_1046_){
_start:
{
uint8_t v_noBuild_1047_; 
v_noBuild_1047_ = lean_ctor_get_uint8(v_cfg_1046_, sizeof(void*)*6 + 2);
if (v_noBuild_1047_ == 0)
{
uint8_t v_heldReader_1048_; 
v_heldReader_1048_ = lean_ctor_get_uint8(v_cfg_1046_, sizeof(void*)*6 + 8);
return v_heldReader_1048_;
}
else
{
return v_noBuild_1047_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg___lam__0___boxed(lean_object* v_cfg_1049_){
_start:
{
uint8_t v_res_1050_; lean_object* v_r_1051_; 
v_res_1050_ = l_Lake_getNoBuild___redArg___lam__0(v_cfg_1049_);
lean_dec_ref(v_cfg_1049_);
v_r_1051_ = lean_box(v_res_1050_);
return v_r_1051_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg(lean_object* v_inst_1053_, lean_object* v_inst_1054_){
_start:
{
lean_object* v_map_1055_; lean_object* v___f_1056_; lean_object* v___f_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v_map_1055_ = lean_ctor_get(v_inst_1053_, 0);
lean_inc_n(v_map_1055_, 2);
lean_dec_ref(v_inst_1053_);
v___f_1056_ = ((lean_object*)(l_Lake_getNoBuild___redArg___closed__0));
v___f_1057_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1058_ = lean_apply_4(v_map_1055_, lean_box(0), lean_box(0), v___f_1057_, v_inst_1054_);
v___x_1059_ = lean_apply_4(v_map_1055_, lean_box(0), lean_box(0), v___f_1056_, v___x_1058_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild(lean_object* v_m_1060_, lean_object* v_inst_1061_, lean_object* v_inst_1062_){
_start:
{
lean_object* v_map_1063_; lean_object* v___f_1064_; lean_object* v___f_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v_map_1063_ = lean_ctor_get(v_inst_1061_, 0);
lean_inc_n(v_map_1063_, 2);
lean_dec_ref(v_inst_1061_);
v___f_1064_ = ((lean_object*)(l_Lake_getNoBuild___redArg___closed__0));
v___f_1065_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1066_ = lean_apply_4(v_map_1063_, lean_box(0), lean_box(0), v___f_1065_, v_inst_1062_);
v___x_1067_ = lean_apply_4(v_map_1063_, lean_box(0), lean_box(0), v___f_1064_, v___x_1066_);
return v___x_1067_;
}
}
LEAN_EXPORT uint8_t l_Lake_getHeldReader___redArg___lam__0(lean_object* v_x_1068_){
_start:
{
uint8_t v_heldReader_1069_; 
v_heldReader_1069_ = lean_ctor_get_uint8(v_x_1068_, sizeof(void*)*6 + 8);
return v_heldReader_1069_;
}
}
LEAN_EXPORT lean_object* l_Lake_getHeldReader___redArg___lam__0___boxed(lean_object* v_x_1070_){
_start:
{
uint8_t v_res_1071_; lean_object* v_r_1072_; 
v_res_1071_ = l_Lake_getHeldReader___redArg___lam__0(v_x_1070_);
lean_dec_ref(v_x_1070_);
v_r_1072_ = lean_box(v_res_1071_);
return v_r_1072_;
}
}
LEAN_EXPORT lean_object* l_Lake_getHeldReader___redArg(lean_object* v_inst_1074_, lean_object* v_inst_1075_){
_start:
{
lean_object* v_map_1076_; lean_object* v___f_1077_; lean_object* v___f_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v_map_1076_ = lean_ctor_get(v_inst_1074_, 0);
lean_inc_n(v_map_1076_, 2);
lean_dec_ref(v_inst_1074_);
v___f_1077_ = ((lean_object*)(l_Lake_getHeldReader___redArg___closed__0));
v___f_1078_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1079_ = lean_apply_4(v_map_1076_, lean_box(0), lean_box(0), v___f_1078_, v_inst_1075_);
v___x_1080_ = lean_apply_4(v_map_1076_, lean_box(0), lean_box(0), v___f_1077_, v___x_1079_);
return v___x_1080_;
}
}
LEAN_EXPORT lean_object* l_Lake_getHeldReader(lean_object* v_m_1081_, lean_object* v_inst_1082_, lean_object* v_inst_1083_){
_start:
{
lean_object* v_map_1084_; lean_object* v___f_1085_; lean_object* v___f_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v_map_1084_ = lean_ctor_get(v_inst_1082_, 0);
lean_inc_n(v_map_1084_, 2);
lean_dec_ref(v_inst_1082_);
v___f_1085_ = ((lean_object*)(l_Lake_getHeldReader___redArg___closed__0));
v___f_1086_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1087_ = lean_apply_4(v_map_1084_, lean_box(0), lean_box(0), v___f_1086_, v_inst_1083_);
v___x_1088_ = lean_apply_4(v_map_1084_, lean_box(0), lean_box(0), v___f_1085_, v___x_1087_);
return v___x_1088_;
}
}
LEAN_EXPORT uint8_t l_Lake_getNoRestore___redArg___lam__0(lean_object* v_x_1089_){
_start:
{
uint8_t v_noRestore_1090_; 
v_noRestore_1090_ = lean_ctor_get_uint8(v_x_1089_, sizeof(void*)*6 + 3);
return v_noRestore_1090_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoRestore___redArg___lam__0___boxed(lean_object* v_x_1091_){
_start:
{
uint8_t v_res_1092_; lean_object* v_r_1093_; 
v_res_1092_ = l_Lake_getNoRestore___redArg___lam__0(v_x_1091_);
lean_dec_ref(v_x_1091_);
v_r_1093_ = lean_box(v_res_1092_);
return v_r_1093_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoRestore___redArg(lean_object* v_inst_1095_, lean_object* v_inst_1096_){
_start:
{
lean_object* v_map_1097_; lean_object* v___f_1098_; lean_object* v___f_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v_map_1097_ = lean_ctor_get(v_inst_1095_, 0);
lean_inc_n(v_map_1097_, 2);
lean_dec_ref(v_inst_1095_);
v___f_1098_ = ((lean_object*)(l_Lake_getNoRestore___redArg___closed__0));
v___f_1099_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1100_ = lean_apply_4(v_map_1097_, lean_box(0), lean_box(0), v___f_1099_, v_inst_1096_);
v___x_1101_ = lean_apply_4(v_map_1097_, lean_box(0), lean_box(0), v___f_1098_, v___x_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoRestore(lean_object* v_m_1102_, lean_object* v_inst_1103_, lean_object* v_inst_1104_){
_start:
{
lean_object* v_map_1105_; lean_object* v___f_1106_; lean_object* v___f_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; 
v_map_1105_ = lean_ctor_get(v_inst_1103_, 0);
lean_inc_n(v_map_1105_, 2);
lean_dec_ref(v_inst_1103_);
v___f_1106_ = ((lean_object*)(l_Lake_getNoRestore___redArg___closed__0));
v___f_1107_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1108_ = lean_apply_4(v_map_1105_, lean_box(0), lean_box(0), v___f_1107_, v_inst_1104_);
v___x_1109_ = lean_apply_4(v_map_1105_, lean_box(0), lean_box(0), v___f_1106_, v___x_1108_);
return v___x_1109_;
}
}
LEAN_EXPORT uint8_t l_Lake_getVerbosity___redArg___lam__0(lean_object* v_x_1110_){
_start:
{
uint8_t v_verbosity_1111_; 
v_verbosity_1111_ = lean_ctor_get_uint8(v_x_1110_, sizeof(void*)*6 + 5);
return v_verbosity_1111_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg___lam__0___boxed(lean_object* v_x_1112_){
_start:
{
uint8_t v_res_1113_; lean_object* v_r_1114_; 
v_res_1113_ = l_Lake_getVerbosity___redArg___lam__0(v_x_1112_);
lean_dec_ref(v_x_1112_);
v_r_1114_ = lean_box(v_res_1113_);
return v_r_1114_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg(lean_object* v_inst_1116_, lean_object* v_inst_1117_){
_start:
{
lean_object* v_map_1118_; lean_object* v___f_1119_; lean_object* v___f_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; 
v_map_1118_ = lean_ctor_get(v_inst_1116_, 0);
lean_inc_n(v_map_1118_, 2);
lean_dec_ref(v_inst_1116_);
v___f_1119_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_1120_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1121_ = lean_apply_4(v_map_1118_, lean_box(0), lean_box(0), v___f_1120_, v_inst_1117_);
v___x_1122_ = lean_apply_4(v_map_1118_, lean_box(0), lean_box(0), v___f_1119_, v___x_1121_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity(lean_object* v_m_1123_, lean_object* v_inst_1124_, lean_object* v_inst_1125_){
_start:
{
lean_object* v_map_1126_; lean_object* v___f_1127_; lean_object* v___f_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v_map_1126_ = lean_ctor_get(v_inst_1124_, 0);
lean_inc_n(v_map_1126_, 2);
lean_dec_ref(v_inst_1124_);
v___f_1127_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_1128_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1129_ = lean_apply_4(v_map_1126_, lean_box(0), lean_box(0), v___f_1128_, v_inst_1125_);
v___x_1130_ = lean_apply_4(v_map_1126_, lean_box(0), lean_box(0), v___f_1127_, v___x_1129_);
return v___x_1130_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsVerbose___redArg___lam__0(uint8_t v_x_1131_){
_start:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1132_ = lean_box(v_x_1131_);
v___x_1133_ = lean_obj_tag_nat(v___x_1132_);
lean_dec(v___x_1132_);
v___x_1134_ = lean_unsigned_to_nat(2u);
v___x_1135_ = lean_nat_dec_eq(v___x_1133_, v___x_1134_);
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg___lam__0___boxed(lean_object* v_x_1136_){
_start:
{
uint8_t v_x_67__boxed_1137_; uint8_t v_res_1138_; lean_object* v_r_1139_; 
v_x_67__boxed_1137_ = lean_unbox(v_x_1136_);
v_res_1138_ = l_Lake_getIsVerbose___redArg___lam__0(v_x_67__boxed_1137_);
v_r_1139_ = lean_box(v_res_1138_);
return v_r_1139_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg(lean_object* v_inst_1141_, lean_object* v_inst_1142_){
_start:
{
lean_object* v_map_1143_; lean_object* v___f_1144_; lean_object* v___f_1145_; lean_object* v___f_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; 
v_map_1143_ = lean_ctor_get(v_inst_1141_, 0);
lean_inc_n(v_map_1143_, 3);
lean_dec_ref(v_inst_1141_);
v___f_1144_ = ((lean_object*)(l_Lake_getIsVerbose___redArg___closed__0));
v___f_1145_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_1146_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1147_ = lean_apply_4(v_map_1143_, lean_box(0), lean_box(0), v___f_1146_, v_inst_1142_);
v___x_1148_ = lean_apply_4(v_map_1143_, lean_box(0), lean_box(0), v___f_1145_, v___x_1147_);
v___x_1149_ = lean_apply_4(v_map_1143_, lean_box(0), lean_box(0), v___f_1144_, v___x_1148_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose(lean_object* v_m_1150_, lean_object* v_inst_1151_, lean_object* v_inst_1152_){
_start:
{
lean_object* v_map_1153_; lean_object* v___f_1154_; lean_object* v___f_1155_; lean_object* v___f_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; 
v_map_1153_ = lean_ctor_get(v_inst_1151_, 0);
lean_inc_n(v_map_1153_, 3);
lean_dec_ref(v_inst_1151_);
v___f_1154_ = ((lean_object*)(l_Lake_getIsVerbose___redArg___closed__0));
v___f_1155_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_1156_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1157_ = lean_apply_4(v_map_1153_, lean_box(0), lean_box(0), v___f_1156_, v_inst_1152_);
v___x_1158_ = lean_apply_4(v_map_1153_, lean_box(0), lean_box(0), v___f_1155_, v___x_1157_);
v___x_1159_ = lean_apply_4(v_map_1153_, lean_box(0), lean_box(0), v___f_1154_, v___x_1158_);
return v___x_1159_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsQuiet___redArg___lam__0(uint8_t v_x_1160_){
_start:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; uint8_t v___x_1164_; 
v___x_1161_ = lean_box(v_x_1160_);
v___x_1162_ = lean_obj_tag_nat(v___x_1161_);
lean_dec(v___x_1161_);
v___x_1163_ = lean_unsigned_to_nat(0u);
v___x_1164_ = lean_nat_dec_eq(v___x_1162_, v___x_1163_);
return v___x_1164_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg___lam__0___boxed(lean_object* v_x_1165_){
_start:
{
uint8_t v_x_67__boxed_1166_; uint8_t v_res_1167_; lean_object* v_r_1168_; 
v_x_67__boxed_1166_ = lean_unbox(v_x_1165_);
v_res_1167_ = l_Lake_getIsQuiet___redArg___lam__0(v_x_67__boxed_1166_);
v_r_1168_ = lean_box(v_res_1167_);
return v_r_1168_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg(lean_object* v_inst_1170_, lean_object* v_inst_1171_){
_start:
{
lean_object* v_map_1172_; lean_object* v___f_1173_; lean_object* v___f_1174_; lean_object* v___f_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v_map_1172_ = lean_ctor_get(v_inst_1170_, 0);
lean_inc_n(v_map_1172_, 3);
lean_dec_ref(v_inst_1170_);
v___f_1173_ = ((lean_object*)(l_Lake_getIsQuiet___redArg___closed__0));
v___f_1174_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_1175_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1176_ = lean_apply_4(v_map_1172_, lean_box(0), lean_box(0), v___f_1175_, v_inst_1171_);
v___x_1177_ = lean_apply_4(v_map_1172_, lean_box(0), lean_box(0), v___f_1174_, v___x_1176_);
v___x_1178_ = lean_apply_4(v_map_1172_, lean_box(0), lean_box(0), v___f_1173_, v___x_1177_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet(lean_object* v_m_1179_, lean_object* v_inst_1180_, lean_object* v_inst_1181_){
_start:
{
lean_object* v_map_1182_; lean_object* v___f_1183_; lean_object* v___f_1184_; lean_object* v___f_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; 
v_map_1182_ = lean_ctor_get(v_inst_1180_, 0);
lean_inc_n(v_map_1182_, 3);
lean_dec_ref(v_inst_1180_);
v___f_1183_ = ((lean_object*)(l_Lake_getIsQuiet___redArg___closed__0));
v___f_1184_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_1185_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1186_ = lean_apply_4(v_map_1182_, lean_box(0), lean_box(0), v___f_1185_, v_inst_1181_);
v___x_1187_ = lean_apply_4(v_map_1182_, lean_box(0), lean_box(0), v___f_1184_, v___x_1186_);
v___x_1188_ = lean_apply_4(v_map_1182_, lean_box(0), lean_box(0), v___f_1183_, v___x_1187_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0(lean_object* v_x_1189_){
_start:
{
lean_object* v_leanOptOverrides_1190_; 
v_leanOptOverrides_1190_ = lean_ctor_get(v_x_1189_, 3);
lean_inc(v_leanOptOverrides_1190_);
return v_leanOptOverrides_1190_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0___boxed(lean_object* v_x_1191_){
_start:
{
lean_object* v_res_1192_; 
v_res_1192_ = l_Lake_getLeanOptOverrides___redArg___lam__0(v_x_1191_);
lean_dec_ref(v_x_1191_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg(lean_object* v_inst_1194_, lean_object* v_inst_1195_){
_start:
{
lean_object* v_map_1196_; lean_object* v___f_1197_; lean_object* v___f_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v_map_1196_ = lean_ctor_get(v_inst_1194_, 0);
lean_inc_n(v_map_1196_, 2);
lean_dec_ref(v_inst_1194_);
v___f_1197_ = ((lean_object*)(l_Lake_getLeanOptOverrides___redArg___closed__0));
v___f_1198_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1199_ = lean_apply_4(v_map_1196_, lean_box(0), lean_box(0), v___f_1198_, v_inst_1195_);
v___x_1200_ = lean_apply_4(v_map_1196_, lean_box(0), lean_box(0), v___f_1197_, v___x_1199_);
return v___x_1200_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides(lean_object* v_m_1201_, lean_object* v_inst_1202_, lean_object* v_inst_1203_){
_start:
{
lean_object* v_map_1204_; lean_object* v___f_1205_; lean_object* v___f_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v_map_1204_ = lean_ctor_get(v_inst_1202_, 0);
lean_inc_n(v_map_1204_, 2);
lean_dec_ref(v_inst_1202_);
v___f_1205_ = ((lean_object*)(l_Lake_getLeanOptOverrides___redArg___closed__0));
v___f_1206_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1207_ = lean_apply_4(v_map_1204_, lean_box(0), lean_box(0), v___f_1206_, v_inst_1203_);
v___x_1208_ = lean_apply_4(v_map_1204_, lean_box(0), lean_box(0), v___f_1205_, v___x_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(lean_object* v_x_1209_){
_start:
{
lean_object* v_macosxDeploymentTarget_x3f_1210_; 
v_macosxDeploymentTarget_x3f_1210_ = lean_ctor_get(v_x_1209_, 4);
lean_inc(v_macosxDeploymentTarget_x3f_1210_);
return v_macosxDeploymentTarget_x3f_1210_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed(lean_object* v_x_1211_){
_start:
{
lean_object* v_res_1212_; 
v_res_1212_ = l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(v_x_1211_);
lean_dec_ref(v_x_1211_);
return v_res_1212_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg(lean_object* v_inst_1214_, lean_object* v_inst_1215_){
_start:
{
lean_object* v_map_1216_; lean_object* v___f_1217_; lean_object* v___f_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
v_map_1216_ = lean_ctor_get(v_inst_1214_, 0);
lean_inc_n(v_map_1216_, 2);
lean_dec_ref(v_inst_1214_);
v___f_1217_ = ((lean_object*)(l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0));
v___f_1218_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1219_ = lean_apply_4(v_map_1216_, lean_box(0), lean_box(0), v___f_1218_, v_inst_1215_);
v___x_1220_ = lean_apply_4(v_map_1216_, lean_box(0), lean_box(0), v___f_1217_, v___x_1219_);
return v___x_1220_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f(lean_object* v_m_1221_, lean_object* v_inst_1222_, lean_object* v_inst_1223_){
_start:
{
lean_object* v_map_1224_; lean_object* v___f_1225_; lean_object* v___f_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v_map_1224_ = lean_ctor_get(v_inst_1222_, 0);
lean_inc_n(v_map_1224_, 2);
lean_dec_ref(v_inst_1222_);
v___f_1225_ = ((lean_object*)(l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0));
v___f_1226_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_1227_ = lean_apply_4(v_map_1224_, lean_box(0), lean_box(0), v___f_1226_, v_inst_1223_);
v___x_1228_ = lean_apply_4(v_map_1224_, lean_box(0), lean_box(0), v___f_1225_, v___x_1227_);
return v___x_1228_;
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Context(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_ModuleTimes(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Queue(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteStats(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_HeldQueue(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_StampStore(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Delta(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Context(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleTimes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteStats(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_HeldQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Delta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedNativeOrigin_default = _init_l_Lake_instInhabitedNativeOrigin_default();
lean_mark_persistent(l_Lake_instInhabitedNativeOrigin_default);
l_Lake_instInhabitedNativeOrigin = _init_l_Lake_instInhabitedNativeOrigin();
lean_mark_persistent(l_Lake_instInhabitedNativeOrigin);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Context(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_Context(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Basic(uint8_t builtin);
lean_object* initialize_Lake_Build_ModuleTimes(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Init_Data_Queue(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteStats(uint8_t builtin);
lean_object* initialize_Lake_Build_HeldQueue(uint8_t builtin);
lean_object* initialize_Lake_Build_StampStore(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Delta(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Context(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_ModuleTimes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Queue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteStats(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_HeldQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_StampStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Delta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Context(builtin);
}
#ifdef __cplusplus
}
#endif
