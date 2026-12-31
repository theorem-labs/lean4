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
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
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
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lake_EntryWork_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_pop_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t l_Lake_getCacheReader___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getCacheReader___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_getCacheReader___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getCacheReader___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_getCacheReader___redArg___closed__0 = (const lean_object*)&l_Lake_getCacheReader___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getCacheReader___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getCacheReader(lean_object*, lean_object*, lean_object*);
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
lean_object* v_toLogConfig_20_; uint8_t v_oldMode_21_; uint8_t v_trustHash_22_; uint8_t v_noRestore_23_; uint8_t v_failFast_24_; uint8_t v_verbosity_25_; uint8_t v_showSuccess_26_; lean_object* v_outputsFile_x3f_27_; lean_object* v_outputsIdx_28_; lean_object* v_leanOptOverrides_29_; lean_object* v_macosxDeploymentTarget_x3f_30_; uint8_t v_forgetContext_31_; uint8_t v_offline_32_; lean_object* v_auditGather_x3f_33_; uint8_t v_checkOnly_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_42_; 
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
v_checkOnly_34_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 10);
v_isSharedCheck_42_ = !lean_is_exclusive(v_cfg_18_);
if (v_isSharedCheck_42_ == 0)
{
v___x_36_ = v_cfg_18_;
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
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
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_42_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
uint8_t v___x_38_; lean_object* v___x_40_; 
v___x_38_ = 1;
if (v_isShared_37_ == 0)
{
v___x_40_ = v___x_36_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 6, 11);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v_toLogConfig_20_);
lean_ctor_set(v_reuseFailAlloc_41_, 1, v_outputsFile_x3f_27_);
lean_ctor_set(v_reuseFailAlloc_41_, 2, v_outputsIdx_28_);
lean_ctor_set(v_reuseFailAlloc_41_, 3, v_leanOptOverrides_29_);
lean_ctor_set(v_reuseFailAlloc_41_, 4, v_macosxDeploymentTarget_x3f_30_);
lean_ctor_set(v_reuseFailAlloc_41_, 5, v_auditGather_x3f_33_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6, v_oldMode_21_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 1, v_trustHash_22_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 2, v_noBuild_19_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 3, v_noRestore_23_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 4, v_failFast_24_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 5, v_verbosity_25_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 6, v_showSuccess_26_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 7, v_forgetContext_31_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 9, v_offline_32_);
lean_ctor_set_uint8(v_reuseFailAlloc_41_, sizeof(void*)*6 + 10, v_checkOnly_34_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
lean_ctor_set_uint8(v___x_40_, sizeof(void*)*6 + 8, v___x_38_);
return v___x_40_;
}
}
}
else
{
lean_object* v_toLogConfig_43_; uint8_t v_oldMode_44_; uint8_t v_trustHash_45_; uint8_t v_noRestore_46_; uint8_t v_failFast_47_; uint8_t v_verbosity_48_; uint8_t v_showSuccess_49_; lean_object* v_outputsFile_x3f_50_; lean_object* v_outputsIdx_51_; lean_object* v_leanOptOverrides_52_; lean_object* v_macosxDeploymentTarget_x3f_53_; uint8_t v_forgetContext_54_; uint8_t v_offline_55_; lean_object* v_auditGather_x3f_56_; uint8_t v_checkOnly_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_65_; 
v_toLogConfig_43_ = lean_ctor_get(v_cfg_18_, 0);
v_oldMode_44_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6);
v_trustHash_45_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 1);
v_noRestore_46_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 3);
v_failFast_47_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 4);
v_verbosity_48_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 5);
v_showSuccess_49_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_50_ = lean_ctor_get(v_cfg_18_, 1);
v_outputsIdx_51_ = lean_ctor_get(v_cfg_18_, 2);
v_leanOptOverrides_52_ = lean_ctor_get(v_cfg_18_, 3);
v_macosxDeploymentTarget_x3f_53_ = lean_ctor_get(v_cfg_18_, 4);
v_forgetContext_54_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 7);
v_offline_55_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 9);
v_auditGather_x3f_56_ = lean_ctor_get(v_cfg_18_, 5);
v_checkOnly_57_ = lean_ctor_get_uint8(v_cfg_18_, sizeof(void*)*6 + 10);
v_isSharedCheck_65_ = !lean_is_exclusive(v_cfg_18_);
if (v_isSharedCheck_65_ == 0)
{
v___x_59_ = v_cfg_18_;
v_isShared_60_ = v_isSharedCheck_65_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_auditGather_x3f_56_);
lean_inc(v_macosxDeploymentTarget_x3f_53_);
lean_inc(v_leanOptOverrides_52_);
lean_inc(v_outputsIdx_51_);
lean_inc(v_outputsFile_x3f_50_);
lean_inc(v_toLogConfig_43_);
lean_dec(v_cfg_18_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_65_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
uint8_t v___x_61_; lean_object* v___x_63_; 
v___x_61_ = 0;
if (v_isShared_60_ == 0)
{
v___x_63_ = v___x_59_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_64_; 
v_reuseFailAlloc_64_ = lean_alloc_ctor(0, 6, 11);
lean_ctor_set(v_reuseFailAlloc_64_, 0, v_toLogConfig_43_);
lean_ctor_set(v_reuseFailAlloc_64_, 1, v_outputsFile_x3f_50_);
lean_ctor_set(v_reuseFailAlloc_64_, 2, v_outputsIdx_51_);
lean_ctor_set(v_reuseFailAlloc_64_, 3, v_leanOptOverrides_52_);
lean_ctor_set(v_reuseFailAlloc_64_, 4, v_macosxDeploymentTarget_x3f_53_);
lean_ctor_set(v_reuseFailAlloc_64_, 5, v_auditGather_x3f_56_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6, v_oldMode_44_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 1, v_trustHash_45_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 2, v_noBuild_19_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 3, v_noRestore_46_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 4, v_failFast_47_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 5, v_verbosity_48_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 6, v_showSuccess_49_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 7, v_forgetContext_54_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 9, v_offline_55_);
lean_ctor_set_uint8(v_reuseFailAlloc_64_, sizeof(void*)*6 + 10, v_checkOnly_57_);
v___x_63_ = v_reuseFailAlloc_64_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
lean_ctor_set_uint8(v___x_63_, sizeof(void*)*6 + 8, v___x_61_);
return v___x_63_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_mkJobQueue(){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_box(0);
v___x_68_ = lean_st_mk_ref(v___x_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkJobQueue___boxed(lean_object* v_a_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lake_mkJobQueue();
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___lam__0(lean_object* v_a_71_, lean_object* v_x_72_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = l_Std_Mutex_new___redArg(v_a_71_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___lam__0___boxed(lean_object* v_a_75_, lean_object* v_x_76_, lean_object* v___y_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l_Lake_Shards_new___redArg___lam__0(v_a_75_, v_x_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(lean_object* v_n_79_, lean_object* v_f_80_, lean_object* v_xs_81_, lean_object* v_k_82_, lean_object* v_acc_83_){
_start:
{
uint8_t v___x_85_; 
v___x_85_ = lean_nat_dec_lt(v_k_82_, v_n_79_);
if (v___x_85_ == 0)
{
lean_dec(v_k_82_);
lean_dec_ref(v_f_80_);
return v_acc_83_;
}
else
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_86_ = lean_array_fget_borrowed(v_xs_81_, v_k_82_);
lean_inc_ref(v_f_80_);
lean_inc(v___x_86_);
v___x_87_ = lean_apply_2(v_f_80_, v___x_86_, lean_box(0));
v___x_88_ = lean_unsigned_to_nat(1u);
v___x_89_ = lean_nat_add(v_k_82_, v___x_88_);
lean_dec(v_k_82_);
v___x_90_ = lean_array_push(v_acc_83_, v___x_87_);
v_k_82_ = v___x_89_;
v_acc_83_ = v___x_90_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg___boxed(lean_object* v_n_92_, lean_object* v_f_93_, lean_object* v_xs_94_, lean_object* v_k_95_, lean_object* v_acc_96_, lean_object* v___y_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(v_n_92_, v_f_93_, v_xs_94_, v_k_95_, v_acc_96_);
lean_dec_ref(v_xs_94_);
lean_dec(v_n_92_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg(lean_object* v_n_101_, lean_object* v_a_102_){
_start:
{
lean_object* v___f_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___f_104_ = lean_alloc_closure((void*)(l_Lake_Shards_new___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_104_, 0, v_a_102_);
v___x_105_ = lean_box(0);
lean_inc(v_n_101_);
v___x_106_ = lean_mk_array(v_n_101_, v___x_105_);
v___x_107_ = lean_unsigned_to_nat(0u);
v___x_108_ = ((lean_object*)(l_Lake_Shards_new___redArg___closed__0));
v___x_109_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(v_n_101_, v___f_104_, v___x_106_, v___x_107_, v___x_108_);
lean_dec_ref(v___x_106_);
lean_dec(v_n_101_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___redArg___boxed(lean_object* v_n_110_, lean_object* v_a_111_, lean_object* v_a_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Lake_Shards_new___redArg(v_n_110_, v_a_111_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new(lean_object* v_00_u03b1_114_, lean_object* v_n_115_, lean_object* v_a_116_){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = l_Lake_Shards_new___redArg(v_n_115_, v_a_116_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_new___boxed(lean_object* v_00_u03b1_119_, lean_object* v_n_120_, lean_object* v_a_121_, lean_object* v_a_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_Lake_Shards_new(v_00_u03b1_119_, v_n_120_, v_a_121_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0(lean_object* v_00_u03b1_124_, lean_object* v_00_u03b2_125_, lean_object* v_n_126_, lean_object* v_f_127_, lean_object* v_xs_128_, lean_object* v_k_129_, lean_object* v_h_130_, lean_object* v_acc_131_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___redArg(v_n_126_, v_f_127_, v_xs_128_, v_k_129_, v_acc_131_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0___boxed(lean_object* v_00_u03b1_134_, lean_object* v_00_u03b2_135_, lean_object* v_n_136_, lean_object* v_f_137_, lean_object* v_xs_138_, lean_object* v_k_139_, lean_object* v_h_140_, lean_object* v_acc_141_, lean_object* v___y_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00Lake_Shards_new_spec__0(v_00_u03b1_134_, v_00_u03b2_135_, v_n_136_, v_f_137_, v_xs_138_, v_k_139_, v_h_140_, v_acc_141_);
lean_dec_ref(v_xs_138_);
lean_dec(v_n_136_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index___redArg(lean_object* v_n_144_, uint64_t v_h_145_){
_start:
{
uint64_t v___x_146_; uint64_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_146_ = 32ULL;
v___x_147_ = lean_uint64_shift_right(v_h_145_, v___x_146_);
v___x_148_ = lean_uint64_to_nat(v___x_147_);
v___x_149_ = lean_nat_mod(v___x_148_, v_n_144_);
lean_dec(v___x_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index___redArg___boxed(lean_object* v_n_150_, lean_object* v_h_151_){
_start:
{
uint64_t v_h_boxed_152_; lean_object* v_res_153_; 
v_h_boxed_152_ = lean_unbox_uint64(v_h_151_);
lean_dec_ref(v_h_151_);
v_res_153_ = l_Lake_Shards_index___redArg(v_n_150_, v_h_boxed_152_);
lean_dec(v_n_150_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index(lean_object* v_n_154_, lean_object* v_inst_155_, uint64_t v_h_156_){
_start:
{
uint64_t v___x_157_; uint64_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_157_ = 32ULL;
v___x_158_ = lean_uint64_shift_right(v_h_156_, v___x_157_);
v___x_159_ = lean_uint64_to_nat(v___x_158_);
v___x_160_ = lean_nat_mod(v___x_159_, v_n_154_);
lean_dec(v___x_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_index___boxed(lean_object* v_n_161_, lean_object* v_inst_162_, lean_object* v_h_163_){
_start:
{
uint64_t v_h_boxed_164_; lean_object* v_res_165_; 
v_h_boxed_164_ = lean_unbox_uint64(v_h_163_);
lean_dec_ref(v_h_163_);
v_res_165_ = l_Lake_Shards_index(v_n_161_, v_inst_162_, v_h_boxed_164_);
lean_dec(v_n_161_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get___redArg(lean_object* v_n_166_, lean_object* v_s_167_, uint64_t v_h_168_){
_start:
{
uint64_t v___x_169_; uint64_t v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_169_ = 32ULL;
v___x_170_ = lean_uint64_shift_right(v_h_168_, v___x_169_);
v___x_171_ = lean_uint64_to_nat(v___x_170_);
v___x_172_ = lean_nat_mod(v___x_171_, v_n_166_);
lean_dec(v___x_171_);
v___x_173_ = lean_array_fget_borrowed(v_s_167_, v___x_172_);
lean_dec(v___x_172_);
lean_inc(v___x_173_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get___redArg___boxed(lean_object* v_n_174_, lean_object* v_s_175_, lean_object* v_h_176_){
_start:
{
uint64_t v_h_boxed_177_; lean_object* v_res_178_; 
v_h_boxed_177_ = lean_unbox_uint64(v_h_176_);
lean_dec_ref(v_h_176_);
v_res_178_ = l_Lake_Shards_get___redArg(v_n_174_, v_s_175_, v_h_boxed_177_);
lean_dec_ref(v_s_175_);
lean_dec(v_n_174_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get(lean_object* v_n_179_, lean_object* v_00_u03b1_180_, lean_object* v_inst_181_, lean_object* v_s_182_, uint64_t v_h_183_){
_start:
{
uint64_t v___x_184_; uint64_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_184_ = 32ULL;
v___x_185_ = lean_uint64_shift_right(v_h_183_, v___x_184_);
v___x_186_ = lean_uint64_to_nat(v___x_185_);
v___x_187_ = lean_nat_mod(v___x_186_, v_n_179_);
lean_dec(v___x_186_);
v___x_188_ = lean_array_fget_borrowed(v_s_182_, v___x_187_);
lean_dec(v___x_187_);
lean_inc(v___x_188_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lake_Shards_get___boxed(lean_object* v_n_189_, lean_object* v_00_u03b1_190_, lean_object* v_inst_191_, lean_object* v_s_192_, lean_object* v_h_193_){
_start:
{
uint64_t v_h_boxed_194_; lean_object* v_res_195_; 
v_h_boxed_194_ = lean_unbox_uint64(v_h_193_);
lean_dec_ref(v_h_193_);
v_res_195_ = l_Lake_Shards_get(v_n_189_, v_00_u03b1_190_, v_inst_191_, v_s_192_, v_h_boxed_194_);
lean_dec_ref(v_s_192_);
lean_dec(v_n_189_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteReadStatus_add(lean_object* v_message_207_, lean_object* v_status_208_){
_start:
{
lean_object* v_failures_209_; lean_object* v_unansweredInRow_210_; lean_object* v_unansweredSince_211_; lean_object* v_stopped_x3f_212_; lean_object* v_changedAt_213_; lean_object* v_stops_214_; lean_object* v_resumes_215_; lean_object* v_probes_216_; uint8_t v_probing_217_; lean_object* v_probeAt_218_; lean_object* v_notices_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_228_; 
v_failures_209_ = lean_ctor_get(v_status_208_, 0);
v_unansweredInRow_210_ = lean_ctor_get(v_status_208_, 2);
v_unansweredSince_211_ = lean_ctor_get(v_status_208_, 3);
v_stopped_x3f_212_ = lean_ctor_get(v_status_208_, 4);
v_changedAt_213_ = lean_ctor_get(v_status_208_, 5);
v_stops_214_ = lean_ctor_get(v_status_208_, 6);
v_resumes_215_ = lean_ctor_get(v_status_208_, 7);
v_probes_216_ = lean_ctor_get(v_status_208_, 8);
v_probing_217_ = lean_ctor_get_uint8(v_status_208_, sizeof(void*)*11);
v_probeAt_218_ = lean_ctor_get(v_status_208_, 9);
v_notices_219_ = lean_ctor_get(v_status_208_, 10);
v_isSharedCheck_228_ = !lean_is_exclusive(v_status_208_);
if (v_isSharedCheck_228_ == 0)
{
lean_object* v_unused_229_; 
v_unused_229_ = lean_ctor_get(v_status_208_, 1);
lean_dec(v_unused_229_);
v___x_221_ = v_status_208_;
v_isShared_222_ = v_isSharedCheck_228_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_notices_219_);
lean_inc(v_probeAt_218_);
lean_inc(v_probes_216_);
lean_inc(v_resumes_215_);
lean_inc(v_stops_214_);
lean_inc(v_changedAt_213_);
lean_inc(v_stopped_x3f_212_);
lean_inc(v_unansweredSince_211_);
lean_inc(v_unansweredInRow_210_);
lean_inc(v_failures_209_);
lean_dec(v_status_208_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_228_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_226_; 
v___x_223_ = lean_unsigned_to_nat(1u);
v___x_224_ = lean_nat_add(v_failures_209_, v___x_223_);
lean_dec(v_failures_209_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 1, v_message_207_);
lean_ctor_set(v___x_221_, 0, v___x_224_);
v___x_226_ = v___x_221_;
goto v_reusejp_225_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v___x_224_);
lean_ctor_set(v_reuseFailAlloc_227_, 1, v_message_207_);
lean_ctor_set(v_reuseFailAlloc_227_, 2, v_unansweredInRow_210_);
lean_ctor_set(v_reuseFailAlloc_227_, 3, v_unansweredSince_211_);
lean_ctor_set(v_reuseFailAlloc_227_, 4, v_stopped_x3f_212_);
lean_ctor_set(v_reuseFailAlloc_227_, 5, v_changedAt_213_);
lean_ctor_set(v_reuseFailAlloc_227_, 6, v_stops_214_);
lean_ctor_set(v_reuseFailAlloc_227_, 7, v_resumes_215_);
lean_ctor_set(v_reuseFailAlloc_227_, 8, v_probes_216_);
lean_ctor_set(v_reuseFailAlloc_227_, 9, v_probeAt_218_);
lean_ctor_set(v_reuseFailAlloc_227_, 10, v_notices_219_);
lean_ctor_set_uint8(v_reuseFailAlloc_227_, sizeof(void*)*11, v_probing_217_);
v___x_226_ = v_reuseFailAlloc_227_;
goto v_reusejp_225_;
}
v_reusejp_225_:
{
return v___x_226_;
}
}
}
}
static lean_object* _init_l_Lake_instInhabitedNativeOrigin_default___closed__1(void){
_start:
{
uint64_t v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_232_ = l_Lake_Hash_nil;
v___x_233_ = lean_box(0);
v___x_234_ = ((lean_object*)(l_Lake_instInhabitedNativeOrigin_default___closed__0));
v___x_235_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v___x_233_);
lean_ctor_set(v___x_235_, 2, v___x_234_);
lean_ctor_set_uint64(v___x_235_, sizeof(void*)*3, v___x_232_);
return v___x_235_;
}
}
static lean_object* _init_l_Lake_instInhabitedNativeOrigin_default(void){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Lake_instInhabitedNativeOrigin_default___closed__1, &l_Lake_instInhabitedNativeOrigin_default___closed__1_once, _init_l_Lake_instInhabitedNativeOrigin_default___closed__1);
return v___x_236_;
}
}
static lean_object* _init_l_Lake_instInhabitedNativeOrigin(void){
_start:
{
lean_object* v___x_237_; 
v___x_237_ = l_Lake_instInhabitedNativeOrigin_default;
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_push(lean_object* v_w_238_, lean_object* v_act_239_){
_start:
{
lean_object* v_queue_240_; lean_object* v_waiting_241_; lean_object* v_longest_242_; lean_object* v_running_243_; lean_object* v_limit_244_; lean_object* v_workers_245_; lean_object* v_log_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_260_; 
v_queue_240_ = lean_ctor_get(v_w_238_, 0);
v_waiting_241_ = lean_ctor_get(v_w_238_, 1);
v_longest_242_ = lean_ctor_get(v_w_238_, 2);
v_running_243_ = lean_ctor_get(v_w_238_, 3);
v_limit_244_ = lean_ctor_get(v_w_238_, 4);
v_workers_245_ = lean_ctor_get(v_w_238_, 5);
v_log_246_ = lean_ctor_get(v_w_238_, 6);
v_isSharedCheck_260_ = !lean_is_exclusive(v_w_238_);
if (v_isSharedCheck_260_ == 0)
{
v___x_248_ = v_w_238_;
v_isShared_249_ = v_isSharedCheck_260_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_log_246_);
lean_inc(v_workers_245_);
lean_inc(v_limit_244_);
lean_inc(v_running_243_);
lean_inc(v_longest_242_);
lean_inc(v_waiting_241_);
lean_inc(v_queue_240_);
lean_dec(v_w_238_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_260_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_250_ = l_Std_Queue_enqueue___redArg(v_act_239_, v_queue_240_);
v___x_251_ = lean_unsigned_to_nat(1u);
v___x_252_ = lean_nat_add(v_waiting_241_, v___x_251_);
lean_dec(v_waiting_241_);
v___x_253_ = lean_nat_dec_le(v_longest_242_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_255_; 
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 1, v___x_252_);
lean_ctor_set(v___x_248_, 0, v___x_250_);
v___x_255_ = v___x_248_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v___x_250_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v_longest_242_);
lean_ctor_set(v_reuseFailAlloc_256_, 3, v_running_243_);
lean_ctor_set(v_reuseFailAlloc_256_, 4, v_limit_244_);
lean_ctor_set(v_reuseFailAlloc_256_, 5, v_workers_245_);
lean_ctor_set(v_reuseFailAlloc_256_, 6, v_log_246_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
else
{
lean_object* v___x_258_; 
lean_dec(v_longest_242_);
lean_inc(v___x_252_);
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 2, v___x_252_);
lean_ctor_set(v___x_248_, 1, v___x_252_);
lean_ctor_set(v___x_248_, 0, v___x_250_);
v___x_258_ = v___x_248_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v___x_250_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_259_, 3, v_running_243_);
lean_ctor_set(v_reuseFailAlloc_259_, 4, v_limit_244_);
lean_ctor_set(v_reuseFailAlloc_259_, 5, v_workers_245_);
lean_ctor_set(v_reuseFailAlloc_259_, 6, v_log_246_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_pop_x3f(lean_object* v_w_261_){
_start:
{
lean_object* v_queue_262_; lean_object* v_waiting_263_; lean_object* v_longest_264_; lean_object* v_running_265_; lean_object* v_limit_266_; lean_object* v_workers_267_; lean_object* v_log_268_; lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_296_; 
v_queue_262_ = lean_ctor_get(v_w_261_, 0);
v_waiting_263_ = lean_ctor_get(v_w_261_, 1);
v_longest_264_ = lean_ctor_get(v_w_261_, 2);
v_running_265_ = lean_ctor_get(v_w_261_, 3);
v_limit_266_ = lean_ctor_get(v_w_261_, 4);
v_workers_267_ = lean_ctor_get(v_w_261_, 5);
v_log_268_ = lean_ctor_get(v_w_261_, 6);
v_isSharedCheck_296_ = !lean_is_exclusive(v_w_261_);
if (v_isSharedCheck_296_ == 0)
{
v___x_270_ = v_w_261_;
v_isShared_271_ = v_isSharedCheck_296_;
goto v_resetjp_269_;
}
else
{
lean_inc(v_log_268_);
lean_inc(v_workers_267_);
lean_inc(v_limit_266_);
lean_inc(v_running_265_);
lean_inc(v_longest_264_);
lean_inc(v_waiting_263_);
lean_inc(v_queue_262_);
lean_dec(v_w_261_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_296_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v___x_272_; 
v___x_272_ = l_Std_Queue_dequeue_x3f___redArg(v_queue_262_);
if (lean_obj_tag(v___x_272_) == 0)
{
lean_object* v___x_273_; 
lean_del_object(v___x_270_);
lean_dec_ref(v_log_268_);
lean_dec_ref(v_workers_267_);
lean_dec(v_limit_266_);
lean_dec(v_running_265_);
lean_dec(v_longest_264_);
lean_dec(v_waiting_263_);
v___x_273_ = lean_box(0);
return v___x_273_;
}
else
{
lean_object* v_val_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_295_; 
v_val_274_ = lean_ctor_get(v___x_272_, 0);
v_isSharedCheck_295_ = !lean_is_exclusive(v___x_272_);
if (v_isSharedCheck_295_ == 0)
{
v___x_276_ = v___x_272_;
v_isShared_277_ = v_isSharedCheck_295_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_val_274_);
lean_dec(v___x_272_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_295_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v_fst_278_; lean_object* v_snd_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_294_; 
v_fst_278_ = lean_ctor_get(v_val_274_, 0);
v_snd_279_ = lean_ctor_get(v_val_274_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_val_274_);
if (v_isSharedCheck_294_ == 0)
{
v___x_281_ = v_val_274_;
v_isShared_282_ = v_isSharedCheck_294_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_snd_279_);
lean_inc(v_fst_278_);
lean_dec(v_val_274_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_294_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_286_; 
v___x_283_ = lean_unsigned_to_nat(1u);
v___x_284_ = lean_nat_sub(v_waiting_263_, v___x_283_);
lean_dec(v_waiting_263_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 1, v___x_284_);
lean_ctor_set(v___x_270_, 0, v_snd_279_);
v___x_286_ = v___x_270_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_snd_279_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v___x_284_);
lean_ctor_set(v_reuseFailAlloc_293_, 2, v_longest_264_);
lean_ctor_set(v_reuseFailAlloc_293_, 3, v_running_265_);
lean_ctor_set(v_reuseFailAlloc_293_, 4, v_limit_266_);
lean_ctor_set(v_reuseFailAlloc_293_, 5, v_workers_267_);
lean_ctor_set(v_reuseFailAlloc_293_, 6, v_log_268_);
v___x_286_ = v_reuseFailAlloc_293_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
lean_object* v___x_288_; 
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 1, v___x_286_);
v___x_288_ = v___x_281_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v_fst_278_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v___x_286_);
v___x_288_ = v_reuseFailAlloc_292_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
lean_object* v___x_290_; 
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 0, v___x_288_);
v___x_290_ = v___x_276_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_291_; 
v_reuseFailAlloc_291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_291_, 0, v___x_288_);
v___x_290_ = v_reuseFailAlloc_291_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
return v___x_290_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(lean_object* v_mutex_297_, lean_object* v_k_298_){
_start:
{
lean_object* v_ref_300_; lean_object* v_mutex_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
v_ref_300_ = lean_ctor_get(v_mutex_297_, 0);
lean_inc(v_ref_300_);
v_mutex_301_ = lean_ctor_get(v_mutex_297_, 1);
lean_inc(v_mutex_301_);
lean_dec_ref(v_mutex_297_);
v___x_302_ = lean_io_basemutex_lock(v_mutex_301_);
v___x_303_ = lean_apply_2(v_k_298_, v_ref_300_, lean_box(0));
v___x_304_ = lean_io_basemutex_unlock(v_mutex_301_);
lean_dec(v_mutex_301_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg___boxed(lean_object* v_mutex_305_, lean_object* v_k_306_, lean_object* v___y_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_mutex_305_, v_k_306_);
return v_res_308_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0(lean_object* v_00_u03b1_309_, lean_object* v_00_u03b2_310_, lean_object* v_mutex_311_, lean_object* v_k_312_){
_start:
{
lean_object* v___x_314_; 
v___x_314_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_mutex_311_, v_k_312_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___boxed(lean_object* v_00_u03b1_315_, lean_object* v_00_u03b2_316_, lean_object* v_mutex_317_, lean_object* v_k_318_, lean_object* v___y_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0(v_00_u03b1_315_, v_00_u03b2_316_, v_mutex_317_, v_k_318_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___boxed(lean_object* v_work_321_, lean_object* v_act_322_, lean_object* v_a_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_Lake_EntryWork_worker(v_work_321_, v_act_322_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___lam__0(lean_object* v_work_325_, lean_object* v___y_326_){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_328_ = lean_st_ref_get(v___y_326_);
lean_inc(v___x_328_);
v___x_329_ = l_Lake_EntryWork_pop_x3f(v___x_328_);
if (lean_obj_tag(v___x_329_) == 0)
{
lean_object* v_queue_330_; lean_object* v_waiting_331_; lean_object* v_longest_332_; lean_object* v_running_333_; lean_object* v_limit_334_; lean_object* v_workers_335_; lean_object* v_log_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_347_; 
lean_dec_ref(v_work_325_);
v_queue_330_ = lean_ctor_get(v___x_328_, 0);
v_waiting_331_ = lean_ctor_get(v___x_328_, 1);
v_longest_332_ = lean_ctor_get(v___x_328_, 2);
v_running_333_ = lean_ctor_get(v___x_328_, 3);
v_limit_334_ = lean_ctor_get(v___x_328_, 4);
v_workers_335_ = lean_ctor_get(v___x_328_, 5);
v_log_336_ = lean_ctor_get(v___x_328_, 6);
v_isSharedCheck_347_ = !lean_is_exclusive(v___x_328_);
if (v_isSharedCheck_347_ == 0)
{
v___x_338_ = v___x_328_;
v_isShared_339_ = v_isSharedCheck_347_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_log_336_);
lean_inc(v_workers_335_);
lean_inc(v_limit_334_);
lean_inc(v_running_333_);
lean_inc(v_longest_332_);
lean_inc(v_waiting_331_);
lean_inc(v_queue_330_);
lean_dec(v___x_328_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_347_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_343_; 
v___x_340_ = lean_unsigned_to_nat(1u);
v___x_341_ = lean_nat_sub(v_running_333_, v___x_340_);
lean_dec(v_running_333_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 3, v___x_341_);
v___x_343_ = v___x_338_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_queue_330_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_waiting_331_);
lean_ctor_set(v_reuseFailAlloc_346_, 2, v_longest_332_);
lean_ctor_set(v_reuseFailAlloc_346_, 3, v___x_341_);
lean_ctor_set(v_reuseFailAlloc_346_, 4, v_limit_334_);
lean_ctor_set(v_reuseFailAlloc_346_, 5, v_workers_335_);
lean_ctor_set(v_reuseFailAlloc_346_, 6, v_log_336_);
v___x_343_ = v_reuseFailAlloc_346_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_344_ = lean_box(0);
v___x_345_ = lean_st_ref_swap(v___y_326_, v___x_343_);
lean_dec(v___x_345_);
return v___x_344_;
}
}
}
else
{
lean_object* v_val_348_; lean_object* v_fst_349_; lean_object* v_snd_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v_queue_354_; lean_object* v_waiting_355_; lean_object* v_longest_356_; lean_object* v_running_357_; lean_object* v_limit_358_; lean_object* v_workers_359_; lean_object* v_log_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_370_; 
lean_dec(v___x_328_);
v_val_348_ = lean_ctor_get(v___x_329_, 0);
lean_inc(v_val_348_);
lean_dec_ref_known(v___x_329_, 1);
v_fst_349_ = lean_ctor_get(v_val_348_, 0);
lean_inc(v_fst_349_);
v_snd_350_ = lean_ctor_get(v_val_348_, 1);
lean_inc(v_snd_350_);
lean_dec(v_val_348_);
v___x_351_ = lean_alloc_closure((void*)(l_Lake_EntryWork_worker___boxed), 3, 2);
lean_closure_set(v___x_351_, 0, v_work_325_);
lean_closure_set(v___x_351_, 1, v_fst_349_);
v___x_352_ = lean_unsigned_to_nat(0u);
v___x_353_ = lean_io_as_task(v___x_351_, v___x_352_);
v_queue_354_ = lean_ctor_get(v_snd_350_, 0);
v_waiting_355_ = lean_ctor_get(v_snd_350_, 1);
v_longest_356_ = lean_ctor_get(v_snd_350_, 2);
v_running_357_ = lean_ctor_get(v_snd_350_, 3);
v_limit_358_ = lean_ctor_get(v_snd_350_, 4);
v_workers_359_ = lean_ctor_get(v_snd_350_, 5);
v_log_360_ = lean_ctor_get(v_snd_350_, 6);
v_isSharedCheck_370_ = !lean_is_exclusive(v_snd_350_);
if (v_isSharedCheck_370_ == 0)
{
v___x_362_ = v_snd_350_;
v_isShared_363_ = v_isSharedCheck_370_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_log_360_);
lean_inc(v_workers_359_);
lean_inc(v_limit_358_);
lean_inc(v_running_357_);
lean_inc(v_longest_356_);
lean_inc(v_waiting_355_);
lean_inc(v_queue_354_);
lean_dec(v_snd_350_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_370_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_364_; lean_object* v___x_366_; 
v___x_364_ = lean_array_push(v_workers_359_, v___x_353_);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 5, v___x_364_);
v___x_366_ = v___x_362_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_queue_354_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_waiting_355_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_longest_356_);
lean_ctor_set(v_reuseFailAlloc_369_, 3, v_running_357_);
lean_ctor_set(v_reuseFailAlloc_369_, 4, v_limit_358_);
lean_ctor_set(v_reuseFailAlloc_369_, 5, v___x_364_);
lean_ctor_set(v_reuseFailAlloc_369_, 6, v_log_360_);
v___x_366_ = v_reuseFailAlloc_369_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_367_ = lean_box(0);
v___x_368_ = lean_st_ref_swap(v___y_326_, v___x_366_);
lean_dec(v___x_368_);
return v___x_367_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker___lam__0___boxed(lean_object* v_work_371_, lean_object* v___y_372_, lean_object* v___y_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l_Lake_EntryWork_worker___lam__0(v_work_371_, v___y_372_);
lean_dec(v___y_372_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_worker(lean_object* v_work_375_, lean_object* v_act_376_){
_start:
{
lean_object* v___f_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
lean_inc_ref(v_work_375_);
v___f_378_ = lean_alloc_closure((void*)(l_Lake_EntryWork_worker___lam__0___boxed), 3, 1);
lean_closure_set(v___f_378_, 0, v_work_375_);
v___x_379_ = lean_apply_1(v_act_376_, lean_box(0));
v___x_380_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_375_, v___f_378_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg(lean_object* v_work_389_, lean_object* v_range_390_, lean_object* v_b_391_, lean_object* v_i_392_, lean_object* v___y_393_){
_start:
{
lean_object* v_stop_395_; lean_object* v_step_396_; uint8_t v___x_397_; 
v_stop_395_ = lean_ctor_get(v_range_390_, 1);
v_step_396_ = lean_ctor_get(v_range_390_, 2);
v___x_397_ = lean_nat_dec_lt(v_i_392_, v_stop_395_);
if (v___x_397_ == 0)
{
lean_dec(v_i_392_);
lean_dec_ref(v_work_389_);
lean_inc_ref(v_b_391_);
return v_b_391_;
}
else
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v_running_401_; lean_object* v_limit_402_; uint8_t v___x_403_; 
v___x_398_ = lean_unsigned_to_nat(1u);
v___x_399_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__0));
v___x_400_ = lean_st_ref_get(v___y_393_);
v_running_401_ = lean_ctor_get(v___x_400_, 3);
v_limit_402_ = lean_ctor_get(v___x_400_, 4);
v___x_403_ = lean_nat_dec_lt(v_running_401_, v_limit_402_);
if (v___x_403_ == 0)
{
lean_object* v___x_404_; 
lean_dec(v___x_400_);
lean_dec(v_i_392_);
lean_dec_ref(v_work_389_);
v___x_404_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__2));
return v___x_404_;
}
else
{
lean_object* v___x_405_; 
v___x_405_ = l_Lake_EntryWork_pop_x3f(v___x_400_);
if (lean_obj_tag(v___x_405_) == 1)
{
lean_object* v_val_406_; lean_object* v_fst_407_; lean_object* v_snd_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v_queue_412_; lean_object* v_waiting_413_; lean_object* v_longest_414_; lean_object* v_running_415_; lean_object* v_limit_416_; lean_object* v_workers_417_; lean_object* v_log_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_430_; 
v_val_406_ = lean_ctor_get(v___x_405_, 0);
lean_inc(v_val_406_);
lean_dec_ref_known(v___x_405_, 1);
v_fst_407_ = lean_ctor_get(v_val_406_, 0);
lean_inc(v_fst_407_);
v_snd_408_ = lean_ctor_get(v_val_406_, 1);
lean_inc(v_snd_408_);
lean_dec(v_val_406_);
lean_inc_ref(v_work_389_);
v___x_409_ = lean_alloc_closure((void*)(l_Lake_EntryWork_worker___boxed), 3, 2);
lean_closure_set(v___x_409_, 0, v_work_389_);
lean_closure_set(v___x_409_, 1, v_fst_407_);
v___x_410_ = lean_unsigned_to_nat(0u);
v___x_411_ = lean_io_as_task(v___x_409_, v___x_410_);
v_queue_412_ = lean_ctor_get(v_snd_408_, 0);
v_waiting_413_ = lean_ctor_get(v_snd_408_, 1);
v_longest_414_ = lean_ctor_get(v_snd_408_, 2);
v_running_415_ = lean_ctor_get(v_snd_408_, 3);
v_limit_416_ = lean_ctor_get(v_snd_408_, 4);
v_workers_417_ = lean_ctor_get(v_snd_408_, 5);
v_log_418_ = lean_ctor_get(v_snd_408_, 6);
v_isSharedCheck_430_ = !lean_is_exclusive(v_snd_408_);
if (v_isSharedCheck_430_ == 0)
{
v___x_420_ = v_snd_408_;
v_isShared_421_ = v_isSharedCheck_430_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_log_418_);
lean_inc(v_workers_417_);
lean_inc(v_limit_416_);
lean_inc(v_running_415_);
lean_inc(v_longest_414_);
lean_inc(v_waiting_413_);
lean_inc(v_queue_412_);
lean_dec(v_snd_408_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_430_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_425_; 
v___x_422_ = lean_nat_add(v_running_415_, v___x_398_);
lean_dec(v_running_415_);
v___x_423_ = lean_array_push(v_workers_417_, v___x_411_);
if (v_isShared_421_ == 0)
{
lean_ctor_set(v___x_420_, 5, v___x_423_);
lean_ctor_set(v___x_420_, 3, v___x_422_);
v___x_425_ = v___x_420_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_queue_412_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v_waiting_413_);
lean_ctor_set(v_reuseFailAlloc_429_, 2, v_longest_414_);
lean_ctor_set(v_reuseFailAlloc_429_, 3, v___x_422_);
lean_ctor_set(v_reuseFailAlloc_429_, 4, v_limit_416_);
lean_ctor_set(v_reuseFailAlloc_429_, 5, v___x_423_);
lean_ctor_set(v_reuseFailAlloc_429_, 6, v_log_418_);
v___x_425_ = v_reuseFailAlloc_429_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = lean_st_ref_swap(v___y_393_, v___x_425_);
lean_dec(v___x_426_);
v___x_427_ = lean_nat_add(v_i_392_, v_step_396_);
lean_dec(v_i_392_);
v_b_391_ = v___x_399_;
v_i_392_ = v___x_427_;
goto _start;
}
}
}
else
{
lean_object* v___x_431_; 
lean_dec(v___x_405_);
lean_dec(v_i_392_);
lean_dec_ref(v_work_389_);
v___x_431_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__2));
return v___x_431_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___boxed(lean_object* v_work_432_, lean_object* v_range_433_, lean_object* v_b_434_, lean_object* v_i_435_, lean_object* v___y_436_, lean_object* v___y_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg(v_work_432_, v_range_433_, v_b_434_, v_i_435_, v___y_436_);
lean_dec(v___y_436_);
lean_dec_ref(v_b_434_);
lean_dec_ref(v_range_433_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0(lean_object* v_work_439_, lean_object* v___x_440_, lean_object* v___x_441_, lean_object* v___x_442_, lean_object* v___x_443_, lean_object* v___y_444_){
_start:
{
lean_object* v___x_446_; lean_object* v_fst_447_; 
v___x_446_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg(v_work_439_, v___x_440_, v___x_441_, v___x_442_, v___y_444_);
v_fst_447_ = lean_ctor_get(v___x_446_, 0);
lean_inc(v_fst_447_);
lean_dec_ref(v___x_446_);
if (lean_obj_tag(v_fst_447_) == 0)
{
return v___x_443_;
}
else
{
lean_object* v_val_448_; 
v_val_448_ = lean_ctor_get(v_fst_447_, 0);
lean_inc(v_val_448_);
lean_dec_ref_known(v_fst_447_, 1);
return v_val_448_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___lam__0___boxed(lean_object* v_work_449_, lean_object* v___x_450_, lean_object* v___x_451_, lean_object* v___x_452_, lean_object* v___x_453_, lean_object* v___y_454_, lean_object* v___y_455_){
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l_Lake_EntryWork_start___lam__0(v_work_449_, v___x_450_, v___x_451_, v___x_452_, v___x_453_, v___y_454_);
lean_dec(v___y_454_);
lean_dec_ref(v___x_451_);
lean_dec_ref(v___x_450_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start(lean_object* v_work_457_, lean_object* v_n_458_){
_start:
{
lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___f_465_; lean_object* v___x_466_; 
v___x_460_ = lean_unsigned_to_nat(0u);
v___x_461_ = lean_unsigned_to_nat(1u);
v___x_462_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_462_, 0, v___x_460_);
lean_ctor_set(v___x_462_, 1, v_n_458_);
lean_ctor_set(v___x_462_, 2, v___x_461_);
v___x_463_ = lean_box(0);
v___x_464_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg___closed__0));
lean_inc_ref(v_work_457_);
v___f_465_ = lean_alloc_closure((void*)(l_Lake_EntryWork_start___lam__0___boxed), 7, 5);
lean_closure_set(v___f_465_, 0, v_work_457_);
lean_closure_set(v___f_465_, 1, v___x_462_);
lean_closure_set(v___f_465_, 2, v___x_464_);
lean_closure_set(v___f_465_, 3, v___x_460_);
lean_closure_set(v___f_465_, 4, v___x_463_);
v___x_466_ = l_Std_Mutex_atomically___at___00Lake_EntryWork_worker_spec__0___redArg(v_work_457_, v___f_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lake_EntryWork_start___boxed(lean_object* v_work_467_, lean_object* v_n_468_, lean_object* v_a_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l_Lake_EntryWork_start(v_work_467_, v_n_468_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0(lean_object* v_work_471_, lean_object* v_range_472_, lean_object* v_b_473_, lean_object* v_i_474_, lean_object* v_hs_475_, lean_object* v_hl_476_, lean_object* v___y_477_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___redArg(v_work_471_, v_range_472_, v_b_473_, v_i_474_, v___y_477_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0___boxed(lean_object* v_work_480_, lean_object* v_range_481_, lean_object* v_b_482_, lean_object* v_i_483_, lean_object* v_hs_484_, lean_object* v_hl_485_, lean_object* v___y_486_, lean_object* v___y_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_EntryWork_start_spec__0(v_work_480_, v_range_481_, v_b_482_, v_i_483_, v_hs_484_, v_hl_485_, v___y_486_);
lean_dec(v___y_486_);
lean_dec_ref(v_b_482_);
lean_dec_ref(v_range_481_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(size_t v_sz_489_, size_t v_i_490_, lean_object* v_bs_491_){
_start:
{
uint8_t v___x_492_; 
v___x_492_ = lean_usize_dec_lt(v_i_490_, v_sz_489_);
if (v___x_492_ == 0)
{
return v_bs_491_;
}
else
{
lean_object* v_v_493_; lean_object* v_fst_494_; lean_object* v_snd_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_509_; 
v_v_493_ = lean_array_uget(v_bs_491_, v_i_490_);
v_fst_494_ = lean_ctor_get(v_v_493_, 0);
v_snd_495_ = lean_ctor_get(v_v_493_, 1);
v_isSharedCheck_509_ = !lean_is_exclusive(v_v_493_);
if (v_isSharedCheck_509_ == 0)
{
v___x_497_ = v_v_493_;
v_isShared_498_ = v_isSharedCheck_509_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_snd_495_);
lean_inc(v_fst_494_);
lean_dec(v_v_493_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_509_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_499_; lean_object* v_bs_x27_500_; lean_object* v___x_501_; lean_object* v___x_503_; 
v___x_499_ = lean_unsigned_to_nat(0u);
v_bs_x27_500_ = lean_array_uset(v_bs_491_, v_i_490_, v___x_499_);
v___x_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_501_, 0, v_snd_495_);
if (v_isShared_498_ == 0)
{
lean_ctor_set(v___x_497_, 1, v___x_501_);
v___x_503_ = v___x_497_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_fst_494_);
lean_ctor_set(v_reuseFailAlloc_508_, 1, v___x_501_);
v___x_503_ = v_reuseFailAlloc_508_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
size_t v___x_504_; size_t v___x_505_; lean_object* v___x_506_; 
v___x_504_ = ((size_t)1ULL);
v___x_505_ = lean_usize_add(v_i_490_, v___x_504_);
v___x_506_ = lean_array_uset(v_bs_x27_500_, v_i_490_, v___x_503_);
v_i_490_ = v___x_505_;
v_bs_491_ = v___x_506_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0___boxed(lean_object* v_sz_510_, lean_object* v_i_511_, lean_object* v_bs_512_){
_start:
{
size_t v_sz_boxed_513_; size_t v_i_boxed_514_; lean_object* v_res_515_; 
v_sz_boxed_513_ = lean_unbox_usize(v_sz_510_);
lean_dec(v_sz_510_);
v_i_boxed_514_ = lean_unbox_usize(v_i_511_);
lean_dec(v_i_511_);
v_res_515_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(v_sz_boxed_513_, v_i_boxed_514_, v_bs_512_);
return v_res_515_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(lean_object* v_s_516_, lean_object* v_pos_517_){
_start:
{
lean_object* v_str_518_; lean_object* v_startInclusive_519_; lean_object* v_endExclusive_520_; lean_object* v___x_521_; lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v_decide_532_; 
v_str_518_ = lean_ctor_get(v_s_516_, 0);
v_startInclusive_519_ = lean_ctor_get(v_s_516_, 1);
v_endExclusive_520_ = lean_ctor_get(v_s_516_, 2);
v___x_521_ = lean_nat_add(v_startInclusive_519_, v_pos_517_);
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = lean_nat_sub(v_endExclusive_520_, v___x_521_);
v_decide_532_ = lean_nat_dec_eq(v___x_530_, v___x_531_);
lean_dec(v___x_531_);
if (v_decide_532_ == 0)
{
uint32_t v___x_533_; uint32_t v___x_539_; uint8_t v___x_540_; 
v___x_533_ = lean_string_utf8_get_fast(v_str_518_, v___x_521_);
v___x_539_ = 48;
v___x_540_ = lean_uint32_dec_le(v___x_539_, v___x_533_);
if (v___x_540_ == 0)
{
goto v___jp_534_;
}
else
{
uint32_t v___x_541_; uint8_t v___x_542_; 
v___x_541_ = 57;
v___x_542_ = lean_uint32_dec_le(v___x_533_, v___x_541_);
if (v___x_542_ == 0)
{
goto v___jp_534_;
}
else
{
goto v___jp_522_;
}
}
v___jp_534_:
{
uint32_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = 97;
v___x_536_ = lean_uint32_dec_le(v___x_535_, v___x_533_);
if (v___x_536_ == 0)
{
lean_dec(v___x_521_);
return v_pos_517_;
}
else
{
uint32_t v___x_537_; uint8_t v___x_538_; 
v___x_537_ = 102;
v___x_538_ = lean_uint32_dec_le(v___x_533_, v___x_537_);
if (v___x_538_ == 0)
{
lean_dec(v___x_521_);
return v_pos_517_;
}
else
{
goto v___jp_522_;
}
}
}
}
else
{
lean_dec(v___x_521_);
return v_pos_517_;
}
v___jp_522_:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; uint8_t v___x_528_; 
v___x_523_ = lean_string_utf8_next_fast(v_str_518_, v___x_521_);
v___x_524_ = lean_nat_sub(v___x_523_, v___x_521_);
lean_dec(v___x_521_);
v___x_525_ = lean_nat_add(v_pos_517_, v___x_524_);
lean_dec(v___x_524_);
v___x_526_ = lean_unsigned_to_nat(1u);
v___x_527_ = lean_nat_add(v_pos_517_, v___x_526_);
v___x_528_ = lean_nat_dec_le(v___x_527_, v___x_525_);
lean_dec(v___x_527_);
if (v___x_528_ == 0)
{
lean_dec(v___x_525_);
return v_pos_517_;
}
else
{
lean_dec(v_pos_517_);
v_pos_517_ = v___x_525_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1___boxed(lean_object* v_s_543_, lean_object* v_pos_544_){
_start:
{
lean_object* v_res_545_; 
v_res_545_ = l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(v_s_543_, v_pos_544_);
lean_dec_ref(v_s_543_);
return v_res_545_;
}
}
LEAN_EXPORT lean_object* l_Lake_measureRuntime(lean_object* v_lean_554_, lean_object* v_env_555_, lean_object* v_stampsOut_x3f_556_){
_start:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___y_562_; 
v___x_558_ = lean_unsigned_to_nat(1u);
v___x_559_ = lean_mk_empty_array_with_capacity(v___x_558_);
v___x_560_ = ((lean_object*)(l_Lake_measureRuntime___closed__1));
if (lean_obj_tag(v_stampsOut_x3f_556_) == 0)
{
lean_object* v___x_606_; 
lean_dec_ref(v___x_559_);
v___x_606_ = ((lean_object*)(l_Lake_instInhabitedRemoteReadStatus_default___closed__1));
v___y_562_ = v___x_606_;
goto v___jp_561_;
}
else
{
lean_object* v_val_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v_val_607_ = lean_ctor_get(v_stampsOut_x3f_556_, 0);
v___x_608_ = ((lean_object*)(l_Lake_measureRuntime___closed__3));
v___x_609_ = lean_string_append(v___x_608_, v_val_607_);
v___x_610_ = lean_array_push(v___x_559_, v___x_609_);
v___y_562_ = v___x_610_;
goto v___jp_561_;
}
v___jp_561_:
{
lean_object* v_args_563_; lean_object* v___x_564_; lean_object* v___x_565_; size_t v_sz_566_; size_t v___x_567_; lean_object* v___x_568_; uint8_t v___x_569_; lean_object* v___x_570_; uint8_t v___x_571_; lean_object* v___x_572_; 
v_args_563_ = l_Array_append___redArg(v___x_560_, v___y_562_);
lean_dec_ref(v___y_562_);
v___x_564_ = ((lean_object*)(l_Lake_measureRuntime___closed__2));
v___x_565_ = lean_box(0);
v_sz_566_ = lean_array_size(v_env_555_);
v___x_567_ = ((size_t)0ULL);
v___x_568_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_measureRuntime_spec__0(v_sz_566_, v___x_567_, v_env_555_);
v___x_569_ = 0;
v___x_570_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_570_, 0, v___x_564_);
lean_ctor_set(v___x_570_, 1, v_lean_554_);
lean_ctor_set(v___x_570_, 2, v_args_563_);
lean_ctor_set(v___x_570_, 3, v___x_565_);
lean_ctor_set(v___x_570_, 4, v___x_568_);
lean_ctor_set_uint8(v___x_570_, sizeof(void*)*5, v___x_569_);
lean_ctor_set_uint8(v___x_570_, sizeof(void*)*5 + 1, v___x_569_);
v___x_571_ = 1;
v___x_572_ = l_Lake_outputProc(v___x_570_, v___x_565_, v___x_571_);
lean_dec_ref_known(v___x_570_, 5);
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v_a_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_605_; 
v_a_573_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_605_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_605_ == 0)
{
v___x_575_ = v___x_572_;
v_isShared_576_ = v_isSharedCheck_605_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_a_573_);
lean_dec(v___x_572_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_605_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
uint32_t v_exitCode_577_; lean_object* v_stdout_578_; uint32_t v___x_579_; uint8_t v___x_580_; 
v_exitCode_577_ = lean_ctor_get_uint32(v_a_573_, sizeof(void*)*2);
v_stdout_578_ = lean_ctor_get(v_a_573_, 0);
lean_inc_ref(v_stdout_578_);
lean_dec(v_a_573_);
v___x_579_ = 0;
v___x_580_ = lean_uint32_dec_eq(v_exitCode_577_, v___x_579_);
if (v___x_580_ == 0)
{
lean_dec_ref(v_stdout_578_);
lean_del_object(v___x_575_);
return v___x_565_;
}
else
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v_str_585_; lean_object* v_startInclusive_586_; lean_object* v_endExclusive_587_; lean_object* v___x_589_; uint8_t v_isShared_590_; uint8_t v_isSharedCheck_604_; 
v___x_581_ = lean_unsigned_to_nat(0u);
v___x_582_ = lean_string_utf8_byte_size(v_stdout_578_);
v___x_583_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_583_, 0, v_stdout_578_);
lean_ctor_set(v___x_583_, 1, v___x_581_);
lean_ctor_set(v___x_583_, 2, v___x_582_);
v___x_584_ = l_String_Slice_trimAscii(v___x_583_);
v_str_585_ = lean_ctor_get(v___x_584_, 0);
v_startInclusive_586_ = lean_ctor_get(v___x_584_, 1);
v_endExclusive_587_ = lean_ctor_get(v___x_584_, 2);
v_isSharedCheck_604_ = !lean_is_exclusive(v___x_584_);
if (v_isSharedCheck_604_ == 0)
{
v___x_589_ = v___x_584_;
v_isShared_590_ = v_isSharedCheck_604_;
goto v_resetjp_588_;
}
else
{
lean_inc(v_endExclusive_587_);
lean_inc(v_startInclusive_586_);
lean_inc(v_str_585_);
lean_dec(v___x_584_);
v___x_589_ = lean_box(0);
v_isShared_590_ = v_isSharedCheck_604_;
goto v_resetjp_588_;
}
v_resetjp_588_:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; uint8_t v___x_594_; 
v___x_591_ = lean_string_utf8_extract_fast(v_str_585_, v_startInclusive_586_, v_endExclusive_587_);
lean_dec(v_endExclusive_587_);
lean_dec(v_startInclusive_586_);
lean_dec_ref(v_str_585_);
v___x_592_ = lean_string_length(v___x_591_);
v___x_593_ = lean_unsigned_to_nat(64u);
v___x_594_ = lean_nat_dec_eq(v___x_592_, v___x_593_);
if (v___x_594_ == 0)
{
lean_dec_ref(v___x_591_);
lean_del_object(v___x_589_);
lean_del_object(v___x_575_);
return v___x_565_;
}
else
{
lean_object* v___x_595_; lean_object* v___x_597_; 
v___x_595_ = lean_string_utf8_byte_size(v___x_591_);
lean_inc_ref(v___x_591_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 2, v___x_595_);
lean_ctor_set(v___x_589_, 1, v___x_581_);
lean_ctor_set(v___x_589_, 0, v___x_591_);
v___x_597_ = v___x_589_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_603_; 
v_reuseFailAlloc_603_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_603_, 0, v___x_591_);
lean_ctor_set(v_reuseFailAlloc_603_, 1, v___x_581_);
lean_ctor_set(v_reuseFailAlloc_603_, 2, v___x_595_);
v___x_597_ = v_reuseFailAlloc_603_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
lean_object* v___x_598_; uint8_t v_decide_599_; 
v___x_598_ = l_String_Slice_Pos_skipWhile___at___00Lake_measureRuntime_spec__1(v___x_597_, v___x_581_);
lean_dec_ref(v___x_597_);
v_decide_599_ = lean_nat_dec_eq(v___x_598_, v___x_595_);
lean_dec(v___x_598_);
if (v_decide_599_ == 0)
{
lean_dec_ref(v___x_591_);
lean_del_object(v___x_575_);
return v___x_565_;
}
else
{
lean_object* v___x_601_; 
if (v_isShared_576_ == 0)
{
lean_ctor_set_tag(v___x_575_, 1);
lean_ctor_set(v___x_575_, 0, v___x_591_);
v___x_601_ = v___x_575_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v___x_591_);
v___x_601_ = v_reuseFailAlloc_602_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
return v___x_601_;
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
lean_dec_ref_known(v___x_572_, 1);
return v___x_565_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_measureRuntime___boxed(lean_object* v_lean_611_, lean_object* v_env_612_, lean_object* v_stampsOut_x3f_613_, lean_object* v_a_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Lake_measureRuntime(v_lean_611_, v_env_612_, v_stampsOut_x3f_613_);
lean_dec(v_stampsOut_x3f_613_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0(lean_object* v_inst_616_, lean_object* v_00_u03b1_617_, lean_object* v_x_618_, lean_object* v_ctx_619_){
_start:
{
lean_object* v_toContext_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v_toContext_620_ = lean_ctor_get(v_ctx_619_, 1);
lean_inc(v_toContext_620_);
lean_dec_ref(v_ctx_619_);
v___x_621_ = lean_apply_1(v_x_618_, v_toContext_620_);
v___x_622_ = lean_apply_2(v_inst_616_, lean_box(0), v___x_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure___redArg(lean_object* v_inst_623_){
_start:
{
lean_object* v___f_624_; 
v___f_624_ = lean_alloc_closure((void*)(l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_624_, 0, v_inst_623_);
return v___f_624_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadLiftLakeMBuildTOfPure(lean_object* v_m_625_, lean_object* v_inst_626_){
_start:
{
lean_object* v___f_627_; 
v___f_627_ = lean_alloc_closure((void*)(l_Lake_instMonadLiftLakeMBuildTOfPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_627_, 0, v_inst_626_);
return v___f_627_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg(lean_object* v_inst_628_){
_start:
{
lean_inc(v_inst_628_);
return v_inst_628_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___redArg___boxed(lean_object* v_inst_629_){
_start:
{
lean_object* v_res_630_; 
v_res_630_ = l_Lake_getBuildContext___redArg(v_inst_629_);
lean_dec(v_inst_629_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext(lean_object* v_m_631_, lean_object* v_inst_632_){
_start:
{
lean_inc(v_inst_632_);
return v_inst_632_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildContext___boxed(lean_object* v_m_633_, lean_object* v_inst_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Lake_getBuildContext(v_m_633_, v_inst_634_);
lean_dec(v_inst_634_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0(lean_object* v_x_636_){
_start:
{
lean_object* v_leanTrace_637_; 
v_leanTrace_637_ = lean_ctor_get(v_x_636_, 2);
lean_inc_ref(v_leanTrace_637_);
return v_leanTrace_637_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg___lam__0___boxed(lean_object* v_x_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l_Lake_getLeanTrace___redArg___lam__0(v_x_638_);
lean_dec_ref(v_x_638_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace___redArg(lean_object* v_inst_641_, lean_object* v_inst_642_){
_start:
{
lean_object* v_map_643_; lean_object* v___f_644_; lean_object* v___x_645_; 
v_map_643_ = lean_ctor_get(v_inst_641_, 0);
lean_inc(v_map_643_);
lean_dec_ref(v_inst_641_);
v___f_644_ = ((lean_object*)(l_Lake_getLeanTrace___redArg___closed__0));
v___x_645_ = lean_apply_4(v_map_643_, lean_box(0), lean_box(0), v___f_644_, v_inst_642_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanTrace(lean_object* v_m_646_, lean_object* v_inst_647_, lean_object* v_inst_648_){
_start:
{
lean_object* v_map_649_; lean_object* v___f_650_; lean_object* v___x_651_; 
v_map_649_ = lean_ctor_get(v_inst_647_, 0);
lean_inc(v_map_649_);
lean_dec_ref(v_inst_647_);
v___f_650_ = ((lean_object*)(l_Lake_getLeanTrace___redArg___closed__0));
v___x_651_ = lean_apply_4(v_map_649_, lean_box(0), lean_box(0), v___f_650_, v_inst_648_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0(lean_object* v_x_652_){
_start:
{
lean_object* v_toBuildConfig_653_; 
v_toBuildConfig_653_ = lean_ctor_get(v_x_652_, 0);
lean_inc_ref(v_toBuildConfig_653_);
return v_toBuildConfig_653_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg___lam__0___boxed(lean_object* v_x_654_){
_start:
{
lean_object* v_res_655_; 
v_res_655_ = l_Lake_getBuildConfig___redArg___lam__0(v_x_654_);
lean_dec_ref(v_x_654_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig___redArg(lean_object* v_inst_657_, lean_object* v_inst_658_){
_start:
{
lean_object* v_map_659_; lean_object* v___f_660_; lean_object* v___x_661_; 
v_map_659_ = lean_ctor_get(v_inst_657_, 0);
lean_inc(v_map_659_);
lean_dec_ref(v_inst_657_);
v___f_660_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_661_ = lean_apply_4(v_map_659_, lean_box(0), lean_box(0), v___f_660_, v_inst_658_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_getBuildConfig(lean_object* v_m_662_, lean_object* v_inst_663_, lean_object* v_inst_664_){
_start:
{
lean_object* v_map_665_; lean_object* v___f_666_; lean_object* v___x_667_; 
v_map_665_ = lean_ctor_get(v_inst_663_, 0);
lean_inc(v_map_665_);
lean_dec_ref(v_inst_663_);
v___f_666_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_667_ = lean_apply_4(v_map_665_, lean_box(0), lean_box(0), v___f_666_, v_inst_664_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg___lam__0(lean_object* v_x_668_){
_start:
{
lean_object* v_moduleTimes_x3f_669_; 
v_moduleTimes_x3f_669_ = lean_ctor_get(v_x_668_, 15);
lean_inc(v_moduleTimes_x3f_669_);
return v_moduleTimes_x3f_669_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg___lam__0___boxed(lean_object* v_x_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l_Lake_getModuleTimes_x3f___redArg___lam__0(v_x_670_);
lean_dec_ref(v_x_670_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f___redArg(lean_object* v_inst_673_, lean_object* v_inst_674_){
_start:
{
lean_object* v_map_675_; lean_object* v___f_676_; lean_object* v___x_677_; 
v_map_675_ = lean_ctor_get(v_inst_673_, 0);
lean_inc(v_map_675_);
lean_dec_ref(v_inst_673_);
v___f_676_ = ((lean_object*)(l_Lake_getModuleTimes_x3f___redArg___closed__0));
v___x_677_ = lean_apply_4(v_map_675_, lean_box(0), lean_box(0), v___f_676_, v_inst_674_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Lake_getModuleTimes_x3f(lean_object* v_m_678_, lean_object* v_inst_679_, lean_object* v_inst_680_){
_start:
{
lean_object* v_map_681_; lean_object* v___f_682_; lean_object* v___x_683_; 
v_map_681_ = lean_ctor_get(v_inst_679_, 0);
lean_inc(v_map_681_);
lean_dec_ref(v_inst_679_);
v___f_682_ = ((lean_object*)(l_Lake_getModuleTimes_x3f___redArg___closed__0));
v___x_683_ = lean_apply_4(v_map_681_, lean_box(0), lean_box(0), v___f_682_, v_inst_680_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg___lam__0(lean_object* v_x_684_){
_start:
{
lean_object* v_stamps_685_; 
v_stamps_685_ = lean_ctor_get(v_x_684_, 14);
lean_inc_ref(v_stamps_685_);
return v_stamps_685_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg___lam__0___boxed(lean_object* v_x_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_Lake_getStamps___redArg___lam__0(v_x_686_);
lean_dec_ref(v_x_686_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps___redArg(lean_object* v_inst_689_, lean_object* v_inst_690_){
_start:
{
lean_object* v_map_691_; lean_object* v___f_692_; lean_object* v___x_693_; 
v_map_691_ = lean_ctor_get(v_inst_689_, 0);
lean_inc(v_map_691_);
lean_dec_ref(v_inst_689_);
v___f_692_ = ((lean_object*)(l_Lake_getStamps___redArg___closed__0));
v___x_693_ = lean_apply_4(v_map_691_, lean_box(0), lean_box(0), v___f_692_, v_inst_690_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l_Lake_getStamps(lean_object* v_m_694_, lean_object* v_inst_695_, lean_object* v_inst_696_){
_start:
{
lean_object* v_map_697_; lean_object* v___f_698_; lean_object* v___x_699_; 
v_map_697_ = lean_ctor_get(v_inst_695_, 0);
lean_inc(v_map_697_);
lean_dec_ref(v_inst_695_);
v___f_698_ = ((lean_object*)(l_Lake_getStamps___redArg___closed__0));
v___x_699_ = lean_apply_4(v_map_697_, lean_box(0), lean_box(0), v___f_698_, v_inst_696_);
return v___x_699_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsOldMode___redArg___lam__0(lean_object* v_x_700_){
_start:
{
uint8_t v_oldMode_701_; 
v_oldMode_701_ = lean_ctor_get_uint8(v_x_700_, sizeof(void*)*6);
return v_oldMode_701_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg___lam__0___boxed(lean_object* v_x_702_){
_start:
{
uint8_t v_res_703_; lean_object* v_r_704_; 
v_res_703_ = l_Lake_getIsOldMode___redArg___lam__0(v_x_702_);
lean_dec_ref(v_x_702_);
v_r_704_ = lean_box(v_res_703_);
return v_r_704_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode___redArg(lean_object* v_inst_706_, lean_object* v_inst_707_){
_start:
{
lean_object* v_map_708_; lean_object* v___f_709_; lean_object* v___f_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v_map_708_ = lean_ctor_get(v_inst_706_, 0);
lean_inc_n(v_map_708_, 2);
lean_dec_ref(v_inst_706_);
v___f_709_ = ((lean_object*)(l_Lake_getIsOldMode___redArg___closed__0));
v___f_710_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_711_ = lean_apply_4(v_map_708_, lean_box(0), lean_box(0), v___f_710_, v_inst_707_);
v___x_712_ = lean_apply_4(v_map_708_, lean_box(0), lean_box(0), v___f_709_, v___x_711_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsOldMode(lean_object* v_m_713_, lean_object* v_inst_714_, lean_object* v_inst_715_){
_start:
{
lean_object* v_map_716_; lean_object* v___f_717_; lean_object* v___f_718_; lean_object* v___x_719_; lean_object* v___x_720_; 
v_map_716_ = lean_ctor_get(v_inst_714_, 0);
lean_inc_n(v_map_716_, 2);
lean_dec_ref(v_inst_714_);
v___f_717_ = ((lean_object*)(l_Lake_getIsOldMode___redArg___closed__0));
v___f_718_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_719_ = lean_apply_4(v_map_716_, lean_box(0), lean_box(0), v___f_718_, v_inst_715_);
v___x_720_ = lean_apply_4(v_map_716_, lean_box(0), lean_box(0), v___f_717_, v___x_719_);
return v___x_720_;
}
}
LEAN_EXPORT uint8_t l_Lake_getTrustHash___redArg___lam__0(lean_object* v_x_721_){
_start:
{
uint8_t v_trustHash_722_; 
v_trustHash_722_ = lean_ctor_get_uint8(v_x_721_, sizeof(void*)*6 + 1);
return v_trustHash_722_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg___lam__0___boxed(lean_object* v_x_723_){
_start:
{
uint8_t v_res_724_; lean_object* v_r_725_; 
v_res_724_ = l_Lake_getTrustHash___redArg___lam__0(v_x_723_);
lean_dec_ref(v_x_723_);
v_r_725_ = lean_box(v_res_724_);
return v_r_725_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash___redArg(lean_object* v_inst_727_, lean_object* v_inst_728_){
_start:
{
lean_object* v_map_729_; lean_object* v___f_730_; lean_object* v___f_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v_map_729_ = lean_ctor_get(v_inst_727_, 0);
lean_inc_n(v_map_729_, 2);
lean_dec_ref(v_inst_727_);
v___f_730_ = ((lean_object*)(l_Lake_getTrustHash___redArg___closed__0));
v___f_731_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_732_ = lean_apply_4(v_map_729_, lean_box(0), lean_box(0), v___f_731_, v_inst_728_);
v___x_733_ = lean_apply_4(v_map_729_, lean_box(0), lean_box(0), v___f_730_, v___x_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lake_getTrustHash(lean_object* v_m_734_, lean_object* v_inst_735_, lean_object* v_inst_736_){
_start:
{
lean_object* v_map_737_; lean_object* v___f_738_; lean_object* v___f_739_; lean_object* v___x_740_; lean_object* v___x_741_; 
v_map_737_ = lean_ctor_get(v_inst_735_, 0);
lean_inc_n(v_map_737_, 2);
lean_dec_ref(v_inst_735_);
v___f_738_ = ((lean_object*)(l_Lake_getTrustHash___redArg___closed__0));
v___f_739_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_740_ = lean_apply_4(v_map_737_, lean_box(0), lean_box(0), v___f_739_, v_inst_736_);
v___x_741_ = lean_apply_4(v_map_737_, lean_box(0), lean_box(0), v___f_738_, v___x_740_);
return v___x_741_;
}
}
LEAN_EXPORT uint8_t l_Lake_getNoBuild___redArg___lam__0(lean_object* v_cfg_742_){
_start:
{
uint8_t v_noBuild_743_; 
v_noBuild_743_ = lean_ctor_get_uint8(v_cfg_742_, sizeof(void*)*6 + 2);
if (v_noBuild_743_ == 0)
{
uint8_t v_heldReader_744_; 
v_heldReader_744_ = lean_ctor_get_uint8(v_cfg_742_, sizeof(void*)*6 + 8);
return v_heldReader_744_;
}
else
{
return v_noBuild_743_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg___lam__0___boxed(lean_object* v_cfg_745_){
_start:
{
uint8_t v_res_746_; lean_object* v_r_747_; 
v_res_746_ = l_Lake_getNoBuild___redArg___lam__0(v_cfg_745_);
lean_dec_ref(v_cfg_745_);
v_r_747_ = lean_box(v_res_746_);
return v_r_747_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild___redArg(lean_object* v_inst_749_, lean_object* v_inst_750_){
_start:
{
lean_object* v_map_751_; lean_object* v___f_752_; lean_object* v___f_753_; lean_object* v___x_754_; lean_object* v___x_755_; 
v_map_751_ = lean_ctor_get(v_inst_749_, 0);
lean_inc_n(v_map_751_, 2);
lean_dec_ref(v_inst_749_);
v___f_752_ = ((lean_object*)(l_Lake_getNoBuild___redArg___closed__0));
v___f_753_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_754_ = lean_apply_4(v_map_751_, lean_box(0), lean_box(0), v___f_753_, v_inst_750_);
v___x_755_ = lean_apply_4(v_map_751_, lean_box(0), lean_box(0), v___f_752_, v___x_754_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoBuild(lean_object* v_m_756_, lean_object* v_inst_757_, lean_object* v_inst_758_){
_start:
{
lean_object* v_map_759_; lean_object* v___f_760_; lean_object* v___f_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v_map_759_ = lean_ctor_get(v_inst_757_, 0);
lean_inc_n(v_map_759_, 2);
lean_dec_ref(v_inst_757_);
v___f_760_ = ((lean_object*)(l_Lake_getNoBuild___redArg___closed__0));
v___f_761_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_762_ = lean_apply_4(v_map_759_, lean_box(0), lean_box(0), v___f_761_, v_inst_758_);
v___x_763_ = lean_apply_4(v_map_759_, lean_box(0), lean_box(0), v___f_760_, v___x_762_);
return v___x_763_;
}
}
LEAN_EXPORT uint8_t l_Lake_getHeldReader___redArg___lam__0(lean_object* v_x_764_){
_start:
{
uint8_t v_heldReader_765_; 
v_heldReader_765_ = lean_ctor_get_uint8(v_x_764_, sizeof(void*)*6 + 8);
return v_heldReader_765_;
}
}
LEAN_EXPORT lean_object* l_Lake_getHeldReader___redArg___lam__0___boxed(lean_object* v_x_766_){
_start:
{
uint8_t v_res_767_; lean_object* v_r_768_; 
v_res_767_ = l_Lake_getHeldReader___redArg___lam__0(v_x_766_);
lean_dec_ref(v_x_766_);
v_r_768_ = lean_box(v_res_767_);
return v_r_768_;
}
}
LEAN_EXPORT lean_object* l_Lake_getHeldReader___redArg(lean_object* v_inst_770_, lean_object* v_inst_771_){
_start:
{
lean_object* v_map_772_; lean_object* v___f_773_; lean_object* v___f_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
v_map_772_ = lean_ctor_get(v_inst_770_, 0);
lean_inc_n(v_map_772_, 2);
lean_dec_ref(v_inst_770_);
v___f_773_ = ((lean_object*)(l_Lake_getHeldReader___redArg___closed__0));
v___f_774_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_775_ = lean_apply_4(v_map_772_, lean_box(0), lean_box(0), v___f_774_, v_inst_771_);
v___x_776_ = lean_apply_4(v_map_772_, lean_box(0), lean_box(0), v___f_773_, v___x_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Lake_getHeldReader(lean_object* v_m_777_, lean_object* v_inst_778_, lean_object* v_inst_779_){
_start:
{
lean_object* v_map_780_; lean_object* v___f_781_; lean_object* v___f_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v_map_780_ = lean_ctor_get(v_inst_778_, 0);
lean_inc_n(v_map_780_, 2);
lean_dec_ref(v_inst_778_);
v___f_781_ = ((lean_object*)(l_Lake_getHeldReader___redArg___closed__0));
v___f_782_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_783_ = lean_apply_4(v_map_780_, lean_box(0), lean_box(0), v___f_782_, v_inst_779_);
v___x_784_ = lean_apply_4(v_map_780_, lean_box(0), lean_box(0), v___f_781_, v___x_783_);
return v___x_784_;
}
}
LEAN_EXPORT uint8_t l_Lake_getCacheReader___redArg___lam__0(lean_object* v_cfg_785_){
_start:
{
uint8_t v_heldReader_786_; 
v_heldReader_786_ = lean_ctor_get_uint8(v_cfg_785_, sizeof(void*)*6 + 8);
if (v_heldReader_786_ == 0)
{
uint8_t v_checkOnly_787_; 
v_checkOnly_787_ = lean_ctor_get_uint8(v_cfg_785_, sizeof(void*)*6 + 10);
return v_checkOnly_787_;
}
else
{
return v_heldReader_786_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_getCacheReader___redArg___lam__0___boxed(lean_object* v_cfg_788_){
_start:
{
uint8_t v_res_789_; lean_object* v_r_790_; 
v_res_789_ = l_Lake_getCacheReader___redArg___lam__0(v_cfg_788_);
lean_dec_ref(v_cfg_788_);
v_r_790_ = lean_box(v_res_789_);
return v_r_790_;
}
}
LEAN_EXPORT lean_object* l_Lake_getCacheReader___redArg(lean_object* v_inst_792_, lean_object* v_inst_793_){
_start:
{
lean_object* v_map_794_; lean_object* v___f_795_; lean_object* v___f_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v_map_794_ = lean_ctor_get(v_inst_792_, 0);
lean_inc_n(v_map_794_, 2);
lean_dec_ref(v_inst_792_);
v___f_795_ = ((lean_object*)(l_Lake_getCacheReader___redArg___closed__0));
v___f_796_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_797_ = lean_apply_4(v_map_794_, lean_box(0), lean_box(0), v___f_796_, v_inst_793_);
v___x_798_ = lean_apply_4(v_map_794_, lean_box(0), lean_box(0), v___f_795_, v___x_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lake_getCacheReader(lean_object* v_m_799_, lean_object* v_inst_800_, lean_object* v_inst_801_){
_start:
{
lean_object* v_map_802_; lean_object* v___f_803_; lean_object* v___f_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
v_map_802_ = lean_ctor_get(v_inst_800_, 0);
lean_inc_n(v_map_802_, 2);
lean_dec_ref(v_inst_800_);
v___f_803_ = ((lean_object*)(l_Lake_getCacheReader___redArg___closed__0));
v___f_804_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_805_ = lean_apply_4(v_map_802_, lean_box(0), lean_box(0), v___f_804_, v_inst_801_);
v___x_806_ = lean_apply_4(v_map_802_, lean_box(0), lean_box(0), v___f_803_, v___x_805_);
return v___x_806_;
}
}
LEAN_EXPORT uint8_t l_Lake_getNoRestore___redArg___lam__0(lean_object* v_x_807_){
_start:
{
uint8_t v_noRestore_808_; 
v_noRestore_808_ = lean_ctor_get_uint8(v_x_807_, sizeof(void*)*6 + 3);
return v_noRestore_808_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoRestore___redArg___lam__0___boxed(lean_object* v_x_809_){
_start:
{
uint8_t v_res_810_; lean_object* v_r_811_; 
v_res_810_ = l_Lake_getNoRestore___redArg___lam__0(v_x_809_);
lean_dec_ref(v_x_809_);
v_r_811_ = lean_box(v_res_810_);
return v_r_811_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoRestore___redArg(lean_object* v_inst_813_, lean_object* v_inst_814_){
_start:
{
lean_object* v_map_815_; lean_object* v___f_816_; lean_object* v___f_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v_map_815_ = lean_ctor_get(v_inst_813_, 0);
lean_inc_n(v_map_815_, 2);
lean_dec_ref(v_inst_813_);
v___f_816_ = ((lean_object*)(l_Lake_getNoRestore___redArg___closed__0));
v___f_817_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_818_ = lean_apply_4(v_map_815_, lean_box(0), lean_box(0), v___f_817_, v_inst_814_);
v___x_819_ = lean_apply_4(v_map_815_, lean_box(0), lean_box(0), v___f_816_, v___x_818_);
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l_Lake_getNoRestore(lean_object* v_m_820_, lean_object* v_inst_821_, lean_object* v_inst_822_){
_start:
{
lean_object* v_map_823_; lean_object* v___f_824_; lean_object* v___f_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v_map_823_ = lean_ctor_get(v_inst_821_, 0);
lean_inc_n(v_map_823_, 2);
lean_dec_ref(v_inst_821_);
v___f_824_ = ((lean_object*)(l_Lake_getNoRestore___redArg___closed__0));
v___f_825_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_826_ = lean_apply_4(v_map_823_, lean_box(0), lean_box(0), v___f_825_, v_inst_822_);
v___x_827_ = lean_apply_4(v_map_823_, lean_box(0), lean_box(0), v___f_824_, v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT uint8_t l_Lake_getVerbosity___redArg___lam__0(lean_object* v_x_828_){
_start:
{
uint8_t v_verbosity_829_; 
v_verbosity_829_ = lean_ctor_get_uint8(v_x_828_, sizeof(void*)*6 + 5);
return v_verbosity_829_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg___lam__0___boxed(lean_object* v_x_830_){
_start:
{
uint8_t v_res_831_; lean_object* v_r_832_; 
v_res_831_ = l_Lake_getVerbosity___redArg___lam__0(v_x_830_);
lean_dec_ref(v_x_830_);
v_r_832_ = lean_box(v_res_831_);
return v_r_832_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity___redArg(lean_object* v_inst_834_, lean_object* v_inst_835_){
_start:
{
lean_object* v_map_836_; lean_object* v___f_837_; lean_object* v___f_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v_map_836_ = lean_ctor_get(v_inst_834_, 0);
lean_inc_n(v_map_836_, 2);
lean_dec_ref(v_inst_834_);
v___f_837_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_838_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_839_ = lean_apply_4(v_map_836_, lean_box(0), lean_box(0), v___f_838_, v_inst_835_);
v___x_840_ = lean_apply_4(v_map_836_, lean_box(0), lean_box(0), v___f_837_, v___x_839_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l_Lake_getVerbosity(lean_object* v_m_841_, lean_object* v_inst_842_, lean_object* v_inst_843_){
_start:
{
lean_object* v_map_844_; lean_object* v___f_845_; lean_object* v___f_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v_map_844_ = lean_ctor_get(v_inst_842_, 0);
lean_inc_n(v_map_844_, 2);
lean_dec_ref(v_inst_842_);
v___f_845_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_846_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_847_ = lean_apply_4(v_map_844_, lean_box(0), lean_box(0), v___f_846_, v_inst_843_);
v___x_848_ = lean_apply_4(v_map_844_, lean_box(0), lean_box(0), v___f_845_, v___x_847_);
return v___x_848_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsVerbose___redArg___lam__0(uint8_t v_x_849_){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; uint8_t v___x_853_; 
v___x_850_ = lean_box(v_x_849_);
v___x_851_ = lean_obj_tag_nat(v___x_850_);
lean_dec(v___x_850_);
v___x_852_ = lean_unsigned_to_nat(2u);
v___x_853_ = lean_nat_dec_eq(v___x_851_, v___x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg___lam__0___boxed(lean_object* v_x_854_){
_start:
{
uint8_t v_x_67__boxed_855_; uint8_t v_res_856_; lean_object* v_r_857_; 
v_x_67__boxed_855_ = lean_unbox(v_x_854_);
v_res_856_ = l_Lake_getIsVerbose___redArg___lam__0(v_x_67__boxed_855_);
v_r_857_ = lean_box(v_res_856_);
return v_r_857_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose___redArg(lean_object* v_inst_859_, lean_object* v_inst_860_){
_start:
{
lean_object* v_map_861_; lean_object* v___f_862_; lean_object* v___f_863_; lean_object* v___f_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; 
v_map_861_ = lean_ctor_get(v_inst_859_, 0);
lean_inc_n(v_map_861_, 3);
lean_dec_ref(v_inst_859_);
v___f_862_ = ((lean_object*)(l_Lake_getIsVerbose___redArg___closed__0));
v___f_863_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_864_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_865_ = lean_apply_4(v_map_861_, lean_box(0), lean_box(0), v___f_864_, v_inst_860_);
v___x_866_ = lean_apply_4(v_map_861_, lean_box(0), lean_box(0), v___f_863_, v___x_865_);
v___x_867_ = lean_apply_4(v_map_861_, lean_box(0), lean_box(0), v___f_862_, v___x_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsVerbose(lean_object* v_m_868_, lean_object* v_inst_869_, lean_object* v_inst_870_){
_start:
{
lean_object* v_map_871_; lean_object* v___f_872_; lean_object* v___f_873_; lean_object* v___f_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
v_map_871_ = lean_ctor_get(v_inst_869_, 0);
lean_inc_n(v_map_871_, 3);
lean_dec_ref(v_inst_869_);
v___f_872_ = ((lean_object*)(l_Lake_getIsVerbose___redArg___closed__0));
v___f_873_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_874_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_875_ = lean_apply_4(v_map_871_, lean_box(0), lean_box(0), v___f_874_, v_inst_870_);
v___x_876_ = lean_apply_4(v_map_871_, lean_box(0), lean_box(0), v___f_873_, v___x_875_);
v___x_877_ = lean_apply_4(v_map_871_, lean_box(0), lean_box(0), v___f_872_, v___x_876_);
return v___x_877_;
}
}
LEAN_EXPORT uint8_t l_Lake_getIsQuiet___redArg___lam__0(uint8_t v_x_878_){
_start:
{
lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; uint8_t v___x_882_; 
v___x_879_ = lean_box(v_x_878_);
v___x_880_ = lean_obj_tag_nat(v___x_879_);
lean_dec(v___x_879_);
v___x_881_ = lean_unsigned_to_nat(0u);
v___x_882_ = lean_nat_dec_eq(v___x_880_, v___x_881_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg___lam__0___boxed(lean_object* v_x_883_){
_start:
{
uint8_t v_x_67__boxed_884_; uint8_t v_res_885_; lean_object* v_r_886_; 
v_x_67__boxed_884_ = lean_unbox(v_x_883_);
v_res_885_ = l_Lake_getIsQuiet___redArg___lam__0(v_x_67__boxed_884_);
v_r_886_ = lean_box(v_res_885_);
return v_r_886_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet___redArg(lean_object* v_inst_888_, lean_object* v_inst_889_){
_start:
{
lean_object* v_map_890_; lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___f_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; 
v_map_890_ = lean_ctor_get(v_inst_888_, 0);
lean_inc_n(v_map_890_, 3);
lean_dec_ref(v_inst_888_);
v___f_891_ = ((lean_object*)(l_Lake_getIsQuiet___redArg___closed__0));
v___f_892_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_893_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_894_ = lean_apply_4(v_map_890_, lean_box(0), lean_box(0), v___f_893_, v_inst_889_);
v___x_895_ = lean_apply_4(v_map_890_, lean_box(0), lean_box(0), v___f_892_, v___x_894_);
v___x_896_ = lean_apply_4(v_map_890_, lean_box(0), lean_box(0), v___f_891_, v___x_895_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Lake_getIsQuiet(lean_object* v_m_897_, lean_object* v_inst_898_, lean_object* v_inst_899_){
_start:
{
lean_object* v_map_900_; lean_object* v___f_901_; lean_object* v___f_902_; lean_object* v___f_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; 
v_map_900_ = lean_ctor_get(v_inst_898_, 0);
lean_inc_n(v_map_900_, 3);
lean_dec_ref(v_inst_898_);
v___f_901_ = ((lean_object*)(l_Lake_getIsQuiet___redArg___closed__0));
v___f_902_ = ((lean_object*)(l_Lake_getVerbosity___redArg___closed__0));
v___f_903_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_904_ = lean_apply_4(v_map_900_, lean_box(0), lean_box(0), v___f_903_, v_inst_899_);
v___x_905_ = lean_apply_4(v_map_900_, lean_box(0), lean_box(0), v___f_902_, v___x_904_);
v___x_906_ = lean_apply_4(v_map_900_, lean_box(0), lean_box(0), v___f_901_, v___x_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0(lean_object* v_x_907_){
_start:
{
lean_object* v_leanOptOverrides_908_; 
v_leanOptOverrides_908_ = lean_ctor_get(v_x_907_, 3);
lean_inc(v_leanOptOverrides_908_);
return v_leanOptOverrides_908_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg___lam__0___boxed(lean_object* v_x_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l_Lake_getLeanOptOverrides___redArg___lam__0(v_x_909_);
lean_dec_ref(v_x_909_);
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides___redArg(lean_object* v_inst_912_, lean_object* v_inst_913_){
_start:
{
lean_object* v_map_914_; lean_object* v___f_915_; lean_object* v___f_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
v_map_914_ = lean_ctor_get(v_inst_912_, 0);
lean_inc_n(v_map_914_, 2);
lean_dec_ref(v_inst_912_);
v___f_915_ = ((lean_object*)(l_Lake_getLeanOptOverrides___redArg___closed__0));
v___f_916_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_917_ = lean_apply_4(v_map_914_, lean_box(0), lean_box(0), v___f_916_, v_inst_913_);
v___x_918_ = lean_apply_4(v_map_914_, lean_box(0), lean_box(0), v___f_915_, v___x_917_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l_Lake_getLeanOptOverrides(lean_object* v_m_919_, lean_object* v_inst_920_, lean_object* v_inst_921_){
_start:
{
lean_object* v_map_922_; lean_object* v___f_923_; lean_object* v___f_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v_map_922_ = lean_ctor_get(v_inst_920_, 0);
lean_inc_n(v_map_922_, 2);
lean_dec_ref(v_inst_920_);
v___f_923_ = ((lean_object*)(l_Lake_getLeanOptOverrides___redArg___closed__0));
v___f_924_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_925_ = lean_apply_4(v_map_922_, lean_box(0), lean_box(0), v___f_924_, v_inst_921_);
v___x_926_ = lean_apply_4(v_map_922_, lean_box(0), lean_box(0), v___f_923_, v___x_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(lean_object* v_x_927_){
_start:
{
lean_object* v_macosxDeploymentTarget_x3f_928_; 
v_macosxDeploymentTarget_x3f_928_ = lean_ctor_get(v_x_927_, 4);
lean_inc(v_macosxDeploymentTarget_x3f_928_);
return v_macosxDeploymentTarget_x3f_928_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0___boxed(lean_object* v_x_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l_Lake_getMacOSXDeploymentTarget_x3f___redArg___lam__0(v_x_929_);
lean_dec_ref(v_x_929_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f___redArg(lean_object* v_inst_932_, lean_object* v_inst_933_){
_start:
{
lean_object* v_map_934_; lean_object* v___f_935_; lean_object* v___f_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v_map_934_ = lean_ctor_get(v_inst_932_, 0);
lean_inc_n(v_map_934_, 2);
lean_dec_ref(v_inst_932_);
v___f_935_ = ((lean_object*)(l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0));
v___f_936_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_937_ = lean_apply_4(v_map_934_, lean_box(0), lean_box(0), v___f_936_, v_inst_933_);
v___x_938_ = lean_apply_4(v_map_934_, lean_box(0), lean_box(0), v___f_935_, v___x_937_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l_Lake_getMacOSXDeploymentTarget_x3f(lean_object* v_m_939_, lean_object* v_inst_940_, lean_object* v_inst_941_){
_start:
{
lean_object* v_map_942_; lean_object* v___f_943_; lean_object* v___f_944_; lean_object* v___x_945_; lean_object* v___x_946_; 
v_map_942_ = lean_ctor_get(v_inst_940_, 0);
lean_inc_n(v_map_942_, 2);
lean_dec_ref(v_inst_940_);
v___f_943_ = ((lean_object*)(l_Lake_getMacOSXDeploymentTarget_x3f___redArg___closed__0));
v___f_944_ = ((lean_object*)(l_Lake_getBuildConfig___redArg___closed__0));
v___x_945_ = lean_apply_4(v_map_942_, lean_box(0), lean_box(0), v___f_944_, v_inst_941_);
v___x_946_ = lean_apply_4(v_map_942_, lean_box(0), lean_box(0), v___f_943_, v___x_945_);
return v___x_946_;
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
