// Lean compiler output
// Module: Lake.Util.BuildSlots
// Imports: public import Lake.Util.Log import Lake.Util.IO import Lake.Util.Proc import Std.Sync.Mutex import Init.System.Platform import Init.Data.String.TakeDrop import Init.Data.String.Search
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
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* l_instMonadBaseIO___aux__5___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_io_promise_new();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_pure(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* l_instMonadBaseIO___aux__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_st_mk_ref(lean_object*);
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_io_wait_any(lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_task_get_own(lean_object*);
extern lean_object* l_Lake_lendingWorkers;
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_buildSlotCount___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l_Lake_buildSlotCount___closed__0;
static lean_once_cell_t l_Lake_buildSlotCount___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_buildSlotCount___closed__1;
static lean_once_cell_t l_Lake_buildSlotCount___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_buildSlotCount___closed__2;
static const lean_string_object l_Lake_buildSlotCount___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LEAN_NUM_THREADS"};
static const lean_object* l_Lake_buildSlotCount___closed__3 = (const lean_object*)&l_Lake_buildSlotCount___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_buildSlotCount();
LEAN_EXPORT lean_object* l_Lake_buildSlotCount___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3890574945____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3890574945____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_buildSlots;
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3857498544____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3857498544____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
static const lean_string_object l___private_Lake_Util_BuildSlots_0__Lake_initFn___closed__0_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_MAX_LENT_SLOT_WAITS"};
static const lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn___closed__0_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lake_Util_BuildSlots_0__Lake_initFn___closed__0_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_maxLentSlotWaits;
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_1272481894____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_1272481894____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_lentSlotWaits;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_BuildSlots_0__Lake_giveSlot_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_BuildSlots_0__Lake_giveSlot_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___closed__0 = (const lean_object*)&l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_withBuildSlot___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_withBuildSlot___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_withBuildSlot___redArg___closed__0 = (const lean_object*)&l_Lake_withBuildSlot___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withBuildSlot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRequestTurn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRequestTurn___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRequestTurn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withRequestTurn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_takeRequestTurn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_takeRequestTurn___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_takeRequestTurn___redArg___closed__0 = (const lean_object*)&l_Lake_takeRequestTurn___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_giveRequestTurn();
LEAN_EXPORT lean_object* l_Lake_giveRequestTurn___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_withHeldRequestTurn___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static uint32_t _init_l_Lake_buildSlotCount___closed__0(void){
_start:
{
lean_object* v___x_1_; uint32_t v___x_2_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_internal_get_hardware_concurrency(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_l_Lake_buildSlotCount___closed__1(void){
_start:
{
uint32_t v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_uint32_once(&l_Lake_buildSlotCount___closed__0, &l_Lake_buildSlotCount___closed__0_once, _init_l_Lake_buildSlotCount___closed__0);
v___x_4_ = lean_uint32_to_nat(v___x_3_);
return v___x_4_;
}
}
static uint8_t _init_l_Lake_buildSlotCount___closed__2(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; uint8_t v___x_7_; 
v___x_5_ = lean_obj_once(&l_Lake_buildSlotCount___closed__1, &l_Lake_buildSlotCount___closed__1_once, _init_l_Lake_buildSlotCount___closed__1);
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = lean_nat_dec_le(v___x_6_, v___x_5_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildSlotCount(){
_start:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = ((lean_object*)(l_Lake_buildSlotCount___closed__3));
v___x_15_ = lean_io_getenv(v___x_14_);
if (lean_obj_tag(v___x_15_) == 0)
{
goto v___jp_10_;
}
else
{
lean_object* v_val_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v_val_16_ = lean_ctor_get(v___x_15_, 0);
lean_inc(v_val_16_);
lean_dec_ref_known(v___x_15_, 1);
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = lean_string_utf8_byte_size(v_val_16_);
v___x_19_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_19_, 0, v_val_16_);
lean_ctor_set(v___x_19_, 1, v___x_17_);
lean_ctor_set(v___x_19_, 2, v___x_18_);
v___x_20_ = l_String_Slice_trimAscii(v___x_19_);
v___x_21_ = l_String_Slice_toNat_x3f(v___x_20_);
lean_dec_ref(v___x_20_);
if (lean_obj_tag(v___x_21_) == 1)
{
lean_object* v_val_22_; uint8_t v___x_23_; 
v_val_22_ = lean_ctor_get(v___x_21_, 0);
lean_inc(v_val_22_);
lean_dec_ref_known(v___x_21_, 1);
v___x_23_ = lean_nat_dec_lt(v___x_17_, v_val_22_);
if (v___x_23_ == 0)
{
lean_dec(v_val_22_);
goto v___jp_10_;
}
else
{
return v_val_22_;
}
}
else
{
lean_dec(v___x_21_);
goto v___jp_10_;
}
}
v___jp_10_:
{
lean_object* v___x_11_; lean_object* v___x_12_; uint8_t v___x_13_; 
v___x_11_ = lean_unsigned_to_nat(1u);
v___x_12_ = lean_obj_once(&l_Lake_buildSlotCount___closed__1, &l_Lake_buildSlotCount___closed__1_once, _init_l_Lake_buildSlotCount___closed__1);
v___x_13_ = lean_uint8_once(&l_Lake_buildSlotCount___closed__2, &l_Lake_buildSlotCount___closed__2_once, _init_l_Lake_buildSlotCount___closed__2);
if (v___x_13_ == 0)
{
return v___x_11_;
}
else
{
return v___x_12_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_buildSlotCount___boxed(lean_object* v_a_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lake_buildSlotCount();
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3890574945____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_27_ = lean_box(0);
v___x_28_ = l_Std_Mutex_new___redArg(v___x_27_);
v___x_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3890574945____hygCtx___hyg_2____boxed(lean_object* v_a_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3890574945____hygCtx___hyg_2_();
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3857498544____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_33_ = lean_box(0);
v___x_34_ = l_Std_Mutex_new___redArg(v___x_33_);
v___x_35_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3857498544____hygCtx___hyg_2____boxed(lean_object* v_a_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3857498544____hygCtx___hyg_2_();
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_40_ = ((lean_object*)(l___private_Lake_Util_BuildSlots_0__Lake_initFn___closed__0_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2_));
v___x_41_ = lean_io_getenv(v___x_40_);
if (lean_obj_tag(v___x_41_) == 0)
{
goto v___jp_42_;
}
else
{
lean_object* v_val_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v_val_45_ = lean_ctor_get(v___x_41_, 0);
lean_inc(v_val_45_);
lean_dec_ref_known(v___x_41_, 1);
v___x_46_ = lean_unsigned_to_nat(0u);
v___x_47_ = lean_string_utf8_byte_size(v_val_45_);
v___x_48_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_48_, 0, v_val_45_);
lean_ctor_set(v___x_48_, 1, v___x_46_);
lean_ctor_set(v___x_48_, 2, v___x_47_);
v___x_49_ = l_String_Slice_trimAscii(v___x_48_);
v___x_50_ = l_String_Slice_toNat_x3f(v___x_49_);
lean_dec_ref(v___x_49_);
if (lean_obj_tag(v___x_50_) == 0)
{
goto v___jp_42_;
}
else
{
lean_object* v_val_51_; lean_object* v___x_53_; uint8_t v_isShared_54_; uint8_t v_isSharedCheck_58_; 
v_val_51_ = lean_ctor_get(v___x_50_, 0);
v_isSharedCheck_58_ = !lean_is_exclusive(v___x_50_);
if (v_isSharedCheck_58_ == 0)
{
v___x_53_ = v___x_50_;
v_isShared_54_ = v_isSharedCheck_58_;
goto v_resetjp_52_;
}
else
{
lean_inc(v_val_51_);
lean_dec(v___x_50_);
v___x_53_ = lean_box(0);
v_isShared_54_ = v_isSharedCheck_58_;
goto v_resetjp_52_;
}
v_resetjp_52_:
{
lean_object* v___x_56_; 
if (v_isShared_54_ == 0)
{
lean_ctor_set_tag(v___x_53_, 0);
v___x_56_ = v___x_53_;
goto v_reusejp_55_;
}
else
{
lean_object* v_reuseFailAlloc_57_; 
v_reuseFailAlloc_57_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_57_, 0, v_val_51_);
v___x_56_ = v_reuseFailAlloc_57_;
goto v_reusejp_55_;
}
v_reusejp_55_:
{
return v___x_56_;
}
}
}
}
v___jp_42_:
{
lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_43_ = lean_unsigned_to_nat(1024u);
v___x_44_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_44_, 0, v___x_43_);
return v___x_44_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2____boxed(lean_object* v_a_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2_();
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_1272481894____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_62_ = lean_unsigned_to_nat(0u);
v___x_63_ = lean_st_mk_ref(v___x_62_);
v___x_64_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_1272481894____hygCtx___hyg_2____boxed(lean_object* v_a_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_1272481894____hygCtx___hyg_2_();
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg(lean_object* v_mutex_67_, lean_object* v_k_68_){
_start:
{
lean_object* v_ref_70_; lean_object* v_mutex_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v_ref_70_ = lean_ctor_get(v_mutex_67_, 0);
lean_inc(v_ref_70_);
v_mutex_71_ = lean_ctor_get(v_mutex_67_, 1);
lean_inc(v_mutex_71_);
lean_dec_ref(v_mutex_67_);
v___x_72_ = lean_io_basemutex_lock(v_mutex_71_);
v___x_73_ = lean_apply_2(v_k_68_, v_ref_70_, lean_box(0));
v___x_74_ = lean_io_basemutex_unlock(v_mutex_71_);
lean_dec(v_mutex_71_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg___boxed(lean_object* v_mutex_75_, lean_object* v_k_76_, lean_object* v___y_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg(v_mutex_75_, v_k_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0(lean_object* v_00_u03b1_79_, lean_object* v_00_u03b2_80_, lean_object* v_mutex_81_, lean_object* v_k_82_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg(v_mutex_81_, v_k_82_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___boxed(lean_object* v_00_u03b1_85_, lean_object* v_00_u03b2_86_, lean_object* v_mutex_87_, lean_object* v_k_88_, lean_object* v___y_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0(v_00_u03b1_85_, v_00_u03b2_86_, v_mutex_87_, v_k_88_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0(lean_object* v_prio_93_, lean_object* v_count_94_, lean_object* v___y_95_){
_start:
{
lean_object* v_free_98_; lean_object* v_waiting_99_; lean_object* v___x_115_; 
v___x_115_ = lean_st_ref_get(v___y_95_);
if (lean_obj_tag(v___x_115_) == 0)
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = lean_apply_1(v_count_94_, lean_box(0));
v___x_117_ = ((lean_object*)(l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___closed__0));
v_free_98_ = v___x_116_;
v_waiting_99_ = v___x_117_;
goto v___jp_97_;
}
else
{
lean_object* v_val_118_; lean_object* v_free_119_; lean_object* v_waiting_120_; 
lean_dec_ref(v_count_94_);
v_val_118_ = lean_ctor_get(v___x_115_, 0);
lean_inc(v_val_118_);
lean_dec_ref_known(v___x_115_, 1);
v_free_119_ = lean_ctor_get(v_val_118_, 0);
lean_inc(v_free_119_);
v_waiting_120_ = lean_ctor_get(v_val_118_, 1);
lean_inc_ref(v_waiting_120_);
lean_dec(v_val_118_);
v_free_98_ = v_free_119_;
v_waiting_99_ = v_waiting_120_;
goto v___jp_97_;
}
v___jp_97_:
{
lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_nat_dec_lt(v___x_100_, v_free_98_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_102_ = lean_io_promise_new();
lean_inc(v___x_102_);
v___x_103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_103_, 0, v_prio_93_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
v___x_104_ = lean_array_push(v_waiting_99_, v___x_103_);
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v_free_98_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
v___x_106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
v___x_107_ = lean_st_ref_swap(v___y_95_, v___x_106_);
lean_dec(v___x_107_);
v___x_108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_108_, 0, v___x_102_);
return v___x_108_;
}
else
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
lean_dec(v_prio_93_);
v___x_109_ = lean_unsigned_to_nat(1u);
v___x_110_ = lean_nat_sub(v_free_98_, v___x_109_);
lean_dec(v_free_98_);
v___x_111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_110_);
lean_ctor_set(v___x_111_, 1, v_waiting_99_);
v___x_112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
v___x_113_ = lean_st_ref_swap(v___y_95_, v___x_112_);
lean_dec(v___x_113_);
v___x_114_ = lean_box(0);
return v___x_114_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___boxed(lean_object* v_prio_121_, lean_object* v_count_122_, lean_object* v___y_123_, lean_object* v___y_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0(v_prio_121_, v_count_122_, v___y_123_);
lean_dec(v___y_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__1(lean_object* v_val_126_, lean_object* v_x_127_){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_129_ = lean_io_mono_ms_now();
v___x_130_ = lean_nat_sub(v___x_129_, v_val_126_);
lean_dec(v___x_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__1___boxed(lean_object* v_val_131_, lean_object* v_x_132_, lean_object* v___y_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__1(v_val_131_, v_x_132_);
lean_dec(v_x_132_);
lean_dec(v_val_131_);
return v_res_134_;
}
}
static lean_object* _init_l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0(void){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_unsigned_to_nat(0u);
v___x_136_ = lean_task_pure(v___x_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask(lean_object* v_slots_137_, lean_object* v_count_138_, lean_object* v_prio_139_){
_start:
{
lean_object* v___f_141_; lean_object* v___x_142_; 
v___f_141_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__0___boxed), 4, 2);
lean_closure_set(v___f_141_, 0, v_prio_139_);
lean_closure_set(v___f_141_, 1, v_count_138_);
v___x_142_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg(v_slots_137_, v___f_141_);
if (lean_obj_tag(v___x_142_) == 1)
{
lean_object* v_val_143_; lean_object* v___x_144_; lean_object* v___f_145_; lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; lean_object* v___x_149_; 
v_val_143_ = lean_ctor_get(v___x_142_, 0);
lean_inc(v_val_143_);
lean_dec_ref_known(v___x_142_, 1);
v___x_144_ = lean_io_mono_ms_now();
v___f_145_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___lam__1___boxed), 3, 1);
lean_closure_set(v___f_145_, 0, v___x_144_);
v___x_146_ = lean_io_promise_result_opt(v_val_143_);
lean_dec(v_val_143_);
v___x_147_ = lean_unsigned_to_nat(0u);
v___x_148_ = 1;
v___x_149_ = lean_io_map_task(v___f_145_, v___x_146_, v___x_147_, v___x_148_);
return v___x_149_;
}
else
{
lean_object* v___x_150_; 
lean_dec(v___x_142_);
v___x_150_ = lean_obj_once(&l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0, &l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0_once, _init_l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0);
return v___x_150_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___boxed(lean_object* v_slots_151_, lean_object* v_count_152_, lean_object* v_prio_153_, lean_object* v_a_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask(v_slots_151_, v_count_152_, v_prio_153_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask(lean_object* v_prio_156_){
_start:
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = l___private_Lake_Util_BuildSlots_0__Lake_buildSlots;
v___x_159_ = lean_alloc_closure((void*)(l_Lake_buildSlotCount___boxed), 1, 0);
v___x_160_ = l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask(v___x_158_, v___x_159_, v_prio_156_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask___boxed(lean_object* v_prio_161_, lean_object* v_a_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask(v_prio_161_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(lean_object* v_prio_164_){
_start:
{
lean_object* v___x_166_; uint8_t v___x_171_; 
v___x_166_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask(v_prio_164_);
v___x_171_ = lean_io_get_task_state(v___x_166_);
if (v___x_171_ == 2)
{
lean_object* v___x_172_; 
v___x_172_ = lean_task_get_own(v___x_166_);
return v___x_172_;
}
else
{
uint8_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_173_ = 1;
v___x_174_ = l_Lake_lendingWorkers;
v___x_175_ = lean_st_ref_get(v___x_174_);
v___x_176_ = lean_unbox(v___x_175_);
lean_dec(v___x_175_);
if (v___x_176_ == 0)
{
goto v___jp_167_;
}
else
{
lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v_fst_180_; lean_object* v_snd_181_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_177_ = l___private_Lake_Util_BuildSlots_0__Lake_lentSlotWaits;
v___x_178_ = lean_st_ref_take(v___x_177_);
v___x_188_ = l___private_Lake_Util_BuildSlots_0__Lake_maxLentSlotWaits;
v___x_189_ = lean_nat_dec_lt(v___x_178_, v___x_188_);
if (v___x_189_ == 0)
{
v_fst_180_ = v___x_189_;
v_snd_181_ = v___x_178_;
goto v___jp_179_;
}
else
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = lean_unsigned_to_nat(1u);
v___x_191_ = lean_nat_add(v___x_178_, v___x_190_);
lean_dec(v___x_178_);
v_fst_180_ = v___x_173_;
v_snd_181_ = v___x_191_;
goto v___jp_179_;
}
v___jp_179_:
{
lean_object* v___x_182_; 
v___x_182_ = lean_st_ref_put(v___x_177_, v_snd_181_);
if (v_fst_180_ == 0)
{
goto v___jp_167_;
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_183_ = lean_io_wait(v___x_166_);
v___x_184_ = lean_st_ref_take(v___x_177_);
v___x_185_ = lean_unsigned_to_nat(1u);
v___x_186_ = lean_nat_sub(v___x_184_, v___x_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_st_ref_put(v___x_177_, v___x_186_);
return v___x_183_;
}
}
}
}
v___jp_167_:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; 
v___x_168_ = lean_box(0);
v___x_169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_169_, 0, v___x_166_);
lean_ctor_set(v___x_169_, 1, v___x_168_);
v___x_170_ = lean_io_wait_any(v___x_169_);
lean_dec_ref_known(v___x_169_, 2);
return v___x_170_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot___boxed(lean_object* v_prio_192_, lean_object* v_a_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v_prio_192_);
return v_res_194_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__0(lean_object* v___y_195_, lean_object* v_x_196_){
_start:
{
lean_object* v_fst_197_; uint8_t v___x_198_; 
v_fst_197_ = lean_ctor_get(v_x_196_, 0);
v___x_198_ = lean_nat_dec_eq(v_fst_197_, v___y_195_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__0___boxed(lean_object* v___y_199_, lean_object* v_x_200_){
_start:
{
uint8_t v_res_201_; lean_object* v_r_202_; 
v_res_201_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__0(v___y_199_, v_x_200_);
lean_dec_ref(v_x_200_);
lean_dec(v___y_199_);
v_r_202_ = lean_box(v_res_201_);
return v_r_202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_BuildSlots_0__Lake_giveSlot_spec__0(lean_object* v_as_203_, size_t v_i_204_, size_t v_stop_205_, lean_object* v_b_206_){
_start:
{
lean_object* v___y_208_; uint8_t v___x_212_; 
v___x_212_ = lean_usize_dec_eq(v_i_204_, v_stop_205_);
if (v___x_212_ == 0)
{
lean_object* v___x_213_; lean_object* v_fst_214_; uint8_t v___x_215_; 
v___x_213_ = lean_array_uget_borrowed(v_as_203_, v_i_204_);
v_fst_214_ = lean_ctor_get(v___x_213_, 0);
v___x_215_ = lean_nat_dec_le(v_b_206_, v_fst_214_);
if (v___x_215_ == 0)
{
v___y_208_ = v_b_206_;
goto v___jp_207_;
}
else
{
v___y_208_ = v_fst_214_;
goto v___jp_207_;
}
}
else
{
lean_inc(v_b_206_);
return v_b_206_;
}
v___jp_207_:
{
size_t v___x_209_; size_t v___x_210_; 
v___x_209_ = ((size_t)1ULL);
v___x_210_ = lean_usize_add(v_i_204_, v___x_209_);
v_i_204_ = v___x_210_;
v_b_206_ = v___y_208_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_BuildSlots_0__Lake_giveSlot_spec__0___boxed(lean_object* v_as_216_, lean_object* v_i_217_, lean_object* v_stop_218_, lean_object* v_b_219_){
_start:
{
size_t v_i_boxed_220_; size_t v_stop_boxed_221_; lean_object* v_res_222_; 
v_i_boxed_220_ = lean_unbox_usize(v_i_217_);
lean_dec(v_i_217_);
v_stop_boxed_221_ = lean_unbox_usize(v_stop_218_);
lean_dec(v_stop_218_);
v_res_222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_BuildSlots_0__Lake_giveSlot_spec__0(v_as_216_, v_i_boxed_220_, v_stop_boxed_221_, v_b_219_);
lean_dec(v_b_219_);
lean_dec_ref(v_as_216_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__1(lean_object* v___y_223_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = lean_st_ref_get(v___y_223_);
if (lean_obj_tag(v___x_225_) == 1)
{
lean_object* v_val_226_; lean_object* v___x_228_; uint8_t v_isShared_229_; uint8_t v_isSharedCheck_274_; 
v_val_226_ = lean_ctor_get(v___x_225_, 0);
v_isSharedCheck_274_ = !lean_is_exclusive(v___x_225_);
if (v_isSharedCheck_274_ == 0)
{
v___x_228_ = v___x_225_;
v_isShared_229_ = v_isSharedCheck_274_;
goto v_resetjp_227_;
}
else
{
lean_inc(v_val_226_);
lean_dec(v___x_225_);
v___x_228_ = lean_box(0);
v_isShared_229_ = v_isSharedCheck_274_;
goto v_resetjp_227_;
}
v_resetjp_227_:
{
lean_object* v_free_230_; lean_object* v_waiting_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_273_; 
v_free_230_ = lean_ctor_get(v_val_226_, 0);
v_waiting_231_ = lean_ctor_get(v_val_226_, 1);
v_isSharedCheck_273_ = !lean_is_exclusive(v_val_226_);
if (v_isSharedCheck_273_ == 0)
{
v___x_233_ = v_val_226_;
v_isShared_234_ = v_isSharedCheck_273_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_waiting_231_);
lean_inc(v_free_230_);
lean_dec(v_val_226_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_273_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_235_; lean_object* v___y_237_; lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_235_ = lean_unsigned_to_nat(0u);
v___x_268_ = lean_array_get_size(v_waiting_231_);
v___x_269_ = lean_nat_dec_lt(v___x_235_, v___x_268_);
if (v___x_269_ == 0)
{
v___y_237_ = v___x_235_;
goto v___jp_236_;
}
else
{
size_t v___x_270_; size_t v___x_271_; lean_object* v___x_272_; 
v___x_270_ = ((size_t)0ULL);
v___x_271_ = lean_usize_of_nat(v___x_268_);
v___x_272_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_BuildSlots_0__Lake_giveSlot_spec__0(v_waiting_231_, v___x_270_, v___x_271_, v___x_235_);
v___y_237_ = v___x_272_;
goto v___jp_236_;
}
v___jp_236_:
{
lean_object* v___f_238_; lean_object* v___x_239_; 
v___f_238_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__0___boxed), 2, 1);
lean_closure_set(v___f_238_, 0, v___y_237_);
v___x_239_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_box(0), v___f_238_, v_waiting_231_, v___x_235_);
if (lean_obj_tag(v___x_239_) == 1)
{
lean_object* v_val_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_257_; 
v_val_240_ = lean_ctor_get(v___x_239_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_239_);
if (v_isSharedCheck_257_ == 0)
{
v___x_242_ = v___x_239_;
v_isShared_243_ = v_isSharedCheck_257_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_val_240_);
lean_dec(v___x_239_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_257_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; lean_object* v_snd_245_; lean_object* v___x_246_; lean_object* v___x_248_; 
v___x_244_ = lean_array_fget_borrowed(v_waiting_231_, v_val_240_);
v_snd_245_ = lean_ctor_get(v___x_244_, 1);
lean_inc(v_snd_245_);
v___x_246_ = l_Array_eraseIdx___redArg(v_waiting_231_, v_val_240_);
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 1, v___x_246_);
v___x_248_ = v___x_233_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_free_230_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v___x_246_);
v___x_248_ = v_reuseFailAlloc_256_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
lean_object* v___x_250_; 
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 0, v___x_248_);
v___x_250_ = v___x_242_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_248_);
v___x_250_ = v_reuseFailAlloc_255_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
lean_object* v___x_251_; lean_object* v___x_253_; 
v___x_251_ = lean_st_ref_swap(v___y_223_, v___x_250_);
lean_dec(v___x_251_);
if (v_isShared_229_ == 0)
{
lean_ctor_set(v___x_228_, 0, v_snd_245_);
v___x_253_ = v___x_228_;
goto v_reusejp_252_;
}
else
{
lean_object* v_reuseFailAlloc_254_; 
v_reuseFailAlloc_254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_254_, 0, v_snd_245_);
v___x_253_ = v_reuseFailAlloc_254_;
goto v_reusejp_252_;
}
v_reusejp_252_:
{
return v___x_253_;
}
}
}
}
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_261_; 
lean_dec(v___x_239_);
v___x_258_ = lean_unsigned_to_nat(1u);
v___x_259_ = lean_nat_add(v_free_230_, v___x_258_);
lean_dec(v_free_230_);
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 0, v___x_259_);
v___x_261_ = v___x_233_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_259_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_waiting_231_);
v___x_261_ = v_reuseFailAlloc_267_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
lean_object* v___x_263_; 
if (v_isShared_229_ == 0)
{
lean_ctor_set(v___x_228_, 0, v___x_261_);
v___x_263_ = v___x_228_;
goto v_reusejp_262_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v___x_261_);
v___x_263_ = v_reuseFailAlloc_266_;
goto v_reusejp_262_;
}
v_reusejp_262_:
{
lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_264_ = lean_st_ref_swap(v___y_223_, v___x_263_);
lean_dec(v___x_264_);
v___x_265_ = lean_box(0);
return v___x_265_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_275_; 
lean_dec(v___x_225_);
v___x_275_ = lean_box(0);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__1___boxed(lean_object* v___y_276_, lean_object* v___y_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___lam__1(v___y_276_);
lean_dec(v___y_276_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(lean_object* v_slots_280_){
_start:
{
lean_object* v___f_282_; lean_object* v___x_283_; 
v___f_282_ = ((lean_object*)(l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___closed__0));
v___x_283_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_BuildSlots_0__Lake_takeSlotTask_spec__0___redArg(v_slots_280_, v___f_282_);
if (lean_obj_tag(v___x_283_) == 1)
{
lean_object* v_val_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
v_val_284_ = lean_ctor_get(v___x_283_, 0);
lean_inc(v_val_284_);
lean_dec_ref_known(v___x_283_, 1);
v___x_285_ = lean_box(0);
v___x_286_ = lean_io_promise_resolve(v___x_285_, v_val_284_);
lean_dec(v_val_284_);
return v___x_286_;
}
else
{
lean_object* v___x_287_; 
lean_dec(v___x_283_);
v___x_287_ = lean_box(0);
return v___x_287_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveSlot___boxed(lean_object* v_slots_288_, lean_object* v_a_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v_slots_288_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot(){
_start:
{
lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_292_ = l___private_Lake_Util_BuildSlots_0__Lake_buildSlots;
v___x_293_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v___x_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot___boxed(lean_object* v_a_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__0(lean_object* v_inst_296_, lean_object* v_00_u03b1_297_, lean_object* v_x_298_, lean_object* v_blocking_299_){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = lean_apply_2(v_inst_296_, lean_box(0), v_blocking_299_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__0___boxed(lean_object* v_inst_301_, lean_object* v_00_u03b1_302_, lean_object* v_x_303_, lean_object* v_blocking_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__0(v_inst_301_, v_00_u03b1_302_, v_x_303_, v_blocking_304_);
lean_dec_ref(v_x_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__1(lean_object* v_inst_306_, lean_object* v_inst_307_, lean_object* v_00_u03b1_308_, lean_object* v_00_u03b2_309_, lean_object* v_x_310_, lean_object* v_blocking_311_, lean_object* v_hold_312_){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_313_ = lean_apply_2(v_inst_306_, lean_box(0), v_blocking_311_);
v___x_314_ = lean_apply_4(v_inst_307_, lean_box(0), lean_box(0), v___x_313_, v_hold_312_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__1___boxed(lean_object* v_inst_315_, lean_object* v_inst_316_, lean_object* v_00_u03b1_317_, lean_object* v_00_u03b2_318_, lean_object* v_x_319_, lean_object* v_blocking_320_, lean_object* v_hold_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__1(v_inst_315_, v_inst_316_, v_00_u03b1_317_, v_00_u03b2_318_, v_x_319_, v_blocking_320_, v_hold_321_);
lean_dec_ref(v_x_319_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg(lean_object* v_inst_323_, lean_object* v_inst_324_){
_start:
{
lean_object* v___f_325_; lean_object* v___f_326_; lean_object* v___x_327_; 
lean_inc(v_inst_324_);
v___f_325_ = lean_alloc_closure((void*)(l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_325_, 0, v_inst_324_);
v___f_326_ = lean_alloc_closure((void*)(l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg___lam__1___boxed), 7, 2);
lean_closure_set(v___f_326_, 0, v_inst_324_);
lean_closure_set(v___f_326_, 1, v_inst_323_);
v___x_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_327_, 0, v___f_325_);
lean_ctor_set(v___x_327_, 1, v___f_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO(lean_object* v_m_328_, lean_object* v_inst_329_, lean_object* v_inst_330_){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lake_instMonadWaitTaskOfBindOfMonadLiftTBaseIO___redArg(v_inst_329_, v_inst_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__0(lean_object* v_x_332_){
_start:
{
lean_object* v_fst_333_; 
v_fst_333_ = lean_ctor_get(v_x_332_, 0);
lean_inc(v_fst_333_);
return v_fst_333_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__0___boxed(lean_object* v_x_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Lake_withBuildSlot___redArg___lam__0(v_x_334_);
lean_dec_ref(v_x_334_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__1(lean_object* v_act_336_, lean_object* v_____r_337_){
_start:
{
lean_inc(v_act_336_);
return v_act_336_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__1___boxed(lean_object* v_act_338_, lean_object* v_____r_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lake_withBuildSlot___redArg___lam__1(v_act_338_, v_____r_339_);
lean_dec(v_act_338_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__2(lean_object* v___x_341_, lean_object* v_x_342_){
_start:
{
lean_inc(v___x_341_);
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__2___boxed(lean_object* v___x_343_, lean_object* v_x_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Lake_withBuildSlot___redArg___lam__2(v___x_343_, v_x_344_);
lean_dec(v_x_344_);
lean_dec(v___x_343_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg___lam__3(lean_object* v_toFunctor_346_, lean_object* v_waited_347_, lean_object* v_toBind_348_, lean_object* v___f_349_, lean_object* v_inst_350_, lean_object* v_inst_351_, lean_object* v___f_352_, lean_object* v_ms_353_){
_start:
{
lean_object* v_map_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___f_359_; lean_object* v_y_360_; lean_object* v___x_361_; 
v_map_354_ = lean_ctor_get(v_toFunctor_346_, 0);
lean_inc(v_map_354_);
lean_dec_ref(v_toFunctor_346_);
v___x_355_ = lean_apply_1(v_waited_347_, v_ms_353_);
v___x_356_ = lean_apply_4(v_toBind_348_, lean_box(0), lean_box(0), v___x_355_, v___f_349_);
v___x_357_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot___boxed), 1, 0);
v___x_358_ = lean_apply_2(v_inst_350_, lean_box(0), v___x_357_);
v___f_359_ = lean_alloc_closure((void*)(l_Lake_withBuildSlot___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_359_, 0, v___x_358_);
v_y_360_ = lean_apply_4(v_inst_351_, lean_box(0), lean_box(0), v___x_356_, v___f_359_);
v___x_361_ = lean_apply_4(v_map_354_, lean_box(0), lean_box(0), v___f_352_, v_y_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot___redArg(lean_object* v_inst_363_, lean_object* v_inst_364_, lean_object* v_inst_365_, lean_object* v_inst_366_, lean_object* v_act_367_, lean_object* v_prio_368_, lean_object* v_waited_369_){
_start:
{
lean_object* v_toApplicative_370_; lean_object* v_waitHolding_371_; lean_object* v_toBind_372_; lean_object* v_toFunctor_373_; lean_object* v___x_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___x_377_; lean_object* v___f_378_; lean_object* v___x_379_; 
v_toApplicative_370_ = lean_ctor_get(v_inst_363_, 0);
lean_inc_ref(v_toApplicative_370_);
v_waitHolding_371_ = lean_ctor_get(v_inst_366_, 1);
lean_inc(v_waitHolding_371_);
lean_dec_ref(v_inst_366_);
v_toBind_372_ = lean_ctor_get(v_inst_363_, 1);
lean_inc(v_toBind_372_);
lean_dec_ref(v_inst_363_);
v_toFunctor_373_ = lean_ctor_get(v_toApplicative_370_, 0);
lean_inc_ref(v_toFunctor_373_);
lean_dec_ref(v_toApplicative_370_);
lean_inc(v_prio_368_);
v___x_374_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask___boxed), 2, 1);
lean_closure_set(v___x_374_, 0, v_prio_368_);
v___f_375_ = ((lean_object*)(l_Lake_withBuildSlot___redArg___closed__0));
v___f_376_ = lean_alloc_closure((void*)(l_Lake_withBuildSlot___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_376_, 0, v_act_367_);
v___x_377_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot___boxed), 2, 1);
lean_closure_set(v___x_377_, 0, v_prio_368_);
v___f_378_ = lean_alloc_closure((void*)(l_Lake_withBuildSlot___redArg___lam__3), 8, 7);
lean_closure_set(v___f_378_, 0, v_toFunctor_373_);
lean_closure_set(v___f_378_, 1, v_waited_369_);
lean_closure_set(v___f_378_, 2, v_toBind_372_);
lean_closure_set(v___f_378_, 3, v___f_376_);
lean_closure_set(v___f_378_, 4, v_inst_365_);
lean_closure_set(v___f_378_, 5, v_inst_364_);
lean_closure_set(v___f_378_, 6, v___f_375_);
v___x_379_ = lean_apply_5(v_waitHolding_371_, lean_box(0), lean_box(0), v___x_374_, v___x_377_, v___f_378_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_Lake_withBuildSlot(lean_object* v_m_380_, lean_object* v_00_u03b1_381_, lean_object* v_inst_382_, lean_object* v_inst_383_, lean_object* v_inst_384_, lean_object* v_inst_385_, lean_object* v_act_386_, lean_object* v_prio_387_, lean_object* v_waited_388_){
_start:
{
lean_object* v_toApplicative_389_; lean_object* v_waitHolding_390_; lean_object* v_toBind_391_; lean_object* v_toFunctor_392_; lean_object* v___x_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v___x_396_; lean_object* v___f_397_; lean_object* v___x_398_; 
v_toApplicative_389_ = lean_ctor_get(v_inst_382_, 0);
lean_inc_ref(v_toApplicative_389_);
v_waitHolding_390_ = lean_ctor_get(v_inst_385_, 1);
lean_inc(v_waitHolding_390_);
lean_dec_ref(v_inst_385_);
v_toBind_391_ = lean_ctor_get(v_inst_382_, 1);
lean_inc(v_toBind_391_);
lean_dec_ref(v_inst_382_);
v_toFunctor_392_ = lean_ctor_get(v_toApplicative_389_, 0);
lean_inc_ref(v_toFunctor_392_);
lean_dec_ref(v_toApplicative_389_);
lean_inc(v_prio_387_);
v___x_393_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlotTask___boxed), 2, 1);
lean_closure_set(v___x_393_, 0, v_prio_387_);
v___f_394_ = ((lean_object*)(l_Lake_withBuildSlot___redArg___closed__0));
v___f_395_ = lean_alloc_closure((void*)(l_Lake_withBuildSlot___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_395_, 0, v_act_386_);
v___x_396_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot___boxed), 2, 1);
lean_closure_set(v___x_396_, 0, v_prio_387_);
v___f_397_ = lean_alloc_closure((void*)(l_Lake_withBuildSlot___redArg___lam__3), 8, 7);
lean_closure_set(v___f_397_, 0, v_toFunctor_392_);
lean_closure_set(v___f_397_, 1, v_waited_388_);
lean_closure_set(v___f_397_, 2, v_toBind_391_);
lean_closure_set(v___f_397_, 3, v___f_395_);
lean_closure_set(v___f_397_, 4, v_inst_384_);
lean_closure_set(v___f_397_, 5, v_inst_383_);
lean_closure_set(v___f_397_, 6, v___f_394_);
v___x_398_ = lean_apply_5(v_waitHolding_390_, lean_box(0), lean_box(0), v___x_393_, v___x_396_, v___f_397_);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__0(lean_object* v_most_399_){
_start:
{
lean_inc(v_most_399_);
return v_most_399_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__0___boxed(lean_object* v_most_401_, lean_object* v___y_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Lake_requestTurnTask___redArg___lam__0(v_most_401_);
lean_dec(v_most_401_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__1(lean_object* v_request_404_, lean_object* v___x_405_){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_407_ = lean_apply_1(v_request_404_, lean_box(0));
v___x_408_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v___x_405_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__1___boxed(lean_object* v_request_409_, lean_object* v___x_410_, lean_object* v___y_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Lake_requestTurnTask___redArg___lam__1(v_request_409_, v___x_410_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__2(lean_object* v___f_413_, lean_object* v_x_414_){
_start:
{
lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_416_ = lean_unsigned_to_nat(9u);
v___x_417_ = lean_io_as_task(v___f_413_, v___x_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___lam__2___boxed(lean_object* v___f_418_, lean_object* v_x_419_, lean_object* v___y_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Lake_requestTurnTask___redArg___lam__2(v___f_418_, v_x_419_);
lean_dec(v_x_419_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg(lean_object* v_most_422_, lean_object* v_prio_423_, lean_object* v_request_424_){
_start:
{
lean_object* v___f_426_; lean_object* v___x_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___x_430_; lean_object* v___x_431_; uint8_t v___x_432_; lean_object* v___x_433_; 
v___f_426_ = lean_alloc_closure((void*)(l_Lake_requestTurnTask___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_426_, 0, v_most_422_);
v___x_427_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___f_428_ = lean_alloc_closure((void*)(l_Lake_requestTurnTask___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_428_, 0, v_request_424_);
lean_closure_set(v___f_428_, 1, v___x_427_);
v___f_429_ = lean_alloc_closure((void*)(l_Lake_requestTurnTask___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_429_, 0, v___f_428_);
v___x_430_ = l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask(v___x_427_, v___f_426_, v_prio_423_);
v___x_431_ = lean_unsigned_to_nat(0u);
v___x_432_ = 1;
v___x_433_ = lean_io_bind_task(v___x_430_, v___f_429_, v___x_431_, v___x_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___redArg___boxed(lean_object* v_most_434_, lean_object* v_prio_435_, lean_object* v_request_436_, lean_object* v_a_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_Lake_requestTurnTask___redArg(v_most_434_, v_prio_435_, v_request_436_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask(lean_object* v_00_u03b1_439_, lean_object* v_most_440_, lean_object* v_prio_441_, lean_object* v_request_442_){
_start:
{
lean_object* v___x_444_; 
v___x_444_ = l_Lake_requestTurnTask___redArg(v_most_440_, v_prio_441_, v_request_442_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l_Lake_requestTurnTask___boxed(lean_object* v_00_u03b1_445_, lean_object* v_most_446_, lean_object* v_prio_447_, lean_object* v_request_448_, lean_object* v_a_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_Lake_requestTurnTask(v_00_u03b1_445_, v_most_446_, v_prio_447_, v_request_448_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Lake_withRequestTurn___redArg___lam__0(lean_object* v_request_451_, lean_object* v_____do__lift_452_){
_start:
{
lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
v___x_454_ = lean_io_wait(v_____do__lift_452_);
lean_dec(v___x_454_);
v___x_455_ = lean_apply_1(v_request_451_, lean_box(0));
v___x_456_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_457_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v___x_456_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Lake_withRequestTurn___redArg___lam__0___boxed(lean_object* v_request_458_, lean_object* v_____do__lift_459_, lean_object* v___y_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Lake_withRequestTurn___redArg___lam__0(v_request_458_, v_____do__lift_459_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Lake_withRequestTurn___redArg(lean_object* v_inst_462_, lean_object* v_most_463_, lean_object* v_prio_464_, lean_object* v_request_465_){
_start:
{
lean_object* v_waitTask_466_; lean_object* v___f_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_waitTask_466_ = lean_ctor_get(v_inst_462_, 0);
lean_inc(v_waitTask_466_);
lean_dec_ref(v_inst_462_);
lean_inc_ref(v_request_465_);
v___f_467_ = lean_alloc_closure((void*)(l_Lake_withRequestTurn___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_467_, 0, v_request_465_);
lean_inc(v_prio_464_);
lean_inc(v_most_463_);
v___x_468_ = lean_alloc_closure((void*)(l_Lake_requestTurnTask___boxed), 5, 4);
lean_closure_set(v___x_468_, 0, lean_box(0));
lean_closure_set(v___x_468_, 1, v_most_463_);
lean_closure_set(v___x_468_, 2, v_prio_464_);
lean_closure_set(v___x_468_, 3, v_request_465_);
v___x_469_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_470_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__5___boxed), 3, 2);
lean_closure_set(v___x_470_, 0, lean_box(0));
lean_closure_set(v___x_470_, 1, v_most_463_);
v___x_471_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___boxed), 4, 3);
lean_closure_set(v___x_471_, 0, v___x_469_);
lean_closure_set(v___x_471_, 1, v___x_470_);
lean_closure_set(v___x_471_, 2, v_prio_464_);
v___x_472_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_472_, 0, lean_box(0));
lean_closure_set(v___x_472_, 1, lean_box(0));
lean_closure_set(v___x_472_, 2, v___x_471_);
lean_closure_set(v___x_472_, 3, v___f_467_);
v___x_473_ = lean_apply_3(v_waitTask_466_, lean_box(0), v___x_468_, v___x_472_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l_Lake_withRequestTurn(lean_object* v_m_474_, lean_object* v_00_u03b1_475_, lean_object* v_inst_476_, lean_object* v_most_477_, lean_object* v_prio_478_, lean_object* v_request_479_){
_start:
{
lean_object* v_waitTask_480_; lean_object* v___f_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
v_waitTask_480_ = lean_ctor_get(v_inst_476_, 0);
lean_inc(v_waitTask_480_);
lean_dec_ref(v_inst_476_);
lean_inc_ref(v_request_479_);
v___f_481_ = lean_alloc_closure((void*)(l_Lake_withRequestTurn___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_481_, 0, v_request_479_);
lean_inc(v_prio_478_);
lean_inc(v_most_477_);
v___x_482_ = lean_alloc_closure((void*)(l_Lake_requestTurnTask___boxed), 5, 4);
lean_closure_set(v___x_482_, 0, lean_box(0));
lean_closure_set(v___x_482_, 1, v_most_477_);
lean_closure_set(v___x_482_, 2, v_prio_478_);
lean_closure_set(v___x_482_, 3, v_request_479_);
v___x_483_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_484_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__5___boxed), 3, 2);
lean_closure_set(v___x_484_, 0, lean_box(0));
lean_closure_set(v___x_484_, 1, v_most_477_);
v___x_485_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___boxed), 4, 3);
lean_closure_set(v___x_485_, 0, v___x_483_);
lean_closure_set(v___x_485_, 1, v___x_484_);
lean_closure_set(v___x_485_, 2, v_prio_478_);
v___x_486_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_486_, 0, lean_box(0));
lean_closure_set(v___x_486_, 1, lean_box(0));
lean_closure_set(v___x_486_, 2, v___x_485_);
lean_closure_set(v___x_486_, 3, v___f_481_);
v___x_487_ = lean_apply_3(v_waitTask_480_, lean_box(0), v___x_482_, v___x_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn___redArg___lam__0(lean_object* v_____do__lift_488_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = lean_io_wait(v_____do__lift_488_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn___redArg___lam__0___boxed(lean_object* v_____do__lift_491_, lean_object* v___y_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_Lake_takeRequestTurn___redArg___lam__0(v_____do__lift_491_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn___redArg(lean_object* v_inst_495_, lean_object* v_most_496_, lean_object* v_prio_497_){
_start:
{
lean_object* v_waitTask_498_; lean_object* v___f_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v_waitTask_498_ = lean_ctor_get(v_inst_495_, 0);
lean_inc(v_waitTask_498_);
lean_dec_ref(v_inst_495_);
v___f_499_ = ((lean_object*)(l_Lake_takeRequestTurn___redArg___closed__0));
v___x_500_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_501_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__5___boxed), 3, 2);
lean_closure_set(v___x_501_, 0, lean_box(0));
lean_closure_set(v___x_501_, 1, v_most_496_);
v___x_502_ = lean_alloc_closure((void*)(l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___boxed), 4, 3);
lean_closure_set(v___x_502_, 0, v___x_500_);
lean_closure_set(v___x_502_, 1, v___x_501_);
lean_closure_set(v___x_502_, 2, v_prio_497_);
lean_inc_ref(v___x_502_);
v___x_503_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_503_, 0, lean_box(0));
lean_closure_set(v___x_503_, 1, lean_box(0));
lean_closure_set(v___x_503_, 2, v___x_502_);
lean_closure_set(v___x_503_, 3, v___f_499_);
v___x_504_ = lean_apply_3(v_waitTask_498_, lean_box(0), v___x_502_, v___x_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeRequestTurn(lean_object* v_m_505_, lean_object* v_inst_506_, lean_object* v_most_507_, lean_object* v_prio_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Lake_takeRequestTurn___redArg(v_inst_506_, v_most_507_, v_prio_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_Lake_giveRequestTurn(){
_start:
{
lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_511_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_512_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v___x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lake_giveRequestTurn___boxed(lean_object* v_a_513_){
_start:
{
lean_object* v_res_514_; 
v_res_514_ = l_Lake_giveRequestTurn();
return v_res_514_;
}
}
LEAN_EXPORT uint8_t l_Lake_withHeldRequestTurn___redArg___lam__0(lean_object* v_held_515_){
_start:
{
lean_object* v___x_517_; uint8_t v___x_518_; 
v___x_517_ = lean_st_ref_get(v_held_515_);
v___x_518_ = lean_unbox(v___x_517_);
lean_dec(v___x_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__0___boxed(lean_object* v_held_519_, lean_object* v___y_520_){
_start:
{
uint8_t v_res_521_; lean_object* v_r_522_; 
v_res_521_ = l_Lake_withHeldRequestTurn___redArg___lam__0(v_held_519_);
lean_dec(v_held_519_);
v_r_522_ = lean_box(v_res_521_);
return v_r_522_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__1(lean_object* v_most_523_, lean_object* v_prio_524_, uint8_t v_____do__lift_525_){
_start:
{
if (v_____do__lift_525_ == 0)
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_527_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_528_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__5___boxed), 3, 2);
lean_closure_set(v___x_528_, 0, lean_box(0));
lean_closure_set(v___x_528_, 1, v_most_523_);
v___x_529_ = l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask(v___x_527_, v___x_528_, v_prio_524_);
return v___x_529_;
}
else
{
lean_object* v___x_530_; 
lean_dec(v_prio_524_);
lean_dec(v_most_523_);
v___x_530_ = lean_obj_once(&l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0, &l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0_once, _init_l___private_Lake_Util_BuildSlots_0__Lake_takeSlotTask___closed__0);
return v___x_530_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__1___boxed(lean_object* v_most_531_, lean_object* v_prio_532_, lean_object* v_____do__lift_533_, lean_object* v___y_534_){
_start:
{
uint8_t v_____do__lift_434__boxed_535_; lean_object* v_res_536_; 
v_____do__lift_434__boxed_535_ = lean_unbox(v_____do__lift_533_);
v_res_536_ = l_Lake_withHeldRequestTurn___redArg___lam__1(v_most_531_, v_prio_532_, v_____do__lift_434__boxed_535_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__2(lean_object* v_held_537_, lean_object* v_a_538_){
_start:
{
uint8_t v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_540_ = 0;
v___x_541_ = lean_box(v___x_540_);
v___x_542_ = lean_st_ref_swap(v_held_537_, v___x_541_);
lean_dec(v___x_542_);
v___x_543_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_544_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v___x_543_);
lean_inc(v_a_538_);
return v_a_538_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__2___boxed(lean_object* v_held_545_, lean_object* v_a_546_, lean_object* v___y_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_Lake_withHeldRequestTurn___redArg___lam__2(v_held_545_, v_a_546_);
lean_dec(v_a_546_);
lean_dec(v_held_545_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__3(lean_object* v_request_549_, lean_object* v_held_550_, lean_object* v_____do__lift_551_){
_start:
{
lean_object* v___x_553_; lean_object* v___x_554_; uint8_t v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
v___x_553_ = lean_io_wait(v_____do__lift_551_);
lean_dec(v___x_553_);
v___x_554_ = lean_apply_1(v_request_549_, lean_box(0));
v___x_555_ = 0;
v___x_556_ = lean_box(v___x_555_);
v___x_557_ = lean_st_ref_swap(v_held_550_, v___x_556_);
lean_dec(v___x_557_);
v___x_558_ = l___private_Lake_Util_BuildSlots_0__Lake_requestTurns;
v___x_559_ = l___private_Lake_Util_BuildSlots_0__Lake_giveSlot(v___x_558_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__3___boxed(lean_object* v_request_560_, lean_object* v_held_561_, lean_object* v_____do__lift_562_, lean_object* v___y_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l_Lake_withHeldRequestTurn___redArg___lam__3(v_request_560_, v_held_561_, v_____do__lift_562_);
lean_dec(v_held_561_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__4(lean_object* v_run_565_, lean_object* v_x_566_){
_start:
{
lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_568_ = lean_unsigned_to_nat(9u);
v___x_569_ = lean_io_as_task(v_run_565_, v___x_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__4___boxed(lean_object* v_run_570_, lean_object* v_x_571_, lean_object* v___y_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_Lake_withHeldRequestTurn___redArg___lam__4(v_run_570_, v_x_571_);
lean_dec(v_x_571_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__5(lean_object* v___f_574_, lean_object* v_____do__lift_575_){
_start:
{
lean_object* v___x_577_; uint8_t v___x_578_; lean_object* v___x_579_; 
v___x_577_ = lean_unsigned_to_nat(0u);
v___x_578_ = 1;
v___x_579_ = lean_io_bind_task(v_____do__lift_575_, v___f_574_, v___x_577_, v___x_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg___lam__5___boxed(lean_object* v___f_580_, lean_object* v_____do__lift_581_, lean_object* v___y_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Lake_withHeldRequestTurn___redArg___lam__5(v___f_580_, v_____do__lift_581_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn___redArg(lean_object* v_inst_584_, lean_object* v_most_585_, lean_object* v_held_586_, lean_object* v_prio_587_, lean_object* v_request_588_){
_start:
{
lean_object* v_waitTask_589_; lean_object* v___f_590_; lean_object* v___f_591_; lean_object* v___f_592_; lean_object* v___f_593_; lean_object* v_take_594_; lean_object* v_run_595_; lean_object* v___f_596_; lean_object* v___f_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; 
v_waitTask_589_ = lean_ctor_get(v_inst_584_, 0);
lean_inc(v_waitTask_589_);
lean_dec_ref(v_inst_584_);
lean_inc_n(v_held_586_, 2);
v___f_590_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_590_, 0, v_held_586_);
v___f_591_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_591_, 0, v_most_585_);
lean_closure_set(v___f_591_, 1, v_prio_587_);
v___f_592_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_592_, 0, v_held_586_);
lean_inc_ref(v_request_588_);
v___f_593_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_593_, 0, v_request_588_);
lean_closure_set(v___f_593_, 1, v_held_586_);
v_take_594_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v_take_594_, 0, lean_box(0));
lean_closure_set(v_take_594_, 1, lean_box(0));
lean_closure_set(v_take_594_, 2, v___f_590_);
lean_closure_set(v_take_594_, 3, v___f_591_);
v_run_595_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v_run_595_, 0, lean_box(0));
lean_closure_set(v_run_595_, 1, lean_box(0));
lean_closure_set(v_run_595_, 2, v_request_588_);
lean_closure_set(v_run_595_, 3, v___f_592_);
v___f_596_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_596_, 0, v_run_595_);
v___f_597_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_597_, 0, v___f_596_);
lean_inc_ref(v_take_594_);
v___x_598_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_598_, 0, lean_box(0));
lean_closure_set(v___x_598_, 1, lean_box(0));
lean_closure_set(v___x_598_, 2, v_take_594_);
lean_closure_set(v___x_598_, 3, v___f_597_);
v___x_599_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_599_, 0, lean_box(0));
lean_closure_set(v___x_599_, 1, lean_box(0));
lean_closure_set(v___x_599_, 2, v_take_594_);
lean_closure_set(v___x_599_, 3, v___f_593_);
v___x_600_ = lean_apply_3(v_waitTask_589_, lean_box(0), v___x_598_, v___x_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Lake_withHeldRequestTurn(lean_object* v_m_601_, lean_object* v_00_u03b1_602_, lean_object* v_inst_603_, lean_object* v_most_604_, lean_object* v_held_605_, lean_object* v_prio_606_, lean_object* v_request_607_){
_start:
{
lean_object* v_waitTask_608_; lean_object* v___f_609_; lean_object* v___f_610_; lean_object* v___f_611_; lean_object* v___f_612_; lean_object* v_take_613_; lean_object* v_run_614_; lean_object* v___f_615_; lean_object* v___f_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v_waitTask_608_ = lean_ctor_get(v_inst_603_, 0);
lean_inc(v_waitTask_608_);
lean_dec_ref(v_inst_603_);
lean_inc_n(v_held_605_, 2);
v___f_609_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_609_, 0, v_held_605_);
v___f_610_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_610_, 0, v_most_604_);
lean_closure_set(v___f_610_, 1, v_prio_606_);
v___f_611_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__2___boxed), 3, 1);
lean_closure_set(v___f_611_, 0, v_held_605_);
lean_inc_ref(v_request_607_);
v___f_612_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__3___boxed), 4, 2);
lean_closure_set(v___f_612_, 0, v_request_607_);
lean_closure_set(v___f_612_, 1, v_held_605_);
v_take_613_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v_take_613_, 0, lean_box(0));
lean_closure_set(v_take_613_, 1, lean_box(0));
lean_closure_set(v_take_613_, 2, v___f_609_);
lean_closure_set(v_take_613_, 3, v___f_610_);
v_run_614_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v_run_614_, 0, lean_box(0));
lean_closure_set(v_run_614_, 1, lean_box(0));
lean_closure_set(v_run_614_, 2, v_request_607_);
lean_closure_set(v_run_614_, 3, v___f_611_);
v___f_615_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__4___boxed), 3, 1);
lean_closure_set(v___f_615_, 0, v_run_614_);
v___f_616_ = lean_alloc_closure((void*)(l_Lake_withHeldRequestTurn___redArg___lam__5___boxed), 3, 1);
lean_closure_set(v___f_616_, 0, v___f_615_);
lean_inc_ref(v_take_613_);
v___x_617_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_617_, 0, lean_box(0));
lean_closure_set(v___x_617_, 1, lean_box(0));
lean_closure_set(v___x_617_, 2, v_take_613_);
lean_closure_set(v___x_617_, 3, v___f_616_);
v___x_618_ = lean_alloc_closure((void*)(l_instMonadBaseIO___aux__13___boxed), 5, 4);
lean_closure_set(v___x_618_, 0, lean_box(0));
lean_closure_set(v___x_618_, 1, lean_box(0));
lean_closure_set(v___x_618_, 2, v_take_613_);
lean_closure_set(v___x_618_, 3, v___f_612_);
v___x_619_ = lean_apply_3(v_waitTask_608_, lean_box(0), v___x_617_, v___x_618_);
return v___x_619_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_BuildSlots(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3890574945____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_BuildSlots_0__Lake_buildSlots = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_BuildSlots_0__Lake_buildSlots);
lean_dec_ref(res);
res = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3857498544____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_BuildSlots_0__Lake_requestTurns = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_BuildSlots_0__Lake_requestTurns);
lean_dec_ref(res);
res = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_3453002867____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_BuildSlots_0__Lake_maxLentSlotWaits = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_BuildSlots_0__Lake_maxLentSlotWaits);
lean_dec_ref(res);
res = l___private_Lake_Util_BuildSlots_0__Lake_initFn_00___x40_Lake_Util_BuildSlots_1272481894____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_BuildSlots_0__Lake_lentSlotWaits = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_BuildSlots_0__Lake_lentSlotWaits);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_BuildSlots(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_BuildSlots(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_BuildSlots(builtin);
}
#ifdef __cplusplus
}
#endif
