// Lean compiler output
// Module: Lean.DeclKeyedMap
// Imports: public import Lean.ResolveName import Init.Data.Array.QSort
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint8_t lean_uint64_to_uint8(uint64_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
lean_object* lean_byte_array_set(lean_object*, lean_object*, uint8_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_mkUncountedThunk___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Except_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_pure(lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t l_ByteArray_isEmpty(lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_Lean_ImportedConsts_findConstModIdxCached_x3f(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_thunk_pure(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ImportedConsts_empty___redArg();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_empty___redArg();
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_quickLt___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
uint8_t lean_is_reserved_name(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instKeyName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instKeyName___closed__0 = (const lean_object*)&l_Lean_instKeyName___closed__0_value;
static const lean_closure_object l_Lean_instKeyName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_quickLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instKeyName___closed__1 = (const lean_object*)&l_Lean_instKeyName___closed__1_value;
static const lean_ctor_object l_Lean_instKeyName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instKeyName___closed__0_value),((lean_object*)&l_Lean_instKeyName___closed__1_value)}};
static const lean_object* l_Lean_instKeyName___closed__2 = (const lean_object*)&l_Lean_instKeyName___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instKeyName = (const lean_object*)&l_Lean_instKeyName___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0;
static const lean_array_object l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_isOwned(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_isOwned___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10_value;
static const lean_array_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__0 = (const lean_object*)&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__1 = (const lean_object*)&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__4(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4___boxed(lean_object**);
static lean_once_cell_t l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclKeyedMap_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_DeclKeyedMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_DeclKeyedMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_toList___redArg___closed__0 = (const lean_object*)&l_Lean_DeclKeyedMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__2___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_map, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5_value;
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1_value)}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_pure, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7_value;
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4_value)}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_bind, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9_value;
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9_value)}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10_value;
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Lean_ImportedConsts_empty___redArg();
return v___x_7_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = l_ByteArray_empty;
v___x_11_ = lean_thunk_pure(v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_12_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_13_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3);
v___x_14_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5(void){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_15_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4);
v___x_16_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2);
v___x_17_ = ((lean_object*)(l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1));
v___x_18_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0);
v___x_19_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___x_17_);
lean_ctor_set(v___x_19_, 2, v___x_17_);
lean_ctor_set(v___x_19_, 3, v___x_16_);
lean_ctor_set(v___x_19_, 4, v___x_15_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg(){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___boxed(lean_object* v___dummy_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg();
return v_res_23_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0(void){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg();
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default(lean_object* v_00_u03ba_25_, lean_object* v_00_u03b1_26_, lean_object* v_inst_27_, lean_object* v_inst_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___boxed(lean_object* v_00_u03ba_30_, lean_object* v_00_u03b1_31_, lean_object* v_inst_32_, lean_object* v_inst_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_instInhabitedImportedDeclKeyedMap_default(v_00_u03ba_30_, v_00_u03b1_31_, v_inst_32_, v_inst_33_);
lean_dec_ref(v_inst_33_);
lean_dec_ref(v_inst_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg(){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg___boxed(lean_object* v___dummy_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Lean_instInhabitedImportedDeclKeyedMap___redArg();
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap(lean_object* v_a_39_, lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___boxed(lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_, lean_object* v_a_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l_Lean_instInhabitedImportedDeclKeyedMap(v_a_44_, v_a_45_, v_a_46_, v_a_47_);
lean_dec_ref(v_a_47_);
lean_dec_ref(v_a_46_);
return v_res_48_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_isOwned(lean_object* v_env_49_, lean_object* v_n_50_){
_start:
{
uint8_t v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = 0;
lean_inc_ref(v_env_49_);
v___x_52_ = l_Lean_Environment_setExporting(v_env_49_, v___x_51_);
v___x_53_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_52_, v_n_50_);
lean_dec_ref(v___x_52_);
if (lean_obj_tag(v___x_53_) == 0)
{
uint8_t v___x_54_; 
v___x_54_ = lean_is_reserved_name(v_env_49_, v_n_50_);
if (v___x_54_ == 0)
{
uint8_t v___x_55_; 
v___x_55_ = 1;
return v___x_55_;
}
else
{
return v___x_51_;
}
}
else
{
lean_dec_ref_known(v___x_53_, 1);
lean_dec(v_n_50_);
lean_dec_ref(v_env_49_);
return v___x_51_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_isOwned___boxed(lean_object* v_env_56_, lean_object* v_n_57_){
_start:
{
uint8_t v_res_58_; lean_object* v_r_59_; 
v_res_58_ = l_Lean_ImportedDeclKeyedMap_isOwned(v_env_56_, v_n_57_);
v_r_59_ = lean_box(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__0(lean_object* v_inst_60_, lean_object* v_x1_61_, lean_object* v_x2_62_){
_start:
{
lean_object* v_snd_63_; lean_object* v_fst_64_; lean_object* v_snd_65_; lean_object* v_fst_66_; lean_object* v_snd_67_; lean_object* v___x_69_; uint8_t v_isShared_70_; uint8_t v_isSharedCheck_84_; 
v_snd_63_ = lean_ctor_get(v_x2_62_, 1);
lean_inc(v_snd_63_);
lean_dec_ref(v_x2_62_);
v_fst_64_ = lean_ctor_get(v_x1_61_, 0);
v_snd_65_ = lean_ctor_get(v_x1_61_, 1);
v_fst_66_ = lean_ctor_get(v_snd_63_, 0);
v_snd_67_ = lean_ctor_get(v_snd_63_, 1);
v_isSharedCheck_84_ = !lean_is_exclusive(v_snd_63_);
if (v_isSharedCheck_84_ == 0)
{
v___x_69_ = v_snd_63_;
v_isShared_70_ = v_isSharedCheck_84_;
goto v_resetjp_68_;
}
else
{
lean_inc(v_snd_67_);
lean_inc(v_fst_66_);
lean_dec(v_snd_63_);
v___x_69_ = lean_box(0);
v_isShared_70_ = v_isSharedCheck_84_;
goto v_resetjp_68_;
}
v_resetjp_68_:
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_77_ = lean_array_get_size(v_fst_64_);
v___x_78_ = lean_unsigned_to_nat(1u);
v___x_79_ = lean_nat_sub(v___x_77_, v___x_78_);
v___x_80_ = lean_nat_dec_lt(v___x_79_, v___x_77_);
if (v___x_80_ == 0)
{
lean_inc(v_snd_65_);
lean_inc(v_fst_64_);
lean_dec(v___x_79_);
lean_dec_ref(v_x1_61_);
lean_dec_ref(v_inst_60_);
goto v___jp_71_;
}
else
{
lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_81_ = lean_array_fget_borrowed(v_fst_64_, v___x_79_);
lean_dec(v___x_79_);
lean_inc(v_fst_66_);
lean_inc(v___x_81_);
v___x_82_ = lean_apply_2(v_inst_60_, v___x_81_, v_fst_66_);
v___x_83_ = lean_unbox(v___x_82_);
if (v___x_83_ == 0)
{
lean_inc(v_snd_65_);
lean_inc(v_fst_64_);
lean_dec_ref(v_x1_61_);
goto v___jp_71_;
}
else
{
lean_del_object(v___x_69_);
lean_dec(v_snd_67_);
lean_dec(v_fst_66_);
return v_x1_61_;
}
}
v___jp_71_:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_75_; 
v___x_72_ = lean_array_push(v_fst_64_, v_fst_66_);
v___x_73_ = lean_array_push(v_snd_65_, v_snd_67_);
if (v_isShared_70_ == 0)
{
lean_ctor_set(v___x_69_, 1, v___x_73_);
lean_ctor_set(v___x_69_, 0, v___x_72_);
v___x_75_ = v___x_69_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_76_; 
v_reuseFailAlloc_76_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_76_, 0, v___x_72_);
lean_ctor_set(v_reuseFailAlloc_76_, 1, v___x_73_);
v___x_75_ = v_reuseFailAlloc_76_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
return v___x_75_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__1(lean_object* v_i_85_, lean_object* v_a_86_, lean_object* v_x_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_88_, 0, v_i_85_);
lean_ctor_set(v___x_88_, 1, v_a_86_);
return v___x_88_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2(lean_object* v_inst_89_, lean_object* v_inst_90_, lean_object* v_x_91_, lean_object* v_x_92_){
_start:
{
lean_object* v_snd_93_; lean_object* v_snd_94_; lean_object* v_fst_95_; lean_object* v_fst_96_; lean_object* v_fst_97_; lean_object* v_fst_98_; lean_object* v_lt_99_; lean_object* v___x_100_; uint8_t v___x_101_; 
v_snd_93_ = lean_ctor_get(v_x_91_, 1);
lean_inc(v_snd_93_);
v_snd_94_ = lean_ctor_get(v_x_92_, 1);
lean_inc(v_snd_94_);
v_fst_95_ = lean_ctor_get(v_x_91_, 0);
lean_inc(v_fst_95_);
lean_dec_ref(v_x_91_);
v_fst_96_ = lean_ctor_get(v_snd_93_, 0);
lean_inc_n(v_fst_96_, 2);
lean_dec(v_snd_93_);
v_fst_97_ = lean_ctor_get(v_x_92_, 0);
lean_inc(v_fst_97_);
lean_dec_ref(v_x_92_);
v_fst_98_ = lean_ctor_get(v_snd_94_, 0);
lean_inc_n(v_fst_98_, 2);
lean_dec(v_snd_94_);
v_lt_99_ = lean_ctor_get(v_inst_89_, 1);
lean_inc_ref(v_lt_99_);
lean_dec_ref(v_inst_89_);
v___x_100_ = lean_apply_2(v_lt_99_, v_fst_96_, v_fst_98_);
v___x_101_ = lean_unbox(v___x_100_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_apply_2(v_inst_90_, v_fst_96_, v_fst_98_);
v___x_103_ = lean_unbox(v___x_102_);
if (v___x_103_ == 0)
{
uint8_t v___x_104_; 
lean_dec(v_fst_97_);
lean_dec(v_fst_95_);
v___x_104_ = lean_unbox(v___x_102_);
return v___x_104_;
}
else
{
uint8_t v___x_105_; 
v___x_105_ = lean_nat_dec_lt(v_fst_97_, v_fst_95_);
lean_dec(v_fst_95_);
lean_dec(v_fst_97_);
return v___x_105_;
}
}
else
{
uint8_t v___x_106_; 
lean_dec(v_fst_98_);
lean_dec(v_fst_97_);
lean_dec(v_fst_96_);
lean_dec(v_fst_95_);
lean_dec_ref(v_inst_90_);
v___x_106_ = lean_unbox(v___x_100_);
return v___x_106_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2___boxed(lean_object* v_inst_107_, lean_object* v_inst_108_, lean_object* v_x_109_, lean_object* v_x_110_){
_start:
{
uint8_t v_res_111_; lean_object* v_r_112_; 
v_res_111_ = l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2(v_inst_107_, v_inst_108_, v_x_109_, v_x_110_);
v_r_112_ = lean_box(v_res_111_);
return v_r_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg(lean_object* v_inst_137_, lean_object* v_inst_138_, lean_object* v_es_139_){
_start:
{
lean_object* v___f_140_; lean_object* v___f_141_; lean_object* v___x_142_; size_t v_sz_143_; size_t v___x_144_; lean_object* v_es_145_; lean_object* v___x_146_; lean_object* v___y_148_; lean_object* v___x_154_; uint8_t v___x_155_; 
lean_inc_ref(v_inst_137_);
v___f_140_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__0), 3, 1);
lean_closure_set(v___f_140_, 0, v_inst_137_);
v___f_141_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0));
v___x_142_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v_sz_143_ = lean_array_size(v_es_139_);
v___x_144_ = ((size_t)0ULL);
lean_inc_ref(v_es_139_);
v_es_145_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_142_, v_es_139_, v___f_141_, v_sz_143_, v___x_144_, v_es_139_);
lean_dec_ref(v_es_139_);
v___x_146_ = lean_unsigned_to_nat(0u);
v___x_154_ = lean_array_get_size(v_es_145_);
v___x_155_ = lean_nat_dec_eq(v___x_154_, v___x_146_);
if (v___x_155_ == 0)
{
lean_object* v___f_156_; lean_object* v___y_158_; lean_object* v___y_159_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___y_164_; uint8_t v___x_166_; 
v___f_156_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_156_, 0, v_inst_138_);
lean_closure_set(v___f_156_, 1, v_inst_137_);
v___x_161_ = lean_unsigned_to_nat(1u);
v___x_162_ = lean_nat_sub(v___x_154_, v___x_161_);
v___x_166_ = lean_nat_dec_le(v___x_146_, v___x_162_);
if (v___x_166_ == 0)
{
lean_inc(v___x_162_);
v___y_164_ = v___x_162_;
goto v___jp_163_;
}
else
{
v___y_164_ = v___x_146_;
goto v___jp_163_;
}
v___jp_157_:
{
lean_object* v___x_160_; 
v___x_160_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_156_, v___x_154_, v_es_145_, v___y_158_, v___y_159_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_159_);
v___y_148_ = v___x_160_;
goto v___jp_147_;
}
v___jp_163_:
{
uint8_t v___x_165_; 
v___x_165_ = lean_nat_dec_le(v___y_164_, v___x_162_);
if (v___x_165_ == 0)
{
lean_dec(v___x_162_);
lean_inc(v___y_164_);
v___y_158_ = v___y_164_;
v___y_159_ = v___y_164_;
goto v___jp_157_;
}
else
{
v___y_158_ = v___y_164_;
v___y_159_ = v___x_162_;
goto v___jp_157_;
}
}
}
else
{
lean_dec_ref(v_inst_138_);
lean_dec_ref(v_inst_137_);
v___y_148_ = v_es_145_;
goto v___jp_147_;
}
v___jp_147_:
{
lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_149_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12));
v___x_150_ = lean_array_get_size(v___y_148_);
v___x_151_ = lean_nat_dec_lt(v___x_146_, v___x_150_);
if (v___x_151_ == 0)
{
lean_dec_ref(v___y_148_);
lean_dec_ref(v___f_140_);
return v___x_149_;
}
else
{
size_t v___x_152_; lean_object* v___x_153_; 
v___x_152_ = lean_usize_of_nat(v___x_150_);
v___x_153_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_142_, v___f_140_, v___y_148_, v___x_144_, v___x_152_, v___x_149_);
return v___x_153_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned(lean_object* v_00_u03ba_167_, lean_object* v_00_u03b1_168_, lean_object* v_inst_169_, lean_object* v_inst_170_, lean_object* v_es_171_){
_start:
{
lean_object* v___x_172_; 
v___x_172_ = l_Lean_ImportedDeclKeyedMap_sortOwned___redArg(v_inst_169_, v_inst_170_, v_es_171_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg(lean_object* v_inst_173_, lean_object* v_ks_174_, lean_object* v_k_175_, lean_object* v_lo_176_, lean_object* v_hi_177_){
_start:
{
uint8_t v___x_178_; 
v___x_178_ = lean_nat_dec_lt(v_lo_176_, v_hi_177_);
if (v___x_178_ == 0)
{
lean_object* v___x_179_; 
lean_dec(v_hi_177_);
lean_dec(v_lo_176_);
lean_dec(v_k_175_);
lean_dec_ref(v_inst_173_);
v___x_179_ = lean_box(0);
return v___x_179_;
}
else
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v_mid_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v___x_180_ = lean_nat_add(v_lo_176_, v_hi_177_);
v___x_181_ = lean_unsigned_to_nat(1u);
v_mid_182_ = lean_nat_shiftr(v___x_180_, v___x_181_);
lean_dec(v___x_180_);
v___x_183_ = lean_array_get_size(v_ks_174_);
v___x_184_ = lean_nat_dec_lt(v_mid_182_, v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; 
lean_dec(v_mid_182_);
lean_dec(v_hi_177_);
lean_dec(v_lo_176_);
lean_dec(v_k_175_);
lean_dec_ref(v_inst_173_);
v___x_185_ = lean_box(0);
return v___x_185_;
}
else
{
lean_object* v_lt_186_; lean_object* v_k_x27_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v_lt_186_ = lean_ctor_get(v_inst_173_, 1);
v_k_x27_187_ = lean_array_fget_borrowed(v_ks_174_, v_mid_182_);
lean_inc_ref(v_lt_186_);
lean_inc(v_k_175_);
lean_inc(v_k_x27_187_);
v___x_188_ = lean_apply_2(v_lt_186_, v_k_x27_187_, v_k_175_);
v___x_189_ = lean_unbox(v___x_188_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; uint8_t v___x_191_; 
lean_dec(v_hi_177_);
lean_inc_ref(v_lt_186_);
lean_inc(v_k_x27_187_);
lean_inc(v_k_175_);
v___x_190_ = lean_apply_2(v_lt_186_, v_k_175_, v_k_x27_187_);
v___x_191_ = lean_unbox(v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
lean_dec(v_lo_176_);
lean_dec(v_k_175_);
lean_dec_ref(v_inst_173_);
v___x_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_192_, 0, v_mid_182_);
return v___x_192_;
}
else
{
v_hi_177_ = v_mid_182_;
goto _start;
}
}
else
{
lean_object* v___x_194_; 
lean_dec(v_lo_176_);
v___x_194_ = lean_nat_add(v_mid_182_, v___x_181_);
lean_dec(v_mid_182_);
v_lo_176_ = v___x_194_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg___boxed(lean_object* v_inst_196_, lean_object* v_ks_197_, lean_object* v_k_198_, lean_object* v_lo_199_, lean_object* v_hi_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg(v_inst_196_, v_ks_197_, v_k_198_, v_lo_199_, v_hi_200_);
lean_dec_ref(v_ks_197_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go(lean_object* v_00_u03ba_202_, lean_object* v_inst_203_, lean_object* v_ks_204_, lean_object* v_k_205_, lean_object* v_lo_206_, lean_object* v_hi_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg(v_inst_203_, v_ks_204_, v_k_205_, v_lo_206_, v_hi_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___boxed(lean_object* v_00_u03ba_209_, lean_object* v_inst_210_, lean_object* v_ks_211_, lean_object* v_k_212_, lean_object* v_lo_213_, lean_object* v_hi_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go(v_00_u03ba_209_, v_inst_210_, v_ks_211_, v_k_212_, v_lo_213_, v_hi_214_);
lean_dec_ref(v_ks_211_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(lean_object* v_inst_216_, lean_object* v_ks_217_, lean_object* v_k_218_){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_219_ = lean_unsigned_to_nat(0u);
v___x_220_ = lean_array_get_size(v_ks_217_);
v___x_221_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___redArg(v_inst_216_, v_ks_217_, v_k_218_, v___x_219_, v___x_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg___boxed(lean_object* v_inst_222_, lean_object* v_ks_223_, lean_object* v_k_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_222_, v_ks_223_, v_k_224_);
lean_dec_ref(v_ks_223_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f(lean_object* v_00_u03ba_226_, lean_object* v_inst_227_, lean_object* v_ks_228_, lean_object* v_k_229_){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_227_, v_ks_228_, v_k_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___boxed(lean_object* v_00_u03ba_231_, lean_object* v_inst_232_, lean_object* v_ks_233_, lean_object* v_k_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f(v_00_u03ba_231_, v_inst_232_, v_ks_233_, v_k_234_);
lean_dec_ref(v_ks_233_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg(lean_object* v_inst_236_, lean_object* v_vs_237_, lean_object* v_j_238_){
_start:
{
lean_object* v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_239_ = lean_array_get_size(v_vs_237_);
v___x_240_ = lean_unsigned_to_nat(0u);
v___x_241_ = lean_nat_dec_eq(v___x_239_, v___x_240_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; 
v___x_242_ = lean_array_get_borrowed(v_inst_236_, v_vs_237_, v_j_238_);
lean_inc(v___x_242_);
return v___x_242_;
}
else
{
lean_inc(v_inst_236_);
return v_inst_236_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg___boxed(lean_object* v_inst_243_, lean_object* v_vs_244_, lean_object* v_j_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg(v_inst_243_, v_vs_244_, v_j_245_);
lean_dec(v_j_245_);
lean_dec_ref(v_vs_244_);
lean_dec(v_inst_243_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt(lean_object* v_00_u03b1_247_, lean_object* v_inst_248_, lean_object* v_vs_249_, lean_object* v_j_250_){
_start:
{
lean_object* v___x_251_; lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_251_ = lean_array_get_size(v_vs_249_);
v___x_252_ = lean_unsigned_to_nat(0u);
v___x_253_ = lean_nat_dec_eq(v___x_251_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; 
v___x_254_ = lean_array_get_borrowed(v_inst_248_, v_vs_249_, v_j_250_);
lean_inc(v___x_254_);
return v___x_254_;
}
else
{
lean_inc(v_inst_248_);
return v_inst_248_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___boxed(lean_object* v_00_u03b1_255_, lean_object* v_inst_256_, lean_object* v_vs_257_, lean_object* v_j_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt(v_00_u03b1_255_, v_inst_256_, v_vs_257_, v_j_258_);
lean_dec(v_j_258_);
lean_dec_ref(v_vs_257_);
lean_dec(v_inst_256_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg(lean_object* v_inst_260_, lean_object* v_size_261_, lean_object* v_k_262_){
_start:
{
lean_object* v_h_263_; uint64_t v___x_264_; uint64_t v___x_265_; uint64_t v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; uint64_t v___x_270_; uint64_t v___x_271_; uint64_t v___x_272_; uint8_t v___x_273_; uint8_t v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v_h_263_ = lean_apply_1(v_inst_260_, v_k_262_);
v___x_264_ = 3ULL;
v___x_265_ = lean_unbox_uint64(v_h_263_);
v___x_266_ = lean_uint64_shift_right(v___x_265_, v___x_264_);
v___x_267_ = lean_uint64_to_nat(v___x_266_);
v___x_268_ = lean_nat_mod(v___x_267_, v_size_261_);
lean_dec(v___x_267_);
v___x_269_ = 1;
v___x_270_ = 7ULL;
v___x_271_ = lean_unbox_uint64(v_h_263_);
lean_dec_ref(v_h_263_);
v___x_272_ = lean_uint64_land(v___x_271_, v___x_270_);
v___x_273_ = lean_uint64_to_uint8(v___x_272_);
v___x_274_ = lean_uint8_shift_left(v___x_269_, v___x_273_);
v___x_275_ = lean_box(v___x_274_);
v___x_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_268_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg___boxed(lean_object* v_inst_277_, lean_object* v_size_278_, lean_object* v_k_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg(v_inst_277_, v_size_278_, v_k_279_);
lean_dec(v_size_278_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf(lean_object* v_00_u03ba_281_, lean_object* v_inst_282_, lean_object* v_size_283_, lean_object* v_k_284_){
_start:
{
lean_object* v___x_285_; 
v___x_285_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg(v_inst_282_, v_size_283_, v_k_284_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___boxed(lean_object* v_00_u03ba_286_, lean_object* v_inst_287_, lean_object* v_size_288_, lean_object* v_k_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf(v_00_u03ba_286_, v_inst_287_, v_size_288_, v_k_289_);
lean_dec(v_size_288_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__0(lean_object* v_a_291_, lean_object* v_x_292_, lean_object* v___y_293_){
_start:
{
uint8_t v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_294_ = 0;
v___x_295_ = lean_byte_array_push(v___y_293_, v___x_294_);
v___x_296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__0___boxed(lean_object* v_a_297_, lean_object* v_x_298_, lean_object* v___y_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__0(v_a_297_, v_x_298_, v___y_299_);
lean_dec(v_a_297_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__1(lean_object* v_inst_301_, lean_object* v_size_302_, lean_object* v_a_303_, lean_object* v_x_304_, lean_object* v___y_305_){
_start:
{
lean_object* v___x_306_; lean_object* v_fst_307_; lean_object* v_snd_308_; uint8_t v___x_309_; uint8_t v___x_310_; uint8_t v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_306_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg(v_inst_301_, v_size_302_, v_a_303_);
v_fst_307_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_fst_307_);
v_snd_308_ = lean_ctor_get(v___x_306_, 1);
lean_inc(v_snd_308_);
lean_dec_ref(v___x_306_);
v___x_309_ = lean_byte_array_get(v___y_305_, v_fst_307_);
v___x_310_ = lean_unbox(v_snd_308_);
lean_dec(v_snd_308_);
v___x_311_ = lean_uint8_lor(v___x_309_, v___x_310_);
v___x_312_ = lean_byte_array_set(v___y_305_, v_fst_307_, v___x_311_);
lean_dec(v_fst_307_);
v___x_313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_313_, 0, v___x_312_);
return v___x_313_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__1___boxed(lean_object* v_inst_314_, lean_object* v_size_315_, lean_object* v_a_316_, lean_object* v_x_317_, lean_object* v___y_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__1(v_inst_314_, v_size_315_, v_a_316_, v_x_317_, v___y_318_);
lean_dec(v_size_315_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__2(lean_object* v___x_320_, lean_object* v___f_321_, lean_object* v_a_322_, lean_object* v_x_323_, lean_object* v___y_324_){
_start:
{
size_t v_sz_325_; size_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; 
v_sz_325_ = lean_array_size(v_a_322_);
v___x_326_ = ((size_t)0ULL);
v___x_327_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_320_, v_a_322_, v___f_321_, v_sz_325_, v___x_326_, v___y_324_);
v___x_328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_328_, 0, v___x_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__3(lean_object* v_x1_329_, lean_object* v_x2_330_){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_331_ = lean_array_get_size(v_x2_330_);
v___x_332_ = lean_nat_add(v_x1_329_, v___x_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__3___boxed(lean_object* v_x1_333_, lean_object* v_x2_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__3(v_x1_333_, v_x2_334_);
lean_dec_ref(v_x2_334_);
lean_dec(v_x1_333_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg(lean_object* v_inst_338_, lean_object* v_ownedKeys_339_){
_start:
{
lean_object* v___f_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___y_345_; lean_object* v___x_356_; uint8_t v___x_357_; 
v___f_340_ = ((lean_object*)(l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__0));
v___x_341_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_342_ = lean_unsigned_to_nat(4u);
v___x_343_ = lean_unsigned_to_nat(0u);
v___x_356_ = lean_array_get_size(v_ownedKeys_339_);
v___x_357_ = lean_nat_dec_lt(v___x_343_, v___x_356_);
if (v___x_357_ == 0)
{
v___y_345_ = v___x_343_;
goto v___jp_344_;
}
else
{
lean_object* v___f_358_; size_t v___x_359_; size_t v___x_360_; lean_object* v___x_361_; 
v___f_358_ = ((lean_object*)(l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___closed__1));
v___x_359_ = ((size_t)0ULL);
v___x_360_ = lean_usize_of_nat(v___x_356_);
lean_inc_ref(v_ownedKeys_339_);
v___x_361_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_341_, v___f_358_, v_ownedKeys_339_, v___x_359_, v___x_360_, v___x_343_);
v___y_345_ = v___x_361_;
goto v___jp_344_;
}
v___jp_344_:
{
lean_object* v_size_346_; lean_object* v___f_347_; lean_object* v___f_348_; lean_object* v_bits_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; size_t v_sz_353_; size_t v___x_354_; lean_object* v___x_355_; 
v_size_346_ = lean_nat_mul(v___x_342_, v___y_345_);
lean_dec(v___y_345_);
lean_inc(v_size_346_);
v___f_347_ = lean_alloc_closure((void*)(l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__1___boxed), 5, 2);
lean_closure_set(v___f_347_, 0, v_inst_338_);
lean_closure_set(v___f_347_, 1, v_size_346_);
v___f_348_ = lean_alloc_closure((void*)(l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg___lam__2), 5, 2);
lean_closure_set(v___f_348_, 0, v___x_341_);
lean_closure_set(v___f_348_, 1, v___f_347_);
v_bits_349_ = lean_mk_empty_byte_array(v_size_346_);
v___x_350_ = lean_unsigned_to_nat(1u);
v___x_351_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_351_, 0, v___x_343_);
lean_ctor_set(v___x_351_, 1, v_size_346_);
lean_ctor_set(v___x_351_, 2, v___x_350_);
v___x_352_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v___x_341_, v___x_351_, v___f_340_, v_bits_349_, v___x_343_, lean_box(0), lean_box(0));
v_sz_353_ = lean_array_size(v_ownedKeys_339_);
v___x_354_ = ((size_t)0ULL);
v___x_355_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_341_, v_ownedKeys_339_, v___f_348_, v_sz_353_, v___x_354_, v___x_352_);
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits(lean_object* v_00_u03ba_362_, lean_object* v_inst_363_, lean_object* v_ownedKeys_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg(v_inst_363_, v_ownedKeys_364_);
return v___x_365_;
}
}
static lean_object* _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l_Array_instInhabited___redArg();
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg(lean_object* v_inst_367_, lean_object* v_m_368_, lean_object* v_k_369_, lean_object* v_a_370_){
_start:
{
lean_object* v_zero_371_; uint8_t v_isZero_372_; 
v_zero_371_ = lean_unsigned_to_nat(0u);
v_isZero_372_ = lean_nat_dec_eq(v_a_370_, v_zero_371_);
if (v_isZero_372_ == 1)
{
lean_object* v___x_373_; 
lean_dec(v_a_370_);
lean_dec(v_k_369_);
lean_dec_ref(v_inst_367_);
v___x_373_ = lean_box(0);
return v___x_373_;
}
else
{
lean_object* v_ownedKeys_374_; lean_object* v___x_375_; lean_object* v_one_376_; lean_object* v_n_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
v_ownedKeys_374_ = lean_ctor_get(v_m_368_, 1);
v___x_375_ = lean_obj_once(&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0, &l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0_once, _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0);
v_one_376_ = lean_unsigned_to_nat(1u);
v_n_377_ = lean_nat_sub(v_a_370_, v_one_376_);
lean_dec(v_a_370_);
v___x_378_ = lean_array_get_borrowed(v___x_375_, v_ownedKeys_374_, v_n_377_);
lean_inc(v_k_369_);
lean_inc_ref(v_inst_367_);
v___x_379_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_367_, v___x_378_, v_k_369_);
if (lean_obj_tag(v___x_379_) == 0)
{
v_a_370_ = v_n_377_;
goto _start;
}
else
{
lean_object* v_val_381_; lean_object* v___x_383_; uint8_t v_isShared_384_; uint8_t v_isSharedCheck_389_; 
lean_dec(v_k_369_);
lean_dec_ref(v_inst_367_);
v_val_381_ = lean_ctor_get(v___x_379_, 0);
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_379_);
if (v_isSharedCheck_389_ == 0)
{
v___x_383_ = v___x_379_;
v_isShared_384_ = v_isSharedCheck_389_;
goto v_resetjp_382_;
}
else
{
lean_inc(v_val_381_);
lean_dec(v___x_379_);
v___x_383_ = lean_box(0);
v_isShared_384_ = v_isSharedCheck_389_;
goto v_resetjp_382_;
}
v_resetjp_382_:
{
lean_object* v___x_385_; lean_object* v___x_387_; 
v___x_385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_385_, 0, v_n_377_);
lean_ctor_set(v___x_385_, 1, v_val_381_);
if (v_isShared_384_ == 0)
{
lean_ctor_set(v___x_383_, 0, v___x_385_);
v___x_387_ = v___x_383_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v___x_385_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___boxed(lean_object* v_inst_390_, lean_object* v_m_391_, lean_object* v_k_392_, lean_object* v_a_393_){
_start:
{
lean_object* v_res_394_; 
v_res_394_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg(v_inst_390_, v_m_391_, v_k_392_, v_a_393_);
lean_dec_ref(v_m_391_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go(lean_object* v_00_u03ba_395_, lean_object* v_00_u03b1_396_, lean_object* v_inst_397_, lean_object* v_inst_398_, lean_object* v_inst_399_, lean_object* v_m_400_, lean_object* v_k_401_, lean_object* v_a_402_){
_start:
{
lean_object* v___x_403_; 
v___x_403_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg(v_inst_399_, v_m_400_, v_k_401_, v_a_402_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___boxed(lean_object* v_00_u03ba_404_, lean_object* v_00_u03b1_405_, lean_object* v_inst_406_, lean_object* v_inst_407_, lean_object* v_inst_408_, lean_object* v_m_409_, lean_object* v_k_410_, lean_object* v_a_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go(v_00_u03ba_404_, v_00_u03b1_405_, v_inst_406_, v_inst_407_, v_inst_408_, v_m_409_, v_k_410_, v_a_411_);
lean_dec_ref(v_m_409_);
lean_dec_ref(v_inst_407_);
lean_dec_ref(v_inst_406_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg(lean_object* v_inst_413_, lean_object* v_inst_414_, lean_object* v_m_415_, lean_object* v_k_416_){
_start:
{
lean_object* v_ownedKeys_417_; lean_object* v_ownedBits_418_; lean_object* v_bits_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v_fst_422_; lean_object* v_snd_423_; uint8_t v___x_424_; 
v_ownedKeys_417_ = lean_ctor_get(v_m_415_, 1);
v_ownedBits_418_ = lean_ctor_get(v_m_415_, 3);
v_bits_419_ = lean_thunk_get_own(v_ownedBits_418_);
v___x_420_ = lean_byte_array_size(v_bits_419_);
lean_inc(v_k_416_);
v___x_421_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_bitOf___redArg(v_inst_413_, v___x_420_, v_k_416_);
v_fst_422_ = lean_ctor_get(v___x_421_, 0);
lean_inc(v_fst_422_);
v_snd_423_ = lean_ctor_get(v___x_421_, 1);
lean_inc(v_snd_423_);
lean_dec_ref(v___x_421_);
v___x_424_ = l_ByteArray_isEmpty(v_bits_419_);
if (v___x_424_ == 0)
{
uint8_t v___x_425_; uint8_t v___x_426_; uint8_t v___x_427_; uint8_t v___x_428_; uint8_t v___x_429_; 
v___x_425_ = lean_byte_array_get(v_bits_419_, v_fst_422_);
lean_dec(v_fst_422_);
lean_dec(v_bits_419_);
v___x_426_ = lean_unbox(v_snd_423_);
lean_dec(v_snd_423_);
v___x_427_ = lean_uint8_land(v___x_425_, v___x_426_);
v___x_428_ = 0;
v___x_429_ = lean_uint8_dec_eq(v___x_427_, v___x_428_);
if (v___x_429_ == 0)
{
lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_430_ = lean_array_get_size(v_ownedKeys_417_);
v___x_431_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg(v_inst_414_, v_m_415_, v_k_416_, v___x_430_);
return v___x_431_;
}
else
{
lean_object* v___x_432_; 
lean_dec(v_k_416_);
lean_dec_ref(v_inst_414_);
v___x_432_ = lean_box(0);
return v___x_432_;
}
}
else
{
lean_object* v___x_433_; 
lean_dec(v_snd_423_);
lean_dec(v_fst_422_);
lean_dec(v_bits_419_);
lean_dec(v_k_416_);
lean_dec_ref(v_inst_414_);
v___x_433_ = lean_box(0);
return v___x_433_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg___boxed(lean_object* v_inst_434_, lean_object* v_inst_435_, lean_object* v_m_436_, lean_object* v_k_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg(v_inst_434_, v_inst_435_, v_m_436_, v_k_437_);
lean_dec_ref(v_m_436_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f(lean_object* v_00_u03ba_439_, lean_object* v_00_u03b1_440_, lean_object* v_inst_441_, lean_object* v_inst_442_, lean_object* v_inst_443_, lean_object* v_m_444_, lean_object* v_k_445_){
_start:
{
lean_object* v___x_446_; 
v___x_446_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg(v_inst_442_, v_inst_443_, v_m_444_, v_k_445_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___boxed(lean_object* v_00_u03ba_447_, lean_object* v_00_u03b1_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_inst_451_, lean_object* v_m_452_, lean_object* v_k_453_){
_start:
{
lean_object* v_res_454_; 
v_res_454_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f(v_00_u03ba_447_, v_00_u03b1_448_, v_inst_449_, v_inst_450_, v_inst_451_, v_m_452_, v_k_453_);
lean_dec_ref(v_m_452_);
lean_dec_ref(v_inst_449_);
return v_res_454_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg(lean_object* v_inst_455_, lean_object* v_inst_456_, lean_object* v_m_457_, lean_object* v_k_458_){
_start:
{
lean_object* v_consts_459_; lean_object* v_ownedKeys_460_; lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v_consts_459_ = lean_ctor_get(v_m_457_, 0);
v_ownedKeys_460_ = lean_ctor_get(v_m_457_, 1);
v___x_461_ = lean_array_get_size(v_ownedKeys_460_);
v___x_462_ = lean_unsigned_to_nat(0u);
v___x_463_ = lean_nat_dec_eq(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_object* v_declName_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v_declName_467_ = lean_ctor_get(v_inst_456_, 0);
lean_inc_ref(v_declName_467_);
lean_inc(v_k_458_);
v___x_468_ = lean_apply_1(v_declName_467_, v_k_458_);
v___x_469_ = l_Lean_ImportedConsts_findConstModIdxCached_x3f(v_consts_459_, v___x_468_);
lean_dec(v___x_468_);
if (lean_obj_tag(v___x_469_) == 0)
{
goto v___jp_464_;
}
else
{
lean_object* v_val_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_val_470_ = lean_ctor_get(v___x_469_, 0);
lean_inc(v_val_470_);
lean_dec_ref_known(v___x_469_, 1);
v___x_471_ = lean_obj_once(&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0, &l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0_once, _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0);
v___x_472_ = lean_array_get_borrowed(v___x_471_, v_ownedKeys_460_, v_val_470_);
lean_dec(v_val_470_);
lean_inc(v_k_458_);
lean_inc_ref(v_inst_456_);
v___x_473_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_456_, v___x_472_, v_k_458_);
if (lean_obj_tag(v___x_473_) == 0)
{
goto v___jp_464_;
}
else
{
uint8_t v___x_474_; 
lean_dec_ref_known(v___x_473_, 1);
lean_dec(v_k_458_);
lean_dec_ref(v_inst_456_);
lean_dec_ref(v_inst_455_);
v___x_474_ = 1;
return v___x_474_;
}
}
}
else
{
uint8_t v___x_475_; 
lean_dec(v_k_458_);
lean_dec_ref(v_inst_456_);
lean_dec_ref(v_inst_455_);
v___x_475_ = 0;
return v___x_475_;
}
v___jp_464_:
{
lean_object* v___x_465_; 
v___x_465_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg(v_inst_455_, v_inst_456_, v_m_457_, v_k_458_);
if (lean_obj_tag(v___x_465_) == 0)
{
return v___x_463_;
}
else
{
uint8_t v___x_466_; 
lean_dec_ref_known(v___x_465_, 1);
v___x_466_ = 1;
return v___x_466_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg___boxed(lean_object* v_inst_476_, lean_object* v_inst_477_, lean_object* v_m_478_, lean_object* v_k_479_){
_start:
{
uint8_t v_res_480_; lean_object* v_r_481_; 
v_res_480_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg(v_inst_476_, v_inst_477_, v_m_478_, v_k_479_);
lean_dec_ref(v_m_478_);
v_r_481_ = lean_box(v_res_480_);
return v_r_481_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey(lean_object* v_00_u03ba_482_, lean_object* v_00_u03b1_483_, lean_object* v_inst_484_, lean_object* v_inst_485_, lean_object* v_inst_486_, lean_object* v_m_487_, lean_object* v_k_488_){
_start:
{
uint8_t v___x_489_; 
v___x_489_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg(v_inst_485_, v_inst_486_, v_m_487_, v_k_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___boxed(lean_object* v_00_u03ba_490_, lean_object* v_00_u03b1_491_, lean_object* v_inst_492_, lean_object* v_inst_493_, lean_object* v_inst_494_, lean_object* v_m_495_, lean_object* v_k_496_){
_start:
{
uint8_t v_res_497_; lean_object* v_r_498_; 
v_res_497_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey(v_00_u03ba_490_, v_00_u03b1_491_, v_inst_492_, v_inst_493_, v_inst_494_, v_m_495_, v_k_496_);
lean_dec_ref(v_m_495_);
lean_dec_ref(v_inst_492_);
v_r_498_ = lean_box(v_res_497_);
return v_r_498_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0(lean_object* v_x_499_){
_start:
{
lean_object* v_fst_500_; 
v_fst_500_ = lean_ctor_get(v_x_499_, 0);
lean_inc(v_fst_500_);
return v_fst_500_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0___boxed(lean_object* v_x_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0(v_x_501_);
lean_dec_ref(v_x_501_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1(lean_object* v_x_503_){
_start:
{
lean_object* v_snd_504_; 
v_snd_504_ = lean_ctor_get(v_x_503_, 1);
lean_inc(v_snd_504_);
return v_snd_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1___boxed(lean_object* v_x_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1(v_x_505_);
lean_dec_ref(v_x_505_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2(lean_object* v_fst_507_, lean_object* v_inst_508_, lean_object* v_inst_509_, lean_object* v_snd_510_, lean_object* v_inst_511_, lean_object* v_j_512_, lean_object* v_h_513_, lean_object* v_____s_514_){
_start:
{
lean_object* v_consts_515_; lean_object* v_ownedKeys_516_; lean_object* v_ownedVals_517_; lean_object* v_ownedBits_518_; lean_object* v_foreign_519_; lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_535_; 
v_consts_515_ = lean_ctor_get(v_____s_514_, 0);
v_ownedKeys_516_ = lean_ctor_get(v_____s_514_, 1);
v_ownedVals_517_ = lean_ctor_get(v_____s_514_, 2);
v_ownedBits_518_ = lean_ctor_get(v_____s_514_, 3);
v_foreign_519_ = lean_ctor_get(v_____s_514_, 4);
v_isSharedCheck_535_ = !lean_is_exclusive(v_____s_514_);
if (v_isSharedCheck_535_ == 0)
{
v___x_521_ = v_____s_514_;
v_isShared_522_ = v_isSharedCheck_535_;
goto v_resetjp_520_;
}
else
{
lean_inc(v_foreign_519_);
lean_inc(v_ownedBits_518_);
lean_inc(v_ownedVals_517_);
lean_inc(v_ownedKeys_516_);
lean_inc(v_consts_515_);
lean_dec(v_____s_514_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_535_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_523_; lean_object* v___y_525_; lean_object* v___x_531_; lean_object* v___x_532_; uint8_t v___x_533_; 
v___x_523_ = lean_array_fget_borrowed(v_fst_507_, v_j_512_);
v___x_531_ = lean_array_get_size(v_snd_510_);
v___x_532_ = lean_unsigned_to_nat(0u);
v___x_533_ = lean_nat_dec_eq(v___x_531_, v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; 
v___x_534_ = lean_array_get(v_inst_511_, v_snd_510_, v_j_512_);
lean_dec(v_inst_511_);
v___y_525_ = v___x_534_;
goto v___jp_524_;
}
else
{
v___y_525_ = v_inst_511_;
goto v___jp_524_;
}
v___jp_524_:
{
lean_object* v___x_526_; lean_object* v___x_528_; 
lean_inc(v___x_523_);
v___x_526_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_508_, v_inst_509_, v_foreign_519_, v___x_523_, v___y_525_);
if (v_isShared_522_ == 0)
{
lean_ctor_set(v___x_521_, 4, v___x_526_);
v___x_528_ = v___x_521_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v_consts_515_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_ownedKeys_516_);
lean_ctor_set(v_reuseFailAlloc_530_, 2, v_ownedVals_517_);
lean_ctor_set(v_reuseFailAlloc_530_, 3, v_ownedBits_518_);
lean_ctor_set(v_reuseFailAlloc_530_, 4, v___x_526_);
v___x_528_ = v_reuseFailAlloc_530_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
lean_object* v___x_529_; 
v___x_529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_529_, 0, v___x_528_);
return v___x_529_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2___boxed(lean_object* v_fst_536_, lean_object* v_inst_537_, lean_object* v_inst_538_, lean_object* v_snd_539_, lean_object* v_inst_540_, lean_object* v_j_541_, lean_object* v_h_542_, lean_object* v_____s_543_){
_start:
{
lean_object* v_res_544_; 
v_res_544_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2(v_fst_536_, v_inst_537_, v_inst_538_, v_snd_539_, v_inst_540_, v_j_541_, v_h_542_, v_____s_543_);
lean_dec(v_j_541_);
lean_dec_ref(v_snd_539_);
lean_dec_ref(v_fst_536_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__3(lean_object* v_inst_545_, lean_object* v_inst_546_, lean_object* v_inst_547_, lean_object* v___x_548_, lean_object* v_a_549_, lean_object* v_x_550_, lean_object* v___y_551_){
_start:
{
lean_object* v_fst_552_; lean_object* v_snd_553_; lean_object* v___f_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v_fst_552_ = lean_ctor_get(v_a_549_, 0);
lean_inc_n(v_fst_552_, 2);
v_snd_553_ = lean_ctor_get(v_a_549_, 1);
lean_inc(v_snd_553_);
lean_dec_ref(v_a_549_);
v___f_554_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2___boxed), 8, 5);
lean_closure_set(v___f_554_, 0, v_fst_552_);
lean_closure_set(v___f_554_, 1, v_inst_545_);
lean_closure_set(v___f_554_, 2, v_inst_546_);
lean_closure_set(v___f_554_, 3, v_snd_553_);
lean_closure_set(v___f_554_, 4, v_inst_547_);
v___x_555_ = lean_unsigned_to_nat(0u);
v___x_556_ = lean_array_get_size(v_fst_552_);
lean_dec(v_fst_552_);
v___x_557_ = lean_unsigned_to_nat(1u);
v___x_558_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_558_, 0, v___x_555_);
lean_ctor_set(v___x_558_, 1, v___x_556_);
lean_ctor_set(v___x_558_, 2, v___x_557_);
v___x_559_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v___x_548_, v___x_558_, v___f_554_, v___y_551_, v___x_555_, lean_box(0), lean_box(0));
v___x_560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__4(lean_object* v_inst_561_, lean_object* v___x_562_, lean_object* v_x_563_){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_mkOwnedBits___redArg(v_inst_561_, v___x_562_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg(lean_object* v_inst_567_, lean_object* v_inst_568_, lean_object* v_inst_569_, lean_object* v_consts_570_, lean_object* v_owned_571_, lean_object* v_foreign_572_){
_start:
{
lean_object* v___f_573_; lean_object* v___f_574_; lean_object* v___x_575_; lean_object* v___f_576_; size_t v_sz_577_; size_t v___x_578_; lean_object* v___x_579_; lean_object* v___f_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v_m_584_; size_t v_sz_585_; lean_object* v___x_586_; 
v___f_573_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0));
v___f_574_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1));
v___x_575_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
lean_inc_ref(v_inst_568_);
v___f_576_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__3), 7, 4);
lean_closure_set(v___f_576_, 0, v_inst_567_);
lean_closure_set(v___f_576_, 1, v_inst_568_);
lean_closure_set(v___f_576_, 2, v_inst_569_);
lean_closure_set(v___f_576_, 3, v___x_575_);
v_sz_577_ = lean_array_size(v_owned_571_);
v___x_578_ = ((size_t)0ULL);
lean_inc_ref(v_owned_571_);
v___x_579_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_575_, v___f_573_, v_sz_577_, v___x_578_, v_owned_571_);
lean_inc(v___x_579_);
v___f_580_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__4), 3, 2);
lean_closure_set(v___f_580_, 0, v_inst_568_);
lean_closure_set(v___f_580_, 1, v___x_579_);
v___x_581_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_575_, v___f_574_, v_sz_577_, v___x_578_, v_owned_571_);
v___x_582_ = l_Lean_mkUncountedThunk___redArg(v___f_580_);
v___x_583_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4);
v_m_584_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_m_584_, 0, v_consts_570_);
lean_ctor_set(v_m_584_, 1, v___x_579_);
lean_ctor_set(v_m_584_, 2, v___x_581_);
lean_ctor_set(v_m_584_, 3, v___x_582_);
lean_ctor_set(v_m_584_, 4, v___x_583_);
v_sz_585_ = lean_array_size(v_foreign_572_);
v___x_586_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_575_, v_foreign_572_, v___f_576_, v_sz_585_, v___x_578_, v_m_584_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules(lean_object* v_00_u03ba_587_, lean_object* v_00_u03b1_588_, lean_object* v_inst_589_, lean_object* v_inst_590_, lean_object* v_inst_591_, lean_object* v_consts_592_, lean_object* v_owned_593_, lean_object* v_foreign_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg(v_inst_589_, v_inst_590_, v_inst_591_, v_consts_592_, v_owned_593_, v_foreign_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(lean_object* v_inst_596_, lean_object* v_inst_597_, lean_object* v_inst_598_, lean_object* v_inst_599_, lean_object* v_m_600_, lean_object* v_k_601_){
_start:
{
lean_object* v_ownedVals_602_; lean_object* v_foreign_603_; lean_object* v___x_604_; 
v_ownedVals_602_ = lean_ctor_get(v_m_600_, 2);
v_foreign_603_ = lean_ctor_get(v_m_600_, 4);
lean_inc(v_k_601_);
lean_inc_ref(v_inst_597_);
v___x_604_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_596_, v_inst_597_, v_foreign_603_, v_k_601_);
if (lean_obj_tag(v___x_604_) == 0)
{
lean_object* v___x_605_; 
v___x_605_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f___redArg(v_inst_597_, v_inst_598_, v_m_600_, v_k_601_);
if (lean_obj_tag(v___x_605_) == 0)
{
lean_dec(v_inst_599_);
return v___x_604_;
}
else
{
lean_object* v_val_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_624_; 
v_val_606_ = lean_ctor_get(v___x_605_, 0);
v_isSharedCheck_624_ = !lean_is_exclusive(v___x_605_);
if (v_isSharedCheck_624_ == 0)
{
v___x_608_ = v___x_605_;
v_isShared_609_ = v_isSharedCheck_624_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_val_606_);
lean_dec(v___x_605_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_624_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v_fst_610_; lean_object* v_snd_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; uint8_t v___x_616_; 
v_fst_610_ = lean_ctor_get(v_val_606_, 0);
lean_inc(v_fst_610_);
v_snd_611_ = lean_ctor_get(v_val_606_, 1);
lean_inc(v_snd_611_);
lean_dec(v_val_606_);
v___x_612_ = lean_obj_once(&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0, &l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0_once, _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0);
v___x_613_ = lean_array_get_borrowed(v___x_612_, v_ownedVals_602_, v_fst_610_);
lean_dec(v_fst_610_);
v___x_614_ = lean_array_get_size(v___x_613_);
v___x_615_ = lean_unsigned_to_nat(0u);
v___x_616_ = lean_nat_dec_eq(v___x_614_, v___x_615_);
if (v___x_616_ == 0)
{
lean_object* v___x_617_; lean_object* v___x_619_; 
v___x_617_ = lean_array_get(v_inst_599_, v___x_613_, v_snd_611_);
lean_dec(v_snd_611_);
lean_dec(v_inst_599_);
if (v_isShared_609_ == 0)
{
lean_ctor_set(v___x_608_, 0, v___x_617_);
v___x_619_ = v___x_608_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v___x_617_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
return v___x_619_;
}
}
else
{
lean_object* v___x_622_; 
lean_dec(v_snd_611_);
if (v_isShared_609_ == 0)
{
lean_ctor_set(v___x_608_, 0, v_inst_599_);
v___x_622_ = v___x_608_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v_inst_599_);
v___x_622_ = v_reuseFailAlloc_623_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
return v___x_622_;
}
}
}
}
}
else
{
lean_dec(v_k_601_);
lean_dec(v_inst_599_);
lean_dec_ref(v_inst_598_);
lean_dec_ref(v_inst_597_);
return v___x_604_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg___boxed(lean_object* v_inst_625_, lean_object* v_inst_626_, lean_object* v_inst_627_, lean_object* v_inst_628_, lean_object* v_m_629_, lean_object* v_k_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_625_, v_inst_626_, v_inst_627_, v_inst_628_, v_m_629_, v_k_630_);
lean_dec_ref(v_m_629_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f(lean_object* v_00_u03ba_632_, lean_object* v_00_u03b1_633_, lean_object* v_inst_634_, lean_object* v_inst_635_, lean_object* v_inst_636_, lean_object* v_inst_637_, lean_object* v_m_638_, lean_object* v_k_639_){
_start:
{
lean_object* v___x_640_; 
v___x_640_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_634_, v_inst_635_, v_inst_636_, v_inst_637_, v_m_638_, v_k_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___boxed(lean_object* v_00_u03ba_641_, lean_object* v_00_u03b1_642_, lean_object* v_inst_643_, lean_object* v_inst_644_, lean_object* v_inst_645_, lean_object* v_inst_646_, lean_object* v_m_647_, lean_object* v_k_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Lean_ImportedDeclKeyedMap_find_x3f(v_00_u03ba_641_, v_00_u03b1_642_, v_inst_643_, v_inst_644_, v_inst_645_, v_inst_646_, v_m_647_, v_k_648_);
lean_dec_ref(v_m_647_);
return v_res_649_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains___redArg(lean_object* v_inst_650_, lean_object* v_inst_651_, lean_object* v_inst_652_, lean_object* v_m_653_, lean_object* v_k_654_){
_start:
{
lean_object* v_foreign_655_; uint8_t v___x_656_; 
v_foreign_655_ = lean_ctor_get(v_m_653_, 4);
lean_inc(v_k_654_);
lean_inc_ref(v_foreign_655_);
lean_inc_ref(v_inst_651_);
v___x_656_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_650_, v_inst_651_, v_foreign_655_, v_k_654_);
if (v___x_656_ == 0)
{
uint8_t v___x_657_; 
v___x_657_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_isOwnedKey___redArg(v_inst_651_, v_inst_652_, v_m_653_, v_k_654_);
lean_dec_ref(v_m_653_);
return v___x_657_;
}
else
{
lean_dec(v_k_654_);
lean_dec_ref(v_m_653_);
lean_dec_ref(v_inst_652_);
lean_dec_ref(v_inst_651_);
return v___x_656_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___redArg___boxed(lean_object* v_inst_658_, lean_object* v_inst_659_, lean_object* v_inst_660_, lean_object* v_m_661_, lean_object* v_k_662_){
_start:
{
uint8_t v_res_663_; lean_object* v_r_664_; 
v_res_663_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_658_, v_inst_659_, v_inst_660_, v_m_661_, v_k_662_);
v_r_664_ = lean_box(v_res_663_);
return v_r_664_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains(lean_object* v_00_u03ba_665_, lean_object* v_00_u03b1_666_, lean_object* v_inst_667_, lean_object* v_inst_668_, lean_object* v_inst_669_, lean_object* v_m_670_, lean_object* v_k_671_){
_start:
{
uint8_t v___x_672_; 
v___x_672_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_667_, v_inst_668_, v_inst_669_, v_m_670_, v_k_671_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___boxed(lean_object* v_00_u03ba_673_, lean_object* v_00_u03b1_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_inst_677_, lean_object* v_m_678_, lean_object* v_k_679_){
_start:
{
uint8_t v_res_680_; lean_object* v_r_681_; 
v_res_680_ = l_Lean_ImportedDeclKeyedMap_contains(v_00_u03ba_673_, v_00_u03b1_674_, v_inst_675_, v_inst_676_, v_inst_677_, v_m_678_, v_k_679_);
v_r_681_ = lean_box(v_res_680_);
return v_r_681_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__0(lean_object* v_inst_682_, lean_object* v_f_683_, lean_object* v_foreign_684_, lean_object* v_____s_685_){
_start:
{
lean_object* v_fst_686_; lean_object* v___x_687_; 
v_fst_686_ = lean_ctor_get(v_____s_685_, 0);
lean_inc(v_fst_686_);
lean_dec_ref(v_____s_685_);
v___x_687_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_682_, v_f_683_, v_foreign_684_, v_fst_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__1(lean_object* v_toPure_688_, lean_object* v_____s_689_){
_start:
{
lean_object* v_fst_690_; lean_object* v_snd_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_700_; 
v_fst_690_ = lean_ctor_get(v_____s_689_, 0);
v_snd_691_ = lean_ctor_get(v_____s_689_, 1);
v_isSharedCheck_700_ = !lean_is_exclusive(v_____s_689_);
if (v_isSharedCheck_700_ == 0)
{
v___x_693_ = v_____s_689_;
v_isShared_694_ = v_isSharedCheck_700_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_snd_691_);
lean_inc(v_fst_690_);
lean_dec(v_____s_689_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_700_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_696_; 
if (v_isShared_694_ == 0)
{
v___x_696_ = v___x_693_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_fst_690_);
lean_ctor_set(v_reuseFailAlloc_699_, 1, v_snd_691_);
v___x_696_ = v_reuseFailAlloc_699_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
v___x_698_ = lean_apply_2(v_toPure_688_, lean_box(0), v___x_697_);
return v___x_698_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__2(lean_object* v___x_701_, lean_object* v_toPure_702_, lean_object* v_____x_703_){
_start:
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_704_, 0, v_____x_703_);
lean_ctor_set(v___x_704_, 1, v___x_701_);
v___x_705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_705_, 0, v___x_704_);
v___x_706_ = lean_apply_2(v_toPure_702_, lean_box(0), v___x_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3(lean_object* v_toPure_707_, lean_object* v___x_708_, lean_object* v_inst_709_, lean_object* v_inst_710_, lean_object* v_foreign_711_, lean_object* v_f_712_, lean_object* v_toBind_713_, lean_object* v___x_714_, lean_object* v___x_715_, lean_object* v_inst_716_, lean_object* v_j_717_, lean_object* v_h_718_, lean_object* v_____s_719_){
_start:
{
lean_object* v_fst_720_; lean_object* v_snd_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_744_; 
v_fst_720_ = lean_ctor_get(v_____s_719_, 0);
v_snd_721_ = lean_ctor_get(v_____s_719_, 1);
v_isSharedCheck_744_ = !lean_is_exclusive(v_____s_719_);
if (v_isSharedCheck_744_ == 0)
{
v___x_723_ = v_____s_719_;
v_isShared_724_ = v_isSharedCheck_744_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_snd_721_);
lean_inc(v_fst_720_);
lean_dec(v_____s_719_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_744_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_731_; uint8_t v___x_732_; 
v___x_731_ = lean_array_fget_borrowed(v___x_708_, v_j_717_);
lean_inc(v___x_731_);
lean_inc_ref(v_inst_710_);
lean_inc_ref(v_inst_709_);
v___x_732_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_709_, v_inst_710_, v_foreign_711_, v___x_731_);
if (v___x_732_ == 0)
{
uint8_t v___x_733_; 
lean_inc(v___x_731_);
lean_inc(v_snd_721_);
lean_inc_ref(v_inst_710_);
lean_inc_ref(v_inst_709_);
v___x_733_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_709_, v_inst_710_, v_snd_721_, v___x_731_);
if (v___x_733_ == 0)
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___f_736_; lean_object* v___y_738_; lean_object* v___x_741_; uint8_t v___x_742_; 
lean_del_object(v___x_723_);
v___x_734_ = lean_box(0);
lean_inc(v___x_731_);
v___x_735_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_709_, v_inst_710_, v_snd_721_, v___x_731_, v___x_734_);
v___f_736_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_736_, 0, v___x_735_);
lean_closure_set(v___f_736_, 1, v_toPure_707_);
v___x_741_ = lean_array_get_size(v___x_714_);
v___x_742_ = lean_nat_dec_eq(v___x_741_, v___x_715_);
if (v___x_742_ == 0)
{
lean_object* v___x_743_; 
v___x_743_ = lean_array_get(v_inst_716_, v___x_714_, v_j_717_);
lean_dec(v_inst_716_);
v___y_738_ = v___x_743_;
goto v___jp_737_;
}
else
{
v___y_738_ = v_inst_716_;
goto v___jp_737_;
}
v___jp_737_:
{
lean_object* v___x_739_; lean_object* v___x_740_; 
lean_inc(v___x_731_);
v___x_739_ = lean_apply_3(v_f_712_, v_fst_720_, v___x_731_, v___y_738_);
v___x_740_ = lean_apply_4(v_toBind_713_, lean_box(0), lean_box(0), v___x_739_, v___f_736_);
return v___x_740_;
}
}
else
{
lean_dec(v_inst_716_);
lean_dec(v_toBind_713_);
lean_dec(v_f_712_);
lean_dec_ref(v_inst_710_);
lean_dec_ref(v_inst_709_);
goto v___jp_725_;
}
}
else
{
lean_dec(v_inst_716_);
lean_dec(v_toBind_713_);
lean_dec(v_f_712_);
lean_dec_ref(v_inst_710_);
lean_dec_ref(v_inst_709_);
goto v___jp_725_;
}
v___jp_725_:
{
lean_object* v___x_727_; 
if (v_isShared_724_ == 0)
{
v___x_727_ = v___x_723_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v_fst_720_);
lean_ctor_set(v_reuseFailAlloc_730_, 1, v_snd_721_);
v___x_727_ = v_reuseFailAlloc_730_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
lean_object* v___x_728_; lean_object* v___x_729_; 
v___x_728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_728_, 0, v___x_727_);
v___x_729_ = lean_apply_2(v_toPure_707_, lean_box(0), v___x_728_);
return v___x_729_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3___boxed(lean_object* v_toPure_745_, lean_object* v___x_746_, lean_object* v_inst_747_, lean_object* v_inst_748_, lean_object* v_foreign_749_, lean_object* v_f_750_, lean_object* v_toBind_751_, lean_object* v___x_752_, lean_object* v___x_753_, lean_object* v_inst_754_, lean_object* v_j_755_, lean_object* v_h_756_, lean_object* v_____s_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3(v_toPure_745_, v___x_746_, v_inst_747_, v_inst_748_, v_foreign_749_, v_f_750_, v_toBind_751_, v___x_752_, v___x_753_, v_inst_754_, v_j_755_, v_h_756_, v_____s_757_);
lean_dec(v_j_755_);
lean_dec(v___x_753_);
lean_dec_ref(v___x_752_);
lean_dec_ref(v___x_746_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4(lean_object* v___x_759_, lean_object* v___x_760_, lean_object* v___x_761_, lean_object* v_ownedKeys_762_, lean_object* v___x_763_, lean_object* v_ownedVals_764_, lean_object* v_toPure_765_, lean_object* v_inst_766_, lean_object* v_inst_767_, lean_object* v_foreign_768_, lean_object* v_f_769_, lean_object* v_toBind_770_, lean_object* v___x_771_, lean_object* v_inst_772_, lean_object* v_inst_773_, lean_object* v___f_774_, lean_object* v_a_775_, lean_object* v_x_776_, lean_object* v___y_777_){
_start:
{
lean_object* v_fst_778_; lean_object* v_snd_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_795_; 
v_fst_778_ = lean_ctor_get(v___y_777_, 0);
v_snd_779_ = lean_ctor_get(v___y_777_, 1);
v_isSharedCheck_795_ = !lean_is_exclusive(v___y_777_);
if (v_isSharedCheck_795_ == 0)
{
v___x_781_ = v___y_777_;
v_isShared_782_ = v_isSharedCheck_795_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_snd_779_);
lean_inc(v_fst_778_);
lean_dec(v___y_777_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_795_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___f_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_791_; 
v___x_783_ = lean_nat_sub(v___x_759_, v___x_760_);
v___x_784_ = lean_nat_sub(v___x_783_, v_a_775_);
lean_dec(v___x_783_);
v___x_785_ = lean_array_get_borrowed(v___x_761_, v_ownedKeys_762_, v___x_784_);
v___x_786_ = lean_array_get_borrowed(v___x_763_, v_ownedVals_764_, v___x_784_);
lean_dec(v___x_784_);
lean_inc_n(v___x_771_, 2);
lean_inc(v___x_786_);
lean_inc(v_toBind_770_);
lean_inc(v___x_785_);
v___f_787_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3___boxed), 13, 10);
lean_closure_set(v___f_787_, 0, v_toPure_765_);
lean_closure_set(v___f_787_, 1, v___x_785_);
lean_closure_set(v___f_787_, 2, v_inst_766_);
lean_closure_set(v___f_787_, 3, v_inst_767_);
lean_closure_set(v___f_787_, 4, v_foreign_768_);
lean_closure_set(v___f_787_, 5, v_f_769_);
lean_closure_set(v___f_787_, 6, v_toBind_770_);
lean_closure_set(v___f_787_, 7, v___x_786_);
lean_closure_set(v___f_787_, 8, v___x_771_);
lean_closure_set(v___f_787_, 9, v_inst_772_);
v___x_788_ = lean_array_get_size(v___x_785_);
v___x_789_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_789_, 0, v___x_771_);
lean_ctor_set(v___x_789_, 1, v___x_788_);
lean_ctor_set(v___x_789_, 2, v___x_760_);
if (v_isShared_782_ == 0)
{
v___x_791_ = v___x_781_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v_fst_778_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v_snd_779_);
v___x_791_ = v_reuseFailAlloc_794_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
lean_object* v___x_792_; lean_object* v___x_793_; 
v___x_792_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v_inst_773_, v___x_789_, v___f_787_, v___x_791_, v___x_771_, lean_box(0), lean_box(0));
v___x_793_ = lean_apply_4(v_toBind_770_, lean_box(0), lean_box(0), v___x_792_, v___f_774_);
return v___x_793_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4___boxed(lean_object** _args){
lean_object* v___x_796_ = _args[0];
lean_object* v___x_797_ = _args[1];
lean_object* v___x_798_ = _args[2];
lean_object* v_ownedKeys_799_ = _args[3];
lean_object* v___x_800_ = _args[4];
lean_object* v_ownedVals_801_ = _args[5];
lean_object* v_toPure_802_ = _args[6];
lean_object* v_inst_803_ = _args[7];
lean_object* v_inst_804_ = _args[8];
lean_object* v_foreign_805_ = _args[9];
lean_object* v_f_806_ = _args[10];
lean_object* v_toBind_807_ = _args[11];
lean_object* v___x_808_ = _args[12];
lean_object* v_inst_809_ = _args[13];
lean_object* v_inst_810_ = _args[14];
lean_object* v___f_811_ = _args[15];
lean_object* v_a_812_ = _args[16];
lean_object* v_x_813_ = _args[17];
lean_object* v___y_814_ = _args[18];
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4(v___x_796_, v___x_797_, v___x_798_, v_ownedKeys_799_, v___x_800_, v_ownedVals_801_, v_toPure_802_, v_inst_803_, v_inst_804_, v_foreign_805_, v_f_806_, v_toBind_807_, v___x_808_, v_inst_809_, v_inst_810_, v___f_811_, v_a_812_, v_x_813_, v___y_814_);
lean_dec(v_a_812_);
lean_dec_ref(v_ownedVals_801_);
lean_dec_ref(v___x_800_);
lean_dec_ref(v_ownedKeys_799_);
lean_dec_ref(v___x_798_);
lean_dec(v___x_796_);
return v_res_815_;
}
}
static lean_object* _init_l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0(void){
_start:
{
lean_object* v_seen_816_; 
v_seen_816_ = l_Lean_PersistentHashMap_empty___redArg();
return v_seen_816_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg(lean_object* v_inst_817_, lean_object* v_inst_818_, lean_object* v_inst_819_, lean_object* v_inst_820_, lean_object* v_f_821_, lean_object* v_init_822_, lean_object* v_d_823_){
_start:
{
lean_object* v_toApplicative_824_; lean_object* v_toBind_825_; lean_object* v_ownedKeys_826_; lean_object* v_ownedVals_827_; lean_object* v_foreign_828_; lean_object* v_toPure_829_; lean_object* v___f_830_; lean_object* v_seen_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___f_838_; lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v_toApplicative_824_ = lean_ctor_get(v_inst_820_, 0);
v_toBind_825_ = lean_ctor_get(v_inst_820_, 1);
lean_inc_n(v_toBind_825_, 2);
v_ownedKeys_826_ = lean_ctor_get(v_d_823_, 1);
lean_inc_ref(v_ownedKeys_826_);
v_ownedVals_827_ = lean_ctor_get(v_d_823_, 2);
lean_inc_ref(v_ownedVals_827_);
v_foreign_828_ = lean_ctor_get(v_d_823_, 4);
lean_inc_ref_n(v_foreign_828_, 2);
lean_dec_ref(v_d_823_);
v_toPure_829_ = lean_ctor_get(v_toApplicative_824_, 1);
lean_inc(v_f_821_);
lean_inc_ref_n(v_inst_820_, 2);
v___f_830_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_830_, 0, v_inst_820_);
lean_closure_set(v___f_830_, 1, v_f_821_);
lean_closure_set(v___f_830_, 2, v_foreign_828_);
v_seen_831_ = lean_obj_once(&l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0, &l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0_once, _init_l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0);
v___x_832_ = lean_unsigned_to_nat(0u);
v___x_833_ = lean_array_get_size(v_ownedKeys_826_);
v___x_834_ = lean_unsigned_to_nat(1u);
v___x_835_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_835_, 0, v___x_832_);
lean_ctor_set(v___x_835_, 1, v___x_833_);
lean_ctor_set(v___x_835_, 2, v___x_834_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v_init_822_);
lean_ctor_set(v___x_836_, 1, v_seen_831_);
v___x_837_ = lean_obj_once(&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0, &l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0_once, _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwner_x3f_go___redArg___closed__0);
lean_inc_n(v_toPure_829_, 2);
v___f_838_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_838_, 0, v_toPure_829_);
v___f_839_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4___boxed), 19, 16);
lean_closure_set(v___f_839_, 0, v___x_833_);
lean_closure_set(v___f_839_, 1, v___x_834_);
lean_closure_set(v___f_839_, 2, v___x_837_);
lean_closure_set(v___f_839_, 3, v_ownedKeys_826_);
lean_closure_set(v___f_839_, 4, v___x_837_);
lean_closure_set(v___f_839_, 5, v_ownedVals_827_);
lean_closure_set(v___f_839_, 6, v_toPure_829_);
lean_closure_set(v___f_839_, 7, v_inst_817_);
lean_closure_set(v___f_839_, 8, v_inst_818_);
lean_closure_set(v___f_839_, 9, v_foreign_828_);
lean_closure_set(v___f_839_, 10, v_f_821_);
lean_closure_set(v___f_839_, 11, v_toBind_825_);
lean_closure_set(v___f_839_, 12, v___x_832_);
lean_closure_set(v___f_839_, 13, v_inst_819_);
lean_closure_set(v___f_839_, 14, v_inst_820_);
lean_closure_set(v___f_839_, 15, v___f_838_);
v___x_840_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v_inst_820_, v___x_835_, v___f_839_, v___x_836_, v___x_832_, lean_box(0), lean_box(0));
v___x_841_ = lean_apply_4(v_toBind_825_, lean_box(0), lean_box(0), v___x_840_, v___f_830_);
return v___x_841_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM(lean_object* v_00_u03ba_842_, lean_object* v_00_u03b1_843_, lean_object* v_inst_844_, lean_object* v_inst_845_, lean_object* v_inst_846_, lean_object* v_m_847_, lean_object* v_00_u03b2_848_, lean_object* v_inst_849_, lean_object* v_f_850_, lean_object* v_init_851_, lean_object* v_d_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg(v_inst_844_, v_inst_845_, v_inst_846_, v_inst_849_, v_f_850_, v_init_851_, v_d_852_);
return v___x_853_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; 
v___x_854_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4);
v___x_855_ = lean_obj_once(&l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0, &l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0_once, _init_l_Lean_ImportedDeclKeyedMap_foldM___redArg___closed__0);
v___x_856_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__5);
v___x_857_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_857_, 0, v___x_856_);
lean_ctor_set(v___x_857_, 1, v___x_855_);
lean_ctor_set(v___x_857_, 2, v___x_854_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg(){
_start:
{
lean_object* v___x_859_; 
v___x_859_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0);
return v___x_859_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___boxed(lean_object* v___dummy_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l_Lean_instInhabitedDeclKeyedMap_default___redArg();
return v_res_861_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0(void){
_start:
{
lean_object* v___x_862_; 
v___x_862_ = l_Lean_instInhabitedDeclKeyedMap_default___redArg();
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default(lean_object* v_00_u03ba_863_, lean_object* v_00_u03b1_864_, lean_object* v_inst_865_, lean_object* v_inst_866_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___boxed(lean_object* v_00_u03ba_868_, lean_object* v_00_u03b1_869_, lean_object* v_inst_870_, lean_object* v_inst_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Lean_instInhabitedDeclKeyedMap_default(v_00_u03ba_868_, v_00_u03b1_869_, v_inst_870_, v_inst_871_);
lean_dec_ref(v_inst_871_);
lean_dec_ref(v_inst_870_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg(){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg___boxed(lean_object* v___dummy_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l_Lean_instInhabitedDeclKeyedMap___redArg();
return v_res_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap(lean_object* v_a_877_, lean_object* v_a_878_, lean_object* v_a_879_, lean_object* v_a_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___boxed(lean_object* v_a_882_, lean_object* v_a_883_, lean_object* v_a_884_, lean_object* v_a_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Lean_instInhabitedDeclKeyedMap(v_a_882_, v_a_883_, v_a_884_, v_a_885_);
lean_dec_ref(v_a_885_);
lean_dec_ref(v_a_884_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f___redArg(lean_object* v_inst_887_, lean_object* v_inst_888_, lean_object* v_inst_889_, lean_object* v_inst_890_, lean_object* v_m_891_, lean_object* v_k_892_){
_start:
{
lean_object* v_imported_893_; lean_object* v_removed_894_; lean_object* v_added_895_; lean_object* v___x_896_; 
v_imported_893_ = lean_ctor_get(v_m_891_, 0);
lean_inc_ref(v_imported_893_);
v_removed_894_ = lean_ctor_get(v_m_891_, 1);
lean_inc_ref(v_removed_894_);
v_added_895_ = lean_ctor_get(v_m_891_, 2);
lean_inc_ref(v_added_895_);
lean_dec_ref(v_m_891_);
lean_inc(v_k_892_);
lean_inc_ref(v_inst_888_);
lean_inc_ref(v_inst_887_);
v___x_896_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_887_, v_inst_888_, v_added_895_, v_k_892_);
lean_dec_ref(v_added_895_);
if (lean_obj_tag(v___x_896_) == 0)
{
uint8_t v___x_897_; 
lean_inc(v_k_892_);
lean_inc_ref(v_inst_888_);
lean_inc_ref(v_inst_887_);
v___x_897_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_887_, v_inst_888_, v_removed_894_, v_k_892_);
if (v___x_897_ == 0)
{
lean_object* v___x_898_; 
v___x_898_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_887_, v_inst_888_, v_inst_889_, v_inst_890_, v_imported_893_, v_k_892_);
lean_dec_ref(v_imported_893_);
return v___x_898_;
}
else
{
lean_dec_ref(v_imported_893_);
lean_dec(v_k_892_);
lean_dec(v_inst_890_);
lean_dec_ref(v_inst_889_);
lean_dec_ref(v_inst_888_);
lean_dec_ref(v_inst_887_);
return v___x_896_;
}
}
else
{
lean_dec_ref(v_removed_894_);
lean_dec_ref(v_imported_893_);
lean_dec(v_k_892_);
lean_dec(v_inst_890_);
lean_dec_ref(v_inst_889_);
lean_dec_ref(v_inst_888_);
lean_dec_ref(v_inst_887_);
return v___x_896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f(lean_object* v_00_u03ba_899_, lean_object* v_00_u03b1_900_, lean_object* v_inst_901_, lean_object* v_inst_902_, lean_object* v_inst_903_, lean_object* v_inst_904_, lean_object* v_m_905_, lean_object* v_k_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = l_Lean_DeclKeyedMap_find_x3f___redArg(v_inst_901_, v_inst_902_, v_inst_903_, v_inst_904_, v_m_905_, v_k_906_);
return v___x_907_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains___redArg(lean_object* v_inst_908_, lean_object* v_inst_909_, lean_object* v_inst_910_, lean_object* v_m_911_, lean_object* v_k_912_){
_start:
{
lean_object* v_imported_913_; lean_object* v_removed_914_; lean_object* v_added_915_; uint8_t v___x_916_; 
v_imported_913_ = lean_ctor_get(v_m_911_, 0);
lean_inc_ref(v_imported_913_);
v_removed_914_ = lean_ctor_get(v_m_911_, 1);
lean_inc_ref(v_removed_914_);
v_added_915_ = lean_ctor_get(v_m_911_, 2);
lean_inc_ref(v_added_915_);
lean_dec_ref(v_m_911_);
lean_inc(v_k_912_);
lean_inc_ref(v_inst_909_);
lean_inc_ref(v_inst_908_);
v___x_916_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_908_, v_inst_909_, v_added_915_, v_k_912_);
if (v___x_916_ == 0)
{
uint8_t v___x_917_; 
lean_inc(v_k_912_);
lean_inc_ref(v_inst_909_);
lean_inc_ref(v_inst_908_);
v___x_917_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_908_, v_inst_909_, v_removed_914_, v_k_912_);
if (v___x_917_ == 0)
{
uint8_t v___x_918_; 
v___x_918_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_908_, v_inst_909_, v_inst_910_, v_imported_913_, v_k_912_);
return v___x_918_;
}
else
{
lean_dec_ref(v_imported_913_);
lean_dec(v_k_912_);
lean_dec_ref(v_inst_910_);
lean_dec_ref(v_inst_909_);
lean_dec_ref(v_inst_908_);
return v___x_916_;
}
}
else
{
lean_dec_ref(v_removed_914_);
lean_dec_ref(v_imported_913_);
lean_dec(v_k_912_);
lean_dec_ref(v_inst_910_);
lean_dec_ref(v_inst_909_);
lean_dec_ref(v_inst_908_);
return v___x_916_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___redArg___boxed(lean_object* v_inst_919_, lean_object* v_inst_920_, lean_object* v_inst_921_, lean_object* v_m_922_, lean_object* v_k_923_){
_start:
{
uint8_t v_res_924_; lean_object* v_r_925_; 
v_res_924_ = l_Lean_DeclKeyedMap_contains___redArg(v_inst_919_, v_inst_920_, v_inst_921_, v_m_922_, v_k_923_);
v_r_925_ = lean_box(v_res_924_);
return v_r_925_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains(lean_object* v_00_u03ba_926_, lean_object* v_00_u03b1_927_, lean_object* v_inst_928_, lean_object* v_inst_929_, lean_object* v_inst_930_, lean_object* v_m_931_, lean_object* v_k_932_){
_start:
{
uint8_t v___x_933_; 
v___x_933_ = l_Lean_DeclKeyedMap_contains___redArg(v_inst_928_, v_inst_929_, v_inst_930_, v_m_931_, v_k_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___boxed(lean_object* v_00_u03ba_934_, lean_object* v_00_u03b1_935_, lean_object* v_inst_936_, lean_object* v_inst_937_, lean_object* v_inst_938_, lean_object* v_m_939_, lean_object* v_k_940_){
_start:
{
uint8_t v_res_941_; lean_object* v_r_942_; 
v_res_941_ = l_Lean_DeclKeyedMap_contains(v_00_u03ba_934_, v_00_u03b1_935_, v_inst_936_, v_inst_937_, v_inst_938_, v_m_939_, v_k_940_);
v_r_942_ = lean_box(v_res_941_);
return v_r_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert___redArg(lean_object* v_inst_943_, lean_object* v_inst_944_, lean_object* v_m_945_, lean_object* v_k_946_, lean_object* v_v_947_){
_start:
{
lean_object* v_imported_948_; lean_object* v_removed_949_; lean_object* v_added_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_959_; 
v_imported_948_ = lean_ctor_get(v_m_945_, 0);
v_removed_949_ = lean_ctor_get(v_m_945_, 1);
v_added_950_ = lean_ctor_get(v_m_945_, 2);
v_isSharedCheck_959_ = !lean_is_exclusive(v_m_945_);
if (v_isSharedCheck_959_ == 0)
{
v___x_952_ = v_m_945_;
v_isShared_953_ = v_isSharedCheck_959_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_added_950_);
lean_inc(v_removed_949_);
lean_inc(v_imported_948_);
lean_dec(v_m_945_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_959_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_957_; 
lean_inc(v_k_946_);
lean_inc_ref(v_inst_944_);
lean_inc_ref(v_inst_943_);
v___x_954_ = l_Lean_PersistentHashMap_erase___redArg(v_inst_943_, v_inst_944_, v_removed_949_, v_k_946_);
v___x_955_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_943_, v_inst_944_, v_added_950_, v_k_946_, v_v_947_);
if (v_isShared_953_ == 0)
{
lean_ctor_set(v___x_952_, 2, v___x_955_);
lean_ctor_set(v___x_952_, 1, v___x_954_);
v___x_957_ = v___x_952_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v_imported_948_);
lean_ctor_set(v_reuseFailAlloc_958_, 1, v___x_954_);
lean_ctor_set(v_reuseFailAlloc_958_, 2, v___x_955_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
return v___x_957_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert(lean_object* v_00_u03ba_960_, lean_object* v_00_u03b1_961_, lean_object* v_inst_962_, lean_object* v_inst_963_, lean_object* v_m_964_, lean_object* v_k_965_, lean_object* v_v_966_){
_start:
{
lean_object* v___x_967_; 
v___x_967_ = l_Lean_DeclKeyedMap_insert___redArg(v_inst_962_, v_inst_963_, v_m_964_, v_k_965_, v_v_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase___redArg(lean_object* v_inst_968_, lean_object* v_inst_969_, lean_object* v_inst_970_, lean_object* v_m_971_, lean_object* v_k_972_){
_start:
{
lean_object* v_imported_973_; lean_object* v_removed_974_; lean_object* v_added_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_988_; 
v_imported_973_ = lean_ctor_get(v_m_971_, 0);
v_removed_974_ = lean_ctor_get(v_m_971_, 1);
v_added_975_ = lean_ctor_get(v_m_971_, 2);
v_isSharedCheck_988_ = !lean_is_exclusive(v_m_971_);
if (v_isSharedCheck_988_ == 0)
{
v___x_977_ = v_m_971_;
v_isShared_978_ = v_isSharedCheck_988_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_added_975_);
lean_inc(v_removed_974_);
lean_inc(v_imported_973_);
lean_dec(v_m_971_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_988_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___y_980_; uint8_t v___x_985_; 
lean_inc(v_k_972_);
lean_inc_ref(v_imported_973_);
lean_inc_ref(v_inst_969_);
lean_inc_ref(v_inst_968_);
v___x_985_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_968_, v_inst_969_, v_inst_970_, v_imported_973_, v_k_972_);
if (v___x_985_ == 0)
{
v___y_980_ = v_removed_974_;
goto v___jp_979_;
}
else
{
lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_986_ = lean_box(0);
lean_inc(v_k_972_);
lean_inc_ref(v_inst_969_);
lean_inc_ref(v_inst_968_);
v___x_987_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_968_, v_inst_969_, v_removed_974_, v_k_972_, v___x_986_);
v___y_980_ = v___x_987_;
goto v___jp_979_;
}
v___jp_979_:
{
lean_object* v___x_981_; lean_object* v___x_983_; 
v___x_981_ = l_Lean_PersistentHashMap_erase___redArg(v_inst_968_, v_inst_969_, v_added_975_, v_k_972_);
if (v_isShared_978_ == 0)
{
lean_ctor_set(v___x_977_, 2, v___x_981_);
lean_ctor_set(v___x_977_, 1, v___y_980_);
v___x_983_ = v___x_977_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v_imported_973_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v___y_980_);
lean_ctor_set(v_reuseFailAlloc_984_, 2, v___x_981_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase(lean_object* v_00_u03ba_989_, lean_object* v_00_u03b1_990_, lean_object* v_inst_991_, lean_object* v_inst_992_, lean_object* v_inst_993_, lean_object* v_m_994_, lean_object* v_k_995_){
_start:
{
lean_object* v___x_996_; 
v___x_996_ = l_Lean_DeclKeyedMap_erase___redArg(v_inst_991_, v_inst_992_, v_inst_993_, v_m_994_, v_k_995_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__0(lean_object* v_inst_997_, lean_object* v_f_998_, lean_object* v_added_999_, lean_object* v_b_1000_){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_997_, v_f_998_, v_added_999_, v_b_1000_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__1(lean_object* v_inst_1002_, lean_object* v_inst_1003_, lean_object* v_removed_1004_, lean_object* v_added_1005_, lean_object* v_f_1006_, lean_object* v_toPure_1007_, lean_object* v_b_1008_, lean_object* v_k_1009_, lean_object* v_v_1010_){
_start:
{
uint8_t v___x_1011_; 
lean_inc(v_k_1009_);
lean_inc_ref(v_inst_1003_);
lean_inc_ref(v_inst_1002_);
v___x_1011_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_1002_, v_inst_1003_, v_removed_1004_, v_k_1009_);
if (v___x_1011_ == 0)
{
uint8_t v___x_1012_; 
lean_inc(v_k_1009_);
v___x_1012_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_1002_, v_inst_1003_, v_added_1005_, v_k_1009_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; 
lean_dec(v_toPure_1007_);
v___x_1013_ = lean_apply_3(v_f_1006_, v_b_1008_, v_k_1009_, v_v_1010_);
return v___x_1013_;
}
else
{
lean_object* v___x_1014_; 
lean_dec(v_v_1010_);
lean_dec(v_k_1009_);
lean_dec(v_f_1006_);
v___x_1014_ = lean_apply_2(v_toPure_1007_, lean_box(0), v_b_1008_);
return v___x_1014_;
}
}
else
{
lean_object* v___x_1015_; 
lean_dec(v_v_1010_);
lean_dec(v_k_1009_);
lean_dec(v_f_1006_);
lean_dec_ref(v_added_1005_);
lean_dec_ref(v_inst_1003_);
lean_dec_ref(v_inst_1002_);
v___x_1015_ = lean_apply_2(v_toPure_1007_, lean_box(0), v_b_1008_);
return v___x_1015_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg(lean_object* v_inst_1016_, lean_object* v_inst_1017_, lean_object* v_inst_1018_, lean_object* v_inst_1019_, lean_object* v_f_1020_, lean_object* v_init_1021_, lean_object* v_d_1022_){
_start:
{
lean_object* v_toApplicative_1023_; lean_object* v_toBind_1024_; lean_object* v_toPure_1025_; lean_object* v_imported_1026_; lean_object* v_removed_1027_; lean_object* v_added_1028_; lean_object* v___f_1029_; lean_object* v___f_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v_toApplicative_1023_ = lean_ctor_get(v_inst_1019_, 0);
v_toBind_1024_ = lean_ctor_get(v_inst_1019_, 1);
lean_inc(v_toBind_1024_);
v_toPure_1025_ = lean_ctor_get(v_toApplicative_1023_, 1);
v_imported_1026_ = lean_ctor_get(v_d_1022_, 0);
lean_inc_ref(v_imported_1026_);
v_removed_1027_ = lean_ctor_get(v_d_1022_, 1);
lean_inc_ref(v_removed_1027_);
v_added_1028_ = lean_ctor_get(v_d_1022_, 2);
lean_inc_ref_n(v_added_1028_, 2);
lean_dec_ref(v_d_1022_);
lean_inc(v_f_1020_);
lean_inc_ref(v_inst_1019_);
v___f_1029_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_foldM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1029_, 0, v_inst_1019_);
lean_closure_set(v___f_1029_, 1, v_f_1020_);
lean_closure_set(v___f_1029_, 2, v_added_1028_);
lean_inc(v_toPure_1025_);
lean_inc_ref(v_inst_1017_);
lean_inc_ref(v_inst_1016_);
v___f_1030_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_foldM___redArg___lam__1), 9, 6);
lean_closure_set(v___f_1030_, 0, v_inst_1016_);
lean_closure_set(v___f_1030_, 1, v_inst_1017_);
lean_closure_set(v___f_1030_, 2, v_removed_1027_);
lean_closure_set(v___f_1030_, 3, v_added_1028_);
lean_closure_set(v___f_1030_, 4, v_f_1020_);
lean_closure_set(v___f_1030_, 5, v_toPure_1025_);
v___x_1031_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg(v_inst_1016_, v_inst_1017_, v_inst_1018_, v_inst_1019_, v___f_1030_, v_init_1021_, v_imported_1026_);
v___x_1032_ = lean_apply_4(v_toBind_1024_, lean_box(0), lean_box(0), v___x_1031_, v___f_1029_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM(lean_object* v_00_u03ba_1033_, lean_object* v_00_u03b1_1034_, lean_object* v_inst_1035_, lean_object* v_inst_1036_, lean_object* v_inst_1037_, lean_object* v_m_1038_, lean_object* v_00_u03b2_1039_, lean_object* v_inst_1040_, lean_object* v_f_1041_, lean_object* v_init_1042_, lean_object* v_d_1043_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_1035_, v_inst_1036_, v_inst_1037_, v_inst_1040_, v_f_1041_, v_init_1042_, v_d_1043_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg___lam__0(lean_object* v_f_1045_, lean_object* v_x1_1046_, lean_object* v_x2_1047_, lean_object* v_x3_1048_){
_start:
{
lean_object* v___x_1049_; 
v___x_1049_ = lean_apply_3(v_f_1045_, v_x1_1046_, v_x2_1047_, v_x3_1048_);
return v___x_1049_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg(lean_object* v_inst_1050_, lean_object* v_inst_1051_, lean_object* v_inst_1052_, lean_object* v_f_1053_, lean_object* v_init_1054_, lean_object* v_d_1055_){
_start:
{
lean_object* v___f_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___f_1056_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1056_, 0, v_f_1053_);
v___x_1057_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_1058_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_1050_, v_inst_1051_, v_inst_1052_, v___x_1057_, v___f_1056_, v_init_1054_, v_d_1055_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold(lean_object* v_00_u03ba_1059_, lean_object* v_00_u03b1_1060_, lean_object* v_inst_1061_, lean_object* v_inst_1062_, lean_object* v_inst_1063_, lean_object* v_00_u03b2_1064_, lean_object* v_f_1065_, lean_object* v_init_1066_, lean_object* v_d_1067_){
_start:
{
lean_object* v___f_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___f_1068_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1068_, 0, v_f_1065_);
v___x_1069_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_1070_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_1061_, v_inst_1062_, v_inst_1063_, v___x_1069_, v___f_1068_, v_init_1066_, v_d_1067_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg___lam__0(lean_object* v_x1_1071_, lean_object* v_x2_1072_, lean_object* v_x3_1073_){
_start:
{
lean_object* v___x_1074_; lean_object* v___x_1075_; 
v___x_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1074_, 0, v_x2_1072_);
lean_ctor_set(v___x_1074_, 1, v_x3_1073_);
v___x_1075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1075_, 0, v___x_1074_);
lean_ctor_set(v___x_1075_, 1, v_x1_1071_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg(lean_object* v_inst_1077_, lean_object* v_inst_1078_, lean_object* v_inst_1079_, lean_object* v_d_1080_){
_start:
{
lean_object* v___f_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___f_1081_ = ((lean_object*)(l_Lean_DeclKeyedMap_toList___redArg___closed__0));
v___x_1082_ = lean_box(0);
v___x_1083_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_1084_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_1077_, v_inst_1078_, v_inst_1079_, v___x_1083_, v___f_1081_, v___x_1082_, v_d_1080_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList(lean_object* v_00_u03ba_1085_, lean_object* v_00_u03b1_1086_, lean_object* v_inst_1087_, lean_object* v_inst_1088_, lean_object* v_inst_1089_, lean_object* v_d_1090_){
_start:
{
lean_object* v___x_1091_; 
v___x_1091_ = l_Lean_DeclKeyedMap_toList___redArg(v_inst_1087_, v_inst_1088_, v_inst_1089_, v_d_1090_);
return v___x_1091_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0(lean_object* v_x_1094_, lean_object* v_x_1095_, lean_object* v_x_1096_){
_start:
{
lean_object* v___x_1097_; 
v___x_1097_ = ((lean_object*)(l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0));
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___boxed(lean_object* v_x_1098_, lean_object* v_x_1099_, lean_object* v_x_1100_){
_start:
{
lean_object* v_res_1101_; 
v_res_1101_ = l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0(v_x_1098_, v_x_1099_, v_x_1100_);
lean_dec(v_x_1100_);
lean_dec(v_x_1099_);
return v_res_1101_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty___redArg(lean_object* v_inst_1122_, lean_object* v_inst_1123_, lean_object* v_inst_1124_, lean_object* v_d_1125_){
_start:
{
lean_object* v___f_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___f_1126_ = ((lean_object*)(l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0));
v___x_1127_ = ((lean_object*)(l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10));
v___x_1128_ = lean_box(0);
v___x_1129_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_1122_, v_inst_1123_, v_inst_1124_, v___x_1127_, v___f_1126_, v___x_1128_, v_d_1125_);
if (lean_obj_tag(v___x_1129_) == 1)
{
uint8_t v___x_1130_; 
lean_dec_ref_known(v___x_1129_, 1);
v___x_1130_ = 1;
return v___x_1130_;
}
else
{
uint8_t v___x_1131_; 
lean_dec(v___x_1129_);
v___x_1131_ = 0;
return v___x_1131_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___boxed(lean_object* v_inst_1132_, lean_object* v_inst_1133_, lean_object* v_inst_1134_, lean_object* v_d_1135_){
_start:
{
uint8_t v_res_1136_; lean_object* v_r_1137_; 
v_res_1136_ = l_Lean_DeclKeyedMap_isEmpty___redArg(v_inst_1132_, v_inst_1133_, v_inst_1134_, v_d_1135_);
v_r_1137_ = lean_box(v_res_1136_);
return v_r_1137_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty(lean_object* v_00_u03ba_1138_, lean_object* v_00_u03b1_1139_, lean_object* v_inst_1140_, lean_object* v_inst_1141_, lean_object* v_inst_1142_, lean_object* v_d_1143_){
_start:
{
uint8_t v___x_1144_; 
v___x_1144_ = l_Lean_DeclKeyedMap_isEmpty___redArg(v_inst_1140_, v_inst_1141_, v_inst_1142_, v_d_1143_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___boxed(lean_object* v_00_u03ba_1145_, lean_object* v_00_u03b1_1146_, lean_object* v_inst_1147_, lean_object* v_inst_1148_, lean_object* v_inst_1149_, lean_object* v_d_1150_){
_start:
{
uint8_t v_res_1151_; lean_object* v_r_1152_; 
v_res_1151_ = l_Lean_DeclKeyedMap_isEmpty(v_00_u03ba_1145_, v_00_u03b1_1146_, v_inst_1147_, v_inst_1148_, v_inst_1149_, v_d_1150_);
v_r_1152_ = lean_box(v_res_1151_);
return v_r_1152_;
}
}
lean_object* runtime_initialize_Lean_ResolveName(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DeclKeyedMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DeclKeyedMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ResolveName(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DeclKeyedMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DeclKeyedMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DeclKeyedMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DeclKeyedMap(builtin);
}
#ifdef __cplusplus
}
#endif
