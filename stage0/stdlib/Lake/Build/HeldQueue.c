// Lean compiler output
// Module: Lake.Build.HeldQueue
// Imports: public import Init.System.Promise public import Lake.Build.Trace public import Lake.Build.Usage.Store public import Lake.Util.RemoteRecord public import Lake.Util.Sha256 public import Lean.Data.PersistentArray public import Lean.Data.PersistentHashMap public import Std.Sync.Mutex import Lake.Util.IO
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lake_RemoteExec_Digest_toString(lean_object*);
uint64_t lean_string_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_io_promise_new();
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lake_writeFileAtomic(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_heldKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_hash_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_hash_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_lost_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_lost_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_unproved_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_unproved_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedHeldAnswer;
static const lean_string_object l_Lake_retiredHeldEntryFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "service-retired"};
static const lean_object* l_Lake_retiredHeldEntryFile___closed__0 = (const lean_object*)&l_Lake_retiredHeldEntryFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_retiredHeldEntryFile(lean_object*, lean_object*);
static const lean_string_object l_Lake_HeldRefusal_retire___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_HeldRefusal_retire___closed__0 = (const lean_object*)&l_Lake_HeldRefusal_retire___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_HeldRefusal_retire(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldRefusal_retire___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_HeldUse_refusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "the worker's hash of its held output "};
static const lean_object* l_Lake_HeldUse_refusal_x3f___closed__0 = (const lean_object*)&l_Lake_HeldUse_refusal_x3f___closed__0_value;
static const lean_string_object l_Lake_HeldUse_refusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " is not the recorded one"};
static const lean_object* l_Lake_HeldUse_refusal_x3f___closed__1 = (const lean_object*)&l_Lake_HeldUse_refusal_x3f___closed__1_value;
static const lean_string_object l_Lake_HeldUse_refusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "the build service lost its held output "};
static const lean_object* l_Lake_HeldUse_refusal_x3f___closed__2 = (const lean_object*)&l_Lake_HeldUse_refusal_x3f___closed__2_value;
static const lean_string_object l_Lake_HeldUse_refusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l_Lake_HeldUse_refusal_x3f___closed__3 = (const lean_object*)&l_Lake_HeldUse_refusal_x3f___closed__3_value;
static const lean_string_object l_Lake_HeldUse_refusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_HeldUse_refusal_x3f___closed__4 = (const lean_object*)&l_Lake_HeldUse_refusal_x3f___closed__4_value;
static const lean_string_object l_Lake_HeldUse_refusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "the build service gave no answer that confirms it: "};
static const lean_object* l_Lake_HeldUse_refusal_x3f___closed__5 = (const lean_object*)&l_Lake_HeldUse_refusal_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_HeldUse_refusal_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldUse_refusal_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5_spec__11(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9_spec__11(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__8(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_HeldQueue_takeBatch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_HeldQueue_takeBatch___closed__0 = (const lean_object*)&l_Lake_HeldQueue_takeBatch___closed__0_value;
static lean_once_cell_t l_Lake_HeldQueue_takeBatch___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_takeBatch___closed__1;
static lean_once_cell_t l_Lake_HeldQueue_takeBatch___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_takeBatch___closed__2;
static lean_once_cell_t l_Lake_HeldQueue_takeBatch___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_takeBatch___closed__3;
static lean_once_cell_t l_Lake_HeldQueue_takeBatch___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_takeBatch___closed__4;
static lean_once_cell_t l_Lake_HeldQueue_takeBatch___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_takeBatch___closed__5;
static lean_once_cell_t l_Lake_HeldQueue_takeBatch___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_takeBatch___closed__6;
LEAN_EXPORT lean_object* l_Lake_HeldQueue_takeBatch(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_HeldQueue_ask_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_HeldQueue_ask_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_ask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_ask___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_HeldQueue_hand_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_HeldQueue_hand_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_hand(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_hand___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_act(lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_act___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lake_HeldQueue_resolve_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lake_HeldQueue_resolve_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_HeldQueue_resolve___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_HeldQueue_resolve___closed__0 = (const lean_object*)&l_Lake_HeldQueue_resolve___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_HeldQueue_resolve(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_resolve___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_next___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_HeldQueue_next___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_HeldQueue_next___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_HeldQueue_next___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_HeldQueue_next___closed__0 = (const lean_object*)&l_Lake_HeldQueue_next___closed__0_value;
static const lean_array_object l_Lake_HeldQueue_next___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_HeldQueue_next___closed__1 = (const lean_object*)&l_Lake_HeldQueue_next___closed__1_value;
static lean_once_cell_t l_Lake_HeldQueue_next___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_HeldQueue_next___closed__2;
LEAN_EXPORT lean_object* l_Lake_HeldQueue_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_HeldQueue_0__Lake_initFn_00___x40_Lake_Build_HeldQueue_3842576970____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Build_HeldQueue_0__Lake_initFn_00___x40_Lake_Build_HeldQueue_3842576970____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_HeldQueue_0__Lake_actionSentRef;
LEAN_EXPORT uint8_t l_Lake_actionSent_x3f();
LEAN_EXPORT lean_object* l_Lake_actionSent_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_HeldQueue_0__Lake_heldSenders;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateHeld(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_updateHeld___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_sendHeldBatches___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_sendHeldBatches___lam__0___closed__0 = (const lean_object*)&l_Lake_sendHeldBatches___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_sendHeldBatches_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_sendHeldBatches_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_noteActionSent(lean_object*);
LEAN_EXPORT lean_object* l_Lake_noteActionSent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_heldKey(lean_object* v_f_1_){
_start:
{
lean_object* v_snd_2_; lean_object* v_snd_3_; lean_object* v_digest_4_; lean_object* v___x_5_; 
v_snd_2_ = lean_ctor_get(v_f_1_, 1);
lean_inc(v_snd_2_);
lean_dec_ref(v_f_1_);
v_snd_3_ = lean_ctor_get(v_snd_2_, 1);
lean_inc(v_snd_3_);
lean_dec(v_snd_2_);
v_digest_4_ = lean_ctor_get(v_snd_3_, 0);
lean_inc_ref(v_digest_4_);
lean_dec(v_snd_3_);
v___x_5_ = l_Lake_RemoteExec_Digest_toString(v_digest_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorIdx___impl(lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorIdx___impl___boxed(lean_object* v_x_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_HeldAnswer_ctorIdx___impl(v_x_8_);
lean_dec(v_x_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorElim___redArg(lean_object* v_t_10_, lean_object* v_k_11_){
_start:
{
switch(lean_obj_tag(v_t_10_))
{
case 0:
{
uint64_t v_h_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v_h_12_ = lean_ctor_get_uint64(v_t_10_, 0);
lean_dec_ref_known(v_t_10_, 0);
v___x_13_ = lean_box_uint64(v_h_12_);
v___x_14_ = lean_apply_1(v_k_11_, v___x_13_);
return v___x_14_;
}
case 1:
{
return v_k_11_;
}
default: 
{
lean_object* v_why_15_; lean_object* v___x_16_; 
v_why_15_ = lean_ctor_get(v_t_10_, 0);
lean_inc_ref(v_why_15_);
lean_dec_ref_known(v_t_10_, 1);
v___x_16_ = lean_apply_1(v_k_11_, v_why_15_);
return v___x_16_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorElim(lean_object* v_motive_17_, lean_object* v_ctorIdx_18_, lean_object* v_t_19_, lean_object* v_h_20_, lean_object* v_k_21_){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_19_, v_k_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_ctorElim___boxed(lean_object* v_motive_23_, lean_object* v_ctorIdx_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_k_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lake_HeldAnswer_ctorElim(v_motive_23_, v_ctorIdx_24_, v_t_25_, v_h_26_, v_k_27_);
lean_dec(v_ctorIdx_24_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_hash_elim___redArg(lean_object* v_t_29_, lean_object* v_hash_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_29_, v_hash_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_hash_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_hash_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_33_, v_hash_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_lost_elim___redArg(lean_object* v_t_37_, lean_object* v_lost_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_37_, v_lost_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_lost_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_lost_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_41_, v_lost_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_unproved_elim___redArg(lean_object* v_t_45_, lean_object* v_unproved_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_45_, v_unproved_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldAnswer_unproved_elim(lean_object* v_motive_48_, lean_object* v_t_49_, lean_object* v_h_50_, lean_object* v_unproved_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lake_HeldAnswer_ctorElim___redArg(v_t_49_, v_unproved_51_);
return v___x_52_;
}
}
static lean_object* _init_l_Lake_instInhabitedHeldAnswer(void){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = lean_box(1);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lake_retiredHeldEntryFile(lean_object* v_store_55_, lean_object* v_name_56_){
_start:
{
lean_object* v_root_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v_root_57_ = lean_ctor_get(v_store_55_, 0);
lean_inc_ref(v_root_57_);
lean_dec_ref(v_store_55_);
v___x_58_ = ((lean_object*)(l_Lake_retiredHeldEntryFile___closed__0));
v___x_59_ = l_System_FilePath_join(v_root_57_, v___x_58_);
v___x_60_ = l_System_FilePath_join(v___x_59_, v_name_56_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldRefusal_retire(lean_object* v_r_62_, lean_object* v_store_63_){
_start:
{
uint8_t v_lost_67_; 
v_lost_67_ = lean_ctor_get_uint8(v_r_62_, sizeof(void*)*3);
if (v_lost_67_ == 1)
{
lean_object* v_entry_x3f_68_; 
v_entry_x3f_68_ = lean_ctor_get(v_r_62_, 1);
lean_inc(v_entry_x3f_68_);
lean_dec_ref(v_r_62_);
if (lean_obj_tag(v_entry_x3f_68_) == 1)
{
lean_object* v_val_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_81_; 
v_val_69_ = lean_ctor_get(v_entry_x3f_68_, 0);
v_isSharedCheck_81_ = !lean_is_exclusive(v_entry_x3f_68_);
if (v_isSharedCheck_81_ == 0)
{
v___x_71_ = v_entry_x3f_68_;
v_isShared_72_ = v_isSharedCheck_81_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_val_69_);
lean_dec(v_entry_x3f_68_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_81_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = l_Lake_retiredHeldEntryFile(v_store_63_, v_val_69_);
v___x_74_ = ((lean_object*)(l_Lake_HeldRefusal_retire___closed__0));
v___x_75_ = l_Lake_writeFileAtomic(v___x_73_, v___x_74_);
if (lean_obj_tag(v___x_75_) == 0)
{
lean_object* v___x_76_; 
lean_dec_ref_known(v___x_75_, 1);
lean_del_object(v___x_71_);
v___x_76_ = lean_box(0);
return v___x_76_;
}
else
{
lean_object* v_a_77_; lean_object* v___x_79_; 
v_a_77_ = lean_ctor_get(v___x_75_, 0);
lean_inc(v_a_77_);
lean_dec_ref_known(v___x_75_, 1);
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 0, v_a_77_);
v___x_79_ = v___x_71_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v_a_77_);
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
else
{
lean_dec(v_entry_x3f_68_);
lean_dec_ref(v_store_63_);
goto v___jp_65_;
}
}
else
{
lean_dec_ref(v_store_63_);
lean_dec_ref(v_r_62_);
goto v___jp_65_;
}
v___jp_65_:
{
lean_object* v___x_66_; 
v___x_66_ = lean_box(0);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_HeldRefusal_retire___boxed(lean_object* v_r_82_, lean_object* v_store_83_, lean_object* v_a_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = l_Lake_HeldRefusal_retire(v_r_82_, v_store_83_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldUse_refusal_x3f(lean_object* v_u_92_, lean_object* v_a_93_){
_start:
{
lean_object* v_module_94_; lean_object* v_entry_x3f_95_; lean_object* v_rel_96_; lean_object* v_digest_97_; uint64_t v_expected_98_; uint8_t v___x_99_; 
v_module_94_ = lean_ctor_get(v_u_92_, 0);
v_entry_x3f_95_ = lean_ctor_get(v_u_92_, 1);
v_rel_96_ = lean_ctor_get(v_u_92_, 2);
v_digest_97_ = lean_ctor_get(v_u_92_, 3);
v_expected_98_ = lean_ctor_get_uint64(v_u_92_, sizeof(void*)*4);
v___x_99_ = 0;
switch(lean_obj_tag(v_a_93_))
{
case 0:
{
uint64_t v_h_100_; uint8_t v___x_101_; 
v_h_100_ = lean_ctor_get_uint64(v_a_93_, 0);
lean_dec_ref_known(v_a_93_, 0);
v___x_101_ = lean_uint64_dec_eq(v_h_100_, v_expected_98_);
if (v___x_101_ == 0)
{
uint8_t v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_102_ = 1;
v___x_103_ = ((lean_object*)(l_Lake_HeldUse_refusal_x3f___closed__0));
v___x_104_ = lean_string_append(v___x_103_, v_rel_96_);
v___x_105_ = ((lean_object*)(l_Lake_HeldUse_refusal_x3f___closed__1));
v___x_106_ = lean_string_append(v___x_104_, v___x_105_);
lean_inc(v_entry_x3f_95_);
lean_inc(v_module_94_);
v___x_107_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_107_, 0, v_module_94_);
lean_ctor_set(v___x_107_, 1, v_entry_x3f_95_);
lean_ctor_set(v___x_107_, 2, v___x_106_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*3, v___x_99_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*3 + 1, v___x_102_);
v___x_108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_108_, 0, v___x_107_);
return v___x_108_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_box(0);
return v___x_109_;
}
}
case 1:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; uint8_t v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_110_ = ((lean_object*)(l_Lake_HeldUse_refusal_x3f___closed__2));
v___x_111_ = lean_string_append(v___x_110_, v_rel_96_);
v___x_112_ = ((lean_object*)(l_Lake_HeldUse_refusal_x3f___closed__3));
v___x_113_ = lean_string_append(v___x_111_, v___x_112_);
v___x_114_ = lean_string_append(v___x_113_, v_digest_97_);
v___x_115_ = ((lean_object*)(l_Lake_HeldUse_refusal_x3f___closed__4));
v___x_116_ = lean_string_append(v___x_114_, v___x_115_);
v___x_117_ = 1;
lean_inc(v_entry_x3f_95_);
lean_inc(v_module_94_);
v___x_118_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_118_, 0, v_module_94_);
lean_ctor_set(v___x_118_, 1, v_entry_x3f_95_);
lean_ctor_set(v___x_118_, 2, v___x_116_);
lean_ctor_set_uint8(v___x_118_, sizeof(void*)*3, v___x_117_);
lean_ctor_set_uint8(v___x_118_, sizeof(void*)*3 + 1, v___x_99_);
v___x_119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
return v___x_119_;
}
default: 
{
lean_object* v_why_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_130_; 
v_why_120_ = lean_ctor_get(v_a_93_, 0);
v_isSharedCheck_130_ = !lean_is_exclusive(v_a_93_);
if (v_isSharedCheck_130_ == 0)
{
v___x_122_ = v_a_93_;
v_isShared_123_ = v_isSharedCheck_130_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_why_120_);
lean_dec(v_a_93_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_130_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_128_; 
v___x_124_ = ((lean_object*)(l_Lake_HeldUse_refusal_x3f___closed__5));
v___x_125_ = lean_string_append(v___x_124_, v_why_120_);
lean_dec_ref(v_why_120_);
lean_inc(v_entry_x3f_95_);
lean_inc(v_module_94_);
v___x_126_ = lean_alloc_ctor(0, 3, 2);
lean_ctor_set(v___x_126_, 0, v_module_94_);
lean_ctor_set(v___x_126_, 1, v_entry_x3f_95_);
lean_ctor_set(v___x_126_, 2, v___x_125_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*3, v___x_99_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*3 + 1, v___x_99_);
if (v_isShared_123_ == 0)
{
lean_ctor_set_tag(v___x_122_, 1);
lean_ctor_set(v___x_122_, 0, v___x_126_);
v___x_128_ = v___x_122_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v___x_126_);
v___x_128_ = v_reuseFailAlloc_129_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
return v___x_128_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_HeldUse_refusal_x3f___boxed(lean_object* v_u_131_, lean_object* v_a_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l_Lake_HeldUse_refusal_x3f(v_u_131_, v_a_132_);
lean_dec_ref(v_u_131_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4_spec__6___redArg(lean_object* v_x_134_, lean_object* v_x_135_, lean_object* v_x_136_, lean_object* v_x_137_){
_start:
{
lean_object* v_ks_138_; lean_object* v_vs_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_163_; 
v_ks_138_ = lean_ctor_get(v_x_134_, 0);
v_vs_139_ = lean_ctor_get(v_x_134_, 1);
v_isSharedCheck_163_ = !lean_is_exclusive(v_x_134_);
if (v_isSharedCheck_163_ == 0)
{
v___x_141_ = v_x_134_;
v_isShared_142_ = v_isSharedCheck_163_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_vs_139_);
lean_inc(v_ks_138_);
lean_dec(v_x_134_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_163_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_143_ = lean_array_get_size(v_ks_138_);
v___x_144_ = lean_nat_dec_lt(v_x_135_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_148_; 
lean_dec(v_x_135_);
v___x_145_ = lean_array_push(v_ks_138_, v_x_136_);
v___x_146_ = lean_array_push(v_vs_139_, v_x_137_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_146_);
lean_ctor_set(v___x_141_, 0, v___x_145_);
v___x_148_ = v___x_141_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v___x_145_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v___x_146_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
else
{
lean_object* v_k_x27_150_; uint8_t v___x_151_; 
v_k_x27_150_ = lean_array_fget_borrowed(v_ks_138_, v_x_135_);
v___x_151_ = lean_string_dec_eq(v_x_136_, v_k_x27_150_);
if (v___x_151_ == 0)
{
lean_object* v___x_153_; 
if (v_isShared_142_ == 0)
{
v___x_153_ = v___x_141_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_ks_138_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v_vs_139_);
v___x_153_ = v_reuseFailAlloc_157_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_unsigned_to_nat(1u);
v___x_155_ = lean_nat_add(v_x_135_, v___x_154_);
lean_dec(v_x_135_);
v_x_134_ = v___x_153_;
v_x_135_ = v___x_155_;
goto _start;
}
}
else
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_161_; 
v___x_158_ = lean_array_fset(v_ks_138_, v_x_135_, v_x_136_);
v___x_159_ = lean_array_fset(v_vs_139_, v_x_135_, v_x_137_);
lean_dec(v_x_135_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_159_);
lean_ctor_set(v___x_141_, 0, v___x_158_);
v___x_161_ = v___x_141_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_158_);
lean_ctor_set(v_reuseFailAlloc_162_, 1, v___x_159_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4___redArg(lean_object* v_n_164_, lean_object* v_k_165_, lean_object* v_v_166_){
_start:
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4_spec__6___redArg(v_n_164_, v___x_167_, v_k_165_, v_v_166_);
return v___x_168_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(lean_object* v_x_170_, size_t v_x_171_, size_t v_x_172_, lean_object* v_x_173_, lean_object* v_x_174_){
_start:
{
if (lean_obj_tag(v_x_170_) == 0)
{
lean_object* v_es_175_; size_t v___x_176_; size_t v___x_177_; lean_object* v_j_178_; lean_object* v___x_179_; uint8_t v___x_180_; 
v_es_175_ = lean_ctor_get(v_x_170_, 0);
v___x_176_ = ((size_t)31ULL);
v___x_177_ = lean_usize_land(v_x_171_, v___x_176_);
v_j_178_ = lean_usize_to_nat(v___x_177_);
v___x_179_ = lean_array_get_size(v_es_175_);
v___x_180_ = lean_nat_dec_lt(v_j_178_, v___x_179_);
if (v___x_180_ == 0)
{
lean_dec(v_j_178_);
lean_dec(v_x_174_);
lean_dec_ref(v_x_173_);
return v_x_170_;
}
else
{
lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_219_; 
lean_inc_ref(v_es_175_);
v_isSharedCheck_219_ = !lean_is_exclusive(v_x_170_);
if (v_isSharedCheck_219_ == 0)
{
lean_object* v_unused_220_; 
v_unused_220_ = lean_ctor_get(v_x_170_, 0);
lean_dec(v_unused_220_);
v___x_182_ = v_x_170_;
v_isShared_183_ = v_isSharedCheck_219_;
goto v_resetjp_181_;
}
else
{
lean_dec(v_x_170_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_219_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v_v_184_; lean_object* v___x_185_; lean_object* v_xs_x27_186_; lean_object* v___y_188_; 
v_v_184_ = lean_array_fget(v_es_175_, v_j_178_);
v___x_185_ = lean_box(0);
v_xs_x27_186_ = lean_array_fset(v_es_175_, v_j_178_, v___x_185_);
switch(lean_obj_tag(v_v_184_))
{
case 0:
{
lean_object* v_key_193_; lean_object* v_val_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_204_; 
v_key_193_ = lean_ctor_get(v_v_184_, 0);
v_val_194_ = lean_ctor_get(v_v_184_, 1);
v_isSharedCheck_204_ = !lean_is_exclusive(v_v_184_);
if (v_isSharedCheck_204_ == 0)
{
v___x_196_ = v_v_184_;
v_isShared_197_ = v_isSharedCheck_204_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_val_194_);
lean_inc(v_key_193_);
lean_dec(v_v_184_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_204_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
uint8_t v___x_198_; 
v___x_198_ = lean_string_dec_eq(v_x_173_, v_key_193_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; 
lean_del_object(v___x_196_);
v___x_199_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_193_, v_val_194_, v_x_173_, v_x_174_);
v___x_200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_200_, 0, v___x_199_);
v___y_188_ = v___x_200_;
goto v___jp_187_;
}
else
{
lean_object* v___x_202_; 
lean_dec(v_val_194_);
lean_dec(v_key_193_);
if (v_isShared_197_ == 0)
{
lean_ctor_set(v___x_196_, 1, v_x_174_);
lean_ctor_set(v___x_196_, 0, v_x_173_);
v___x_202_ = v___x_196_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_x_173_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v_x_174_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
v___y_188_ = v___x_202_;
goto v___jp_187_;
}
}
}
}
case 1:
{
lean_object* v_node_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_217_; 
v_node_205_ = lean_ctor_get(v_v_184_, 0);
v_isSharedCheck_217_ = !lean_is_exclusive(v_v_184_);
if (v_isSharedCheck_217_ == 0)
{
v___x_207_ = v_v_184_;
v_isShared_208_ = v_isSharedCheck_217_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_node_205_);
lean_dec(v_v_184_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_217_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
size_t v___x_209_; size_t v___x_210_; size_t v___x_211_; size_t v___x_212_; lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_209_ = ((size_t)5ULL);
v___x_210_ = lean_usize_shift_right(v_x_171_, v___x_209_);
v___x_211_ = ((size_t)1ULL);
v___x_212_ = lean_usize_add(v_x_172_, v___x_211_);
v___x_213_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(v_node_205_, v___x_210_, v___x_212_, v_x_173_, v_x_174_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 0, v___x_213_);
v___x_215_ = v___x_207_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___x_213_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
v___y_188_ = v___x_215_;
goto v___jp_187_;
}
}
}
default: 
{
lean_object* v___x_218_; 
v___x_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_218_, 0, v_x_173_);
lean_ctor_set(v___x_218_, 1, v_x_174_);
v___y_188_ = v___x_218_;
goto v___jp_187_;
}
}
v___jp_187_:
{
lean_object* v___x_189_; lean_object* v___x_191_; 
v___x_189_ = lean_array_fset(v_xs_x27_186_, v_j_178_, v___y_188_);
lean_dec(v_j_178_);
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 0, v___x_189_);
v___x_191_ = v___x_182_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___x_189_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
}
else
{
lean_object* v_ks_221_; lean_object* v_vs_222_; lean_object* v___x_224_; uint8_t v_isShared_225_; uint8_t v_isSharedCheck_240_; 
v_ks_221_ = lean_ctor_get(v_x_170_, 0);
v_vs_222_ = lean_ctor_get(v_x_170_, 1);
v_isSharedCheck_240_ = !lean_is_exclusive(v_x_170_);
if (v_isSharedCheck_240_ == 0)
{
v___x_224_ = v_x_170_;
v_isShared_225_ = v_isSharedCheck_240_;
goto v_resetjp_223_;
}
else
{
lean_inc(v_vs_222_);
lean_inc(v_ks_221_);
lean_dec(v_x_170_);
v___x_224_ = lean_box(0);
v_isShared_225_ = v_isSharedCheck_240_;
goto v_resetjp_223_;
}
v_resetjp_223_:
{
lean_object* v___x_227_; 
if (v_isShared_225_ == 0)
{
v___x_227_ = v___x_224_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v_ks_221_);
lean_ctor_set(v_reuseFailAlloc_239_, 1, v_vs_222_);
v___x_227_ = v_reuseFailAlloc_239_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v_newNode_228_; size_t v___x_229_; uint8_t v___x_230_; 
v_newNode_228_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4___redArg(v___x_227_, v_x_173_, v_x_174_);
v___x_229_ = ((size_t)7ULL);
v___x_230_ = lean_usize_dec_le(v___x_229_, v_x_172_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_231_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_228_);
v___x_232_ = lean_unsigned_to_nat(4u);
v___x_233_ = lean_nat_dec_lt(v___x_231_, v___x_232_);
lean_dec(v___x_231_);
if (v___x_233_ == 0)
{
lean_object* v_ks_234_; lean_object* v_vs_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v_ks_234_ = lean_ctor_get(v_newNode_228_, 0);
lean_inc_ref(v_ks_234_);
v_vs_235_ = lean_ctor_get(v_newNode_228_, 1);
lean_inc_ref(v_vs_235_);
lean_dec_ref(v_newNode_228_);
v___x_236_ = lean_unsigned_to_nat(0u);
v___x_237_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___closed__0);
v___x_238_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg(v_x_172_, v_ks_234_, v_vs_235_, v___x_236_, v___x_237_);
lean_dec_ref(v_vs_235_);
lean_dec_ref(v_ks_234_);
return v___x_238_;
}
else
{
return v_newNode_228_;
}
}
else
{
return v_newNode_228_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg(size_t v_depth_241_, lean_object* v_keys_242_, lean_object* v_vals_243_, lean_object* v_i_244_, lean_object* v_entries_245_){
_start:
{
lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_246_ = lean_array_get_size(v_keys_242_);
v___x_247_ = lean_nat_dec_lt(v_i_244_, v___x_246_);
if (v___x_247_ == 0)
{
lean_dec(v_i_244_);
return v_entries_245_;
}
else
{
lean_object* v_k_248_; lean_object* v_v_249_; uint64_t v___x_250_; size_t v_h_251_; size_t v___x_252_; lean_object* v___x_253_; size_t v___x_254_; size_t v___x_255_; size_t v___x_256_; size_t v_h_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v_k_248_ = lean_array_fget_borrowed(v_keys_242_, v_i_244_);
v_v_249_ = lean_array_fget_borrowed(v_vals_243_, v_i_244_);
v___x_250_ = lean_string_hash(v_k_248_);
v_h_251_ = lean_uint64_to_usize(v___x_250_);
v___x_252_ = ((size_t)5ULL);
v___x_253_ = lean_unsigned_to_nat(1u);
v___x_254_ = ((size_t)1ULL);
v___x_255_ = lean_usize_sub(v_depth_241_, v___x_254_);
v___x_256_ = lean_usize_mul(v___x_252_, v___x_255_);
v_h_257_ = lean_usize_shift_right(v_h_251_, v___x_256_);
v___x_258_ = lean_nat_add(v_i_244_, v___x_253_);
lean_dec(v_i_244_);
lean_inc(v_v_249_);
lean_inc(v_k_248_);
v___x_259_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(v_entries_245_, v_h_257_, v_depth_241_, v_k_248_, v_v_249_);
v_i_244_ = v___x_258_;
v_entries_245_ = v___x_259_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_depth_261_, lean_object* v_keys_262_, lean_object* v_vals_263_, lean_object* v_i_264_, lean_object* v_entries_265_){
_start:
{
size_t v_depth_boxed_266_; lean_object* v_res_267_; 
v_depth_boxed_266_ = lean_unbox_usize(v_depth_261_);
lean_dec(v_depth_261_);
v_res_267_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg(v_depth_boxed_266_, v_keys_262_, v_vals_263_, v_i_264_, v_entries_265_);
lean_dec_ref(v_vals_263_);
lean_dec_ref(v_keys_262_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg___boxed(lean_object* v_x_268_, lean_object* v_x_269_, lean_object* v_x_270_, lean_object* v_x_271_, lean_object* v_x_272_){
_start:
{
size_t v_x_2981__boxed_273_; size_t v_x_2982__boxed_274_; lean_object* v_res_275_; 
v_x_2981__boxed_273_ = lean_unbox_usize(v_x_269_);
lean_dec(v_x_269_);
v_x_2982__boxed_274_ = lean_unbox_usize(v_x_270_);
lean_dec(v_x_270_);
v_res_275_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(v_x_268_, v_x_2981__boxed_273_, v_x_2982__boxed_274_, v_x_271_, v_x_272_);
return v_res_275_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(lean_object* v_x_276_, lean_object* v_x_277_, lean_object* v_x_278_){
_start:
{
uint64_t v___x_279_; size_t v___x_280_; size_t v___x_281_; lean_object* v___x_282_; 
v___x_279_ = lean_string_hash(v_x_277_);
v___x_280_ = lean_uint64_to_usize(v___x_279_);
v___x_281_ = ((size_t)1ULL);
v___x_282_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(v_x_276_, v___x_280_, v___x_281_, v_x_277_, v_x_278_);
return v___x_282_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_283_, lean_object* v_i_284_, lean_object* v_k_285_){
_start:
{
lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_286_ = lean_array_get_size(v_keys_283_);
v___x_287_ = lean_nat_dec_lt(v_i_284_, v___x_286_);
if (v___x_287_ == 0)
{
lean_dec(v_i_284_);
return v___x_287_;
}
else
{
lean_object* v_k_x27_288_; uint8_t v___x_289_; 
v_k_x27_288_ = lean_array_fget_borrowed(v_keys_283_, v_i_284_);
v___x_289_ = lean_string_dec_eq(v_k_285_, v_k_x27_288_);
if (v___x_289_ == 0)
{
lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_290_ = lean_unsigned_to_nat(1u);
v___x_291_ = lean_nat_add(v_i_284_, v___x_290_);
lean_dec(v_i_284_);
v_i_284_ = v___x_291_;
goto _start;
}
else
{
lean_dec(v_i_284_);
return v___x_287_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_293_, lean_object* v_i_294_, lean_object* v_k_295_){
_start:
{
uint8_t v_res_296_; lean_object* v_r_297_; 
v_res_296_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg(v_keys_293_, v_i_294_, v_k_295_);
lean_dec_ref(v_k_295_);
lean_dec_ref(v_keys_293_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg(lean_object* v_x_298_, size_t v_x_299_, lean_object* v_x_300_){
_start:
{
if (lean_obj_tag(v_x_298_) == 0)
{
lean_object* v_es_301_; lean_object* v___x_302_; size_t v___x_303_; size_t v___x_304_; lean_object* v_j_305_; lean_object* v___x_306_; 
v_es_301_ = lean_ctor_get(v_x_298_, 0);
v___x_302_ = lean_box(2);
v___x_303_ = ((size_t)31ULL);
v___x_304_ = lean_usize_land(v_x_299_, v___x_303_);
v_j_305_ = lean_usize_to_nat(v___x_304_);
v___x_306_ = lean_array_get_borrowed(v___x_302_, v_es_301_, v_j_305_);
lean_dec(v_j_305_);
switch(lean_obj_tag(v___x_306_))
{
case 0:
{
lean_object* v_key_307_; uint8_t v___x_308_; 
v_key_307_ = lean_ctor_get(v___x_306_, 0);
v___x_308_ = lean_string_dec_eq(v_x_300_, v_key_307_);
return v___x_308_;
}
case 1:
{
lean_object* v_node_309_; size_t v___x_310_; size_t v___x_311_; 
v_node_309_ = lean_ctor_get(v___x_306_, 0);
v___x_310_ = ((size_t)5ULL);
v___x_311_ = lean_usize_shift_right(v_x_299_, v___x_310_);
v_x_298_ = v_node_309_;
v_x_299_ = v___x_311_;
goto _start;
}
default: 
{
uint8_t v___x_313_; 
v___x_313_ = 0;
return v___x_313_;
}
}
}
else
{
lean_object* v_ks_314_; lean_object* v___x_315_; uint8_t v___x_316_; 
v_ks_314_ = lean_ctor_get(v_x_298_, 0);
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg(v_ks_314_, v___x_315_, v_x_300_);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg___boxed(lean_object* v_x_317_, lean_object* v_x_318_, lean_object* v_x_319_){
_start:
{
size_t v_x_3159__boxed_320_; uint8_t v_res_321_; lean_object* v_r_322_; 
v_x_3159__boxed_320_ = lean_unbox_usize(v_x_318_);
lean_dec(v_x_318_);
v_res_321_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg(v_x_317_, v_x_3159__boxed_320_, v_x_319_);
lean_dec_ref(v_x_319_);
lean_dec_ref(v_x_317_);
v_r_322_ = lean_box(v_res_321_);
return v_r_322_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(lean_object* v_x_323_, lean_object* v_x_324_){
_start:
{
uint64_t v___x_325_; size_t v___x_326_; uint8_t v___x_327_; 
v___x_325_ = lean_string_hash(v_x_324_);
v___x_326_ = lean_uint64_to_usize(v___x_325_);
v___x_327_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg(v_x_323_, v___x_326_, v_x_324_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg___boxed(lean_object* v_x_328_, lean_object* v_x_329_){
_start:
{
uint8_t v_res_330_; lean_object* v_r_331_; 
v_res_330_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_x_328_, v_x_329_);
lean_dec_ref(v_x_329_);
lean_dec_ref(v_x_328_);
v_r_331_ = lean_box(v_res_330_);
return v_r_331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5_spec__11(lean_object* v_q_332_, lean_object* v_as_333_, size_t v_sz_334_, size_t v_i_335_, lean_object* v_b_336_){
_start:
{
uint8_t v___x_337_; 
v___x_337_ = lean_usize_dec_lt(v_i_335_, v_sz_334_);
if (v___x_337_ == 0)
{
return v_b_336_;
}
else
{
lean_object* v_snd_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_382_; 
v_snd_338_ = lean_ctor_get(v_b_336_, 1);
v_isSharedCheck_382_ = !lean_is_exclusive(v_b_336_);
if (v_isSharedCheck_382_ == 0)
{
lean_object* v_unused_383_; 
v_unused_383_ = lean_ctor_get(v_b_336_, 0);
lean_dec(v_unused_383_);
v___x_340_ = v_b_336_;
v_isShared_341_ = v_isSharedCheck_382_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_snd_338_);
lean_dec(v_b_336_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_382_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v_snd_342_; lean_object* v_fst_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_381_; 
v_snd_342_ = lean_ctor_get(v_snd_338_, 1);
v_fst_343_ = lean_ctor_get(v_snd_338_, 0);
v_isSharedCheck_381_ = !lean_is_exclusive(v_snd_338_);
if (v_isSharedCheck_381_ == 0)
{
v___x_345_ = v_snd_338_;
v_isShared_346_ = v_isSharedCheck_381_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_snd_342_);
lean_inc(v_fst_343_);
lean_dec(v_snd_338_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_381_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v_fst_347_; lean_object* v_snd_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_380_; 
v_fst_347_ = lean_ctor_get(v_snd_342_, 0);
v_snd_348_ = lean_ctor_get(v_snd_342_, 1);
v_isSharedCheck_380_ = !lean_is_exclusive(v_snd_342_);
if (v_isSharedCheck_380_ == 0)
{
v___x_350_ = v_snd_342_;
v_isShared_351_ = v_isSharedCheck_380_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_snd_348_);
lean_inc(v_fst_347_);
lean_dec(v_snd_342_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_380_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v_bound_352_; lean_object* v___x_353_; lean_object* v_a_355_; lean_object* v_a_362_; lean_object* v___x_371_; uint8_t v___x_372_; 
v_bound_352_ = lean_ctor_get(v_q_332_, 2);
v___x_353_ = lean_box(0);
v_a_362_ = lean_array_uget_borrowed(v_as_333_, v_i_335_);
v___x_371_ = lean_array_get_size(v_fst_343_);
v___x_372_ = lean_nat_dec_lt(v___x_371_, v_bound_352_);
if (v___x_372_ == 0)
{
goto v___jp_363_;
}
else
{
lean_object* v_fst_373_; uint8_t v___x_374_; 
v_fst_373_ = lean_ctor_get(v_a_362_, 0);
v___x_374_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_snd_348_, v_fst_373_);
if (v___x_374_ == 0)
{
lean_object* v_batch_375_; lean_object* v___x_376_; lean_object* v_rels_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
lean_del_object(v___x_345_);
lean_del_object(v___x_340_);
lean_inc(v_a_362_);
v_batch_375_ = lean_array_push(v_fst_343_, v_a_362_);
v___x_376_ = lean_box(0);
lean_inc(v_fst_373_);
v_rels_377_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_snd_348_, v_fst_373_, v___x_376_);
v___x_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_378_, 0, v_fst_347_);
lean_ctor_set(v___x_378_, 1, v_rels_377_);
v___x_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_379_, 0, v_batch_375_);
lean_ctor_set(v___x_379_, 1, v___x_378_);
v_a_355_ = v___x_379_;
goto v___jp_354_;
}
else
{
goto v___jp_363_;
}
}
v___jp_354_:
{
lean_object* v___x_357_; 
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 1, v_a_355_);
lean_ctor_set(v___x_350_, 0, v___x_353_);
v___x_357_ = v___x_350_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v___x_353_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v_a_355_);
v___x_357_ = v_reuseFailAlloc_361_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
size_t v___x_358_; size_t v___x_359_; 
v___x_358_ = ((size_t)1ULL);
v___x_359_ = lean_usize_add(v_i_335_, v___x_358_);
v_i_335_ = v___x_359_;
v_b_336_ = v___x_357_;
goto _start;
}
}
v___jp_363_:
{
lean_object* v_rest_364_; lean_object* v___x_366_; 
lean_inc(v_a_362_);
v_rest_364_ = l_Lean_PersistentArray_push___redArg(v_fst_347_, v_a_362_);
if (v_isShared_346_ == 0)
{
lean_ctor_set(v___x_345_, 1, v_snd_348_);
lean_ctor_set(v___x_345_, 0, v_rest_364_);
v___x_366_ = v___x_345_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_rest_364_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_snd_348_);
v___x_366_ = v_reuseFailAlloc_370_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_object* v___x_368_; 
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 1, v___x_366_);
lean_ctor_set(v___x_340_, 0, v_fst_343_);
v___x_368_ = v___x_340_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_fst_343_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v___x_366_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
v_a_355_ = v___x_368_;
goto v___jp_354_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5_spec__11___boxed(lean_object* v_q_384_, lean_object* v_as_385_, lean_object* v_sz_386_, lean_object* v_i_387_, lean_object* v_b_388_){
_start:
{
size_t v_sz_boxed_389_; size_t v_i_boxed_390_; lean_object* v_res_391_; 
v_sz_boxed_389_ = lean_unbox_usize(v_sz_386_);
lean_dec(v_sz_386_);
v_i_boxed_390_ = lean_unbox_usize(v_i_387_);
lean_dec(v_i_387_);
v_res_391_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5_spec__11(v_q_384_, v_as_385_, v_sz_boxed_389_, v_i_boxed_390_, v_b_388_);
lean_dec_ref(v_as_385_);
lean_dec_ref(v_q_384_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5(lean_object* v_q_392_, lean_object* v_as_393_, size_t v_sz_394_, size_t v_i_395_, lean_object* v_b_396_){
_start:
{
uint8_t v___x_397_; 
v___x_397_ = lean_usize_dec_lt(v_i_395_, v_sz_394_);
if (v___x_397_ == 0)
{
return v_b_396_;
}
else
{
lean_object* v_snd_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_442_; 
v_snd_398_ = lean_ctor_get(v_b_396_, 1);
v_isSharedCheck_442_ = !lean_is_exclusive(v_b_396_);
if (v_isSharedCheck_442_ == 0)
{
lean_object* v_unused_443_; 
v_unused_443_ = lean_ctor_get(v_b_396_, 0);
lean_dec(v_unused_443_);
v___x_400_ = v_b_396_;
v_isShared_401_ = v_isSharedCheck_442_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_snd_398_);
lean_dec(v_b_396_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_442_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v_snd_402_; lean_object* v_fst_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_441_; 
v_snd_402_ = lean_ctor_get(v_snd_398_, 1);
v_fst_403_ = lean_ctor_get(v_snd_398_, 0);
v_isSharedCheck_441_ = !lean_is_exclusive(v_snd_398_);
if (v_isSharedCheck_441_ == 0)
{
v___x_405_ = v_snd_398_;
v_isShared_406_ = v_isSharedCheck_441_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_snd_402_);
lean_inc(v_fst_403_);
lean_dec(v_snd_398_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_441_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
lean_object* v_fst_407_; lean_object* v_snd_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_440_; 
v_fst_407_ = lean_ctor_get(v_snd_402_, 0);
v_snd_408_ = lean_ctor_get(v_snd_402_, 1);
v_isSharedCheck_440_ = !lean_is_exclusive(v_snd_402_);
if (v_isSharedCheck_440_ == 0)
{
v___x_410_ = v_snd_402_;
v_isShared_411_ = v_isSharedCheck_440_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_snd_408_);
lean_inc(v_fst_407_);
lean_dec(v_snd_402_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_440_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v_bound_412_; lean_object* v___x_413_; lean_object* v_a_415_; lean_object* v_a_422_; lean_object* v___x_431_; uint8_t v___x_432_; 
v_bound_412_ = lean_ctor_get(v_q_392_, 2);
v___x_413_ = lean_box(0);
v_a_422_ = lean_array_uget_borrowed(v_as_393_, v_i_395_);
v___x_431_ = lean_array_get_size(v_fst_403_);
v___x_432_ = lean_nat_dec_lt(v___x_431_, v_bound_412_);
if (v___x_432_ == 0)
{
goto v___jp_423_;
}
else
{
lean_object* v_fst_433_; uint8_t v___x_434_; 
v_fst_433_ = lean_ctor_get(v_a_422_, 0);
v___x_434_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_snd_408_, v_fst_433_);
if (v___x_434_ == 0)
{
lean_object* v_batch_435_; lean_object* v___x_436_; lean_object* v_rels_437_; lean_object* v___x_438_; lean_object* v___x_439_; 
lean_del_object(v___x_405_);
lean_del_object(v___x_400_);
lean_inc(v_a_422_);
v_batch_435_ = lean_array_push(v_fst_403_, v_a_422_);
v___x_436_ = lean_box(0);
lean_inc(v_fst_433_);
v_rels_437_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_snd_408_, v_fst_433_, v___x_436_);
v___x_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_438_, 0, v_fst_407_);
lean_ctor_set(v___x_438_, 1, v_rels_437_);
v___x_439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_439_, 0, v_batch_435_);
lean_ctor_set(v___x_439_, 1, v___x_438_);
v_a_415_ = v___x_439_;
goto v___jp_414_;
}
else
{
goto v___jp_423_;
}
}
v___jp_414_:
{
lean_object* v___x_417_; 
if (v_isShared_411_ == 0)
{
lean_ctor_set(v___x_410_, 1, v_a_415_);
lean_ctor_set(v___x_410_, 0, v___x_413_);
v___x_417_ = v___x_410_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v___x_413_);
lean_ctor_set(v_reuseFailAlloc_421_, 1, v_a_415_);
v___x_417_ = v_reuseFailAlloc_421_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
size_t v___x_418_; size_t v___x_419_; lean_object* v___x_420_; 
v___x_418_ = ((size_t)1ULL);
v___x_419_ = lean_usize_add(v_i_395_, v___x_418_);
v___x_420_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5_spec__11(v_q_392_, v_as_393_, v_sz_394_, v___x_419_, v___x_417_);
return v___x_420_;
}
}
v___jp_423_:
{
lean_object* v_rest_424_; lean_object* v___x_426_; 
lean_inc(v_a_422_);
v_rest_424_ = l_Lean_PersistentArray_push___redArg(v_fst_407_, v_a_422_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 1, v_snd_408_);
lean_ctor_set(v___x_405_, 0, v_rest_424_);
v___x_426_ = v___x_405_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_rest_424_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_snd_408_);
v___x_426_ = v_reuseFailAlloc_430_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
lean_object* v___x_428_; 
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 1, v___x_426_);
lean_ctor_set(v___x_400_, 0, v_fst_403_);
v___x_428_ = v___x_400_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_fst_403_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v___x_426_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
v_a_415_ = v___x_428_;
goto v___jp_414_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5___boxed(lean_object* v_q_444_, lean_object* v_as_445_, lean_object* v_sz_446_, lean_object* v_i_447_, lean_object* v_b_448_){
_start:
{
size_t v_sz_boxed_449_; size_t v_i_boxed_450_; lean_object* v_res_451_; 
v_sz_boxed_449_ = lean_unbox_usize(v_sz_446_);
lean_dec(v_sz_446_);
v_i_boxed_450_ = lean_unbox_usize(v_i_447_);
lean_dec(v_i_447_);
v_res_451_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5(v_q_444_, v_as_445_, v_sz_boxed_449_, v_i_boxed_450_, v_b_448_);
lean_dec_ref(v_as_445_);
lean_dec_ref(v_q_444_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9_spec__11(lean_object* v_q_452_, lean_object* v_as_453_, size_t v_sz_454_, size_t v_i_455_, lean_object* v_b_456_){
_start:
{
uint8_t v___x_457_; 
v___x_457_ = lean_usize_dec_lt(v_i_455_, v_sz_454_);
if (v___x_457_ == 0)
{
return v_b_456_;
}
else
{
lean_object* v_snd_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_502_; 
v_snd_458_ = lean_ctor_get(v_b_456_, 1);
v_isSharedCheck_502_ = !lean_is_exclusive(v_b_456_);
if (v_isSharedCheck_502_ == 0)
{
lean_object* v_unused_503_; 
v_unused_503_ = lean_ctor_get(v_b_456_, 0);
lean_dec(v_unused_503_);
v___x_460_ = v_b_456_;
v_isShared_461_ = v_isSharedCheck_502_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_snd_458_);
lean_dec(v_b_456_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_502_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v_snd_462_; lean_object* v_fst_463_; lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_501_; 
v_snd_462_ = lean_ctor_get(v_snd_458_, 1);
v_fst_463_ = lean_ctor_get(v_snd_458_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v_snd_458_);
if (v_isSharedCheck_501_ == 0)
{
v___x_465_ = v_snd_458_;
v_isShared_466_ = v_isSharedCheck_501_;
goto v_resetjp_464_;
}
else
{
lean_inc(v_snd_462_);
lean_inc(v_fst_463_);
lean_dec(v_snd_458_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_501_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v_fst_467_; lean_object* v_snd_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_500_; 
v_fst_467_ = lean_ctor_get(v_snd_462_, 0);
v_snd_468_ = lean_ctor_get(v_snd_462_, 1);
v_isSharedCheck_500_ = !lean_is_exclusive(v_snd_462_);
if (v_isSharedCheck_500_ == 0)
{
v___x_470_ = v_snd_462_;
v_isShared_471_ = v_isSharedCheck_500_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_snd_468_);
lean_inc(v_fst_467_);
lean_dec(v_snd_462_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_500_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v_bound_472_; lean_object* v___x_473_; lean_object* v_a_475_; lean_object* v_a_482_; lean_object* v___x_491_; uint8_t v___x_492_; 
v_bound_472_ = lean_ctor_get(v_q_452_, 2);
v___x_473_ = lean_box(0);
v_a_482_ = lean_array_uget_borrowed(v_as_453_, v_i_455_);
v___x_491_ = lean_array_get_size(v_fst_463_);
v___x_492_ = lean_nat_dec_lt(v___x_491_, v_bound_472_);
if (v___x_492_ == 0)
{
goto v___jp_483_;
}
else
{
lean_object* v_fst_493_; uint8_t v___x_494_; 
v_fst_493_ = lean_ctor_get(v_a_482_, 0);
v___x_494_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_snd_468_, v_fst_493_);
if (v___x_494_ == 0)
{
lean_object* v_batch_495_; lean_object* v___x_496_; lean_object* v_rels_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
lean_del_object(v___x_465_);
lean_del_object(v___x_460_);
lean_inc(v_a_482_);
v_batch_495_ = lean_array_push(v_fst_463_, v_a_482_);
v___x_496_ = lean_box(0);
lean_inc(v_fst_493_);
v_rels_497_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_snd_468_, v_fst_493_, v___x_496_);
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v_fst_467_);
lean_ctor_set(v___x_498_, 1, v_rels_497_);
v___x_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_499_, 0, v_batch_495_);
lean_ctor_set(v___x_499_, 1, v___x_498_);
v_a_475_ = v___x_499_;
goto v___jp_474_;
}
else
{
goto v___jp_483_;
}
}
v___jp_474_:
{
lean_object* v___x_477_; 
if (v_isShared_471_ == 0)
{
lean_ctor_set(v___x_470_, 1, v_a_475_);
lean_ctor_set(v___x_470_, 0, v___x_473_);
v___x_477_ = v___x_470_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v___x_473_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_a_475_);
v___x_477_ = v_reuseFailAlloc_481_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
size_t v___x_478_; size_t v___x_479_; 
v___x_478_ = ((size_t)1ULL);
v___x_479_ = lean_usize_add(v_i_455_, v___x_478_);
v_i_455_ = v___x_479_;
v_b_456_ = v___x_477_;
goto _start;
}
}
v___jp_483_:
{
lean_object* v_rest_484_; lean_object* v___x_486_; 
lean_inc(v_a_482_);
v_rest_484_ = l_Lean_PersistentArray_push___redArg(v_fst_467_, v_a_482_);
if (v_isShared_466_ == 0)
{
lean_ctor_set(v___x_465_, 1, v_snd_468_);
lean_ctor_set(v___x_465_, 0, v_rest_484_);
v___x_486_ = v___x_465_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_rest_484_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_snd_468_);
v___x_486_ = v_reuseFailAlloc_490_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
lean_object* v___x_488_; 
if (v_isShared_461_ == 0)
{
lean_ctor_set(v___x_460_, 1, v___x_486_);
lean_ctor_set(v___x_460_, 0, v_fst_463_);
v___x_488_ = v___x_460_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_fst_463_);
lean_ctor_set(v_reuseFailAlloc_489_, 1, v___x_486_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
v_a_475_ = v___x_488_;
goto v___jp_474_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9_spec__11___boxed(lean_object* v_q_504_, lean_object* v_as_505_, lean_object* v_sz_506_, lean_object* v_i_507_, lean_object* v_b_508_){
_start:
{
size_t v_sz_boxed_509_; size_t v_i_boxed_510_; lean_object* v_res_511_; 
v_sz_boxed_509_ = lean_unbox_usize(v_sz_506_);
lean_dec(v_sz_506_);
v_i_boxed_510_ = lean_unbox_usize(v_i_507_);
lean_dec(v_i_507_);
v_res_511_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9_spec__11(v_q_504_, v_as_505_, v_sz_boxed_509_, v_i_boxed_510_, v_b_508_);
lean_dec_ref(v_as_505_);
lean_dec_ref(v_q_504_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9(lean_object* v_q_512_, lean_object* v_as_513_, size_t v_sz_514_, size_t v_i_515_, lean_object* v_b_516_){
_start:
{
uint8_t v___x_517_; 
v___x_517_ = lean_usize_dec_lt(v_i_515_, v_sz_514_);
if (v___x_517_ == 0)
{
return v_b_516_;
}
else
{
lean_object* v_snd_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_562_; 
v_snd_518_ = lean_ctor_get(v_b_516_, 1);
v_isSharedCheck_562_ = !lean_is_exclusive(v_b_516_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v_b_516_, 0);
lean_dec(v_unused_563_);
v___x_520_ = v_b_516_;
v_isShared_521_ = v_isSharedCheck_562_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_snd_518_);
lean_dec(v_b_516_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_562_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v_snd_522_; lean_object* v_fst_523_; lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_561_; 
v_snd_522_ = lean_ctor_get(v_snd_518_, 1);
v_fst_523_ = lean_ctor_get(v_snd_518_, 0);
v_isSharedCheck_561_ = !lean_is_exclusive(v_snd_518_);
if (v_isSharedCheck_561_ == 0)
{
v___x_525_ = v_snd_518_;
v_isShared_526_ = v_isSharedCheck_561_;
goto v_resetjp_524_;
}
else
{
lean_inc(v_snd_522_);
lean_inc(v_fst_523_);
lean_dec(v_snd_518_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_561_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v_fst_527_; lean_object* v_snd_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_560_; 
v_fst_527_ = lean_ctor_get(v_snd_522_, 0);
v_snd_528_ = lean_ctor_get(v_snd_522_, 1);
v_isSharedCheck_560_ = !lean_is_exclusive(v_snd_522_);
if (v_isSharedCheck_560_ == 0)
{
v___x_530_ = v_snd_522_;
v_isShared_531_ = v_isSharedCheck_560_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_snd_528_);
lean_inc(v_fst_527_);
lean_dec(v_snd_522_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_560_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v_bound_532_; lean_object* v___x_533_; lean_object* v_a_535_; lean_object* v_a_542_; lean_object* v___x_551_; uint8_t v___x_552_; 
v_bound_532_ = lean_ctor_get(v_q_512_, 2);
v___x_533_ = lean_box(0);
v_a_542_ = lean_array_uget_borrowed(v_as_513_, v_i_515_);
v___x_551_ = lean_array_get_size(v_fst_523_);
v___x_552_ = lean_nat_dec_lt(v___x_551_, v_bound_532_);
if (v___x_552_ == 0)
{
goto v___jp_543_;
}
else
{
lean_object* v_fst_553_; uint8_t v___x_554_; 
v_fst_553_ = lean_ctor_get(v_a_542_, 0);
v___x_554_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_snd_528_, v_fst_553_);
if (v___x_554_ == 0)
{
lean_object* v_batch_555_; lean_object* v___x_556_; lean_object* v_rels_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
lean_del_object(v___x_525_);
lean_del_object(v___x_520_);
lean_inc(v_a_542_);
v_batch_555_ = lean_array_push(v_fst_523_, v_a_542_);
v___x_556_ = lean_box(0);
lean_inc(v_fst_553_);
v_rels_557_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_snd_528_, v_fst_553_, v___x_556_);
v___x_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_558_, 0, v_fst_527_);
lean_ctor_set(v___x_558_, 1, v_rels_557_);
v___x_559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_559_, 0, v_batch_555_);
lean_ctor_set(v___x_559_, 1, v___x_558_);
v_a_535_ = v___x_559_;
goto v___jp_534_;
}
else
{
goto v___jp_543_;
}
}
v___jp_534_:
{
lean_object* v___x_537_; 
if (v_isShared_531_ == 0)
{
lean_ctor_set(v___x_530_, 1, v_a_535_);
lean_ctor_set(v___x_530_, 0, v___x_533_);
v___x_537_ = v___x_530_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v___x_533_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_a_535_);
v___x_537_ = v_reuseFailAlloc_541_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
size_t v___x_538_; size_t v___x_539_; lean_object* v___x_540_; 
v___x_538_ = ((size_t)1ULL);
v___x_539_ = lean_usize_add(v_i_515_, v___x_538_);
v___x_540_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9_spec__11(v_q_512_, v_as_513_, v_sz_514_, v___x_539_, v___x_537_);
return v___x_540_;
}
}
v___jp_543_:
{
lean_object* v_rest_544_; lean_object* v___x_546_; 
lean_inc(v_a_542_);
v_rest_544_ = l_Lean_PersistentArray_push___redArg(v_fst_527_, v_a_542_);
if (v_isShared_526_ == 0)
{
lean_ctor_set(v___x_525_, 1, v_snd_528_);
lean_ctor_set(v___x_525_, 0, v_rest_544_);
v___x_546_ = v___x_525_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_rest_544_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_snd_528_);
v___x_546_ = v_reuseFailAlloc_550_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
lean_object* v___x_548_; 
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 1, v___x_546_);
lean_ctor_set(v___x_520_, 0, v_fst_523_);
v___x_548_ = v___x_520_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_fst_523_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v___x_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
v_a_535_ = v___x_548_;
goto v___jp_534_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9___boxed(lean_object* v_q_564_, lean_object* v_as_565_, lean_object* v_sz_566_, lean_object* v_i_567_, lean_object* v_b_568_){
_start:
{
size_t v_sz_boxed_569_; size_t v_i_boxed_570_; lean_object* v_res_571_; 
v_sz_boxed_569_ = lean_unbox_usize(v_sz_566_);
lean_dec(v_sz_566_);
v_i_boxed_570_ = lean_unbox_usize(v_i_567_);
lean_dec(v_i_567_);
v_res_571_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9(v_q_564_, v_as_565_, v_sz_boxed_569_, v_i_boxed_570_, v_b_568_);
lean_dec_ref(v_as_565_);
lean_dec_ref(v_q_564_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4(lean_object* v_init_572_, lean_object* v_q_573_, lean_object* v_n_574_, lean_object* v_b_575_){
_start:
{
if (lean_obj_tag(v_n_574_) == 0)
{
lean_object* v_cs_576_; lean_object* v___x_577_; lean_object* v___x_578_; size_t v_sz_579_; size_t v___x_580_; lean_object* v___x_581_; lean_object* v_fst_582_; 
v_cs_576_ = lean_ctor_get(v_n_574_, 0);
v___x_577_ = lean_box(0);
v___x_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
lean_ctor_set(v___x_578_, 1, v_b_575_);
v_sz_579_ = lean_array_size(v_cs_576_);
v___x_580_ = ((size_t)0ULL);
v___x_581_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__8(v_init_572_, v_q_573_, v_cs_576_, v_sz_579_, v___x_580_, v___x_578_);
v_fst_582_ = lean_ctor_get(v___x_581_, 0);
if (lean_obj_tag(v_fst_582_) == 0)
{
lean_object* v_snd_583_; lean_object* v___x_584_; 
v_snd_583_ = lean_ctor_get(v___x_581_, 1);
lean_inc(v_snd_583_);
lean_dec_ref(v___x_581_);
v___x_584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_584_, 0, v_snd_583_);
return v___x_584_;
}
else
{
lean_object* v_val_585_; 
lean_inc_ref(v_fst_582_);
lean_dec_ref(v___x_581_);
v_val_585_ = lean_ctor_get(v_fst_582_, 0);
lean_inc(v_val_585_);
lean_dec_ref_known(v_fst_582_, 1);
return v_val_585_;
}
}
else
{
lean_object* v_vs_586_; lean_object* v___x_587_; lean_object* v___x_588_; size_t v_sz_589_; size_t v___x_590_; lean_object* v___x_591_; lean_object* v_fst_592_; 
v_vs_586_ = lean_ctor_get(v_n_574_, 0);
v___x_587_ = lean_box(0);
v___x_588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_587_);
lean_ctor_set(v___x_588_, 1, v_b_575_);
v_sz_589_ = lean_array_size(v_vs_586_);
v___x_590_ = ((size_t)0ULL);
v___x_591_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__9(v_q_573_, v_vs_586_, v_sz_589_, v___x_590_, v___x_588_);
v_fst_592_ = lean_ctor_get(v___x_591_, 0);
if (lean_obj_tag(v_fst_592_) == 0)
{
lean_object* v_snd_593_; lean_object* v___x_594_; 
v_snd_593_ = lean_ctor_get(v___x_591_, 1);
lean_inc(v_snd_593_);
lean_dec_ref(v___x_591_);
v___x_594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_594_, 0, v_snd_593_);
return v___x_594_;
}
else
{
lean_object* v_val_595_; 
lean_inc_ref(v_fst_592_);
lean_dec_ref(v___x_591_);
v_val_595_ = lean_ctor_get(v_fst_592_, 0);
lean_inc(v_val_595_);
lean_dec_ref_known(v_fst_592_, 1);
return v_val_595_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__8(lean_object* v_init_596_, lean_object* v_q_597_, lean_object* v_as_598_, size_t v_sz_599_, size_t v_i_600_, lean_object* v_b_601_){
_start:
{
uint8_t v___x_602_; 
v___x_602_ = lean_usize_dec_lt(v_i_600_, v_sz_599_);
if (v___x_602_ == 0)
{
return v_b_601_;
}
else
{
lean_object* v_snd_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_621_; 
v_snd_603_ = lean_ctor_get(v_b_601_, 1);
v_isSharedCheck_621_ = !lean_is_exclusive(v_b_601_);
if (v_isSharedCheck_621_ == 0)
{
lean_object* v_unused_622_; 
v_unused_622_ = lean_ctor_get(v_b_601_, 0);
lean_dec(v_unused_622_);
v___x_605_ = v_b_601_;
v_isShared_606_ = v_isSharedCheck_621_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_snd_603_);
lean_dec(v_b_601_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_621_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v_a_607_; lean_object* v___x_608_; 
v_a_607_ = lean_array_uget_borrowed(v_as_598_, v_i_600_);
lean_inc(v_snd_603_);
v___x_608_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4(v_init_596_, v_q_597_, v_a_607_, v_snd_603_);
if (lean_obj_tag(v___x_608_) == 0)
{
lean_object* v___x_609_; lean_object* v___x_611_; 
v___x_609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_609_, 0, v___x_608_);
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 0, v___x_609_);
v___x_611_ = v___x_605_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v___x_609_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_snd_603_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
else
{
lean_object* v_a_613_; lean_object* v___x_614_; lean_object* v___x_616_; 
lean_dec(v_snd_603_);
v_a_613_ = lean_ctor_get(v___x_608_, 0);
lean_inc(v_a_613_);
lean_dec_ref_known(v___x_608_, 1);
v___x_614_ = lean_box(0);
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 1, v_a_613_);
lean_ctor_set(v___x_605_, 0, v___x_614_);
v___x_616_ = v___x_605_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v___x_614_);
lean_ctor_set(v_reuseFailAlloc_620_, 1, v_a_613_);
v___x_616_ = v_reuseFailAlloc_620_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
size_t v___x_617_; size_t v___x_618_; 
v___x_617_ = ((size_t)1ULL);
v___x_618_ = lean_usize_add(v_i_600_, v___x_617_);
v_i_600_ = v___x_618_;
v_b_601_ = v___x_616_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__8___boxed(lean_object* v_init_623_, lean_object* v_q_624_, lean_object* v_as_625_, lean_object* v_sz_626_, lean_object* v_i_627_, lean_object* v_b_628_){
_start:
{
size_t v_sz_boxed_629_; size_t v_i_boxed_630_; lean_object* v_res_631_; 
v_sz_boxed_629_ = lean_unbox_usize(v_sz_626_);
lean_dec(v_sz_626_);
v_i_boxed_630_ = lean_unbox_usize(v_i_627_);
lean_dec(v_i_627_);
v_res_631_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4_spec__8(v_init_623_, v_q_624_, v_as_625_, v_sz_boxed_629_, v_i_boxed_630_, v_b_628_);
lean_dec_ref(v_as_625_);
lean_dec_ref(v_q_624_);
lean_dec_ref(v_init_623_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4___boxed(lean_object* v_init_632_, lean_object* v_q_633_, lean_object* v_n_634_, lean_object* v_b_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4(v_init_632_, v_q_633_, v_n_634_, v_b_635_);
lean_dec_ref(v_n_634_);
lean_dec_ref(v_q_633_);
lean_dec_ref(v_init_632_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2(lean_object* v_q_637_, lean_object* v_t_638_, lean_object* v_init_639_){
_start:
{
lean_object* v_root_640_; lean_object* v_tail_641_; lean_object* v___x_642_; 
v_root_640_ = lean_ctor_get(v_t_638_, 0);
v_tail_641_ = lean_ctor_get(v_t_638_, 1);
lean_inc_ref(v_init_639_);
v___x_642_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__4(v_init_639_, v_q_637_, v_root_640_, v_init_639_);
lean_dec_ref(v_init_639_);
if (lean_obj_tag(v___x_642_) == 0)
{
lean_object* v_a_643_; 
v_a_643_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_a_643_);
lean_dec_ref_known(v___x_642_, 1);
return v_a_643_;
}
else
{
lean_object* v_a_644_; lean_object* v___x_645_; lean_object* v___x_646_; size_t v_sz_647_; size_t v___x_648_; lean_object* v___x_649_; lean_object* v_fst_650_; 
v_a_644_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_a_644_);
lean_dec_ref_known(v___x_642_, 1);
v___x_645_ = lean_box(0);
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v_a_644_);
v_sz_647_ = lean_array_size(v_tail_641_);
v___x_648_ = ((size_t)0ULL);
v___x_649_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2_spec__5(v_q_637_, v_tail_641_, v_sz_647_, v___x_648_, v___x_646_);
v_fst_650_ = lean_ctor_get(v___x_649_, 0);
if (lean_obj_tag(v_fst_650_) == 0)
{
lean_object* v_snd_651_; 
v_snd_651_ = lean_ctor_get(v___x_649_, 1);
lean_inc(v_snd_651_);
lean_dec_ref(v___x_649_);
return v_snd_651_;
}
else
{
lean_object* v_val_652_; 
lean_inc_ref(v_fst_650_);
lean_dec_ref(v___x_649_);
v_val_652_ = lean_ctor_get(v_fst_650_, 0);
lean_inc(v_val_652_);
lean_dec_ref_known(v_fst_650_, 1);
return v_val_652_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2___boxed(lean_object* v_q_653_, lean_object* v_t_654_, lean_object* v_init_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2(v_q_653_, v_t_654_, v_init_655_);
lean_dec_ref(v_t_654_);
lean_dec_ref(v_q_653_);
return v_res_656_;
}
}
static lean_object* _init_l_Lake_HeldQueue_takeBatch___closed__1(void){
_start:
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_659_ = lean_unsigned_to_nat(32u);
v___x_660_ = lean_mk_empty_array_with_capacity(v___x_659_);
v___x_661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_661_, 0, v___x_660_);
return v___x_661_;
}
}
static lean_object* _init_l_Lake_HeldQueue_takeBatch___closed__2(void){
_start:
{
size_t v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v_rest_667_; 
v___x_662_ = ((size_t)5ULL);
v___x_663_ = lean_unsigned_to_nat(0u);
v___x_664_ = lean_unsigned_to_nat(32u);
v___x_665_ = lean_mk_empty_array_with_capacity(v___x_664_);
v___x_666_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__1, &l_Lake_HeldQueue_takeBatch___closed__1_once, _init_l_Lake_HeldQueue_takeBatch___closed__1);
v_rest_667_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_rest_667_, 0, v___x_666_);
lean_ctor_set(v_rest_667_, 1, v___x_665_);
lean_ctor_set(v_rest_667_, 2, v___x_663_);
lean_ctor_set(v_rest_667_, 3, v___x_663_);
lean_ctor_set_usize(v_rest_667_, 4, v___x_662_);
return v_rest_667_;
}
}
static lean_object* _init_l_Lake_HeldQueue_takeBatch___closed__3(void){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_668_;
}
}
static lean_object* _init_l_Lake_HeldQueue_takeBatch___closed__4(void){
_start:
{
lean_object* v___x_669_; lean_object* v_rels_670_; 
v___x_669_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__3, &l_Lake_HeldQueue_takeBatch___closed__3_once, _init_l_Lake_HeldQueue_takeBatch___closed__3);
v_rels_670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_rels_670_, 0, v___x_669_);
return v_rels_670_;
}
}
static lean_object* _init_l_Lake_HeldQueue_takeBatch___closed__5(void){
_start:
{
lean_object* v_rels_671_; lean_object* v_rest_672_; lean_object* v___x_673_; 
v_rels_671_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__4, &l_Lake_HeldQueue_takeBatch___closed__4_once, _init_l_Lake_HeldQueue_takeBatch___closed__4);
v_rest_672_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__2, &l_Lake_HeldQueue_takeBatch___closed__2_once, _init_l_Lake_HeldQueue_takeBatch___closed__2);
v___x_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_673_, 0, v_rest_672_);
lean_ctor_set(v___x_673_, 1, v_rels_671_);
return v___x_673_;
}
}
static lean_object* _init_l_Lake_HeldQueue_takeBatch___closed__6(void){
_start:
{
lean_object* v___x_674_; lean_object* v_batch_675_; lean_object* v___x_676_; 
v___x_674_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__5, &l_Lake_HeldQueue_takeBatch___closed__5_once, _init_l_Lake_HeldQueue_takeBatch___closed__5);
v_batch_675_ = ((lean_object*)(l_Lake_HeldQueue_takeBatch___closed__0));
v___x_676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_676_, 0, v_batch_675_);
lean_ctor_set(v___x_676_, 1, v___x_674_);
return v___x_676_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_takeBatch(lean_object* v_q_677_){
_start:
{
lean_object* v_standing_678_; lean_object* v_pending_679_; uint8_t v_asks_680_; uint8_t v_due_681_; lean_object* v_bound_682_; lean_object* v_send_683_; lean_object* v_sending_684_; lean_object* v_sent_685_; lean_object* v_waiting_686_; lean_object* v_answers_687_; lean_object* v_outage_x3f_688_; lean_object* v_refused_689_; uint8_t v_second_690_; lean_object* v_decidedAs_x3f_691_; uint8_t v_closed_692_; uint8_t v_outageNoted_693_; uint8_t v_noBuildNoted_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_714_; 
v_standing_678_ = lean_ctor_get(v_q_677_, 0);
lean_inc(v_standing_678_);
v_pending_679_ = lean_ctor_get(v_q_677_, 1);
v_asks_680_ = lean_ctor_get_uint8(v_q_677_, sizeof(void*)*11);
v_due_681_ = lean_ctor_get_uint8(v_q_677_, sizeof(void*)*11 + 1);
v_bound_682_ = lean_ctor_get(v_q_677_, 2);
lean_inc(v_bound_682_);
v_send_683_ = lean_ctor_get(v_q_677_, 3);
lean_inc_ref(v_send_683_);
v_sending_684_ = lean_ctor_get(v_q_677_, 4);
lean_inc(v_sending_684_);
v_sent_685_ = lean_ctor_get(v_q_677_, 5);
lean_inc_ref(v_sent_685_);
v_waiting_686_ = lean_ctor_get(v_q_677_, 6);
lean_inc_ref(v_waiting_686_);
v_answers_687_ = lean_ctor_get(v_q_677_, 7);
lean_inc_ref(v_answers_687_);
v_outage_x3f_688_ = lean_ctor_get(v_q_677_, 8);
lean_inc(v_outage_x3f_688_);
v_refused_689_ = lean_ctor_get(v_q_677_, 9);
lean_inc_ref(v_refused_689_);
v_second_690_ = lean_ctor_get_uint8(v_q_677_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_691_ = lean_ctor_get(v_q_677_, 10);
lean_inc(v_decidedAs_x3f_691_);
v_closed_692_ = lean_ctor_get_uint8(v_q_677_, sizeof(void*)*11 + 3);
v_outageNoted_693_ = lean_ctor_get_uint8(v_q_677_, sizeof(void*)*11 + 4);
v_noBuildNoted_694_ = lean_ctor_get_uint8(v_q_677_, sizeof(void*)*11 + 5);
v___x_695_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__6, &l_Lake_HeldQueue_takeBatch___closed__6_once, _init_l_Lake_HeldQueue_takeBatch___closed__6);
v___x_696_ = l_Lean_PersistentArray_forIn___at___00Lake_HeldQueue_takeBatch_spec__2(v_q_677_, v_pending_679_, v___x_695_);
v_isSharedCheck_714_ = !lean_is_exclusive(v_q_677_);
if (v_isSharedCheck_714_ == 0)
{
lean_object* v_unused_715_; lean_object* v_unused_716_; lean_object* v_unused_717_; lean_object* v_unused_718_; lean_object* v_unused_719_; lean_object* v_unused_720_; lean_object* v_unused_721_; lean_object* v_unused_722_; lean_object* v_unused_723_; lean_object* v_unused_724_; lean_object* v_unused_725_; 
v_unused_715_ = lean_ctor_get(v_q_677_, 10);
lean_dec(v_unused_715_);
v_unused_716_ = lean_ctor_get(v_q_677_, 9);
lean_dec(v_unused_716_);
v_unused_717_ = lean_ctor_get(v_q_677_, 8);
lean_dec(v_unused_717_);
v_unused_718_ = lean_ctor_get(v_q_677_, 7);
lean_dec(v_unused_718_);
v_unused_719_ = lean_ctor_get(v_q_677_, 6);
lean_dec(v_unused_719_);
v_unused_720_ = lean_ctor_get(v_q_677_, 5);
lean_dec(v_unused_720_);
v_unused_721_ = lean_ctor_get(v_q_677_, 4);
lean_dec(v_unused_721_);
v_unused_722_ = lean_ctor_get(v_q_677_, 3);
lean_dec(v_unused_722_);
v_unused_723_ = lean_ctor_get(v_q_677_, 2);
lean_dec(v_unused_723_);
v_unused_724_ = lean_ctor_get(v_q_677_, 1);
lean_dec(v_unused_724_);
v_unused_725_ = lean_ctor_get(v_q_677_, 0);
lean_dec(v_unused_725_);
v___x_698_ = v_q_677_;
v_isShared_699_ = v_isSharedCheck_714_;
goto v_resetjp_697_;
}
else
{
lean_dec(v_q_677_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_714_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
lean_object* v_snd_700_; lean_object* v_fst_701_; lean_object* v_fst_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_712_; 
v_snd_700_ = lean_ctor_get(v___x_696_, 1);
lean_inc(v_snd_700_);
v_fst_701_ = lean_ctor_get(v___x_696_, 0);
lean_inc(v_fst_701_);
lean_dec_ref(v___x_696_);
v_fst_702_ = lean_ctor_get(v_snd_700_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v_snd_700_);
if (v_isSharedCheck_712_ == 0)
{
lean_object* v_unused_713_; 
v_unused_713_ = lean_ctor_get(v_snd_700_, 1);
lean_dec(v_unused_713_);
v___x_704_ = v_snd_700_;
v_isShared_705_ = v_isSharedCheck_712_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_fst_702_);
lean_dec(v_snd_700_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_712_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_699_ == 0)
{
lean_ctor_set(v___x_698_, 1, v_fst_702_);
v___x_707_ = v___x_698_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_standing_678_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_fst_702_);
lean_ctor_set(v_reuseFailAlloc_711_, 2, v_bound_682_);
lean_ctor_set(v_reuseFailAlloc_711_, 3, v_send_683_);
lean_ctor_set(v_reuseFailAlloc_711_, 4, v_sending_684_);
lean_ctor_set(v_reuseFailAlloc_711_, 5, v_sent_685_);
lean_ctor_set(v_reuseFailAlloc_711_, 6, v_waiting_686_);
lean_ctor_set(v_reuseFailAlloc_711_, 7, v_answers_687_);
lean_ctor_set(v_reuseFailAlloc_711_, 8, v_outage_x3f_688_);
lean_ctor_set(v_reuseFailAlloc_711_, 9, v_refused_689_);
lean_ctor_set(v_reuseFailAlloc_711_, 10, v_decidedAs_x3f_691_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*11, v_asks_680_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*11 + 1, v_due_681_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*11 + 2, v_second_690_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*11 + 3, v_closed_692_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*11 + 4, v_outageNoted_693_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*11 + 5, v_noBuildNoted_694_);
v___x_707_ = v_reuseFailAlloc_711_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
lean_object* v___x_709_; 
if (v_isShared_705_ == 0)
{
lean_ctor_set(v___x_704_, 1, v___x_707_);
lean_ctor_set(v___x_704_, 0, v_fst_701_);
v___x_709_ = v___x_704_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_fst_701_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_707_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0(lean_object* v_00_u03b2_726_, lean_object* v_x_727_, lean_object* v_x_728_){
_start:
{
uint8_t v___x_729_; 
v___x_729_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_x_727_, v_x_728_);
return v___x_729_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___boxed(lean_object* v_00_u03b2_730_, lean_object* v_x_731_, lean_object* v_x_732_){
_start:
{
uint8_t v_res_733_; lean_object* v_r_734_; 
v_res_733_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0(v_00_u03b2_730_, v_x_731_, v_x_732_);
lean_dec_ref(v_x_732_);
lean_dec_ref(v_x_731_);
v_r_734_ = lean_box(v_res_733_);
return v_r_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1(lean_object* v_00_u03b2_735_, lean_object* v_x_736_, lean_object* v_x_737_, lean_object* v_x_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_x_736_, v_x_737_, v_x_738_);
return v___x_739_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0(lean_object* v_00_u03b2_740_, lean_object* v_x_741_, size_t v_x_742_, lean_object* v_x_743_){
_start:
{
uint8_t v___x_744_; 
v___x_744_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___redArg(v_x_741_, v_x_742_, v_x_743_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0___boxed(lean_object* v_00_u03b2_745_, lean_object* v_x_746_, lean_object* v_x_747_, lean_object* v_x_748_){
_start:
{
size_t v_x_3699__boxed_749_; uint8_t v_res_750_; lean_object* v_r_751_; 
v_x_3699__boxed_749_ = lean_unbox_usize(v_x_747_);
lean_dec(v_x_747_);
v_res_750_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0(v_00_u03b2_745_, v_x_746_, v_x_3699__boxed_749_, v_x_748_);
lean_dec_ref(v_x_748_);
lean_dec_ref(v_x_746_);
v_r_751_ = lean_box(v_res_750_);
return v_r_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2(lean_object* v_00_u03b2_752_, lean_object* v_x_753_, size_t v_x_754_, size_t v_x_755_, lean_object* v_x_756_, lean_object* v_x_757_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___redArg(v_x_753_, v_x_754_, v_x_755_, v_x_756_, v_x_757_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2___boxed(lean_object* v_00_u03b2_759_, lean_object* v_x_760_, lean_object* v_x_761_, lean_object* v_x_762_, lean_object* v_x_763_, lean_object* v_x_764_){
_start:
{
size_t v_x_3710__boxed_765_; size_t v_x_3711__boxed_766_; lean_object* v_res_767_; 
v_x_3710__boxed_765_ = lean_unbox_usize(v_x_761_);
lean_dec(v_x_761_);
v_x_3711__boxed_766_ = lean_unbox_usize(v_x_762_);
lean_dec(v_x_762_);
v_res_767_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2(v_00_u03b2_759_, v_x_760_, v_x_3710__boxed_765_, v_x_3711__boxed_766_, v_x_763_, v_x_764_);
return v_res_767_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_768_, lean_object* v_keys_769_, lean_object* v_vals_770_, lean_object* v_heq_771_, lean_object* v_i_772_, lean_object* v_k_773_){
_start:
{
uint8_t v___x_774_; 
v___x_774_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___redArg(v_keys_769_, v_i_772_, v_k_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_775_, lean_object* v_keys_776_, lean_object* v_vals_777_, lean_object* v_heq_778_, lean_object* v_i_779_, lean_object* v_k_780_){
_start:
{
uint8_t v_res_781_; lean_object* v_r_782_; 
v_res_781_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0_spec__0_spec__1(v_00_u03b2_775_, v_keys_776_, v_vals_777_, v_heq_778_, v_i_779_, v_k_780_);
lean_dec_ref(v_k_780_);
lean_dec_ref(v_vals_777_);
lean_dec_ref(v_keys_776_);
v_r_782_ = lean_box(v_res_781_);
return v_r_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_783_, lean_object* v_n_784_, lean_object* v_k_785_, lean_object* v_v_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4___redArg(v_n_784_, v_k_785_, v_v_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_788_, size_t v_depth_789_, lean_object* v_keys_790_, lean_object* v_vals_791_, lean_object* v_heq_792_, lean_object* v_i_793_, lean_object* v_entries_794_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___redArg(v_depth_789_, v_keys_790_, v_vals_791_, v_i_793_, v_entries_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_796_, lean_object* v_depth_797_, lean_object* v_keys_798_, lean_object* v_vals_799_, lean_object* v_heq_800_, lean_object* v_i_801_, lean_object* v_entries_802_){
_start:
{
size_t v_depth_boxed_803_; lean_object* v_res_804_; 
v_depth_boxed_803_ = lean_unbox_usize(v_depth_797_);
lean_dec(v_depth_797_);
v_res_804_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__5(v_00_u03b2_796_, v_depth_boxed_803_, v_keys_798_, v_vals_799_, v_heq_800_, v_i_801_, v_entries_802_);
lean_dec_ref(v_vals_799_);
lean_dec_ref(v_keys_798_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4_spec__6(lean_object* v_00_u03b2_805_, lean_object* v_x_806_, lean_object* v_x_807_, lean_object* v_x_808_, lean_object* v_x_809_){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1_spec__2_spec__4_spec__6___redArg(v_x_806_, v_x_807_, v_x_808_, v_x_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_HeldQueue_ask_spec__0(lean_object* v_as_811_, size_t v_sz_812_, size_t v_i_813_, lean_object* v_b_814_){
_start:
{
lean_object* v_a_817_; uint8_t v___x_821_; 
v___x_821_ = lean_usize_dec_lt(v_i_813_, v_sz_812_);
if (v___x_821_ == 0)
{
return v_b_814_;
}
else
{
lean_object* v_standing_822_; lean_object* v_pending_823_; uint8_t v_asks_824_; uint8_t v_due_825_; lean_object* v_bound_826_; lean_object* v_send_827_; lean_object* v_sending_828_; lean_object* v_sent_829_; lean_object* v_waiting_830_; lean_object* v_answers_831_; lean_object* v_outage_x3f_832_; lean_object* v_refused_833_; uint8_t v_second_834_; lean_object* v_decidedAs_x3f_835_; uint8_t v_closed_836_; uint8_t v_outageNoted_837_; uint8_t v_noBuildNoted_838_; lean_object* v_a_839_; lean_object* v___x_840_; uint8_t v___x_841_; 
v_standing_822_ = lean_ctor_get(v_b_814_, 0);
v_pending_823_ = lean_ctor_get(v_b_814_, 1);
v_asks_824_ = lean_ctor_get_uint8(v_b_814_, sizeof(void*)*11);
v_due_825_ = lean_ctor_get_uint8(v_b_814_, sizeof(void*)*11 + 1);
v_bound_826_ = lean_ctor_get(v_b_814_, 2);
v_send_827_ = lean_ctor_get(v_b_814_, 3);
v_sending_828_ = lean_ctor_get(v_b_814_, 4);
v_sent_829_ = lean_ctor_get(v_b_814_, 5);
v_waiting_830_ = lean_ctor_get(v_b_814_, 6);
v_answers_831_ = lean_ctor_get(v_b_814_, 7);
v_outage_x3f_832_ = lean_ctor_get(v_b_814_, 8);
v_refused_833_ = lean_ctor_get(v_b_814_, 9);
v_second_834_ = lean_ctor_get_uint8(v_b_814_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_835_ = lean_ctor_get(v_b_814_, 10);
v_closed_836_ = lean_ctor_get_uint8(v_b_814_, sizeof(void*)*11 + 3);
v_outageNoted_837_ = lean_ctor_get_uint8(v_b_814_, sizeof(void*)*11 + 4);
v_noBuildNoted_838_ = lean_ctor_get_uint8(v_b_814_, sizeof(void*)*11 + 5);
v_a_839_ = lean_array_uget_borrowed(v_as_811_, v_i_813_);
lean_inc(v_a_839_);
v___x_840_ = l_Lake_heldKey(v_a_839_);
v___x_841_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_answers_831_, v___x_840_);
if (v___x_841_ == 0)
{
uint8_t v___x_842_; 
v___x_842_ = l_Lean_PersistentHashMap_contains___at___00Lake_HeldQueue_takeBatch_spec__0___redArg(v_waiting_830_, v___x_840_);
if (v___x_842_ == 0)
{
lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_854_; 
lean_inc(v_decidedAs_x3f_835_);
lean_inc_ref(v_refused_833_);
lean_inc(v_outage_x3f_832_);
lean_inc_ref(v_answers_831_);
lean_inc_ref(v_waiting_830_);
lean_inc_ref(v_sent_829_);
lean_inc(v_sending_828_);
lean_inc_ref(v_send_827_);
lean_inc(v_bound_826_);
lean_inc_ref(v_pending_823_);
lean_inc(v_standing_822_);
v_isSharedCheck_854_ = !lean_is_exclusive(v_b_814_);
if (v_isSharedCheck_854_ == 0)
{
lean_object* v_unused_855_; lean_object* v_unused_856_; lean_object* v_unused_857_; lean_object* v_unused_858_; lean_object* v_unused_859_; lean_object* v_unused_860_; lean_object* v_unused_861_; lean_object* v_unused_862_; lean_object* v_unused_863_; lean_object* v_unused_864_; lean_object* v_unused_865_; 
v_unused_855_ = lean_ctor_get(v_b_814_, 10);
lean_dec(v_unused_855_);
v_unused_856_ = lean_ctor_get(v_b_814_, 9);
lean_dec(v_unused_856_);
v_unused_857_ = lean_ctor_get(v_b_814_, 8);
lean_dec(v_unused_857_);
v_unused_858_ = lean_ctor_get(v_b_814_, 7);
lean_dec(v_unused_858_);
v_unused_859_ = lean_ctor_get(v_b_814_, 6);
lean_dec(v_unused_859_);
v_unused_860_ = lean_ctor_get(v_b_814_, 5);
lean_dec(v_unused_860_);
v_unused_861_ = lean_ctor_get(v_b_814_, 4);
lean_dec(v_unused_861_);
v_unused_862_ = lean_ctor_get(v_b_814_, 3);
lean_dec(v_unused_862_);
v_unused_863_ = lean_ctor_get(v_b_814_, 2);
lean_dec(v_unused_863_);
v_unused_864_ = lean_ctor_get(v_b_814_, 1);
lean_dec(v_unused_864_);
v_unused_865_ = lean_ctor_get(v_b_814_, 0);
lean_dec(v_unused_865_);
v___x_844_ = v_b_814_;
v_isShared_845_ = v_isSharedCheck_854_;
goto v_resetjp_843_;
}
else
{
lean_dec(v_b_814_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_854_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_852_; 
v___x_846_ = lean_io_promise_new();
lean_inc(v_a_839_);
v___x_847_ = l_Lean_PersistentArray_push___redArg(v_pending_823_, v_a_839_);
v___x_848_ = lean_box(0);
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v___x_846_);
lean_ctor_set(v___x_849_, 1, v___x_848_);
v___x_850_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_waiting_830_, v___x_840_, v___x_849_);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 6, v___x_850_);
lean_ctor_set(v___x_844_, 1, v___x_847_);
v___x_852_ = v___x_844_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_standing_822_);
lean_ctor_set(v_reuseFailAlloc_853_, 1, v___x_847_);
lean_ctor_set(v_reuseFailAlloc_853_, 2, v_bound_826_);
lean_ctor_set(v_reuseFailAlloc_853_, 3, v_send_827_);
lean_ctor_set(v_reuseFailAlloc_853_, 4, v_sending_828_);
lean_ctor_set(v_reuseFailAlloc_853_, 5, v_sent_829_);
lean_ctor_set(v_reuseFailAlloc_853_, 6, v___x_850_);
lean_ctor_set(v_reuseFailAlloc_853_, 7, v_answers_831_);
lean_ctor_set(v_reuseFailAlloc_853_, 8, v_outage_x3f_832_);
lean_ctor_set(v_reuseFailAlloc_853_, 9, v_refused_833_);
lean_ctor_set(v_reuseFailAlloc_853_, 10, v_decidedAs_x3f_835_);
lean_ctor_set_uint8(v_reuseFailAlloc_853_, sizeof(void*)*11, v_asks_824_);
lean_ctor_set_uint8(v_reuseFailAlloc_853_, sizeof(void*)*11 + 1, v_due_825_);
lean_ctor_set_uint8(v_reuseFailAlloc_853_, sizeof(void*)*11 + 2, v_second_834_);
lean_ctor_set_uint8(v_reuseFailAlloc_853_, sizeof(void*)*11 + 3, v_closed_836_);
lean_ctor_set_uint8(v_reuseFailAlloc_853_, sizeof(void*)*11 + 4, v_outageNoted_837_);
lean_ctor_set_uint8(v_reuseFailAlloc_853_, sizeof(void*)*11 + 5, v_noBuildNoted_838_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
v_a_817_ = v___x_852_;
goto v___jp_816_;
}
}
}
else
{
lean_dec_ref(v___x_840_);
v_a_817_ = v_b_814_;
goto v___jp_816_;
}
}
else
{
lean_dec_ref(v___x_840_);
v_a_817_ = v_b_814_;
goto v___jp_816_;
}
}
v___jp_816_:
{
size_t v___x_818_; size_t v___x_819_; 
v___x_818_ = ((size_t)1ULL);
v___x_819_ = lean_usize_add(v_i_813_, v___x_818_);
v_i_813_ = v___x_819_;
v_b_814_ = v_a_817_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_HeldQueue_ask_spec__0___boxed(lean_object* v_as_866_, lean_object* v_sz_867_, lean_object* v_i_868_, lean_object* v_b_869_, lean_object* v___y_870_){
_start:
{
size_t v_sz_boxed_871_; size_t v_i_boxed_872_; lean_object* v_res_873_; 
v_sz_boxed_871_ = lean_unbox_usize(v_sz_867_);
lean_dec(v_sz_867_);
v_i_boxed_872_ = lean_unbox_usize(v_i_868_);
lean_dec(v_i_868_);
v_res_873_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_HeldQueue_ask_spec__0(v_as_866_, v_sz_boxed_871_, v_i_boxed_872_, v_b_869_);
lean_dec_ref(v_as_866_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_ask(lean_object* v_self_874_, lean_object* v_files_875_){
_start:
{
size_t v_sz_877_; size_t v___x_878_; lean_object* v___x_879_; 
v_sz_877_ = lean_array_size(v_files_875_);
v___x_878_ = ((size_t)0ULL);
v___x_879_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_HeldQueue_ask_spec__0(v_files_875_, v_sz_877_, v___x_878_, v_self_874_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_ask___boxed(lean_object* v_self_880_, lean_object* v_files_881_, lean_object* v_a_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Lake_HeldQueue_ask(v_self_880_, v_files_881_);
lean_dec_ref(v_files_881_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_884_, lean_object* v_vals_885_, lean_object* v_i_886_, lean_object* v_k_887_){
_start:
{
lean_object* v___x_888_; uint8_t v___x_889_; 
v___x_888_ = lean_array_get_size(v_keys_884_);
v___x_889_ = lean_nat_dec_lt(v_i_886_, v___x_888_);
if (v___x_889_ == 0)
{
lean_object* v___x_890_; 
lean_dec(v_i_886_);
v___x_890_ = lean_box(0);
return v___x_890_;
}
else
{
lean_object* v_k_x27_891_; uint8_t v___x_892_; 
v_k_x27_891_ = lean_array_fget_borrowed(v_keys_884_, v_i_886_);
v___x_892_ = lean_string_dec_eq(v_k_887_, v_k_x27_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_893_ = lean_unsigned_to_nat(1u);
v___x_894_ = lean_nat_add(v_i_886_, v___x_893_);
lean_dec(v_i_886_);
v_i_886_ = v___x_894_;
goto _start;
}
else
{
lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_896_ = lean_array_fget_borrowed(v_vals_885_, v_i_886_);
lean_dec(v_i_886_);
lean_inc(v___x_896_);
v___x_897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_897_, 0, v___x_896_);
return v___x_897_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_898_, lean_object* v_vals_899_, lean_object* v_i_900_, lean_object* v_k_901_){
_start:
{
lean_object* v_res_902_; 
v_res_902_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg(v_keys_898_, v_vals_899_, v_i_900_, v_k_901_);
lean_dec_ref(v_k_901_);
lean_dec_ref(v_vals_899_);
lean_dec_ref(v_keys_898_);
return v_res_902_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg(lean_object* v_x_903_, size_t v_x_904_, lean_object* v_x_905_){
_start:
{
if (lean_obj_tag(v_x_903_) == 0)
{
lean_object* v_es_906_; lean_object* v___x_907_; size_t v___x_908_; size_t v___x_909_; lean_object* v_j_910_; lean_object* v___x_911_; 
v_es_906_ = lean_ctor_get(v_x_903_, 0);
v___x_907_ = lean_box(2);
v___x_908_ = ((size_t)31ULL);
v___x_909_ = lean_usize_land(v_x_904_, v___x_908_);
v_j_910_ = lean_usize_to_nat(v___x_909_);
v___x_911_ = lean_array_get_borrowed(v___x_907_, v_es_906_, v_j_910_);
lean_dec(v_j_910_);
switch(lean_obj_tag(v___x_911_))
{
case 0:
{
lean_object* v_key_912_; lean_object* v_val_913_; uint8_t v___x_914_; 
v_key_912_ = lean_ctor_get(v___x_911_, 0);
v_val_913_ = lean_ctor_get(v___x_911_, 1);
v___x_914_ = lean_string_dec_eq(v_x_905_, v_key_912_);
if (v___x_914_ == 0)
{
lean_object* v___x_915_; 
v___x_915_ = lean_box(0);
return v___x_915_;
}
else
{
lean_object* v___x_916_; 
lean_inc(v_val_913_);
v___x_916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_916_, 0, v_val_913_);
return v___x_916_;
}
}
case 1:
{
lean_object* v_node_917_; size_t v___x_918_; size_t v___x_919_; 
v_node_917_ = lean_ctor_get(v___x_911_, 0);
v___x_918_ = ((size_t)5ULL);
v___x_919_ = lean_usize_shift_right(v_x_904_, v___x_918_);
v_x_903_ = v_node_917_;
v_x_904_ = v___x_919_;
goto _start;
}
default: 
{
lean_object* v___x_921_; 
v___x_921_ = lean_box(0);
return v___x_921_;
}
}
}
else
{
lean_object* v_ks_922_; lean_object* v_vs_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v_ks_922_ = lean_ctor_get(v_x_903_, 0);
v_vs_923_ = lean_ctor_get(v_x_903_, 1);
v___x_924_ = lean_unsigned_to_nat(0u);
v___x_925_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg(v_ks_922_, v_vs_923_, v___x_924_, v_x_905_);
return v___x_925_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg___boxed(lean_object* v_x_926_, lean_object* v_x_927_, lean_object* v_x_928_){
_start:
{
size_t v_x_434__boxed_929_; lean_object* v_res_930_; 
v_x_434__boxed_929_ = lean_unbox_usize(v_x_927_);
lean_dec(v_x_927_);
v_res_930_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg(v_x_926_, v_x_434__boxed_929_, v_x_928_);
lean_dec_ref(v_x_928_);
lean_dec_ref(v_x_926_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg(lean_object* v_x_931_, lean_object* v_x_932_){
_start:
{
uint64_t v___x_933_; size_t v___x_934_; lean_object* v___x_935_; 
v___x_933_ = lean_string_hash(v_x_932_);
v___x_934_ = lean_uint64_to_usize(v___x_933_);
v___x_935_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg(v_x_931_, v___x_934_, v_x_932_);
return v___x_935_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg___boxed(lean_object* v_x_936_, lean_object* v_x_937_){
_start:
{
lean_object* v_res_938_; 
v_res_938_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg(v_x_936_, v_x_937_);
lean_dec_ref(v_x_937_);
lean_dec_ref(v_x_936_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_HeldQueue_hand_spec__1(lean_object* v_as_939_, size_t v_i_940_, size_t v_stop_941_, lean_object* v_b_942_){
_start:
{
lean_object* v___y_944_; uint8_t v___x_948_; 
v___x_948_ = lean_usize_dec_eq(v_i_940_, v_stop_941_);
if (v___x_948_ == 0)
{
lean_object* v___x_949_; lean_object* v_digest_950_; lean_object* v___x_951_; 
v___x_949_ = lean_array_uget_borrowed(v_as_939_, v_i_940_);
v_digest_950_ = lean_ctor_get(v___x_949_, 3);
v___x_951_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg(v_b_942_, v_digest_950_);
if (lean_obj_tag(v___x_951_) == 0)
{
v___y_944_ = v_b_942_;
goto v___jp_943_;
}
else
{
lean_object* v_val_952_; lean_object* v_promise_953_; lean_object* v_uses_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_963_; 
v_val_952_ = lean_ctor_get(v___x_951_, 0);
lean_inc(v_val_952_);
lean_dec_ref_known(v___x_951_, 1);
v_promise_953_ = lean_ctor_get(v_val_952_, 0);
v_uses_954_ = lean_ctor_get(v_val_952_, 1);
v_isSharedCheck_963_ = !lean_is_exclusive(v_val_952_);
if (v_isSharedCheck_963_ == 0)
{
v___x_956_ = v_val_952_;
v_isShared_957_ = v_isSharedCheck_963_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_uses_954_);
lean_inc(v_promise_953_);
lean_dec(v_val_952_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_963_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_958_; lean_object* v___x_960_; 
lean_inc(v___x_949_);
v___x_958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_958_, 0, v___x_949_);
lean_ctor_set(v___x_958_, 1, v_uses_954_);
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 1, v___x_958_);
v___x_960_ = v___x_956_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v_promise_953_);
lean_ctor_set(v_reuseFailAlloc_962_, 1, v___x_958_);
v___x_960_ = v_reuseFailAlloc_962_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
lean_object* v___x_961_; 
lean_inc_ref(v_digest_950_);
v___x_961_ = l_Lean_PersistentHashMap_insert___at___00Lake_HeldQueue_takeBatch_spec__1___redArg(v_b_942_, v_digest_950_, v___x_960_);
v___y_944_ = v___x_961_;
goto v___jp_943_;
}
}
}
}
else
{
return v_b_942_;
}
v___jp_943_:
{
size_t v___x_945_; size_t v___x_946_; 
v___x_945_ = ((size_t)1ULL);
v___x_946_ = lean_usize_add(v_i_940_, v___x_945_);
v_i_940_ = v___x_946_;
v_b_942_ = v___y_944_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_HeldQueue_hand_spec__1___boxed(lean_object* v_as_964_, lean_object* v_i_965_, lean_object* v_stop_966_, lean_object* v_b_967_){
_start:
{
size_t v_i_boxed_968_; size_t v_stop_boxed_969_; lean_object* v_res_970_; 
v_i_boxed_968_ = lean_unbox_usize(v_i_965_);
lean_dec(v_i_965_);
v_stop_boxed_969_ = lean_unbox_usize(v_stop_966_);
lean_dec(v_stop_966_);
v_res_970_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_HeldQueue_hand_spec__1(v_as_964_, v_i_boxed_968_, v_stop_boxed_969_, v_b_967_);
lean_dec_ref(v_as_964_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_hand(lean_object* v_q_971_, lean_object* v_uses_972_){
_start:
{
lean_object* v_standing_973_; lean_object* v_pending_974_; uint8_t v_asks_975_; uint8_t v_due_976_; lean_object* v_bound_977_; lean_object* v_send_978_; lean_object* v_sending_979_; lean_object* v_sent_980_; lean_object* v_waiting_981_; lean_object* v_answers_982_; lean_object* v_outage_x3f_983_; lean_object* v_refused_984_; uint8_t v_second_985_; lean_object* v_decidedAs_x3f_986_; uint8_t v_closed_987_; uint8_t v_outageNoted_988_; uint8_t v_noBuildNoted_989_; lean_object* v___x_990_; lean_object* v___x_991_; uint8_t v___x_992_; 
v_standing_973_ = lean_ctor_get(v_q_971_, 0);
v_pending_974_ = lean_ctor_get(v_q_971_, 1);
v_asks_975_ = lean_ctor_get_uint8(v_q_971_, sizeof(void*)*11);
v_due_976_ = lean_ctor_get_uint8(v_q_971_, sizeof(void*)*11 + 1);
v_bound_977_ = lean_ctor_get(v_q_971_, 2);
v_send_978_ = lean_ctor_get(v_q_971_, 3);
v_sending_979_ = lean_ctor_get(v_q_971_, 4);
v_sent_980_ = lean_ctor_get(v_q_971_, 5);
v_waiting_981_ = lean_ctor_get(v_q_971_, 6);
v_answers_982_ = lean_ctor_get(v_q_971_, 7);
v_outage_x3f_983_ = lean_ctor_get(v_q_971_, 8);
v_refused_984_ = lean_ctor_get(v_q_971_, 9);
v_second_985_ = lean_ctor_get_uint8(v_q_971_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_986_ = lean_ctor_get(v_q_971_, 10);
v_closed_987_ = lean_ctor_get_uint8(v_q_971_, sizeof(void*)*11 + 3);
v_outageNoted_988_ = lean_ctor_get_uint8(v_q_971_, sizeof(void*)*11 + 4);
v_noBuildNoted_989_ = lean_ctor_get_uint8(v_q_971_, sizeof(void*)*11 + 5);
v___x_990_ = lean_unsigned_to_nat(0u);
v___x_991_ = lean_array_get_size(v_uses_972_);
v___x_992_ = lean_nat_dec_lt(v___x_990_, v___x_991_);
if (v___x_992_ == 0)
{
return v_q_971_;
}
else
{
lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1002_; 
lean_inc(v_decidedAs_x3f_986_);
lean_inc_ref(v_refused_984_);
lean_inc(v_outage_x3f_983_);
lean_inc_ref(v_answers_982_);
lean_inc_ref(v_waiting_981_);
lean_inc_ref(v_sent_980_);
lean_inc(v_sending_979_);
lean_inc_ref(v_send_978_);
lean_inc(v_bound_977_);
lean_inc_ref(v_pending_974_);
lean_inc(v_standing_973_);
v_isSharedCheck_1002_ = !lean_is_exclusive(v_q_971_);
if (v_isSharedCheck_1002_ == 0)
{
lean_object* v_unused_1003_; lean_object* v_unused_1004_; lean_object* v_unused_1005_; lean_object* v_unused_1006_; lean_object* v_unused_1007_; lean_object* v_unused_1008_; lean_object* v_unused_1009_; lean_object* v_unused_1010_; lean_object* v_unused_1011_; lean_object* v_unused_1012_; lean_object* v_unused_1013_; 
v_unused_1003_ = lean_ctor_get(v_q_971_, 10);
lean_dec(v_unused_1003_);
v_unused_1004_ = lean_ctor_get(v_q_971_, 9);
lean_dec(v_unused_1004_);
v_unused_1005_ = lean_ctor_get(v_q_971_, 8);
lean_dec(v_unused_1005_);
v_unused_1006_ = lean_ctor_get(v_q_971_, 7);
lean_dec(v_unused_1006_);
v_unused_1007_ = lean_ctor_get(v_q_971_, 6);
lean_dec(v_unused_1007_);
v_unused_1008_ = lean_ctor_get(v_q_971_, 5);
lean_dec(v_unused_1008_);
v_unused_1009_ = lean_ctor_get(v_q_971_, 4);
lean_dec(v_unused_1009_);
v_unused_1010_ = lean_ctor_get(v_q_971_, 3);
lean_dec(v_unused_1010_);
v_unused_1011_ = lean_ctor_get(v_q_971_, 2);
lean_dec(v_unused_1011_);
v_unused_1012_ = lean_ctor_get(v_q_971_, 1);
lean_dec(v_unused_1012_);
v_unused_1013_ = lean_ctor_get(v_q_971_, 0);
lean_dec(v_unused_1013_);
v___x_994_ = v_q_971_;
v_isShared_995_ = v_isSharedCheck_1002_;
goto v_resetjp_993_;
}
else
{
lean_dec(v_q_971_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1002_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
size_t v___x_996_; size_t v___x_997_; lean_object* v___x_998_; lean_object* v___x_1000_; 
v___x_996_ = ((size_t)0ULL);
v___x_997_ = lean_usize_of_nat(v___x_991_);
v___x_998_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_HeldQueue_hand_spec__1(v_uses_972_, v___x_996_, v___x_997_, v_waiting_981_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 6, v___x_998_);
v___x_1000_ = v___x_994_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v_standing_973_);
lean_ctor_set(v_reuseFailAlloc_1001_, 1, v_pending_974_);
lean_ctor_set(v_reuseFailAlloc_1001_, 2, v_bound_977_);
lean_ctor_set(v_reuseFailAlloc_1001_, 3, v_send_978_);
lean_ctor_set(v_reuseFailAlloc_1001_, 4, v_sending_979_);
lean_ctor_set(v_reuseFailAlloc_1001_, 5, v_sent_980_);
lean_ctor_set(v_reuseFailAlloc_1001_, 6, v___x_998_);
lean_ctor_set(v_reuseFailAlloc_1001_, 7, v_answers_982_);
lean_ctor_set(v_reuseFailAlloc_1001_, 8, v_outage_x3f_983_);
lean_ctor_set(v_reuseFailAlloc_1001_, 9, v_refused_984_);
lean_ctor_set(v_reuseFailAlloc_1001_, 10, v_decidedAs_x3f_986_);
lean_ctor_set_uint8(v_reuseFailAlloc_1001_, sizeof(void*)*11, v_asks_975_);
lean_ctor_set_uint8(v_reuseFailAlloc_1001_, sizeof(void*)*11 + 1, v_due_976_);
lean_ctor_set_uint8(v_reuseFailAlloc_1001_, sizeof(void*)*11 + 2, v_second_985_);
lean_ctor_set_uint8(v_reuseFailAlloc_1001_, sizeof(void*)*11 + 3, v_closed_987_);
lean_ctor_set_uint8(v_reuseFailAlloc_1001_, sizeof(void*)*11 + 4, v_outageNoted_988_);
lean_ctor_set_uint8(v_reuseFailAlloc_1001_, sizeof(void*)*11 + 5, v_noBuildNoted_989_);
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
LEAN_EXPORT lean_object* l_Lake_HeldQueue_hand___boxed(lean_object* v_q_1014_, lean_object* v_uses_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Lake_HeldQueue_hand(v_q_1014_, v_uses_1015_);
lean_dec_ref(v_uses_1015_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0(lean_object* v_00_u03b2_1017_, lean_object* v_x_1018_, lean_object* v_x_1019_){
_start:
{
lean_object* v___x_1020_; 
v___x_1020_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___redArg(v_x_1018_, v_x_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0___boxed(lean_object* v_00_u03b2_1021_, lean_object* v_x_1022_, lean_object* v_x_1023_){
_start:
{
lean_object* v_res_1024_; 
v_res_1024_ = l_Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0(v_00_u03b2_1021_, v_x_1022_, v_x_1023_);
lean_dec_ref(v_x_1023_);
lean_dec_ref(v_x_1022_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0(lean_object* v_00_u03b2_1025_, lean_object* v_x_1026_, size_t v_x_1027_, lean_object* v_x_1028_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___redArg(v_x_1026_, v_x_1027_, v_x_1028_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1030_, lean_object* v_x_1031_, lean_object* v_x_1032_, lean_object* v_x_1033_){
_start:
{
size_t v_x_585__boxed_1034_; lean_object* v_res_1035_; 
v_x_585__boxed_1034_ = lean_unbox_usize(v_x_1032_);
lean_dec(v_x_1032_);
v_res_1035_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0(v_00_u03b2_1030_, v_x_1031_, v_x_585__boxed_1034_, v_x_1033_);
lean_dec_ref(v_x_1033_);
lean_dec_ref(v_x_1031_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1036_, lean_object* v_keys_1037_, lean_object* v_vals_1038_, lean_object* v_heq_1039_, lean_object* v_i_1040_, lean_object* v_k_1041_){
_start:
{
lean_object* v___x_1042_; 
v___x_1042_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___redArg(v_keys_1037_, v_vals_1038_, v_i_1040_, v_k_1041_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1043_, lean_object* v_keys_1044_, lean_object* v_vals_1045_, lean_object* v_heq_1046_, lean_object* v_i_1047_, lean_object* v_k_1048_){
_start:
{
lean_object* v_res_1049_; 
v_res_1049_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lake_HeldQueue_hand_spec__0_spec__0_spec__1(v_00_u03b2_1043_, v_keys_1044_, v_vals_1045_, v_heq_1046_, v_i_1047_, v_k_1048_);
lean_dec_ref(v_k_1048_);
lean_dec_ref(v_vals_1045_);
lean_dec_ref(v_keys_1044_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg(lean_object* v_as_x27_1050_, lean_object* v_b_1051_){
_start:
{
if (lean_obj_tag(v_as_x27_1050_) == 0)
{
return v_b_1051_;
}
else
{
lean_object* v_head_1053_; lean_object* v_tail_1054_; lean_object* v_fst_1055_; lean_object* v_snd_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v_head_1053_ = lean_ctor_get(v_as_x27_1050_, 0);
v_tail_1054_ = lean_ctor_get(v_as_x27_1050_, 1);
v_fst_1055_ = lean_ctor_get(v_head_1053_, 0);
v_snd_1056_ = lean_ctor_get(v_head_1053_, 1);
v___x_1057_ = l_Lake_HeldQueue_ask(v_b_1051_, v_fst_1055_);
v___x_1058_ = l_Lake_HeldQueue_hand(v___x_1057_, v_snd_1056_);
v_as_x27_1050_ = v_tail_1054_;
v_b_1051_ = v___x_1058_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg___boxed(lean_object* v_as_x27_1060_, lean_object* v_b_1061_, lean_object* v___y_1062_){
_start:
{
lean_object* v_res_1063_; 
v_res_1063_ = l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg(v_as_x27_1060_, v_b_1061_);
lean_dec(v_as_x27_1060_);
return v_res_1063_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_act(lean_object* v_self_1064_){
_start:
{
lean_object* v_standing_1066_; lean_object* v_pending_1067_; uint8_t v_due_1068_; lean_object* v_bound_1069_; lean_object* v_send_1070_; lean_object* v_sending_1071_; lean_object* v_sent_1072_; lean_object* v_waiting_1073_; lean_object* v_answers_1074_; lean_object* v_outage_x3f_1075_; lean_object* v_refused_1076_; uint8_t v_second_1077_; lean_object* v_decidedAs_x3f_1078_; uint8_t v_closed_1079_; uint8_t v_outageNoted_1080_; uint8_t v_noBuildNoted_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1092_; 
v_standing_1066_ = lean_ctor_get(v_self_1064_, 0);
v_pending_1067_ = lean_ctor_get(v_self_1064_, 1);
v_due_1068_ = lean_ctor_get_uint8(v_self_1064_, sizeof(void*)*11 + 1);
v_bound_1069_ = lean_ctor_get(v_self_1064_, 2);
v_send_1070_ = lean_ctor_get(v_self_1064_, 3);
v_sending_1071_ = lean_ctor_get(v_self_1064_, 4);
v_sent_1072_ = lean_ctor_get(v_self_1064_, 5);
v_waiting_1073_ = lean_ctor_get(v_self_1064_, 6);
v_answers_1074_ = lean_ctor_get(v_self_1064_, 7);
v_outage_x3f_1075_ = lean_ctor_get(v_self_1064_, 8);
v_refused_1076_ = lean_ctor_get(v_self_1064_, 9);
v_second_1077_ = lean_ctor_get_uint8(v_self_1064_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_1078_ = lean_ctor_get(v_self_1064_, 10);
v_closed_1079_ = lean_ctor_get_uint8(v_self_1064_, sizeof(void*)*11 + 3);
v_outageNoted_1080_ = lean_ctor_get_uint8(v_self_1064_, sizeof(void*)*11 + 4);
v_noBuildNoted_1081_ = lean_ctor_get_uint8(v_self_1064_, sizeof(void*)*11 + 5);
v_isSharedCheck_1092_ = !lean_is_exclusive(v_self_1064_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1083_ = v_self_1064_;
v_isShared_1084_ = v_isSharedCheck_1092_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_decidedAs_x3f_1078_);
lean_inc(v_refused_1076_);
lean_inc(v_outage_x3f_1075_);
lean_inc(v_answers_1074_);
lean_inc(v_waiting_1073_);
lean_inc(v_sent_1072_);
lean_inc(v_sending_1071_);
lean_inc(v_send_1070_);
lean_inc(v_bound_1069_);
lean_inc(v_pending_1067_);
lean_inc(v_standing_1066_);
lean_dec(v_self_1064_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1092_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v_standing_1085_; lean_object* v___x_1086_; uint8_t v___x_1087_; lean_object* v_q_1089_; 
v_standing_1085_ = l_List_reverse___redArg(v_standing_1066_);
v___x_1086_ = lean_box(0);
v___x_1087_ = 1;
if (v_isShared_1084_ == 0)
{
lean_ctor_set(v___x_1083_, 0, v___x_1086_);
v_q_1089_ = v___x_1083_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v___x_1086_);
lean_ctor_set(v_reuseFailAlloc_1091_, 1, v_pending_1067_);
lean_ctor_set(v_reuseFailAlloc_1091_, 2, v_bound_1069_);
lean_ctor_set(v_reuseFailAlloc_1091_, 3, v_send_1070_);
lean_ctor_set(v_reuseFailAlloc_1091_, 4, v_sending_1071_);
lean_ctor_set(v_reuseFailAlloc_1091_, 5, v_sent_1072_);
lean_ctor_set(v_reuseFailAlloc_1091_, 6, v_waiting_1073_);
lean_ctor_set(v_reuseFailAlloc_1091_, 7, v_answers_1074_);
lean_ctor_set(v_reuseFailAlloc_1091_, 8, v_outage_x3f_1075_);
lean_ctor_set(v_reuseFailAlloc_1091_, 9, v_refused_1076_);
lean_ctor_set(v_reuseFailAlloc_1091_, 10, v_decidedAs_x3f_1078_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*11 + 1, v_due_1068_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*11 + 2, v_second_1077_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*11 + 3, v_closed_1079_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*11 + 4, v_outageNoted_1080_);
lean_ctor_set_uint8(v_reuseFailAlloc_1091_, sizeof(void*)*11 + 5, v_noBuildNoted_1081_);
v_q_1089_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
lean_object* v___x_1090_; 
lean_ctor_set_uint8(v_q_1089_, sizeof(void*)*11, v___x_1087_);
v___x_1090_ = l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg(v_standing_1085_, v_q_1089_);
lean_dec(v_standing_1085_);
return v___x_1090_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_act___boxed(lean_object* v_self_1093_, lean_object* v_a_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l_Lake_HeldQueue_act(v_self_1093_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0(lean_object* v_as_1096_, lean_object* v_as_x27_1097_, lean_object* v_b_1098_, lean_object* v_a_1099_){
_start:
{
lean_object* v___x_1101_; 
v___x_1101_ = l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___redArg(v_as_x27_1097_, v_b_1098_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0___boxed(lean_object* v_as_1102_, lean_object* v_as_x27_1103_, lean_object* v_b_1104_, lean_object* v_a_1105_, lean_object* v___y_1106_){
_start:
{
lean_object* v_res_1107_; 
v_res_1107_ = l_List_forIn_x27_loop___at___00Lake_HeldQueue_act_spec__0(v_as_1102_, v_as_x27_1103_, v_b_1104_, v_a_1105_);
lean_dec(v_as_x27_1103_);
lean_dec(v_as_1102_);
return v_res_1107_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lake_HeldQueue_resolve_spec__0(lean_object* v_a_1108_, lean_object* v_a_1109_, lean_object* v_a_1110_){
_start:
{
if (lean_obj_tag(v_a_1109_) == 0)
{
lean_object* v___x_1111_; 
lean_dec(v_a_1108_);
v___x_1111_ = lean_array_to_list(v_a_1110_);
return v___x_1111_;
}
else
{
lean_object* v_head_1112_; lean_object* v_tail_1113_; lean_object* v___x_1114_; 
v_head_1112_ = lean_ctor_get(v_a_1109_, 0);
v_tail_1113_ = lean_ctor_get(v_a_1109_, 1);
lean_inc(v_a_1108_);
v___x_1114_ = l_Lake_HeldUse_refusal_x3f(v_head_1112_, v_a_1108_);
if (lean_obj_tag(v___x_1114_) == 0)
{
v_a_1109_ = v_tail_1113_;
goto _start;
}
else
{
lean_object* v_val_1116_; lean_object* v___x_1117_; 
v_val_1116_ = lean_ctor_get(v___x_1114_, 0);
lean_inc(v_val_1116_);
lean_dec_ref_known(v___x_1114_, 1);
v___x_1117_ = lean_array_push(v_a_1110_, v_val_1116_);
v_a_1109_ = v_tail_1113_;
v_a_1110_ = v___x_1117_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lake_HeldQueue_resolve_spec__0___boxed(lean_object* v_a_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_List_filterMapTR_go___at___00Lake_HeldQueue_resolve_spec__0(v_a_1119_, v_a_1120_, v_a_1121_);
lean_dec(v_a_1120_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_resolve(lean_object* v_q_1125_, lean_object* v_w_1126_, lean_object* v_a_1127_){
_start:
{
lean_object* v_promise_1129_; lean_object* v_uses_1130_; lean_object* v___x_1131_; lean_object* v_standing_1132_; lean_object* v_pending_1133_; uint8_t v_asks_1134_; uint8_t v_due_1135_; lean_object* v_bound_1136_; lean_object* v_send_1137_; lean_object* v_sending_1138_; lean_object* v_sent_1139_; lean_object* v_waiting_1140_; lean_object* v_answers_1141_; lean_object* v_outage_x3f_1142_; lean_object* v_refused_1143_; uint8_t v_second_1144_; lean_object* v_decidedAs_x3f_1145_; uint8_t v_closed_1146_; uint8_t v_outageNoted_1147_; uint8_t v_noBuildNoted_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1160_; 
v_promise_1129_ = lean_ctor_get(v_w_1126_, 0);
lean_inc(v_promise_1129_);
v_uses_1130_ = lean_ctor_get(v_w_1126_, 1);
lean_inc(v_uses_1130_);
lean_dec_ref(v_w_1126_);
lean_inc(v_a_1127_);
v___x_1131_ = lean_io_promise_resolve(v_a_1127_, v_promise_1129_);
lean_dec(v_promise_1129_);
v_standing_1132_ = lean_ctor_get(v_q_1125_, 0);
v_pending_1133_ = lean_ctor_get(v_q_1125_, 1);
v_asks_1134_ = lean_ctor_get_uint8(v_q_1125_, sizeof(void*)*11);
v_due_1135_ = lean_ctor_get_uint8(v_q_1125_, sizeof(void*)*11 + 1);
v_bound_1136_ = lean_ctor_get(v_q_1125_, 2);
v_send_1137_ = lean_ctor_get(v_q_1125_, 3);
v_sending_1138_ = lean_ctor_get(v_q_1125_, 4);
v_sent_1139_ = lean_ctor_get(v_q_1125_, 5);
v_waiting_1140_ = lean_ctor_get(v_q_1125_, 6);
v_answers_1141_ = lean_ctor_get(v_q_1125_, 7);
v_outage_x3f_1142_ = lean_ctor_get(v_q_1125_, 8);
v_refused_1143_ = lean_ctor_get(v_q_1125_, 9);
v_second_1144_ = lean_ctor_get_uint8(v_q_1125_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_1145_ = lean_ctor_get(v_q_1125_, 10);
v_closed_1146_ = lean_ctor_get_uint8(v_q_1125_, sizeof(void*)*11 + 3);
v_outageNoted_1147_ = lean_ctor_get_uint8(v_q_1125_, sizeof(void*)*11 + 4);
v_noBuildNoted_1148_ = lean_ctor_get_uint8(v_q_1125_, sizeof(void*)*11 + 5);
v_isSharedCheck_1160_ = !lean_is_exclusive(v_q_1125_);
if (v_isSharedCheck_1160_ == 0)
{
v___x_1150_ = v_q_1125_;
v_isShared_1151_ = v_isSharedCheck_1160_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_decidedAs_x3f_1145_);
lean_inc(v_refused_1143_);
lean_inc(v_outage_x3f_1142_);
lean_inc(v_answers_1141_);
lean_inc(v_waiting_1140_);
lean_inc(v_sent_1139_);
lean_inc(v_sending_1138_);
lean_inc(v_send_1137_);
lean_inc(v_bound_1136_);
lean_inc(v_pending_1133_);
lean_inc(v_standing_1132_);
lean_dec(v_q_1125_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1160_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1158_; 
v___x_1152_ = l_List_reverse___redArg(v_uses_1130_);
v___x_1153_ = ((lean_object*)(l_Lake_HeldQueue_resolve___closed__0));
v___x_1154_ = l_List_filterMapTR_go___at___00Lake_HeldQueue_resolve_spec__0(v_a_1127_, v___x_1152_, v___x_1153_);
lean_dec(v___x_1152_);
v___x_1155_ = lean_array_mk(v___x_1154_);
v___x_1156_ = l_Array_append___redArg(v_refused_1143_, v___x_1155_);
lean_dec_ref(v___x_1155_);
if (v_isShared_1151_ == 0)
{
lean_ctor_set(v___x_1150_, 9, v___x_1156_);
v___x_1158_ = v___x_1150_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_standing_1132_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v_pending_1133_);
lean_ctor_set(v_reuseFailAlloc_1159_, 2, v_bound_1136_);
lean_ctor_set(v_reuseFailAlloc_1159_, 3, v_send_1137_);
lean_ctor_set(v_reuseFailAlloc_1159_, 4, v_sending_1138_);
lean_ctor_set(v_reuseFailAlloc_1159_, 5, v_sent_1139_);
lean_ctor_set(v_reuseFailAlloc_1159_, 6, v_waiting_1140_);
lean_ctor_set(v_reuseFailAlloc_1159_, 7, v_answers_1141_);
lean_ctor_set(v_reuseFailAlloc_1159_, 8, v_outage_x3f_1142_);
lean_ctor_set(v_reuseFailAlloc_1159_, 9, v___x_1156_);
lean_ctor_set(v_reuseFailAlloc_1159_, 10, v_decidedAs_x3f_1145_);
lean_ctor_set_uint8(v_reuseFailAlloc_1159_, sizeof(void*)*11, v_asks_1134_);
lean_ctor_set_uint8(v_reuseFailAlloc_1159_, sizeof(void*)*11 + 1, v_due_1135_);
lean_ctor_set_uint8(v_reuseFailAlloc_1159_, sizeof(void*)*11 + 2, v_second_1144_);
lean_ctor_set_uint8(v_reuseFailAlloc_1159_, sizeof(void*)*11 + 3, v_closed_1146_);
lean_ctor_set_uint8(v_reuseFailAlloc_1159_, sizeof(void*)*11 + 4, v_outageNoted_1147_);
lean_ctor_set_uint8(v_reuseFailAlloc_1159_, sizeof(void*)*11 + 5, v_noBuildNoted_1148_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
return v___x_1158_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_resolve___boxed(lean_object* v_q_1161_, lean_object* v_w_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l_Lake_HeldQueue_resolve(v_q_1161_, v_w_1162_, v_a_1163_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_next___lam__0(lean_object* v_x_1166_, lean_object* v_ended_1167_){
_start:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_box(0);
v___x_1170_ = lean_io_promise_resolve(v___x_1169_, v_ended_1167_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_next___lam__0___boxed(lean_object* v_x_1171_, lean_object* v_ended_1172_, lean_object* v___y_1173_){
_start:
{
lean_object* v_res_1174_; 
v_res_1174_ = l_Lake_HeldQueue_next___lam__0(v_x_1171_, v_ended_1172_);
lean_dec(v_ended_1172_);
lean_dec_ref(v_x_1171_);
return v_res_1174_;
}
}
static lean_object* _init_l_Lake_HeldQueue_next___closed__2(void){
_start:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__3, &l_Lake_HeldQueue_takeBatch___closed__3_once, _init_l_Lake_HeldQueue_takeBatch___closed__3);
v___x_1179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1178_);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l_Lake_HeldQueue_next(lean_object* v_q_1180_, lean_object* v_build_x3f_1181_){
_start:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v_answers_1184_; lean_object* v_outage_x3f_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1199_; 
v___x_1182_ = lean_unsigned_to_nat(0u);
v___x_1183_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__2, &l_Lake_HeldQueue_takeBatch___closed__2_once, _init_l_Lake_HeldQueue_takeBatch___closed__2);
v_answers_1184_ = lean_ctor_get(v_q_1180_, 7);
v_outage_x3f_1185_ = lean_ctor_get(v_q_1180_, 8);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_q_1180_);
if (v_isSharedCheck_1199_ == 0)
{
lean_object* v_unused_1200_; lean_object* v_unused_1201_; lean_object* v_unused_1202_; lean_object* v_unused_1203_; lean_object* v_unused_1204_; lean_object* v_unused_1205_; lean_object* v_unused_1206_; lean_object* v_unused_1207_; lean_object* v_unused_1208_; 
v_unused_1200_ = lean_ctor_get(v_q_1180_, 10);
lean_dec(v_unused_1200_);
v_unused_1201_ = lean_ctor_get(v_q_1180_, 9);
lean_dec(v_unused_1201_);
v_unused_1202_ = lean_ctor_get(v_q_1180_, 6);
lean_dec(v_unused_1202_);
v_unused_1203_ = lean_ctor_get(v_q_1180_, 5);
lean_dec(v_unused_1203_);
v_unused_1204_ = lean_ctor_get(v_q_1180_, 4);
lean_dec(v_unused_1204_);
v_unused_1205_ = lean_ctor_get(v_q_1180_, 3);
lean_dec(v_unused_1205_);
v_unused_1206_ = lean_ctor_get(v_q_1180_, 2);
lean_dec(v_unused_1206_);
v_unused_1207_ = lean_ctor_get(v_q_1180_, 1);
lean_dec(v_unused_1207_);
v_unused_1208_ = lean_ctor_get(v_q_1180_, 0);
lean_dec(v_unused_1208_);
v___x_1187_ = v_q_1180_;
v_isShared_1188_ = v_isSharedCheck_1199_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_outage_x3f_1185_);
lean_inc(v_answers_1184_);
lean_dec(v_q_1180_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1199_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___f_1189_; lean_object* v___x_1190_; uint8_t v___x_1191_; uint8_t v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1197_; 
v___f_1189_ = ((lean_object*)(l_Lake_HeldQueue_next___closed__0));
v___x_1190_ = lean_box(0);
v___x_1191_ = 1;
v___x_1192_ = 0;
v___x_1193_ = lean_unsigned_to_nat(256u);
v___x_1194_ = ((lean_object*)(l_Lake_HeldQueue_next___closed__1));
v___x_1195_ = lean_obj_once(&l_Lake_HeldQueue_next___closed__2, &l_Lake_HeldQueue_next___closed__2_once, _init_l_Lake_HeldQueue_next___closed__2);
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 10, v_build_x3f_1181_);
lean_ctor_set(v___x_1187_, 9, v___x_1194_);
lean_ctor_set(v___x_1187_, 6, v___x_1195_);
lean_ctor_set(v___x_1187_, 5, v___x_1194_);
lean_ctor_set(v___x_1187_, 4, v___x_1182_);
lean_ctor_set(v___x_1187_, 3, v___f_1189_);
lean_ctor_set(v___x_1187_, 2, v___x_1193_);
lean_ctor_set(v___x_1187_, 1, v___x_1183_);
lean_ctor_set(v___x_1187_, 0, v___x_1190_);
v___x_1197_ = v___x_1187_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1190_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v___x_1183_);
lean_ctor_set(v_reuseFailAlloc_1198_, 2, v___x_1193_);
lean_ctor_set(v_reuseFailAlloc_1198_, 3, v___f_1189_);
lean_ctor_set(v_reuseFailAlloc_1198_, 4, v___x_1182_);
lean_ctor_set(v_reuseFailAlloc_1198_, 5, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1198_, 6, v___x_1195_);
lean_ctor_set(v_reuseFailAlloc_1198_, 7, v_answers_1184_);
lean_ctor_set(v_reuseFailAlloc_1198_, 8, v_outage_x3f_1185_);
lean_ctor_set(v_reuseFailAlloc_1198_, 9, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1198_, 10, v_build_x3f_1181_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*11, v___x_1191_);
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*11 + 1, v___x_1192_);
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*11 + 2, v___x_1191_);
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*11 + 3, v___x_1192_);
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*11 + 4, v___x_1191_);
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*11 + 5, v___x_1192_);
return v___x_1197_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_HeldQueue_0__Lake_initFn_00___x40_Lake_Build_HeldQueue_3842576970____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1210_ = 0;
v___x_1211_ = lean_box(v___x_1210_);
v___x_1212_ = lean_st_mk_ref(v___x_1211_);
v___x_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
return v___x_1213_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_HeldQueue_0__Lake_initFn_00___x40_Lake_Build_HeldQueue_3842576970____hygCtx___hyg_2____boxed(lean_object* v_a_1214_){
_start:
{
lean_object* v_res_1215_; 
v_res_1215_ = l___private_Lake_Build_HeldQueue_0__Lake_initFn_00___x40_Lake_Build_HeldQueue_3842576970____hygCtx___hyg_2_();
return v_res_1215_;
}
}
LEAN_EXPORT uint8_t l_Lake_actionSent_x3f(){
_start:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; uint8_t v___x_1219_; 
v___x_1217_ = l___private_Lake_Build_HeldQueue_0__Lake_actionSentRef;
v___x_1218_ = lean_st_ref_get(v___x_1217_);
v___x_1219_ = lean_unbox(v___x_1218_);
lean_dec(v___x_1218_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lake_actionSent_x3f___boxed(lean_object* v_a_1220_){
_start:
{
uint8_t v_res_1221_; lean_object* v_r_1222_; 
v_res_1221_ = l_Lake_actionSent_x3f();
v_r_1222_ = lean_box(v_res_1221_);
return v_r_1222_;
}
}
static lean_object* _init_l___private_Lake_Build_HeldQueue_0__Lake_heldSenders(void){
_start:
{
lean_object* v___x_1223_; 
v___x_1223_ = lean_unsigned_to_nat(8u);
return v___x_1223_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg(lean_object* v_mutex_1224_, lean_object* v_k_1225_){
_start:
{
lean_object* v_ref_1227_; lean_object* v_mutex_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; 
v_ref_1227_ = lean_ctor_get(v_mutex_1224_, 0);
lean_inc(v_ref_1227_);
v_mutex_1228_ = lean_ctor_get(v_mutex_1224_, 1);
lean_inc(v_mutex_1228_);
lean_dec_ref(v_mutex_1224_);
v___x_1229_ = lean_io_basemutex_lock(v_mutex_1228_);
v___x_1230_ = lean_apply_2(v_k_1225_, v_ref_1227_, lean_box(0));
v___x_1231_ = lean_io_basemutex_unlock(v_mutex_1228_);
lean_dec(v_mutex_1228_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg___boxed(lean_object* v_mutex_1232_, lean_object* v_k_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg(v_mutex_1232_, v_k_1233_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0(lean_object* v_00_u03b1_1236_, lean_object* v_00_u03b2_1237_, lean_object* v_mutex_1238_, lean_object* v_k_1239_){
_start:
{
lean_object* v___x_1241_; 
v___x_1241_ = l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg(v_mutex_1238_, v_k_1239_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___boxed(lean_object* v_00_u03b1_1242_, lean_object* v_00_u03b2_1243_, lean_object* v_mutex_1244_, lean_object* v_k_1245_, lean_object* v___y_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0(v_00_u03b1_1242_, v_00_u03b2_1243_, v_mutex_1244_, v_k_1245_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg___lam__1(lean_object* v___f_1248_, lean_object* v_f_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; uint8_t v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v_fst_1266_; lean_object* v_snd_1267_; lean_object* v___x_1268_; 
v___x_1252_ = lean_st_ref_get(v___y_1250_);
v___x_1253_ = lean_box(0);
v___x_1254_ = lean_unsigned_to_nat(32u);
v___x_1255_ = lean_mk_empty_array_with_capacity(v___x_1254_);
lean_dec_ref(v___x_1255_);
v___x_1256_ = lean_unsigned_to_nat(0u);
v___x_1257_ = lean_obj_once(&l_Lake_HeldQueue_takeBatch___closed__2, &l_Lake_HeldQueue_takeBatch___closed__2_once, _init_l_Lake_HeldQueue_takeBatch___closed__2);
v___x_1258_ = 0;
v___x_1259_ = lean_unsigned_to_nat(256u);
v___x_1260_ = ((lean_object*)(l_Lake_HeldQueue_next___closed__1));
v___x_1261_ = lean_obj_once(&l_Lake_HeldQueue_next___closed__2, &l_Lake_HeldQueue_next___closed__2_once, _init_l_Lake_HeldQueue_next___closed__2);
v___x_1262_ = lean_box(0);
v___x_1263_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_1263_, 0, v___x_1253_);
lean_ctor_set(v___x_1263_, 1, v___x_1257_);
lean_ctor_set(v___x_1263_, 2, v___x_1259_);
lean_ctor_set(v___x_1263_, 3, v___f_1248_);
lean_ctor_set(v___x_1263_, 4, v___x_1256_);
lean_ctor_set(v___x_1263_, 5, v___x_1260_);
lean_ctor_set(v___x_1263_, 6, v___x_1261_);
lean_ctor_set(v___x_1263_, 7, v___x_1261_);
lean_ctor_set(v___x_1263_, 8, v___x_1262_);
lean_ctor_set(v___x_1263_, 9, v___x_1260_);
lean_ctor_set(v___x_1263_, 10, v___x_1262_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*11, v___x_1258_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*11 + 1, v___x_1258_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*11 + 2, v___x_1258_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*11 + 3, v___x_1258_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*11 + 4, v___x_1258_);
lean_ctor_set_uint8(v___x_1263_, sizeof(void*)*11 + 5, v___x_1258_);
v___x_1264_ = lean_st_ref_swap(v___y_1250_, v___x_1263_);
lean_dec(v___x_1264_);
v___x_1265_ = lean_apply_2(v_f_1249_, v___x_1252_, lean_box(0));
v_fst_1266_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_fst_1266_);
v_snd_1267_ = lean_ctor_get(v___x_1265_, 1);
lean_inc(v_snd_1267_);
lean_dec_ref(v___x_1265_);
v___x_1268_ = lean_st_ref_swap(v___y_1250_, v_snd_1267_);
lean_dec(v___x_1268_);
return v_fst_1266_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg___lam__1___boxed(lean_object* v___f_1269_, lean_object* v_f_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_){
_start:
{
lean_object* v_res_1273_; 
v_res_1273_ = l_Lake_updateHeld___redArg___lam__1(v___f_1269_, v_f_1270_, v___y_1271_);
lean_dec(v___y_1271_);
return v_res_1273_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg(lean_object* v_st_1274_, lean_object* v_f_1275_){
_start:
{
lean_object* v___f_1277_; lean_object* v___f_1278_; lean_object* v___x_1279_; 
v___f_1277_ = ((lean_object*)(l_Lake_HeldQueue_next___closed__0));
v___f_1278_ = lean_alloc_closure((void*)(l_Lake_updateHeld___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1278_, 0, v___f_1277_);
lean_closure_set(v___f_1278_, 1, v_f_1275_);
v___x_1279_ = l_Std_Mutex_atomically___at___00Lake_updateHeld_spec__0___redArg(v_st_1274_, v___f_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateHeld___redArg___boxed(lean_object* v_st_1280_, lean_object* v_f_1281_, lean_object* v_a_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l_Lake_updateHeld___redArg(v_st_1280_, v_f_1281_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateHeld(lean_object* v_00_u03b1_1284_, lean_object* v_st_1285_, lean_object* v_f_1286_){
_start:
{
lean_object* v___x_1288_; 
v___x_1288_ = l_Lake_updateHeld___redArg(v_st_1285_, v_f_1286_);
return v___x_1288_;
}
}
LEAN_EXPORT lean_object* l_Lake_updateHeld___boxed(lean_object* v_00_u03b1_1289_, lean_object* v_st_1290_, lean_object* v_f_1291_, lean_object* v_a_1292_){
_start:
{
lean_object* v_res_1293_; 
v_res_1293_ = l_Lake_updateHeld(v_00_u03b1_1289_, v_st_1290_, v_f_1291_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg(lean_object* v_range_1294_, lean_object* v_b_1295_, lean_object* v_i_1296_){
_start:
{
lean_object* v_stop_1298_; lean_object* v_step_1299_; uint8_t v___x_1300_; 
v_stop_1298_ = lean_ctor_get(v_range_1294_, 1);
v_step_1299_ = lean_ctor_get(v_range_1294_, 2);
v___x_1300_ = lean_nat_dec_lt(v_i_1296_, v_stop_1298_);
if (v___x_1300_ == 0)
{
lean_dec(v_i_1296_);
return v_b_1295_;
}
else
{
lean_object* v_fst_1301_; lean_object* v_snd_1302_; lean_object* v___x_1304_; uint8_t v_isShared_1305_; uint8_t v_isSharedCheck_1359_; 
v_fst_1301_ = lean_ctor_get(v_b_1295_, 0);
v_snd_1302_ = lean_ctor_get(v_b_1295_, 1);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_b_1295_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1304_ = v_b_1295_;
v_isShared_1305_ = v_isSharedCheck_1359_;
goto v_resetjp_1303_;
}
else
{
lean_inc(v_snd_1302_);
lean_inc(v_fst_1301_);
lean_dec(v_b_1295_);
v___x_1304_ = lean_box(0);
v_isShared_1305_ = v_isSharedCheck_1359_;
goto v_resetjp_1303_;
}
v_resetjp_1303_:
{
lean_object* v_pending_1310_; uint8_t v_due_1311_; lean_object* v_bound_1312_; uint8_t v___x_1313_; 
v_pending_1310_ = lean_ctor_get(v_fst_1301_, 1);
v_due_1311_ = lean_ctor_get_uint8(v_fst_1301_, sizeof(void*)*11 + 1);
v_bound_1312_ = lean_ctor_get(v_fst_1301_, 2);
v___x_1313_ = l_Lean_PersistentArray_isEmpty___redArg(v_pending_1310_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; 
v___x_1314_ = lean_unsigned_to_nat(1u);
if (v_due_1311_ == 0)
{
lean_object* v_size_1357_; uint8_t v___x_1358_; 
v_size_1357_ = lean_ctor_get(v_pending_1310_, 2);
v___x_1358_ = lean_nat_dec_le(v_bound_1312_, v_size_1357_);
if (v___x_1358_ == 0)
{
lean_dec(v_i_1296_);
goto v___jp_1306_;
}
else
{
lean_del_object(v___x_1304_);
goto v___jp_1315_;
}
}
else
{
lean_del_object(v___x_1304_);
goto v___jp_1315_;
}
v___jp_1315_:
{
lean_object* v___x_1316_; lean_object* v_fst_1317_; lean_object* v_snd_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1356_; 
v___x_1316_ = l_Lake_HeldQueue_takeBatch(v_fst_1301_);
v_fst_1317_ = lean_ctor_get(v___x_1316_, 0);
v_snd_1318_ = lean_ctor_get(v___x_1316_, 1);
v_isSharedCheck_1356_ = !lean_is_exclusive(v___x_1316_);
if (v_isSharedCheck_1356_ == 0)
{
v___x_1320_ = v___x_1316_;
v_isShared_1321_ = v_isSharedCheck_1356_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_snd_1318_);
lean_inc(v_fst_1317_);
lean_dec(v___x_1316_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1356_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v_standing_1323_; lean_object* v_pending_1324_; uint8_t v_asks_1325_; uint8_t v_due_1326_; lean_object* v_bound_1327_; lean_object* v_send_1328_; lean_object* v_sending_1329_; lean_object* v_sent_1330_; lean_object* v_waiting_1331_; lean_object* v_answers_1332_; lean_object* v_outage_x3f_1333_; lean_object* v_refused_1334_; uint8_t v_second_1335_; lean_object* v_decidedAs_x3f_1336_; uint8_t v_closed_1337_; uint8_t v_outageNoted_1338_; uint8_t v_noBuildNoted_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1355_; 
v___x_1322_ = lean_io_promise_new();
v_standing_1323_ = lean_ctor_get(v_snd_1318_, 0);
v_pending_1324_ = lean_ctor_get(v_snd_1318_, 1);
v_asks_1325_ = lean_ctor_get_uint8(v_snd_1318_, sizeof(void*)*11);
v_due_1326_ = lean_ctor_get_uint8(v_snd_1318_, sizeof(void*)*11 + 1);
v_bound_1327_ = lean_ctor_get(v_snd_1318_, 2);
v_send_1328_ = lean_ctor_get(v_snd_1318_, 3);
v_sending_1329_ = lean_ctor_get(v_snd_1318_, 4);
v_sent_1330_ = lean_ctor_get(v_snd_1318_, 5);
v_waiting_1331_ = lean_ctor_get(v_snd_1318_, 6);
v_answers_1332_ = lean_ctor_get(v_snd_1318_, 7);
v_outage_x3f_1333_ = lean_ctor_get(v_snd_1318_, 8);
v_refused_1334_ = lean_ctor_get(v_snd_1318_, 9);
v_second_1335_ = lean_ctor_get_uint8(v_snd_1318_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_1336_ = lean_ctor_get(v_snd_1318_, 10);
v_closed_1337_ = lean_ctor_get_uint8(v_snd_1318_, sizeof(void*)*11 + 3);
v_outageNoted_1338_ = lean_ctor_get_uint8(v_snd_1318_, sizeof(void*)*11 + 4);
v_noBuildNoted_1339_ = lean_ctor_get_uint8(v_snd_1318_, sizeof(void*)*11 + 5);
v_isSharedCheck_1355_ = !lean_is_exclusive(v_snd_1318_);
if (v_isSharedCheck_1355_ == 0)
{
v___x_1341_ = v_snd_1318_;
v_isShared_1342_ = v_isSharedCheck_1355_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_decidedAs_x3f_1336_);
lean_inc(v_refused_1334_);
lean_inc(v_outage_x3f_1333_);
lean_inc(v_answers_1332_);
lean_inc(v_waiting_1331_);
lean_inc(v_sent_1330_);
lean_inc(v_sending_1329_);
lean_inc(v_send_1328_);
lean_inc(v_bound_1327_);
lean_inc(v_pending_1324_);
lean_inc(v_standing_1323_);
lean_dec(v_snd_1318_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1355_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1346_; 
v___x_1343_ = lean_nat_add(v_sending_1329_, v___x_1314_);
lean_dec(v_sending_1329_);
lean_inc(v___x_1322_);
v___x_1344_ = lean_array_push(v_sent_1330_, v___x_1322_);
if (v_isShared_1342_ == 0)
{
lean_ctor_set(v___x_1341_, 5, v___x_1344_);
lean_ctor_set(v___x_1341_, 4, v___x_1343_);
v___x_1346_ = v___x_1341_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1354_; 
v_reuseFailAlloc_1354_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_1354_, 0, v_standing_1323_);
lean_ctor_set(v_reuseFailAlloc_1354_, 1, v_pending_1324_);
lean_ctor_set(v_reuseFailAlloc_1354_, 2, v_bound_1327_);
lean_ctor_set(v_reuseFailAlloc_1354_, 3, v_send_1328_);
lean_ctor_set(v_reuseFailAlloc_1354_, 4, v___x_1343_);
lean_ctor_set(v_reuseFailAlloc_1354_, 5, v___x_1344_);
lean_ctor_set(v_reuseFailAlloc_1354_, 6, v_waiting_1331_);
lean_ctor_set(v_reuseFailAlloc_1354_, 7, v_answers_1332_);
lean_ctor_set(v_reuseFailAlloc_1354_, 8, v_outage_x3f_1333_);
lean_ctor_set(v_reuseFailAlloc_1354_, 9, v_refused_1334_);
lean_ctor_set(v_reuseFailAlloc_1354_, 10, v_decidedAs_x3f_1336_);
lean_ctor_set_uint8(v_reuseFailAlloc_1354_, sizeof(void*)*11, v_asks_1325_);
lean_ctor_set_uint8(v_reuseFailAlloc_1354_, sizeof(void*)*11 + 1, v_due_1326_);
lean_ctor_set_uint8(v_reuseFailAlloc_1354_, sizeof(void*)*11 + 2, v_second_1335_);
lean_ctor_set_uint8(v_reuseFailAlloc_1354_, sizeof(void*)*11 + 3, v_closed_1337_);
lean_ctor_set_uint8(v_reuseFailAlloc_1354_, sizeof(void*)*11 + 4, v_outageNoted_1338_);
lean_ctor_set_uint8(v_reuseFailAlloc_1354_, sizeof(void*)*11 + 5, v_noBuildNoted_1339_);
v___x_1346_ = v_reuseFailAlloc_1354_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
lean_object* v___x_1348_; 
if (v_isShared_1321_ == 0)
{
lean_ctor_set(v___x_1320_, 1, v___x_1322_);
v___x_1348_ = v___x_1320_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v_fst_1317_);
lean_ctor_set(v_reuseFailAlloc_1353_, 1, v___x_1322_);
v___x_1348_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; 
v___x_1349_ = lean_array_push(v_snd_1302_, v___x_1348_);
v___x_1350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1346_);
lean_ctor_set(v___x_1350_, 1, v___x_1349_);
v___x_1351_ = lean_nat_add(v_i_1296_, v_step_1299_);
lean_dec(v_i_1296_);
v_b_1295_ = v___x_1350_;
v_i_1296_ = v___x_1351_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec(v_i_1296_);
goto v___jp_1306_;
}
v___jp_1306_:
{
lean_object* v___x_1308_; 
if (v_isShared_1305_ == 0)
{
v___x_1308_ = v___x_1304_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_fst_1301_);
lean_ctor_set(v_reuseFailAlloc_1309_, 1, v_snd_1302_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg___boxed(lean_object* v_range_1360_, lean_object* v_b_1361_, lean_object* v_i_1362_, lean_object* v___y_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg(v_range_1360_, v_b_1361_, v_i_1362_);
lean_dec_ref(v_range_1360_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches___lam__0(uint8_t v_due_1367_, uint8_t v_val_1368_, lean_object* v_queue_1369_){
_start:
{
lean_object* v_q_1372_; lean_object* v_send_1373_; lean_object* v_batches_1374_; uint8_t v___y_1378_; lean_object* v___y_1379_; lean_object* v___y_1380_; lean_object* v___y_1381_; lean_object* v___y_1382_; uint8_t v___y_1383_; lean_object* v___y_1384_; lean_object* v___y_1385_; lean_object* v___y_1386_; uint8_t v___y_1387_; uint8_t v___y_1388_; uint8_t v___y_1389_; lean_object* v___y_1390_; lean_object* v___y_1391_; lean_object* v___y_1392_; lean_object* v___y_1393_; uint8_t v___y_1394_; lean_object* v_standing_1440_; lean_object* v_pending_1441_; uint8_t v_asks_1442_; uint8_t v_due_1443_; lean_object* v_bound_1444_; lean_object* v_send_1445_; lean_object* v_sending_1446_; lean_object* v_sent_1447_; lean_object* v_waiting_1448_; lean_object* v_answers_1449_; lean_object* v_outage_x3f_1450_; lean_object* v_refused_1451_; uint8_t v_second_1452_; lean_object* v_decidedAs_x3f_1453_; uint8_t v_closed_1454_; uint8_t v_outageNoted_1455_; uint8_t v_noBuildNoted_1456_; uint8_t v_asks_1476_; 
v_asks_1476_ = lean_ctor_get_uint8(v_queue_1369_, sizeof(void*)*11);
if (v_asks_1476_ == 0)
{
if (v_val_1368_ == 0)
{
lean_object* v_standing_1477_; lean_object* v_pending_1478_; uint8_t v_due_1479_; lean_object* v_bound_1480_; lean_object* v_send_1481_; lean_object* v_sending_1482_; lean_object* v_sent_1483_; lean_object* v_waiting_1484_; lean_object* v_answers_1485_; lean_object* v_outage_x3f_1486_; lean_object* v_refused_1487_; uint8_t v_second_1488_; lean_object* v_decidedAs_x3f_1489_; uint8_t v_closed_1490_; uint8_t v_outageNoted_1491_; uint8_t v_noBuildNoted_1492_; 
v_standing_1477_ = lean_ctor_get(v_queue_1369_, 0);
lean_inc(v_standing_1477_);
v_pending_1478_ = lean_ctor_get(v_queue_1369_, 1);
lean_inc_ref(v_pending_1478_);
v_due_1479_ = lean_ctor_get_uint8(v_queue_1369_, sizeof(void*)*11 + 1);
v_bound_1480_ = lean_ctor_get(v_queue_1369_, 2);
lean_inc(v_bound_1480_);
v_send_1481_ = lean_ctor_get(v_queue_1369_, 3);
lean_inc_ref(v_send_1481_);
v_sending_1482_ = lean_ctor_get(v_queue_1369_, 4);
lean_inc(v_sending_1482_);
v_sent_1483_ = lean_ctor_get(v_queue_1369_, 5);
lean_inc_ref(v_sent_1483_);
v_waiting_1484_ = lean_ctor_get(v_queue_1369_, 6);
lean_inc_ref(v_waiting_1484_);
v_answers_1485_ = lean_ctor_get(v_queue_1369_, 7);
lean_inc_ref(v_answers_1485_);
v_outage_x3f_1486_ = lean_ctor_get(v_queue_1369_, 8);
lean_inc(v_outage_x3f_1486_);
v_refused_1487_ = lean_ctor_get(v_queue_1369_, 9);
lean_inc_ref(v_refused_1487_);
v_second_1488_ = lean_ctor_get_uint8(v_queue_1369_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_1489_ = lean_ctor_get(v_queue_1369_, 10);
lean_inc(v_decidedAs_x3f_1489_);
v_closed_1490_ = lean_ctor_get_uint8(v_queue_1369_, sizeof(void*)*11 + 3);
v_outageNoted_1491_ = lean_ctor_get_uint8(v_queue_1369_, sizeof(void*)*11 + 4);
v_noBuildNoted_1492_ = lean_ctor_get_uint8(v_queue_1369_, sizeof(void*)*11 + 5);
lean_dec_ref(v_queue_1369_);
v_standing_1440_ = v_standing_1477_;
v_pending_1441_ = v_pending_1478_;
v_asks_1442_ = v_asks_1476_;
v_due_1443_ = v_due_1479_;
v_bound_1444_ = v_bound_1480_;
v_send_1445_ = v_send_1481_;
v_sending_1446_ = v_sending_1482_;
v_sent_1447_ = v_sent_1483_;
v_waiting_1448_ = v_waiting_1484_;
v_answers_1449_ = v_answers_1485_;
v_outage_x3f_1450_ = v_outage_x3f_1486_;
v_refused_1451_ = v_refused_1487_;
v_second_1452_ = v_second_1488_;
v_decidedAs_x3f_1453_ = v_decidedAs_x3f_1489_;
v_closed_1454_ = v_closed_1490_;
v_outageNoted_1455_ = v_outageNoted_1491_;
v_noBuildNoted_1456_ = v_noBuildNoted_1492_;
goto v___jp_1439_;
}
else
{
goto v___jp_1457_;
}
}
else
{
goto v___jp_1457_;
}
v___jp_1371_:
{
lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1375_, 0, v_send_1373_);
lean_ctor_set(v___x_1375_, 1, v_batches_1374_);
v___x_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1376_, 0, v___x_1375_);
lean_ctor_set(v___x_1376_, 1, v_q_1372_);
return v___x_1376_;
}
v___jp_1377_:
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
lean_inc(v___y_1392_);
lean_inc_ref(v___y_1393_);
v___x_1395_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v___x_1395_, 0, v___y_1390_);
lean_ctor_set(v___x_1395_, 1, v___y_1381_);
lean_ctor_set(v___x_1395_, 2, v___y_1386_);
lean_ctor_set(v___x_1395_, 3, v___y_1393_);
lean_ctor_set(v___x_1395_, 4, v___y_1392_);
lean_ctor_set(v___x_1395_, 5, v___y_1391_);
lean_ctor_set(v___x_1395_, 6, v___y_1382_);
lean_ctor_set(v___x_1395_, 7, v___y_1379_);
lean_ctor_set(v___x_1395_, 8, v___y_1380_);
lean_ctor_set(v___x_1395_, 9, v___y_1384_);
lean_ctor_set(v___x_1395_, 10, v___y_1385_);
lean_ctor_set_uint8(v___x_1395_, sizeof(void*)*11, v___y_1389_);
lean_ctor_set_uint8(v___x_1395_, sizeof(void*)*11 + 1, v___y_1394_);
lean_ctor_set_uint8(v___x_1395_, sizeof(void*)*11 + 2, v___y_1387_);
lean_ctor_set_uint8(v___x_1395_, sizeof(void*)*11 + 3, v___y_1383_);
lean_ctor_set_uint8(v___x_1395_, sizeof(void*)*11 + 4, v___y_1388_);
lean_ctor_set_uint8(v___x_1395_, sizeof(void*)*11 + 5, v___y_1378_);
v___x_1396_ = ((lean_object*)(l_Lake_sendHeldBatches___lam__0___closed__0));
if (v___y_1389_ == 0)
{
lean_dec(v___y_1392_);
v_q_1372_ = v___x_1395_;
v_send_1373_ = v___y_1393_;
v_batches_1374_ = v___x_1396_;
goto v___jp_1371_;
}
else
{
if (v___y_1383_ == 0)
{
lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v_fst_1402_; lean_object* v_snd_1403_; lean_object* v_standing_1404_; lean_object* v_pending_1405_; uint8_t v_asks_1406_; lean_object* v_bound_1407_; lean_object* v_send_1408_; lean_object* v_sending_1409_; lean_object* v_sent_1410_; lean_object* v_waiting_1411_; lean_object* v_answers_1412_; lean_object* v_outage_x3f_1413_; lean_object* v_refused_1414_; uint8_t v_second_1415_; lean_object* v_decidedAs_x3f_1416_; uint8_t v_closed_1417_; uint8_t v_outageNoted_1418_; uint8_t v_noBuildNoted_1419_; uint8_t v___x_1420_; 
lean_dec_ref(v___y_1393_);
v___x_1397_ = lean_unsigned_to_nat(8u);
v___x_1398_ = lean_unsigned_to_nat(1u);
lean_inc(v___y_1392_);
v___x_1399_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1399_, 0, v___y_1392_);
lean_ctor_set(v___x_1399_, 1, v___x_1397_);
lean_ctor_set(v___x_1399_, 2, v___x_1398_);
v___x_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1395_);
lean_ctor_set(v___x_1400_, 1, v___x_1396_);
v___x_1401_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg(v___x_1399_, v___x_1400_, v___y_1392_);
lean_dec_ref_known(v___x_1399_, 3);
v_fst_1402_ = lean_ctor_get(v___x_1401_, 0);
lean_inc(v_fst_1402_);
v_snd_1403_ = lean_ctor_get(v___x_1401_, 1);
lean_inc(v_snd_1403_);
lean_dec_ref(v___x_1401_);
v_standing_1404_ = lean_ctor_get(v_fst_1402_, 0);
v_pending_1405_ = lean_ctor_get(v_fst_1402_, 1);
v_asks_1406_ = lean_ctor_get_uint8(v_fst_1402_, sizeof(void*)*11);
v_bound_1407_ = lean_ctor_get(v_fst_1402_, 2);
v_send_1408_ = lean_ctor_get(v_fst_1402_, 3);
lean_inc_ref(v_send_1408_);
v_sending_1409_ = lean_ctor_get(v_fst_1402_, 4);
v_sent_1410_ = lean_ctor_get(v_fst_1402_, 5);
v_waiting_1411_ = lean_ctor_get(v_fst_1402_, 6);
v_answers_1412_ = lean_ctor_get(v_fst_1402_, 7);
v_outage_x3f_1413_ = lean_ctor_get(v_fst_1402_, 8);
v_refused_1414_ = lean_ctor_get(v_fst_1402_, 9);
v_second_1415_ = lean_ctor_get_uint8(v_fst_1402_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_1416_ = lean_ctor_get(v_fst_1402_, 10);
v_closed_1417_ = lean_ctor_get_uint8(v_fst_1402_, sizeof(void*)*11 + 3);
v_outageNoted_1418_ = lean_ctor_get_uint8(v_fst_1402_, sizeof(void*)*11 + 4);
v_noBuildNoted_1419_ = lean_ctor_get_uint8(v_fst_1402_, sizeof(void*)*11 + 5);
v___x_1420_ = l_Lean_PersistentArray_isEmpty___redArg(v_pending_1405_);
if (v___x_1420_ == 0)
{
v_q_1372_ = v_fst_1402_;
v_send_1373_ = v_send_1408_;
v_batches_1374_ = v_snd_1403_;
goto v___jp_1371_;
}
else
{
lean_object* v___x_1422_; uint8_t v_isShared_1423_; uint8_t v_isSharedCheck_1427_; 
lean_inc(v_decidedAs_x3f_1416_);
lean_inc_ref(v_refused_1414_);
lean_inc(v_outage_x3f_1413_);
lean_inc_ref(v_answers_1412_);
lean_inc_ref(v_waiting_1411_);
lean_inc_ref(v_sent_1410_);
lean_inc(v_sending_1409_);
lean_inc(v_bound_1407_);
lean_inc_ref(v_pending_1405_);
lean_inc(v_standing_1404_);
v_isSharedCheck_1427_ = !lean_is_exclusive(v_fst_1402_);
if (v_isSharedCheck_1427_ == 0)
{
lean_object* v_unused_1428_; lean_object* v_unused_1429_; lean_object* v_unused_1430_; lean_object* v_unused_1431_; lean_object* v_unused_1432_; lean_object* v_unused_1433_; lean_object* v_unused_1434_; lean_object* v_unused_1435_; lean_object* v_unused_1436_; lean_object* v_unused_1437_; lean_object* v_unused_1438_; 
v_unused_1428_ = lean_ctor_get(v_fst_1402_, 10);
lean_dec(v_unused_1428_);
v_unused_1429_ = lean_ctor_get(v_fst_1402_, 9);
lean_dec(v_unused_1429_);
v_unused_1430_ = lean_ctor_get(v_fst_1402_, 8);
lean_dec(v_unused_1430_);
v_unused_1431_ = lean_ctor_get(v_fst_1402_, 7);
lean_dec(v_unused_1431_);
v_unused_1432_ = lean_ctor_get(v_fst_1402_, 6);
lean_dec(v_unused_1432_);
v_unused_1433_ = lean_ctor_get(v_fst_1402_, 5);
lean_dec(v_unused_1433_);
v_unused_1434_ = lean_ctor_get(v_fst_1402_, 4);
lean_dec(v_unused_1434_);
v_unused_1435_ = lean_ctor_get(v_fst_1402_, 3);
lean_dec(v_unused_1435_);
v_unused_1436_ = lean_ctor_get(v_fst_1402_, 2);
lean_dec(v_unused_1436_);
v_unused_1437_ = lean_ctor_get(v_fst_1402_, 1);
lean_dec(v_unused_1437_);
v_unused_1438_ = lean_ctor_get(v_fst_1402_, 0);
lean_dec(v_unused_1438_);
v___x_1422_ = v_fst_1402_;
v_isShared_1423_ = v_isSharedCheck_1427_;
goto v_resetjp_1421_;
}
else
{
lean_dec(v_fst_1402_);
v___x_1422_ = lean_box(0);
v_isShared_1423_ = v_isSharedCheck_1427_;
goto v_resetjp_1421_;
}
v_resetjp_1421_:
{
lean_object* v___x_1425_; 
lean_inc_ref(v_send_1408_);
if (v_isShared_1423_ == 0)
{
v___x_1425_ = v___x_1422_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1426_; 
v_reuseFailAlloc_1426_ = lean_alloc_ctor(0, 11, 6);
lean_ctor_set(v_reuseFailAlloc_1426_, 0, v_standing_1404_);
lean_ctor_set(v_reuseFailAlloc_1426_, 1, v_pending_1405_);
lean_ctor_set(v_reuseFailAlloc_1426_, 2, v_bound_1407_);
lean_ctor_set(v_reuseFailAlloc_1426_, 3, v_send_1408_);
lean_ctor_set(v_reuseFailAlloc_1426_, 4, v_sending_1409_);
lean_ctor_set(v_reuseFailAlloc_1426_, 5, v_sent_1410_);
lean_ctor_set(v_reuseFailAlloc_1426_, 6, v_waiting_1411_);
lean_ctor_set(v_reuseFailAlloc_1426_, 7, v_answers_1412_);
lean_ctor_set(v_reuseFailAlloc_1426_, 8, v_outage_x3f_1413_);
lean_ctor_set(v_reuseFailAlloc_1426_, 9, v_refused_1414_);
lean_ctor_set(v_reuseFailAlloc_1426_, 10, v_decidedAs_x3f_1416_);
lean_ctor_set_uint8(v_reuseFailAlloc_1426_, sizeof(void*)*11, v_asks_1406_);
lean_ctor_set_uint8(v_reuseFailAlloc_1426_, sizeof(void*)*11 + 2, v_second_1415_);
lean_ctor_set_uint8(v_reuseFailAlloc_1426_, sizeof(void*)*11 + 3, v_closed_1417_);
lean_ctor_set_uint8(v_reuseFailAlloc_1426_, sizeof(void*)*11 + 4, v_outageNoted_1418_);
lean_ctor_set_uint8(v_reuseFailAlloc_1426_, sizeof(void*)*11 + 5, v_noBuildNoted_1419_);
v___x_1425_ = v_reuseFailAlloc_1426_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
lean_ctor_set_uint8(v___x_1425_, sizeof(void*)*11 + 1, v___y_1383_);
v_q_1372_ = v___x_1425_;
v_send_1373_ = v_send_1408_;
v_batches_1374_ = v_snd_1403_;
goto v___jp_1371_;
}
}
}
}
else
{
lean_dec(v___y_1392_);
v_q_1372_ = v___x_1395_;
v_send_1373_ = v___y_1393_;
v_batches_1374_ = v___x_1396_;
goto v___jp_1371_;
}
}
}
v___jp_1439_:
{
if (v_due_1443_ == 0)
{
if (v_due_1367_ == 0)
{
v___y_1378_ = v_noBuildNoted_1456_;
v___y_1379_ = v_answers_1449_;
v___y_1380_ = v_outage_x3f_1450_;
v___y_1381_ = v_pending_1441_;
v___y_1382_ = v_waiting_1448_;
v___y_1383_ = v_closed_1454_;
v___y_1384_ = v_refused_1451_;
v___y_1385_ = v_decidedAs_x3f_1453_;
v___y_1386_ = v_bound_1444_;
v___y_1387_ = v_second_1452_;
v___y_1388_ = v_outageNoted_1455_;
v___y_1389_ = v_asks_1442_;
v___y_1390_ = v_standing_1440_;
v___y_1391_ = v_sent_1447_;
v___y_1392_ = v_sending_1446_;
v___y_1393_ = v_send_1445_;
v___y_1394_ = v_due_1367_;
goto v___jp_1377_;
}
else
{
v___y_1378_ = v_noBuildNoted_1456_;
v___y_1379_ = v_answers_1449_;
v___y_1380_ = v_outage_x3f_1450_;
v___y_1381_ = v_pending_1441_;
v___y_1382_ = v_waiting_1448_;
v___y_1383_ = v_closed_1454_;
v___y_1384_ = v_refused_1451_;
v___y_1385_ = v_decidedAs_x3f_1453_;
v___y_1386_ = v_bound_1444_;
v___y_1387_ = v_second_1452_;
v___y_1388_ = v_outageNoted_1455_;
v___y_1389_ = v_asks_1442_;
v___y_1390_ = v_standing_1440_;
v___y_1391_ = v_sent_1447_;
v___y_1392_ = v_sending_1446_;
v___y_1393_ = v_send_1445_;
v___y_1394_ = v_asks_1442_;
goto v___jp_1377_;
}
}
else
{
v___y_1378_ = v_noBuildNoted_1456_;
v___y_1379_ = v_answers_1449_;
v___y_1380_ = v_outage_x3f_1450_;
v___y_1381_ = v_pending_1441_;
v___y_1382_ = v_waiting_1448_;
v___y_1383_ = v_closed_1454_;
v___y_1384_ = v_refused_1451_;
v___y_1385_ = v_decidedAs_x3f_1453_;
v___y_1386_ = v_bound_1444_;
v___y_1387_ = v_second_1452_;
v___y_1388_ = v_outageNoted_1455_;
v___y_1389_ = v_asks_1442_;
v___y_1390_ = v_standing_1440_;
v___y_1391_ = v_sent_1447_;
v___y_1392_ = v_sending_1446_;
v___y_1393_ = v_send_1445_;
v___y_1394_ = v_due_1443_;
goto v___jp_1377_;
}
}
v___jp_1457_:
{
lean_object* v___x_1458_; lean_object* v_standing_1459_; lean_object* v_pending_1460_; uint8_t v_asks_1461_; uint8_t v_due_1462_; lean_object* v_bound_1463_; lean_object* v_send_1464_; lean_object* v_sending_1465_; lean_object* v_sent_1466_; lean_object* v_waiting_1467_; lean_object* v_answers_1468_; lean_object* v_outage_x3f_1469_; lean_object* v_refused_1470_; uint8_t v_second_1471_; lean_object* v_decidedAs_x3f_1472_; uint8_t v_closed_1473_; uint8_t v_outageNoted_1474_; uint8_t v_noBuildNoted_1475_; 
v___x_1458_ = l_Lake_HeldQueue_act(v_queue_1369_);
v_standing_1459_ = lean_ctor_get(v___x_1458_, 0);
lean_inc(v_standing_1459_);
v_pending_1460_ = lean_ctor_get(v___x_1458_, 1);
lean_inc_ref(v_pending_1460_);
v_asks_1461_ = lean_ctor_get_uint8(v___x_1458_, sizeof(void*)*11);
v_due_1462_ = lean_ctor_get_uint8(v___x_1458_, sizeof(void*)*11 + 1);
v_bound_1463_ = lean_ctor_get(v___x_1458_, 2);
lean_inc(v_bound_1463_);
v_send_1464_ = lean_ctor_get(v___x_1458_, 3);
lean_inc_ref(v_send_1464_);
v_sending_1465_ = lean_ctor_get(v___x_1458_, 4);
lean_inc(v_sending_1465_);
v_sent_1466_ = lean_ctor_get(v___x_1458_, 5);
lean_inc_ref(v_sent_1466_);
v_waiting_1467_ = lean_ctor_get(v___x_1458_, 6);
lean_inc_ref(v_waiting_1467_);
v_answers_1468_ = lean_ctor_get(v___x_1458_, 7);
lean_inc_ref(v_answers_1468_);
v_outage_x3f_1469_ = lean_ctor_get(v___x_1458_, 8);
lean_inc(v_outage_x3f_1469_);
v_refused_1470_ = lean_ctor_get(v___x_1458_, 9);
lean_inc_ref(v_refused_1470_);
v_second_1471_ = lean_ctor_get_uint8(v___x_1458_, sizeof(void*)*11 + 2);
v_decidedAs_x3f_1472_ = lean_ctor_get(v___x_1458_, 10);
lean_inc(v_decidedAs_x3f_1472_);
v_closed_1473_ = lean_ctor_get_uint8(v___x_1458_, sizeof(void*)*11 + 3);
v_outageNoted_1474_ = lean_ctor_get_uint8(v___x_1458_, sizeof(void*)*11 + 4);
v_noBuildNoted_1475_ = lean_ctor_get_uint8(v___x_1458_, sizeof(void*)*11 + 5);
lean_dec_ref(v___x_1458_);
v_standing_1440_ = v_standing_1459_;
v_pending_1441_ = v_pending_1460_;
v_asks_1442_ = v_asks_1461_;
v_due_1443_ = v_due_1462_;
v_bound_1444_ = v_bound_1463_;
v_send_1445_ = v_send_1464_;
v_sending_1446_ = v_sending_1465_;
v_sent_1447_ = v_sent_1466_;
v_waiting_1448_ = v_waiting_1467_;
v_answers_1449_ = v_answers_1468_;
v_outage_x3f_1450_ = v_outage_x3f_1469_;
v_refused_1451_ = v_refused_1470_;
v_second_1452_ = v_second_1471_;
v_decidedAs_x3f_1453_ = v_decidedAs_x3f_1472_;
v_closed_1454_ = v_closed_1473_;
v_outageNoted_1455_ = v_outageNoted_1474_;
v_noBuildNoted_1456_ = v_noBuildNoted_1475_;
goto v___jp_1439_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches___lam__0___boxed(lean_object* v_due_1493_, lean_object* v_val_1494_, lean_object* v_queue_1495_, lean_object* v___y_1496_){
_start:
{
uint8_t v_due_boxed_1497_; uint8_t v_val_1883__boxed_1498_; lean_object* v_res_1499_; 
v_due_boxed_1497_ = lean_unbox(v_due_1493_);
v_val_1883__boxed_1498_ = lean_unbox(v_val_1494_);
v_res_1499_ = l_Lake_sendHeldBatches___lam__0(v_due_boxed_1497_, v_val_1883__boxed_1498_, v_queue_1495_);
return v_res_1499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_sendHeldBatches_spec__1(lean_object* v_fst_1500_, lean_object* v_as_1501_, size_t v_sz_1502_, size_t v_i_1503_, lean_object* v_b_1504_){
_start:
{
uint8_t v___x_1506_; 
v___x_1506_ = lean_usize_dec_lt(v_i_1503_, v_sz_1502_);
if (v___x_1506_ == 0)
{
lean_dec_ref(v_fst_1500_);
return v_b_1504_;
}
else
{
lean_object* v_a_1507_; lean_object* v_fst_1508_; lean_object* v_snd_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; size_t v___x_1512_; size_t v___x_1513_; 
v_a_1507_ = lean_array_uget_borrowed(v_as_1501_, v_i_1503_);
v_fst_1508_ = lean_ctor_get(v_a_1507_, 0);
v_snd_1509_ = lean_ctor_get(v_a_1507_, 1);
v___x_1510_ = lean_box(0);
lean_inc_ref(v_fst_1500_);
lean_inc(v_snd_1509_);
lean_inc(v_fst_1508_);
v___x_1511_ = lean_apply_3(v_fst_1500_, v_fst_1508_, v_snd_1509_, lean_box(0));
v___x_1512_ = ((size_t)1ULL);
v___x_1513_ = lean_usize_add(v_i_1503_, v___x_1512_);
v_i_1503_ = v___x_1513_;
v_b_1504_ = v___x_1510_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_sendHeldBatches_spec__1___boxed(lean_object* v_fst_1515_, lean_object* v_as_1516_, lean_object* v_sz_1517_, lean_object* v_i_1518_, lean_object* v_b_1519_, lean_object* v___y_1520_){
_start:
{
size_t v_sz_boxed_1521_; size_t v_i_boxed_1522_; lean_object* v_res_1523_; 
v_sz_boxed_1521_ = lean_unbox_usize(v_sz_1517_);
lean_dec(v_sz_1517_);
v_i_boxed_1522_ = lean_unbox_usize(v_i_1518_);
lean_dec(v_i_1518_);
v_res_1523_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_sendHeldBatches_spec__1(v_fst_1515_, v_as_1516_, v_sz_boxed_1521_, v_i_boxed_1522_, v_b_1519_);
lean_dec_ref(v_as_1516_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches(lean_object* v_st_1524_, uint8_t v_due_1525_){
_start:
{
uint8_t v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___f_1530_; lean_object* v___x_1531_; lean_object* v_fst_1532_; lean_object* v_snd_1533_; lean_object* v___x_1534_; size_t v_sz_1535_; size_t v___x_1536_; lean_object* v___x_1537_; 
v___x_1527_ = l_Lake_actionSent_x3f();
v___x_1528_ = lean_box(v_due_1525_);
v___x_1529_ = lean_box(v___x_1527_);
v___f_1530_ = lean_alloc_closure((void*)(l_Lake_sendHeldBatches___lam__0___boxed), 4, 2);
lean_closure_set(v___f_1530_, 0, v___x_1528_);
lean_closure_set(v___f_1530_, 1, v___x_1529_);
v___x_1531_ = l_Lake_updateHeld___redArg(v_st_1524_, v___f_1530_);
v_fst_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_fst_1532_);
v_snd_1533_ = lean_ctor_get(v___x_1531_, 1);
lean_inc(v_snd_1533_);
lean_dec(v___x_1531_);
v___x_1534_ = lean_box(0);
v_sz_1535_ = lean_array_size(v_snd_1533_);
v___x_1536_ = ((size_t)0ULL);
v___x_1537_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_sendHeldBatches_spec__1(v_fst_1532_, v_snd_1533_, v_sz_1535_, v___x_1536_, v___x_1534_);
lean_dec(v_snd_1533_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_Lake_sendHeldBatches___boxed(lean_object* v_st_1538_, lean_object* v_due_1539_, lean_object* v_a_1540_){
_start:
{
uint8_t v_due_boxed_1541_; lean_object* v_res_1542_; 
v_due_boxed_1541_ = lean_unbox(v_due_1539_);
v_res_1542_ = l_Lake_sendHeldBatches(v_st_1538_, v_due_boxed_1541_);
return v_res_1542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0(lean_object* v_range_1543_, lean_object* v_b_1544_, lean_object* v_i_1545_, lean_object* v_hs_1546_, lean_object* v_hl_1547_){
_start:
{
lean_object* v___x_1549_; 
v___x_1549_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___redArg(v_range_1543_, v_b_1544_, v_i_1545_);
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0___boxed(lean_object* v_range_1550_, lean_object* v_b_1551_, lean_object* v_i_1552_, lean_object* v_hs_1553_, lean_object* v_hl_1554_, lean_object* v___y_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_sendHeldBatches_spec__0(v_range_1550_, v_b_1551_, v_i_1552_, v_hs_1553_, v_hl_1554_);
lean_dec_ref(v_range_1550_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l_Lake_noteActionSent(lean_object* v_st_1557_){
_start:
{
lean_object* v___x_1559_; uint8_t v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; uint8_t v___x_1563_; 
v___x_1559_ = l___private_Lake_Build_HeldQueue_0__Lake_actionSentRef;
v___x_1560_ = 1;
v___x_1561_ = lean_box(v___x_1560_);
v___x_1562_ = lean_st_ref_swap(v___x_1559_, v___x_1561_);
v___x_1563_ = lean_unbox(v___x_1562_);
lean_dec(v___x_1562_);
if (v___x_1563_ == 0)
{
lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; 
v___x_1564_ = lean_box(v___x_1560_);
v___x_1565_ = lean_alloc_closure((void*)(l_Lake_sendHeldBatches___boxed), 3, 2);
lean_closure_set(v___x_1565_, 0, v_st_1557_);
lean_closure_set(v___x_1565_, 1, v___x_1564_);
v___x_1566_ = lean_unsigned_to_nat(9u);
v___x_1567_ = lean_box(0);
v___x_1568_ = lean_io_as_task(v___x_1565_, v___x_1566_);
lean_dec_ref(v___x_1568_);
return v___x_1567_;
}
else
{
lean_object* v___x_1569_; 
lean_dec_ref(v_st_1557_);
v___x_1569_ = lean_box(0);
return v___x_1569_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_noteActionSent___boxed(lean_object* v_st_1570_, lean_object* v_a_1571_){
_start:
{
lean_object* v_res_1572_; 
v_res_1572_ = l_Lake_noteActionSent(v_st_1570_);
return v_res_1572_;
}
}
lean_object* runtime_initialize_Init_System_Promise(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentArray(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_HeldQueue(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_System_Promise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedHeldAnswer = _init_l_Lake_instInhabitedHeldAnswer();
lean_mark_persistent(l_Lake_instInhabitedHeldAnswer);
res = l___private_Lake_Build_HeldQueue_0__Lake_initFn_00___x40_Lake_Build_HeldQueue_3842576970____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Build_HeldQueue_0__Lake_actionSentRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Build_HeldQueue_0__Lake_actionSentRef);
lean_dec_ref(res);
l___private_Lake_Build_HeldQueue_0__Lake_heldSenders = _init_l___private_Lake_Build_HeldQueue_0__Lake_heldSenders();
lean_mark_persistent(l___private_Lake_Build_HeldQueue_0__Lake_heldSenders);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_HeldQueue(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_Promise(uint8_t builtin);
lean_object* initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentArray(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_HeldQueue(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_Promise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_HeldQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_HeldQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_HeldQueue(builtin);
}
#ifdef __cplusplus
}
#endif
