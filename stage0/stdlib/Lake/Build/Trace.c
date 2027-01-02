// Lean compiler output
// Module: Lake.Build.Trace
// Imports: public import Lean.Data.Json import Init.Data.Nat.Fold meta import Init.Data.Nat.Fold public import Lake.Util.String public import Init.Data.String.Search public import Init.Data.String.Extra import Init.Data.Option.Coe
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
lean_object* l_IO_FS_instReprSystemTime_repr___redArg(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_List_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
uint8_t l_Lake_isHex(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t l_IO_FS_instBEqSystemTime_beq(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_System_FilePath_pathExists___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
uint64_t lean_byte_array_hash(lean_object*);
lean_object* l_String_crlfToLf(lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instCheckExistsFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_FilePath_pathExists___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCheckExistsFilePath___closed__0 = (const lean_object*)&l_Lake_instCheckExistsFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCheckExistsFilePath = (const lean_object*)&l_Lake_instCheckExistsFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeTrace___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__0 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__0_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__1 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__1_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__2 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__2_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__3 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__3_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__4 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__4_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__5 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__5_value;
static const lean_closure_object l_Lake_mixTraceArray___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_mixTraceArray___redArg___closed__6 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__6_value;
static const lean_ctor_object l_Lake_mixTraceArray___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_mixTraceArray___redArg___closed__0_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__1_value)}};
static const lean_object* l_Lake_mixTraceArray___redArg___closed__7 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__7_value;
static const lean_ctor_object l_Lake_mixTraceArray___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_mixTraceArray___redArg___closed__7_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__2_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__3_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__4_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__5_value)}};
static const lean_object* l_Lake_mixTraceArray___redArg___closed__8 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__8_value;
static const lean_ctor_object l_Lake_mixTraceArray___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_mixTraceArray___redArg___closed__8_value),((lean_object*)&l_Lake_mixTraceArray___redArg___closed__6_value)}};
static const lean_object* l_Lake_mixTraceArray___redArg___closed__9 = (const lean_object*)&l_Lake_mixTraceArray___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mixTraceArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeListTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_instComputeTraceListOfMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instComputeTraceListOfMonad___redArg___closed__0 = (const lean_object*)&l_Lake_instComputeTraceListOfMonad___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprHash_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "val"};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprHash_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprHash_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprHash_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lake_instReprHash_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprHash_repr___redArg___closed__9;
static lean_once_cell_t l_Lake_instReprHash_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprHash_repr___redArg___closed__10;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprHash_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprHash_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprHash_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg(uint64_t);
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprHash___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprHash_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprHash___closed__0 = (const lean_object*)&l_Lake_instReprHash___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprHash = (const lean_object*)&l_Lake_instReprHash___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash_decEq(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_instHashable___lam__0(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_instHashable___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Hash_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_instHashable___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instHashable___closed__0 = (const lean_object*)&l_Lake_Hash_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instHashable = (const lean_object*)&l_Lake_Hash_instHashable___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_Hash_nil;
LEAN_EXPORT uint64_t l_Lake_Hash_instNilTrace;
LEAN_EXPORT uint64_t l_Lake_Hash_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofNat___boxed(lean_object*);
static const lean_string_object l_Lake_Hash_ofJsonNumber_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "number is not a natural"};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__0 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Hash_ofJsonNumber_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__0_value)}};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__1 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__1_value;
static lean_once_cell_t l_Lake_Hash_ofJsonNumber_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__2;
static lean_once_cell_t l_Lake_Hash_ofJsonNumber_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__3;
static const lean_string_object l_Lake_Hash_ofJsonNumber_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "number too big"};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__4 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__4_value;
static const lean_ctor_object l_Lake_Hash_ofJsonNumber_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__4_value)}};
static const lean_object* l_Lake_Hash_ofJsonNumber_x3f___closed__5 = (const lean_object*)&l_Lake_Hash_ofJsonNumber_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofHex(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_hex(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_hex___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofDecimal_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_mix(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_mix___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Hash_instMixTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_mix___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instMixTrace___closed__0 = (const lean_object*)&l_Lake_Hash_instMixTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instMixTrace = (const lean_object*)&l_Lake_Hash_instMixTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Hash_toString(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_Hash_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instToString___closed__0 = (const lean_object*)&l_Lake_Hash_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instToString = (const lean_object*)&l_Lake_Hash_instToString___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofString___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofText(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofText___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofByteArray(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_ofByteArray___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Lake_Hash_ofBool(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Hash_ofBool___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Hash_toJson(uint64_t);
LEAN_EXPORT lean_object* l_Lake_Hash_toJson___boxed(lean_object*);
static const lean_closure_object l_Lake_Hash_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_toJson___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instToJson___closed__0 = (const lean_object*)&l_Lake_Hash_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instToJson = (const lean_object*)&l_Lake_Hash_instToJson___closed__0_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "invalid hash: expected hexadecimal string"};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Hash_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_fromJson_x3f___closed__0_value)}};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__1_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "invalid hash: expected hexadecimal string of length 16"};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__2_value;
static const lean_ctor_object l_Lake_Hash_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_fromJson_x3f___closed__2_value)}};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__3_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "invalid hash: "};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__4_value;
static const lean_string_object l_Lake_Hash_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "invalid hash: expected string or number"};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__5_value;
static const lean_ctor_object l_Lake_Hash_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Hash_fromJson_x3f___closed__5_value)}};
static const lean_object* l_Lake_Hash_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_Hash_fromJson_x3f___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Hash_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_Hash_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Hash_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Hash_instFromJson___closed__0 = (const lean_object*)&l_Lake_Hash_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Hash_instFromJson = (const lean_object*)&l_Lake_Hash_instFromJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_pureHash___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pureHash___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lake_pureHash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_pureHash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeHash___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeHash(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instComputeHashFilePathIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_computeBinFileHash___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instComputeHashFilePathIO___closed__0 = (const lean_object*)&l_Lake_instComputeHashFilePathIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instComputeHashFilePathIO = (const lean_object*)&l_Lake_instComputeHashFilePathIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instCoeTextFilePathFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeTextFilePathFilePath___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeTextFilePathFilePath___closed__0 = (const lean_object*)&l_Lake_instCoeTextFilePathFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeTextFilePathFilePath = (const lean_object*)&l_Lake_instCoeTextFilePathFilePath___closed__0_value;
static const lean_closure_object l_Lake_instComputeHashTextFilePathIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_computeTextFileHash___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instComputeHashTextFilePathIO___closed__0 = (const lean_object*)&l_Lake_instComputeHashTextFilePathIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instComputeHashTextFilePathIO = (const lean_object*)&l_Lake_instComputeHashTextFilePathIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringTextFilePath = (const lean_object*)&l_Lake_instCoeTextFilePathFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeFileHash(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_computeFileHash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0(uint64_t, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_computeArrayHash___redArg___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(187, 6, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l_Lake_computeArrayHash___redArg___boxed__const__1 = (const lean_object*)&l_Lake_computeArrayHash___redArg___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeArrayHash(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_MTime_instOfNat___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_MTime_instOfNat___closed__0;
LEAN_EXPORT lean_object* l_Lake_MTime_instOfNat;
LEAN_EXPORT uint8_t l_Lake_MTime_instBEq___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instBEq___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instBEq___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instBEq___closed__0 = (const lean_object*)&l_Lake_MTime_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instBEq = (const lean_object*)&l_Lake_MTime_instBEq___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instRepr___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instRepr___closed__0 = (const lean_object*)&l_Lake_MTime_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instRepr = (const lean_object*)&l_Lake_MTime_instRepr___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_MTime_instOrd___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instOrd___aux__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instOrd___aux__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instOrd___closed__0 = (const lean_object*)&l_Lake_MTime_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instOrd = (const lean_object*)&l_Lake_MTime_instOrd___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instLT;
LEAN_EXPORT lean_object* l_Lake_MTime_instLE;
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instMin___closed__0 = (const lean_object*)&l_Lake_MTime_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instMin = (const lean_object*)&l_Lake_MTime_instMin___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_MTime_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_MTime_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_MTime_instMax___closed__0 = (const lean_object*)&l_Lake_MTime_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_MTime_instMax = (const lean_object*)&l_Lake_MTime_instMax___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_MTime_instNilTrace;
LEAN_EXPORT const lean_object* l_Lake_MTime_instMixTrace = (const lean_object*)&l_Lake_MTime_instMax___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getFileMTime(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getFileMTime___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instGetMTimeFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_getFileMTime___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instGetMTimeFilePath___closed__0 = (const lean_object*)&l_Lake_instGetMTimeFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instGetMTimeFilePath = (const lean_object*)&l_Lake_instGetMTimeFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instGetMTimeTextFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instGetMTimeTextFilePath___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instGetMTimeTextFilePath___closed__0 = (const lean_object*)&l_Lake_instGetMTimeTextFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instGetMTimeTextFilePath = (const lean_object*)&l_Lake_instGetMTimeTextFilePath___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_file_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_file_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_directory_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StagedInput_directory_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "FilePath.mk "};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__2_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__3_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__3_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__4_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__5_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__7;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__8;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__9 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__9_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__6_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__10 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__1_value;
static lean_once_cell_t l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__2;
static lean_once_cell_t l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__5_value;
static const lean_string_object l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__6_value;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__6_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprStagedInput_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.StagedInput.file"};
static const lean_object* l_Lake_instReprStagedInput_repr___closed__0 = (const lean_object*)&l_Lake_instReprStagedInput_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprStagedInput_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprStagedInput_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprStagedInput_repr___closed__1 = (const lean_object*)&l_Lake_instReprStagedInput_repr___closed__1_value;
static const lean_ctor_object l_Lake_instReprStagedInput_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprStagedInput_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprStagedInput_repr___closed__2 = (const lean_object*)&l_Lake_instReprStagedInput_repr___closed__2_value;
static lean_once_cell_t l_Lake_instReprStagedInput_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprStagedInput_repr___closed__3;
static lean_once_cell_t l_Lake_instReprStagedInput_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprStagedInput_repr___closed__4;
static const lean_string_object l_Lake_instReprStagedInput_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lake.StagedInput.directory"};
static const lean_object* l_Lake_instReprStagedInput_repr___closed__5 = (const lean_object*)&l_Lake_instReprStagedInput_repr___closed__5_value;
static const lean_ctor_object l_Lake_instReprStagedInput_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprStagedInput_repr___closed__5_value)}};
static const lean_object* l_Lake_instReprStagedInput_repr___closed__6 = (const lean_object*)&l_Lake_instReprStagedInput_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprStagedInput_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprStagedInput_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprStagedInput_repr___closed__7 = (const lean_object*)&l_Lake_instReprStagedInput_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instReprStagedInput_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprStagedInput_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprStagedInput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprStagedInput_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprStagedInput___closed__0 = (const lean_object*)&l_Lake_instReprStagedInput___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprStagedInput = (const lean_object*)&l_Lake_instReprStagedInput___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "caption"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__2_value),((lean_object*)&l_Lake_instReprHash_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__4;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "inputs"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__7;
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "stagedInput\?"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__10;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mixed"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__11_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__13;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fileHash\?"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__14 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__14_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__15 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__16;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hash"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__17 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__17_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__18 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__18_value;
static lean_once_cell_t l_Lake_instReprBuildTrace_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__19;
static const lean_string_object l_Lake_instReprBuildTrace_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mtime"};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__20 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lake_instReprBuildTrace_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__20_value)}};
static const lean_object* l_Lake_instReprBuildTrace_repr___redArg___closed__21 = (const lean_object*)&l_Lake_instReprBuildTrace_repr___redArg___closed__21_value;
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprBuildTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprBuildTrace_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprBuildTrace___closed__0 = (const lean_object*)&l_Lake_instReprBuildTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprBuildTrace = (const lean_object*)&l_Lake_instReprBuildTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withCaption(lean_object*, lean_object*);
static const lean_array_object l_Lake_BuildTrace_withoutInputs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuildTrace_withoutInputs___closed__0 = (const lean_object*)&l_Lake_BuildTrace_withoutInputs___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withoutInputs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_BuildTrace_instCoeHash___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "<hash>"};
static const lean_object* l_Lake_BuildTrace_instCoeHash___lam__0___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeHash___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0(uint64_t);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_BuildTrace_instCoeHash___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildTrace_instCoeHash___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildTrace_instCoeHash___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeHash___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildTrace_instCoeHash = (const lean_object*)&l_Lake_BuildTrace_instCoeHash___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofMTime(lean_object*, lean_object*);
static const lean_string_object l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<mtime>"};
static const lean_object* l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeMTime___lam__0(lean_object*);
static const lean_closure_object l_Lake_BuildTrace_instCoeMTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildTrace_instCoeMTime___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildTrace_instCoeMTime___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instCoeMTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildTrace_instCoeMTime = (const lean_object*)&l_Lake_BuildTrace_instCoeMTime___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_nil(lean_object*);
static const lean_string_object l_Lake_BuildTrace_instNilTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_BuildTrace_instNilTrace___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instNilTrace___closed__0_value;
static lean_once_cell_t l_Lake_BuildTrace_instNilTrace___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuildTrace_instNilTrace___closed__1;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instNilTrace;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuildTrace_instMixTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildTrace_mix, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildTrace_instMixTrace___closed__0 = (const lean_object*)&l_Lake_BuildTrace_instMixTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildTrace_instMixTrace = (const lean_object*)&l_Lake_BuildTrace_instMixTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ownHash_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ownHash_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withInputs_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withInputs_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInput_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInput_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuildTrace_withHashes_x3f_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuildTrace_withHashes_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_BuildTrace_withHashes_x3f_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_BuildTrace_withHashes_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withHashes_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withHashes_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash___redArg(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_stagedInputs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_stagedInputs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_stagedInputs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "staged"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withoutInputsKeepingStaged(lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeTrace___redArg(lean_object* v_inst_3_, lean_object* v_inst_4_, lean_object* v_a_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = lean_apply_1(v_inst_3_, v_a_5_);
v___x_7_ = lean_apply_2(v_inst_4_, lean_box(0), v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeTrace(lean_object* v_00_u03b1_8_, lean_object* v_m_9_, lean_object* v_00_u03c4_10_, lean_object* v_n_11_, lean_object* v_inst_12_, lean_object* v_inst_13_, lean_object* v_a_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_15_ = lean_apply_1(v_inst_12_, v_a_14_);
v___x_16_ = lean_apply_2(v_inst_13_, lean_box(0), v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg(lean_object* v_inst_17_){
_start:
{
lean_inc(v_inst_17_);
return v_inst_17_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___redArg___boxed(lean_object* v_inst_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l_Lake_inhabitedOfNilTrace___redArg(v_inst_18_);
lean_dec(v_inst_18_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace(lean_object* v_00_u03b1_20_, lean_object* v_inst_21_){
_start:
{
lean_inc(v_inst_21_);
return v_inst_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_inhabitedOfNilTrace___boxed(lean_object* v_00_u03b1_22_, lean_object* v_inst_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_inhabitedOfNilTrace(v_00_u03b1_22_, v_inst_23_);
lean_dec(v_inst_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceList___redArg(lean_object* v_inst_25_, lean_object* v_inst_26_, lean_object* v_traces_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_List_foldl___redArg(v_inst_25_, v_inst_26_, v_traces_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceList(lean_object* v_00_u03c4_29_, lean_object* v_inst_30_, lean_object* v_inst_31_, lean_object* v_traces_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_List_foldl___redArg(v_inst_30_, v_inst_31_, v_traces_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg___lam__0(lean_object* v_inst_34_, lean_object* v_x1_35_, lean_object* v_x2_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_apply_2(v_inst_34_, v_x1_35_, v_x2_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceArray___redArg(lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_traces_59_){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; uint8_t v___x_63_; 
v___x_60_ = lean_unsigned_to_nat(0u);
v___x_61_ = lean_array_get_size(v_traces_59_);
v___x_62_ = ((lean_object*)(l_Lake_mixTraceArray___redArg___closed__9));
v___x_63_ = lean_nat_dec_lt(v___x_60_, v___x_61_);
if (v___x_63_ == 0)
{
lean_dec_ref(v_traces_59_);
lean_dec(v_inst_57_);
return v_inst_58_;
}
else
{
lean_object* v___f_64_; size_t v___x_65_; size_t v___x_66_; lean_object* v___x_67_; 
v___f_64_ = lean_alloc_closure((void*)(l_Lake_mixTraceArray___redArg___lam__0), 3, 1);
lean_closure_set(v___f_64_, 0, v_inst_57_);
v___x_65_ = ((size_t)0ULL);
v___x_66_ = lean_usize_of_nat(v___x_61_);
v___x_67_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_62_, v___f_64_, v_traces_59_, v___x_65_, v___x_66_, v_inst_58_);
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mixTraceArray(lean_object* v_00_u03c4_68_, lean_object* v_inst_69_, lean_object* v_inst_70_, lean_object* v_traces_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Lake_mixTraceArray___redArg(v_inst_69_, v_inst_70_, v_traces_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__0(lean_object* v_inst_73_, lean_object* v_ts_74_, lean_object* v_toPure_75_, lean_object* v_____do__lift_76_){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_apply_2(v_inst_73_, v_ts_74_, v_____do__lift_76_);
v___x_78_ = lean_apply_2(v_toPure_75_, lean_box(0), v___x_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg___lam__1(lean_object* v_inst_79_, lean_object* v_toPure_80_, lean_object* v_inst_81_, lean_object* v_inst_82_, lean_object* v_toBind_83_, lean_object* v_ts_84_, lean_object* v_t_85_){
_start:
{
lean_object* v___f_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___f_86_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__0), 4, 3);
lean_closure_set(v___f_86_, 0, v_inst_79_);
lean_closure_set(v___f_86_, 1, v_ts_84_);
lean_closure_set(v___f_86_, 2, v_toPure_80_);
v___x_87_ = lean_apply_1(v_inst_81_, v_t_85_);
v___x_88_ = lean_apply_2(v_inst_82_, lean_box(0), v___x_87_);
v___x_89_ = lean_apply_4(v_toBind_83_, lean_box(0), lean_box(0), v___x_88_, v___f_86_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace___redArg(lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_inst_92_, lean_object* v_inst_93_, lean_object* v_inst_94_, lean_object* v_as_95_){
_start:
{
lean_object* v_toApplicative_96_; lean_object* v_toBind_97_; lean_object* v_toPure_98_; lean_object* v___f_99_; lean_object* v___x_100_; 
v_toApplicative_96_ = lean_ctor_get(v_inst_94_, 0);
v_toBind_97_ = lean_ctor_get(v_inst_94_, 1);
v_toPure_98_ = lean_ctor_get(v_toApplicative_96_, 1);
lean_inc(v_toBind_97_);
lean_inc(v_toPure_98_);
v___f_99_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_99_, 0, v_inst_90_);
lean_closure_set(v___f_99_, 1, v_toPure_98_);
lean_closure_set(v___f_99_, 2, v_inst_92_);
lean_closure_set(v___f_99_, 3, v_inst_93_);
lean_closure_set(v___f_99_, 4, v_toBind_97_);
v___x_100_ = l_List_foldlM___redArg(v_inst_94_, v___f_99_, v_inst_91_, v_as_95_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeListTrace(lean_object* v_00_u03c4_101_, lean_object* v_00_u03b1_102_, lean_object* v_m_103_, lean_object* v_inst_104_, lean_object* v_inst_105_, lean_object* v_inst_106_, lean_object* v_n_107_, lean_object* v_inst_108_, lean_object* v_inst_109_, lean_object* v_as_110_){
_start:
{
lean_object* v_toApplicative_111_; lean_object* v_toBind_112_; lean_object* v_toPure_113_; lean_object* v___f_114_; lean_object* v___x_115_; 
v_toApplicative_111_ = lean_ctor_get(v_inst_109_, 0);
v_toBind_112_ = lean_ctor_get(v_inst_109_, 1);
v_toPure_113_ = lean_ctor_get(v_toApplicative_111_, 1);
lean_inc(v_toBind_112_);
lean_inc(v_toPure_113_);
v___f_114_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_114_, 0, v_inst_104_);
lean_closure_set(v___f_114_, 1, v_toPure_113_);
lean_closure_set(v___f_114_, 2, v_inst_106_);
lean_closure_set(v___f_114_, 3, v_inst_108_);
lean_closure_set(v___f_114_, 4, v_toBind_112_);
v___x_115_ = l_List_foldlM___redArg(v_inst_109_, v___f_114_, v_inst_105_, v_as_110_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad___redArg(lean_object* v_inst_117_, lean_object* v_inst_118_, lean_object* v_inst_119_, lean_object* v_inst_120_){
_start:
{
lean_object* v___f_121_; lean_object* v___x_122_; 
v___f_121_ = ((lean_object*)(l_Lake_instComputeTraceListOfMonad___redArg___closed__0));
v___x_122_ = lean_alloc_closure((void*)(l_Lake_computeListTrace), 10, 9);
lean_closure_set(v___x_122_, 0, lean_box(0));
lean_closure_set(v___x_122_, 1, lean_box(0));
lean_closure_set(v___x_122_, 2, lean_box(0));
lean_closure_set(v___x_122_, 3, v_inst_117_);
lean_closure_set(v___x_122_, 4, v_inst_118_);
lean_closure_set(v___x_122_, 5, v_inst_119_);
lean_closure_set(v___x_122_, 6, lean_box(0));
lean_closure_set(v___x_122_, 7, v___f_121_);
lean_closure_set(v___x_122_, 8, v_inst_120_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceListOfMonad(lean_object* v_00_u03c4_123_, lean_object* v_00_u03b1_124_, lean_object* v_m_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_inst_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l_Lake_instComputeTraceListOfMonad___redArg(v_inst_126_, v_inst_127_, v_inst_128_, v_inst_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace___redArg(lean_object* v_inst_131_, lean_object* v_inst_132_, lean_object* v_inst_133_, lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_as_136_){
_start:
{
lean_object* v_toApplicative_137_; lean_object* v_toBind_138_; lean_object* v_toPure_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v_toApplicative_137_ = lean_ctor_get(v_inst_135_, 0);
v_toBind_138_ = lean_ctor_get(v_inst_135_, 1);
v_toPure_139_ = lean_ctor_get(v_toApplicative_137_, 1);
v___x_140_ = lean_unsigned_to_nat(0u);
v___x_141_ = lean_array_get_size(v_as_136_);
v___x_142_ = lean_nat_dec_lt(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; 
lean_inc(v_toPure_139_);
lean_dec_ref(v_as_136_);
lean_dec_ref(v_inst_135_);
lean_dec(v_inst_134_);
lean_dec(v_inst_133_);
lean_dec(v_inst_131_);
v___x_143_ = lean_apply_2(v_toPure_139_, lean_box(0), v_inst_132_);
return v___x_143_;
}
else
{
lean_object* v___f_144_; size_t v___x_145_; size_t v___x_146_; lean_object* v___x_147_; 
lean_inc(v_toBind_138_);
lean_inc(v_toPure_139_);
v___f_144_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_144_, 0, v_inst_131_);
lean_closure_set(v___f_144_, 1, v_toPure_139_);
lean_closure_set(v___f_144_, 2, v_inst_133_);
lean_closure_set(v___f_144_, 3, v_inst_134_);
lean_closure_set(v___f_144_, 4, v_toBind_138_);
v___x_145_ = ((size_t)0ULL);
v___x_146_ = lean_usize_of_nat(v___x_141_);
v___x_147_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_135_, v___f_144_, v_as_136_, v___x_145_, v___x_146_, v_inst_132_);
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayTrace(lean_object* v_00_u03c4_148_, lean_object* v_00_u03b1_149_, lean_object* v_m_150_, lean_object* v_inst_151_, lean_object* v_inst_152_, lean_object* v_inst_153_, lean_object* v_n_154_, lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_as_157_){
_start:
{
lean_object* v_toApplicative_158_; lean_object* v_toBind_159_; lean_object* v_toPure_160_; lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v_toApplicative_158_ = lean_ctor_get(v_inst_156_, 0);
v_toBind_159_ = lean_ctor_get(v_inst_156_, 1);
v_toPure_160_ = lean_ctor_get(v_toApplicative_158_, 1);
v___x_161_ = lean_unsigned_to_nat(0u);
v___x_162_ = lean_array_get_size(v_as_157_);
v___x_163_ = lean_nat_dec_lt(v___x_161_, v___x_162_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; 
lean_inc(v_toPure_160_);
lean_dec_ref(v_as_157_);
lean_dec_ref(v_inst_156_);
lean_dec(v_inst_155_);
lean_dec(v_inst_153_);
lean_dec(v_inst_151_);
v___x_164_ = lean_apply_2(v_toPure_160_, lean_box(0), v_inst_152_);
return v___x_164_;
}
else
{
lean_object* v___f_165_; size_t v___x_166_; size_t v___x_167_; lean_object* v___x_168_; 
lean_inc(v_toBind_159_);
lean_inc(v_toPure_160_);
v___f_165_ = lean_alloc_closure((void*)(l_Lake_computeListTrace___redArg___lam__1), 7, 5);
lean_closure_set(v___f_165_, 0, v_inst_151_);
lean_closure_set(v___f_165_, 1, v_toPure_160_);
lean_closure_set(v___f_165_, 2, v_inst_153_);
lean_closure_set(v___f_165_, 3, v_inst_155_);
lean_closure_set(v___f_165_, 4, v_toBind_159_);
v___x_166_ = ((size_t)0ULL);
v___x_167_ = lean_usize_of_nat(v___x_162_);
v___x_168_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_156_, v___f_165_, v_as_157_, v___x_166_, v___x_167_, v_inst_152_);
return v___x_168_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad___redArg(lean_object* v_inst_169_, lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_inst_172_){
_start:
{
lean_object* v___f_173_; lean_object* v___x_174_; 
v___f_173_ = ((lean_object*)(l_Lake_instComputeTraceListOfMonad___redArg___closed__0));
v___x_174_ = lean_alloc_closure((void*)(l_Lake_computeArrayTrace), 10, 9);
lean_closure_set(v___x_174_, 0, lean_box(0));
lean_closure_set(v___x_174_, 1, lean_box(0));
lean_closure_set(v___x_174_, 2, lean_box(0));
lean_closure_set(v___x_174_, 3, v_inst_169_);
lean_closure_set(v___x_174_, 4, v_inst_170_);
lean_closure_set(v___x_174_, 5, v_inst_171_);
lean_closure_set(v___x_174_, 6, lean_box(0));
lean_closure_set(v___x_174_, 7, v___f_173_);
lean_closure_set(v___x_174_, 8, v_inst_172_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceArrayOfMonad(lean_object* v_00_u03c4_175_, lean_object* v_00_u03b1_176_, lean_object* v_m_177_, lean_object* v_inst_178_, lean_object* v_inst_179_, lean_object* v_inst_180_, lean_object* v_inst_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_Lake_instComputeTraceArrayOfMonad___redArg(v_inst_178_, v_inst_179_, v_inst_180_, v_inst_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprHash_repr_spec__0(lean_object* v_a_183_){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = lean_nat_to_int(v_a_183_);
return v___x_184_;
}
}
static lean_object* _init_l_Lake_instReprHash_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_198_ = lean_unsigned_to_nat(7u);
v___x_199_ = lean_nat_to_int(v___x_198_);
return v___x_199_;
}
}
static lean_object* _init_l_Lake_instReprHash_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_201_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__0));
v___x_202_ = lean_string_length(v___x_201_);
return v___x_202_;
}
}
static lean_object* _init_l_Lake_instReprHash_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_203_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__9, &l_Lake_instReprHash_repr___redArg___closed__9_once, _init_l_Lake_instReprHash_repr___redArg___closed__9);
v___x_204_ = lean_nat_to_int(v___x_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg(uint64_t v_x_209_){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_210_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__6));
v___x_211_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__7, &l_Lake_instReprHash_repr___redArg___closed__7_once, _init_l_Lake_instReprHash_repr___redArg___closed__7);
v___x_212_ = lean_uint64_to_nat(v_x_209_);
v___x_213_ = l_Nat_reprFast(v___x_212_);
v___x_214_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
v___x_215_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_215_, 0, v___x_211_);
lean_ctor_set(v___x_215_, 1, v___x_214_);
v___x_216_ = 0;
v___x_217_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_217_, 0, v___x_215_);
lean_ctor_set_uint8(v___x_217_, sizeof(void*)*1, v___x_216_);
v___x_218_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_210_);
lean_ctor_set(v___x_218_, 1, v___x_217_);
v___x_219_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__10, &l_Lake_instReprHash_repr___redArg___closed__10_once, _init_l_Lake_instReprHash_repr___redArg___closed__10);
v___x_220_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__11));
v___x_221_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
lean_ctor_set(v___x_221_, 1, v___x_218_);
v___x_222_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__12));
v___x_223_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_221_);
lean_ctor_set(v___x_223_, 1, v___x_222_);
v___x_224_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_224_, 0, v___x_219_);
lean_ctor_set(v___x_224_, 1, v___x_223_);
v___x_225_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_225_, 0, v___x_224_);
lean_ctor_set_uint8(v___x_225_, sizeof(void*)*1, v___x_216_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___redArg___boxed(lean_object* v_x_226_){
_start:
{
uint64_t v_x_147__boxed_227_; lean_object* v_res_228_; 
v_x_147__boxed_227_ = lean_unbox_uint64(v_x_226_);
lean_dec_ref(v_x_226_);
v_res_228_ = l_Lake_instReprHash_repr___redArg(v_x_147__boxed_227_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr(uint64_t v_x_229_, lean_object* v_prec_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l_Lake_instReprHash_repr___redArg(v_x_229_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprHash_repr___boxed(lean_object* v_x_232_, lean_object* v_prec_233_){
_start:
{
uint64_t v_x_206__boxed_234_; lean_object* v_res_235_; 
v_x_206__boxed_234_ = lean_unbox_uint64(v_x_232_);
lean_dec_ref(v_x_232_);
v_res_235_ = l_Lake_instReprHash_repr(v_x_206__boxed_234_, v_prec_233_);
lean_dec(v_prec_233_);
return v_res_235_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash_decEq(uint64_t v_x_238_, uint64_t v_x_239_){
_start:
{
uint8_t v___x_240_; 
v___x_240_ = lean_uint64_dec_eq(v_x_238_, v_x_239_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash_decEq___boxed(lean_object* v_x_241_, lean_object* v_x_242_){
_start:
{
uint64_t v_x_31__boxed_243_; uint64_t v_x_32__boxed_244_; uint8_t v_res_245_; lean_object* v_r_246_; 
v_x_31__boxed_243_ = lean_unbox_uint64(v_x_241_);
lean_dec_ref(v_x_241_);
v_x_32__boxed_244_ = lean_unbox_uint64(v_x_242_);
lean_dec_ref(v_x_242_);
v_res_245_ = l_Lake_instDecidableEqHash_decEq(v_x_31__boxed_243_, v_x_32__boxed_244_);
v_r_246_ = lean_box(v_res_245_);
return v_r_246_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqHash(uint64_t v_x_247_, uint64_t v_x_248_){
_start:
{
uint8_t v___x_249_; 
v___x_249_ = lean_uint64_dec_eq(v_x_247_, v_x_248_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqHash___boxed(lean_object* v_x_250_, lean_object* v_x_251_){
_start:
{
uint64_t v_x_6__boxed_252_; uint64_t v_x_7__boxed_253_; uint8_t v_res_254_; lean_object* v_r_255_; 
v_x_6__boxed_252_ = lean_unbox_uint64(v_x_250_);
lean_dec_ref(v_x_250_);
v_x_7__boxed_253_ = lean_unbox_uint64(v_x_251_);
lean_dec_ref(v_x_251_);
v_res_254_ = l_Lake_instDecidableEqHash(v_x_6__boxed_252_, v_x_7__boxed_253_);
v_r_255_ = lean_box(v_res_254_);
return v_r_255_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_instHashable___lam__0(uint64_t v_self_256_){
_start:
{
return v_self_256_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_instHashable___lam__0___boxed(lean_object* v_self_257_){
_start:
{
uint64_t v_self_boxed_258_; uint64_t v_res_259_; lean_object* v_r_260_; 
v_self_boxed_258_ = lean_unbox_uint64(v_self_257_);
lean_dec_ref(v_self_257_);
v_res_259_ = l_Lake_Hash_instHashable___lam__0(v_self_boxed_258_);
v_r_260_ = lean_box_uint64(v_res_259_);
return v_r_260_;
}
}
static uint64_t _init_l_Lake_Hash_nil(void){
_start:
{
uint64_t v___x_263_; 
v___x_263_ = 1723ULL;
return v___x_263_;
}
}
static uint64_t _init_l_Lake_Hash_instNilTrace(void){
_start:
{
uint64_t v___x_264_; 
v___x_264_ = 1723ULL;
return v___x_264_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofNat(lean_object* v_n_265_){
_start:
{
uint64_t v___x_266_; 
v___x_266_ = lean_uint64_of_nat(v_n_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofNat___boxed(lean_object* v_n_267_){
_start:
{
uint64_t v_res_268_; lean_object* v_r_269_; 
v_res_268_ = l_Lake_Hash_ofNat(v_n_267_);
lean_dec(v_n_267_);
v_r_269_ = lean_box_uint64(v_res_268_);
return v_r_269_;
}
}
static lean_object* _init_l_Lake_Hash_ofJsonNumber_x3f___closed__2(void){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = lean_unsigned_to_nat(0u);
v___x_274_ = lean_nat_to_int(v___x_273_);
return v___x_274_;
}
}
static lean_object* _init_l_Lake_Hash_ofJsonNumber_x3f___closed__3(void){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = lean_cstr_to_nat("18446744073709551616");
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f(lean_object* v_n_279_){
_start:
{
lean_object* v_mantissa_282_; lean_object* v_exponent_283_; lean_object* v___x_284_; uint8_t v___x_285_; 
v_mantissa_282_ = lean_ctor_get(v_n_279_, 0);
v_exponent_283_ = lean_ctor_get(v_n_279_, 1);
v___x_284_ = lean_unsigned_to_nat(0u);
v___x_285_ = lean_nat_dec_eq(v_exponent_283_, v___x_284_);
if (v___x_285_ == 0)
{
goto v___jp_280_;
}
else
{
lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_286_ = lean_obj_once(&l_Lake_Hash_ofJsonNumber_x3f___closed__2, &l_Lake_Hash_ofJsonNumber_x3f___closed__2_once, _init_l_Lake_Hash_ofJsonNumber_x3f___closed__2);
v___x_287_ = lean_int_dec_le(v___x_286_, v_mantissa_282_);
if (v___x_287_ == 0)
{
goto v___jp_280_;
}
else
{
lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; 
v___x_288_ = l_Int_toNat(v_mantissa_282_);
v___x_289_ = lean_obj_once(&l_Lake_Hash_ofJsonNumber_x3f___closed__3, &l_Lake_Hash_ofJsonNumber_x3f___closed__3_once, _init_l_Lake_Hash_ofJsonNumber_x3f___closed__3);
v___x_290_ = lean_nat_dec_lt(v___x_288_, v___x_289_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; 
lean_dec(v___x_288_);
v___x_291_ = ((lean_object*)(l_Lake_Hash_ofJsonNumber_x3f___closed__5));
return v___x_291_;
}
else
{
uint64_t v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_292_ = lean_uint64_of_nat(v___x_288_);
lean_dec(v___x_288_);
v___x_293_ = lean_box_uint64(v___x_292_);
v___x_294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_294_, 0, v___x_293_);
return v___x_294_;
}
}
}
v___jp_280_:
{
lean_object* v___x_281_; 
v___x_281_ = ((lean_object*)(l_Lake_Hash_ofJsonNumber_x3f___closed__1));
return v___x_281_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofJsonNumber_x3f___boxed(lean_object* v_n_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l_Lake_Hash_ofJsonNumber_x3f(v_n_295_);
lean_dec_ref(v_n_295_);
return v_res_296_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(lean_object* v_s_297_, lean_object* v_n_298_, lean_object* v_j_299_, uint64_t v_a_300_){
_start:
{
lean_object* v_zero_301_; uint8_t v_isZero_302_; 
v_zero_301_ = lean_unsigned_to_nat(0u);
v_isZero_302_ = lean_nat_dec_eq(v_j_299_, v_zero_301_);
if (v_isZero_302_ == 1)
{
lean_dec(v_j_299_);
return v_a_300_;
}
else
{
lean_object* v_one_303_; lean_object* v_n_304_; lean_object* v___x_305_; uint8_t v_c_306_; uint8_t v___x_307_; uint8_t v___x_308_; 
v_one_303_ = lean_unsigned_to_nat(1u);
v_n_304_ = lean_nat_sub(v_j_299_, v_one_303_);
v___x_305_ = lean_nat_sub(v_n_298_, v_j_299_);
lean_dec(v_j_299_);
v_c_306_ = lean_string_get_byte_fast(v_s_297_, v___x_305_);
v___x_307_ = 57;
v___x_308_ = lean_uint8_dec_le(v_c_306_, v___x_307_);
if (v___x_308_ == 0)
{
uint8_t v___x_309_; uint8_t v___x_310_; 
v___x_309_ = 97;
v___x_310_ = lean_uint8_dec_le(v___x_309_, v_c_306_);
if (v___x_310_ == 0)
{
uint64_t v___x_311_; uint64_t v___x_312_; uint8_t v___x_313_; uint8_t v___x_314_; uint64_t v___x_315_; uint64_t v___x_316_; 
v___x_311_ = 4ULL;
v___x_312_ = lean_uint64_shift_left(v_a_300_, v___x_311_);
v___x_313_ = 55;
v___x_314_ = lean_uint8_sub(v_c_306_, v___x_313_);
v___x_315_ = lean_uint8_to_uint64(v___x_314_);
v___x_316_ = lean_uint64_add(v___x_312_, v___x_315_);
v_j_299_ = v_n_304_;
v_a_300_ = v___x_316_;
goto _start;
}
else
{
uint64_t v___x_318_; uint64_t v___x_319_; uint8_t v___x_320_; uint8_t v___x_321_; uint64_t v___x_322_; uint64_t v___x_323_; 
v___x_318_ = 4ULL;
v___x_319_ = lean_uint64_shift_left(v_a_300_, v___x_318_);
v___x_320_ = 87;
v___x_321_ = lean_uint8_sub(v_c_306_, v___x_320_);
v___x_322_ = lean_uint8_to_uint64(v___x_321_);
v___x_323_ = lean_uint64_add(v___x_319_, v___x_322_);
v_j_299_ = v_n_304_;
v_a_300_ = v___x_323_;
goto _start;
}
}
else
{
uint64_t v___x_325_; uint64_t v___x_326_; uint8_t v___x_327_; uint8_t v___x_328_; uint64_t v___x_329_; uint64_t v___x_330_; 
v___x_325_ = 4ULL;
v___x_326_ = lean_uint64_shift_left(v_a_300_, v___x_325_);
v___x_327_ = 48;
v___x_328_ = lean_uint8_sub(v_c_306_, v___x_327_);
v___x_329_ = lean_uint8_to_uint64(v___x_328_);
v___x_330_ = lean_uint64_add(v___x_326_, v___x_329_);
v_j_299_ = v_n_304_;
v_a_300_ = v___x_330_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg___boxed(lean_object* v_s_332_, lean_object* v_n_333_, lean_object* v_j_334_, lean_object* v_a_335_){
_start:
{
uint64_t v_a_246__boxed_336_; uint64_t v_res_337_; lean_object* v_r_338_; 
v_a_246__boxed_336_ = lean_unbox_uint64(v_a_335_);
lean_dec_ref(v_a_335_);
v_res_337_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(v_s_332_, v_n_333_, v_j_334_, v_a_246__boxed_336_);
lean_dec(v_n_333_);
lean_dec_ref(v_s_332_);
v_r_338_ = lean_box_uint64(v_res_337_);
return v_r_338_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofHex(lean_object* v_s_339_){
_start:
{
lean_object* v___x_340_; uint64_t v___x_341_; uint64_t v___x_342_; 
v___x_340_ = lean_string_utf8_byte_size(v_s_339_);
v___x_341_ = 0ULL;
v___x_342_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(v_s_339_, v___x_340_, v___x_340_, v___x_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex___boxed(lean_object* v_s_343_){
_start:
{
uint64_t v_res_344_; lean_object* v_r_345_; 
v_res_344_ = l_Lake_Hash_ofHex(v_s_343_);
lean_dec_ref(v_s_343_);
v_r_345_ = lean_box_uint64(v_res_344_);
return v_r_345_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0(lean_object* v_s_346_, lean_object* v_n_347_, lean_object* v_j_348_, lean_object* v_a_349_, uint64_t v_a_350_){
_start:
{
uint64_t v___x_351_; 
v___x_351_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___redArg(v_s_346_, v_n_347_, v_j_348_, v_a_350_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0___boxed(lean_object* v_s_352_, lean_object* v_n_353_, lean_object* v_j_354_, lean_object* v_a_355_, lean_object* v_a_356_){
_start:
{
uint64_t v_a_310__boxed_357_; uint64_t v_res_358_; lean_object* v_r_359_; 
v_a_310__boxed_357_ = lean_unbox_uint64(v_a_356_);
lean_dec_ref(v_a_356_);
v_res_358_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lake_Hash_ofHex_spec__0(v_s_352_, v_n_353_, v_j_354_, v_a_355_, v_a_310__boxed_357_);
lean_dec(v_n_353_);
lean_dec_ref(v_s_352_);
v_r_359_ = lean_box_uint64(v_res_358_);
return v_r_359_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f(lean_object* v_s_360_){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; uint8_t v___x_363_; 
v___x_361_ = lean_string_utf8_byte_size(v_s_360_);
v___x_362_ = lean_unsigned_to_nat(16u);
v___x_363_ = lean_nat_dec_eq(v___x_361_, v___x_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; 
v___x_364_ = lean_box(0);
return v___x_364_;
}
else
{
uint8_t v___x_365_; 
v___x_365_ = l_Lake_isHex(v_s_360_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; 
v___x_366_ = lean_box(0);
return v___x_366_;
}
else
{
uint64_t v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_367_ = l_Lake_Hash_ofHex(v_s_360_);
v___x_368_ = lean_box_uint64(v___x_367_);
v___x_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_369_, 0, v___x_368_);
return v___x_369_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHex_x3f___boxed(lean_object* v_s_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lake_Hash_ofHex_x3f(v_s_370_);
lean_dec_ref(v_s_370_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_hex(uint64_t v_self_372_){
_start:
{
lean_object* v___x_373_; 
v___x_373_ = l_Lake_lowerHexUInt64(v_self_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_hex___boxed(lean_object* v_self_374_){
_start:
{
uint64_t v_self_boxed_375_; lean_object* v_res_376_; 
v_self_boxed_375_ = lean_unbox_uint64(v_self_374_);
lean_dec_ref(v_self_374_);
v_res_376_ = l_Lake_Hash_hex(v_self_boxed_375_);
return v_res_376_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofDecimal_x3f(lean_object* v_s_377_){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_378_ = lean_unsigned_to_nat(0u);
v___x_379_ = lean_string_utf8_byte_size(v_s_377_);
v___x_380_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_380_, 0, v_s_377_);
lean_ctor_set(v___x_380_, 1, v___x_378_);
lean_ctor_set(v___x_380_, 2, v___x_379_);
v___x_381_ = l_String_Slice_toNat_x3f(v___x_380_);
lean_dec_ref_known(v___x_380_, 3);
if (lean_obj_tag(v___x_381_) == 0)
{
lean_object* v___x_382_; 
v___x_382_ = lean_box(0);
return v___x_382_;
}
else
{
lean_object* v_val_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_392_; 
v_val_383_ = lean_ctor_get(v___x_381_, 0);
v_isSharedCheck_392_ = !lean_is_exclusive(v___x_381_);
if (v_isSharedCheck_392_ == 0)
{
v___x_385_ = v___x_381_;
v_isShared_386_ = v_isSharedCheck_392_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_val_383_);
lean_dec(v___x_381_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_392_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
uint64_t v___x_387_; lean_object* v___x_388_; lean_object* v___x_390_; 
v___x_387_ = lean_uint64_of_nat(v_val_383_);
lean_dec(v_val_383_);
v___x_388_ = lean_box_uint64(v___x_387_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 0, v___x_388_);
v___x_390_ = v___x_385_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v___x_388_);
v___x_390_ = v_reuseFailAlloc_391_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
return v___x_390_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f(lean_object* v_s_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lake_Hash_ofHex_x3f(v_s_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofString_x3f___boxed(lean_object* v_s_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l_Lake_Hash_ofString_x3f(v_s_395_);
lean_dec_ref(v_s_395_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f(lean_object* v_hashFile_397_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_IO_FS_readFile(v_hashFile_397_);
if (lean_obj_tag(v___x_399_) == 0)
{
lean_object* v_a_400_; lean_object* v___x_401_; 
v_a_400_ = lean_ctor_get(v___x_399_, 0);
lean_inc(v_a_400_);
lean_dec_ref_known(v___x_399_, 1);
v___x_401_ = l_Lake_Hash_ofHex_x3f(v_a_400_);
lean_dec(v_a_400_);
return v___x_401_;
}
else
{
lean_object* v___x_402_; 
lean_dec_ref_known(v___x_399_, 1);
v___x_402_ = lean_box(0);
return v___x_402_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_load_x3f___boxed(lean_object* v_hashFile_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lake_Hash_load_x3f(v_hashFile_403_);
lean_dec_ref(v_hashFile_403_);
return v_res_405_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_mix(uint64_t v_h1_406_, uint64_t v_h2_407_){
_start:
{
uint64_t v___x_408_; 
v___x_408_ = lean_uint64_mix_hash(v_h1_406_, v_h2_407_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_mix___boxed(lean_object* v_h1_409_, lean_object* v_h2_410_){
_start:
{
uint64_t v_h1_boxed_411_; uint64_t v_h2_boxed_412_; uint64_t v_res_413_; lean_object* v_r_414_; 
v_h1_boxed_411_ = lean_unbox_uint64(v_h1_409_);
lean_dec_ref(v_h1_409_);
v_h2_boxed_412_ = lean_unbox_uint64(v_h2_410_);
lean_dec_ref(v_h2_410_);
v_res_413_ = l_Lake_Hash_mix(v_h1_boxed_411_, v_h2_boxed_412_);
v_r_414_ = lean_box_uint64(v_res_413_);
return v_r_414_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toString(uint64_t v_self_417_){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Lake_lowerHexUInt64(v_self_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toString___boxed(lean_object* v_self_419_){
_start:
{
uint64_t v_self_boxed_420_; lean_object* v_res_421_; 
v_self_boxed_420_ = lean_unbox_uint64(v_self_419_);
lean_dec_ref(v_self_419_);
v_res_421_ = l_Lake_Hash_toString(v_self_boxed_420_);
return v_res_421_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable___redArg(lean_object* v_inst_424_, lean_object* v_a_425_){
_start:
{
uint64_t v___x_426_; lean_object* v___x_427_; uint64_t v___x_428_; uint64_t v___x_429_; 
v___x_426_ = 1723ULL;
v___x_427_ = lean_apply_1(v_inst_424_, v_a_425_);
v___x_428_ = lean_unbox_uint64(v___x_427_);
lean_dec_ref(v___x_427_);
v___x_429_ = lean_uint64_mix_hash(v___x_426_, v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___redArg___boxed(lean_object* v_inst_430_, lean_object* v_a_431_){
_start:
{
uint64_t v_res_432_; lean_object* v_r_433_; 
v_res_432_ = l_Lake_Hash_ofHashable___redArg(v_inst_430_, v_a_431_);
v_r_433_ = lean_box_uint64(v_res_432_);
return v_r_433_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofHashable(lean_object* v_00_u03b1_434_, lean_object* v_inst_435_, lean_object* v_a_436_){
_start:
{
uint64_t v___x_437_; lean_object* v___x_438_; uint64_t v___x_439_; uint64_t v___x_440_; 
v___x_437_ = 1723ULL;
v___x_438_ = lean_apply_1(v_inst_435_, v_a_436_);
v___x_439_ = lean_unbox_uint64(v___x_438_);
lean_dec_ref(v___x_438_);
v___x_440_ = lean_uint64_mix_hash(v___x_437_, v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofHashable___boxed(lean_object* v_00_u03b1_441_, lean_object* v_inst_442_, lean_object* v_a_443_){
_start:
{
uint64_t v_res_444_; lean_object* v_r_445_; 
v_res_444_ = l_Lake_Hash_ofHashable(v_00_u03b1_441_, v_inst_442_, v_a_443_);
v_r_445_ = lean_box_uint64(v_res_444_);
return v_r_445_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofString(lean_object* v_str_446_){
_start:
{
uint64_t v___x_447_; uint64_t v___x_448_; uint64_t v___x_449_; 
v___x_447_ = 1723ULL;
v___x_448_ = lean_string_hash(v_str_446_);
v___x_449_ = lean_uint64_mix_hash(v___x_447_, v___x_448_);
return v___x_449_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofString___boxed(lean_object* v_str_450_){
_start:
{
uint64_t v_res_451_; lean_object* v_r_452_; 
v_res_451_ = l_Lake_Hash_ofString(v_str_450_);
lean_dec_ref(v_str_450_);
v_r_452_ = lean_box_uint64(v_res_451_);
return v_r_452_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofText(lean_object* v_str_453_){
_start:
{
lean_object* v___x_454_; uint64_t v___x_455_; uint64_t v___x_456_; uint64_t v___x_457_; 
v___x_454_ = l_String_crlfToLf(v_str_453_);
v___x_455_ = 1723ULL;
v___x_456_ = lean_string_hash(v___x_454_);
lean_dec_ref(v___x_454_);
v___x_457_ = lean_uint64_mix_hash(v___x_455_, v___x_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofText___boxed(lean_object* v_str_458_){
_start:
{
uint64_t v_res_459_; lean_object* v_r_460_; 
v_res_459_ = l_Lake_Hash_ofText(v_str_458_);
lean_dec_ref(v_str_458_);
v_r_460_ = lean_box_uint64(v_res_459_);
return v_r_460_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofByteArray(lean_object* v_bytes_461_){
_start:
{
uint64_t v___x_462_; uint64_t v___x_463_; uint64_t v___x_464_; 
v___x_462_ = 1723ULL;
v___x_463_ = lean_byte_array_hash(v_bytes_461_);
v___x_464_ = lean_uint64_mix_hash(v___x_462_, v___x_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofByteArray___boxed(lean_object* v_bytes_465_){
_start:
{
uint64_t v_res_466_; lean_object* v_r_467_; 
v_res_466_ = l_Lake_Hash_ofByteArray(v_bytes_465_);
lean_dec_ref(v_bytes_465_);
v_r_467_ = lean_box_uint64(v_res_466_);
return v_r_467_;
}
}
LEAN_EXPORT uint64_t l_Lake_Hash_ofBool(uint8_t v_b_468_){
_start:
{
if (v_b_468_ == 0)
{
uint64_t v___x_469_; 
v___x_469_ = 18370132993254720638ULL;
return v___x_469_;
}
else
{
uint64_t v___x_470_; 
v___x_470_ = 8507242618548079515ULL;
return v___x_470_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_ofBool___boxed(lean_object* v_b_471_){
_start:
{
uint8_t v_b_boxed_472_; uint64_t v_res_473_; lean_object* v_r_474_; 
v_b_boxed_472_ = lean_unbox(v_b_471_);
v_res_473_ = l_Lake_Hash_ofBool(v_b_boxed_472_);
v_r_474_ = lean_box_uint64(v_res_473_);
return v_r_474_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toJson(uint64_t v_self_475_){
_start:
{
lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_476_ = l_Lake_lowerHexUInt64(v_self_475_);
v___x_477_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_477_, 0, v___x_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_toJson___boxed(lean_object* v_self_478_){
_start:
{
uint64_t v_self_boxed_479_; lean_object* v_res_480_; 
v_self_boxed_479_ = lean_unbox_uint64(v_self_478_);
lean_dec_ref(v_self_478_);
v_res_480_ = l_Lake_Hash_toJson(v_self_boxed_479_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_Lake_Hash_fromJson_x3f(lean_object* v_json_493_){
_start:
{
switch(lean_obj_tag(v_json_493_))
{
case 3:
{
lean_object* v_s_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_509_; 
v_s_494_ = lean_ctor_get(v_json_493_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v_json_493_);
if (v_isSharedCheck_509_ == 0)
{
v___x_496_ = v_json_493_;
v_isShared_497_ = v_isSharedCheck_509_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_s_494_);
lean_dec(v_json_493_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_509_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
uint8_t v___x_498_; 
v___x_498_ = l_Lake_isHex(v_s_494_);
if (v___x_498_ == 0)
{
lean_object* v___x_499_; 
lean_del_object(v___x_496_);
lean_dec_ref(v_s_494_);
v___x_499_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__1));
return v___x_499_;
}
else
{
lean_object* v___x_500_; lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_500_ = lean_string_utf8_byte_size(v_s_494_);
v___x_501_ = lean_unsigned_to_nat(16u);
v___x_502_ = lean_nat_dec_eq(v___x_500_, v___x_501_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; 
lean_del_object(v___x_496_);
lean_dec_ref(v_s_494_);
v___x_503_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__3));
return v___x_503_;
}
else
{
uint64_t v___x_504_; lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_504_ = l_Lake_Hash_ofHex(v_s_494_);
lean_dec_ref(v_s_494_);
v___x_505_ = lean_box_uint64(v___x_504_);
if (v_isShared_497_ == 0)
{
lean_ctor_set_tag(v___x_496_, 1);
lean_ctor_set(v___x_496_, 0, v___x_505_);
v___x_507_ = v___x_496_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v___x_505_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
}
}
case 2:
{
lean_object* v_n_510_; lean_object* v___x_511_; 
v_n_510_ = lean_ctor_get(v_json_493_, 0);
lean_inc_ref(v_n_510_);
lean_dec_ref_known(v_json_493_, 1);
v___x_511_ = l_Lake_Hash_ofJsonNumber_x3f(v_n_510_);
lean_dec_ref(v_n_510_);
if (lean_obj_tag(v___x_511_) == 0)
{
lean_object* v_a_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_521_; 
v_a_512_ = lean_ctor_get(v___x_511_, 0);
v_isSharedCheck_521_ = !lean_is_exclusive(v___x_511_);
if (v_isSharedCheck_521_ == 0)
{
v___x_514_ = v___x_511_;
v_isShared_515_ = v_isSharedCheck_521_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_a_512_);
lean_dec(v___x_511_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_521_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_519_; 
v___x_516_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__4));
v___x_517_ = lean_string_append(v___x_516_, v_a_512_);
lean_dec(v_a_512_);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_517_);
v___x_519_ = v___x_514_;
goto v_reusejp_518_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v___x_517_);
v___x_519_ = v_reuseFailAlloc_520_;
goto v_reusejp_518_;
}
v_reusejp_518_:
{
return v___x_519_;
}
}
}
else
{
return v___x_511_;
}
}
default: 
{
lean_object* v___x_522_; 
lean_dec(v_json_493_);
v___x_522_ = ((lean_object*)(l_Lake_Hash_fromJson_x3f___closed__6));
return v___x_522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg(lean_object* v_inst_525_){
_start:
{
lean_inc(v_inst_525_);
return v_inst_525_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___redArg___boxed(lean_object* v_inst_526_){
_start:
{
lean_object* v_res_527_; 
v_res_527_ = l_Lake_instComputeTraceHashOfComputeHash___redArg(v_inst_526_);
lean_dec(v_inst_526_);
return v_res_527_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash(lean_object* v_00_u03b1_528_, lean_object* v_m_529_, lean_object* v_inst_530_){
_start:
{
lean_inc(v_inst_530_);
return v_inst_530_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeTraceHashOfComputeHash___boxed(lean_object* v_00_u03b1_531_, lean_object* v_m_532_, lean_object* v_inst_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Lake_instComputeTraceHashOfComputeHash(v_00_u03b1_531_, v_m_532_, v_inst_533_);
lean_dec(v_inst_533_);
return v_res_534_;
}
}
LEAN_EXPORT uint64_t l_Lake_pureHash___redArg(lean_object* v_inst_535_, lean_object* v_a_536_){
_start:
{
lean_object* v___x_537_; uint64_t v___x_538_; 
v___x_537_ = lean_apply_1(v_inst_535_, v_a_536_);
v___x_538_ = lean_unbox_uint64(v___x_537_);
lean_dec_ref(v___x_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Lake_pureHash___redArg___boxed(lean_object* v_inst_539_, lean_object* v_a_540_){
_start:
{
uint64_t v_res_541_; lean_object* v_r_542_; 
v_res_541_ = l_Lake_pureHash___redArg(v_inst_539_, v_a_540_);
v_r_542_ = lean_box_uint64(v_res_541_);
return v_r_542_;
}
}
LEAN_EXPORT uint64_t l_Lake_pureHash(lean_object* v_00_u03b1_543_, lean_object* v_inst_544_, lean_object* v_a_545_){
_start:
{
lean_object* v___x_546_; uint64_t v___x_547_; 
v___x_546_ = lean_apply_1(v_inst_544_, v_a_545_);
v___x_547_ = lean_unbox_uint64(v___x_546_);
lean_dec_ref(v___x_546_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_Lake_pureHash___boxed(lean_object* v_00_u03b1_548_, lean_object* v_inst_549_, lean_object* v_a_550_){
_start:
{
uint64_t v_res_551_; lean_object* v_r_552_; 
v_res_551_ = l_Lake_pureHash(v_00_u03b1_548_, v_inst_549_, v_a_550_);
v_r_552_ = lean_box_uint64(v_res_551_);
return v_r_552_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeHash___redArg(lean_object* v_inst_553_, lean_object* v_inst_554_, lean_object* v_a_555_){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_556_ = lean_apply_1(v_inst_553_, v_a_555_);
v___x_557_ = lean_apply_2(v_inst_554_, lean_box(0), v___x_556_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeHash(lean_object* v_00_u03b1_558_, lean_object* v_m_559_, lean_object* v_n_560_, lean_object* v_inst_561_, lean_object* v_inst_562_, lean_object* v_a_563_){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_apply_1(v_inst_561_, v_a_563_);
v___x_565_ = lean_apply_2(v_inst_562_, lean_box(0), v___x_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable___redArg(lean_object* v_inst_566_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = lean_alloc_closure((void*)(l_Lake_Hash_ofHashable___boxed), 3, 2);
lean_closure_set(v___x_567_, 0, lean_box(0));
lean_closure_set(v___x_567_, 1, v_inst_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashIdOfHashable(lean_object* v_00_u03b1_568_, lean_object* v_inst_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = lean_alloc_closure((void*)(l_Lake_Hash_ofHashable___boxed), 3, 2);
lean_closure_set(v___x_570_, 0, lean_box(0));
lean_closure_set(v___x_570_, 1, v_inst_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash(lean_object* v_file_571_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = l_IO_FS_readBinFile(v_file_571_);
if (lean_obj_tag(v___x_573_) == 0)
{
lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_585_; 
v_a_574_ = lean_ctor_get(v___x_573_, 0);
v_isSharedCheck_585_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_585_ == 0)
{
v___x_576_ = v___x_573_;
v_isShared_577_ = v_isSharedCheck_585_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_dec(v___x_573_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_585_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
uint64_t v___x_578_; uint64_t v___x_579_; uint64_t v___x_580_; lean_object* v___x_581_; lean_object* v___x_583_; 
v___x_578_ = 1723ULL;
v___x_579_ = lean_byte_array_hash(v_a_574_);
lean_dec(v_a_574_);
v___x_580_ = lean_uint64_mix_hash(v___x_578_, v___x_579_);
v___x_581_ = lean_box_uint64(v___x_580_);
if (v_isShared_577_ == 0)
{
lean_ctor_set(v___x_576_, 0, v___x_581_);
v___x_583_ = v___x_576_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v___x_581_);
v___x_583_ = v_reuseFailAlloc_584_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
return v___x_583_;
}
}
}
else
{
lean_object* v_a_586_; lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_593_; 
v_a_586_ = lean_ctor_get(v___x_573_, 0);
v_isSharedCheck_593_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_593_ == 0)
{
v___x_588_ = v___x_573_;
v_isShared_589_ = v_isSharedCheck_593_;
goto v_resetjp_587_;
}
else
{
lean_inc(v_a_586_);
lean_dec(v___x_573_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_593_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v___x_591_; 
if (v_isShared_589_ == 0)
{
v___x_591_ = v___x_588_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_a_586_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeBinFileHash___boxed(lean_object* v_file_594_, lean_object* v_a_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_Lake_computeBinFileHash(v_file_594_);
lean_dec_ref(v_file_594_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash(lean_object* v_file_599_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l_IO_FS_readFile(v_file_599_);
if (lean_obj_tag(v___x_601_) == 0)
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_614_; 
v_a_602_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_614_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_614_ == 0)
{
v___x_604_ = v___x_601_;
v_isShared_605_ = v_isSharedCheck_614_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_601_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_614_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_606_; uint64_t v___x_607_; uint64_t v___x_608_; uint64_t v___x_609_; lean_object* v___x_610_; lean_object* v___x_612_; 
v___x_606_ = l_String_crlfToLf(v_a_602_);
lean_dec(v_a_602_);
v___x_607_ = 1723ULL;
v___x_608_ = lean_string_hash(v___x_606_);
lean_dec_ref(v___x_606_);
v___x_609_ = lean_uint64_mix_hash(v___x_607_, v___x_608_);
v___x_610_ = lean_box_uint64(v___x_609_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 0, v___x_610_);
v___x_612_ = v___x_604_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_610_);
v___x_612_ = v_reuseFailAlloc_613_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
return v___x_612_;
}
}
}
else
{
lean_object* v_a_615_; lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_622_; 
v_a_615_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_622_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_622_ == 0)
{
v___x_617_ = v___x_601_;
v_isShared_618_ = v_isSharedCheck_622_;
goto v_resetjp_616_;
}
else
{
lean_inc(v_a_615_);
lean_dec(v___x_601_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_622_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_620_; 
if (v_isShared_618_ == 0)
{
v___x_620_ = v___x_617_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_621_; 
v_reuseFailAlloc_621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_621_, 0, v_a_615_);
v___x_620_ = v_reuseFailAlloc_621_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
return v___x_620_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeTextFileHash___boxed(lean_object* v_file_623_, lean_object* v_a_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Lake_computeTextFileHash(v_file_623_);
lean_dec_ref(v_file_623_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0(lean_object* v_x_626_){
_start:
{
lean_inc_ref(v_x_626_);
return v_x_626_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeTextFilePathFilePath___lam__0___boxed(lean_object* v_x_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l_Lake_instCoeTextFilePathFilePath___lam__0(v_x_627_);
lean_dec_ref(v_x_627_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeFileHash(lean_object* v_file_634_, uint8_t v_text_635_){
_start:
{
if (v_text_635_ == 0)
{
lean_object* v___x_637_; 
v___x_637_ = l_Lake_computeBinFileHash(v_file_634_);
return v___x_637_;
}
else
{
lean_object* v___x_638_; 
v___x_638_ = l_Lake_computeTextFileHash(v_file_634_);
return v___x_638_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeFileHash___boxed(lean_object* v_file_639_, lean_object* v_text_640_, lean_object* v_a_641_){
_start:
{
uint8_t v_text_boxed_642_; lean_object* v_res_643_; 
v_text_boxed_642_ = lean_unbox(v_text_640_);
v_res_643_ = l_Lake_computeFileHash(v_file_639_, v_text_boxed_642_);
lean_dec_ref(v_file_639_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0(uint64_t v_ts_644_, lean_object* v_toPure_645_, uint64_t v_____do__lift_646_){
_start:
{
uint64_t v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_647_ = lean_uint64_mix_hash(v_ts_644_, v_____do__lift_646_);
v___x_648_ = lean_box_uint64(v___x_647_);
v___x_649_ = lean_apply_2(v_toPure_645_, lean_box(0), v___x_648_);
return v___x_649_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__0___boxed(lean_object* v_ts_650_, lean_object* v_toPure_651_, lean_object* v_____do__lift_652_){
_start:
{
uint64_t v_ts_boxed_653_; uint64_t v_____do__lift_88__boxed_654_; lean_object* v_res_655_; 
v_ts_boxed_653_ = lean_unbox_uint64(v_ts_650_);
lean_dec_ref(v_ts_650_);
v_____do__lift_88__boxed_654_ = lean_unbox_uint64(v_____do__lift_652_);
lean_dec_ref(v_____do__lift_652_);
v_res_655_ = l_Lake_computeArrayHash___redArg___lam__0(v_ts_boxed_653_, v_toPure_651_, v_____do__lift_88__boxed_654_);
return v_res_655_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1(lean_object* v_toPure_656_, lean_object* v_inst_657_, lean_object* v_toBind_658_, uint64_t v_ts_659_, lean_object* v_t_660_){
_start:
{
lean_object* v___x_661_; lean_object* v___f_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_661_ = lean_box_uint64(v_ts_659_);
v___f_662_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_662_, 0, v___x_661_);
lean_closure_set(v___f_662_, 1, v_toPure_656_);
v___x_663_ = lean_apply_1(v_inst_657_, v_t_660_);
v___x_664_ = lean_apply_4(v_toBind_658_, lean_box(0), lean_box(0), v___x_663_, v___f_662_);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg___lam__1___boxed(lean_object* v_toPure_665_, lean_object* v_inst_666_, lean_object* v_toBind_667_, lean_object* v_ts_668_, lean_object* v_t_669_){
_start:
{
uint64_t v_ts_boxed_670_; lean_object* v_res_671_; 
v_ts_boxed_670_ = lean_unbox_uint64(v_ts_668_);
lean_dec_ref(v_ts_668_);
v_res_671_ = l_Lake_computeArrayHash___redArg___lam__1(v_toPure_665_, v_inst_666_, v_toBind_667_, v_ts_boxed_670_, v_t_669_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash___redArg(lean_object* v_inst_674_, lean_object* v_inst_675_, lean_object* v_as_676_){
_start:
{
lean_object* v_toApplicative_677_; lean_object* v_toBind_678_; lean_object* v_toPure_679_; lean_object* v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; 
v_toApplicative_677_ = lean_ctor_get(v_inst_675_, 0);
v_toBind_678_ = lean_ctor_get(v_inst_675_, 1);
v_toPure_679_ = lean_ctor_get(v_toApplicative_677_, 1);
v___x_680_ = lean_unsigned_to_nat(0u);
v___x_681_ = lean_array_get_size(v_as_676_);
v___x_682_ = lean_nat_dec_lt(v___x_680_, v___x_681_);
if (v___x_682_ == 0)
{
lean_object* v___x_683_; lean_object* v___x_684_; 
lean_inc(v_toPure_679_);
lean_dec_ref(v_as_676_);
lean_dec_ref(v_inst_675_);
lean_dec(v_inst_674_);
v___x_683_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_684_ = lean_apply_2(v_toPure_679_, lean_box(0), v___x_683_);
return v___x_684_;
}
else
{
lean_object* v___f_685_; size_t v___x_686_; size_t v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
lean_inc(v_toBind_678_);
lean_inc(v_toPure_679_);
v___f_685_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_685_, 0, v_toPure_679_);
lean_closure_set(v___f_685_, 1, v_inst_674_);
lean_closure_set(v___f_685_, 2, v_toBind_678_);
v___x_686_ = ((size_t)0ULL);
v___x_687_ = lean_usize_of_nat(v___x_681_);
v___x_688_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_689_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_675_, v___f_685_, v_as_676_, v___x_686_, v___x_687_, v___x_688_);
return v___x_689_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeArrayHash(lean_object* v_00_u03b1_690_, lean_object* v_m_691_, lean_object* v_inst_692_, lean_object* v_inst_693_, lean_object* v_as_694_){
_start:
{
lean_object* v_toApplicative_695_; lean_object* v_toBind_696_; lean_object* v_toPure_697_; lean_object* v___x_698_; lean_object* v___x_699_; uint8_t v___x_700_; 
v_toApplicative_695_ = lean_ctor_get(v_inst_693_, 0);
v_toBind_696_ = lean_ctor_get(v_inst_693_, 1);
v_toPure_697_ = lean_ctor_get(v_toApplicative_695_, 1);
v___x_698_ = lean_unsigned_to_nat(0u);
v___x_699_ = lean_array_get_size(v_as_694_);
v___x_700_ = lean_nat_dec_lt(v___x_698_, v___x_699_);
if (v___x_700_ == 0)
{
lean_object* v___x_701_; lean_object* v___x_702_; 
lean_inc(v_toPure_697_);
lean_dec_ref(v_as_694_);
lean_dec_ref(v_inst_693_);
lean_dec(v_inst_692_);
v___x_701_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_702_ = lean_apply_2(v_toPure_697_, lean_box(0), v___x_701_);
return v___x_702_;
}
else
{
lean_object* v___f_703_; size_t v___x_704_; size_t v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
lean_inc(v_toBind_696_);
lean_inc(v_toPure_697_);
v___f_703_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash___redArg___lam__1___boxed), 5, 3);
lean_closure_set(v___f_703_, 0, v_toPure_697_);
lean_closure_set(v___f_703_, 1, v_inst_692_);
lean_closure_set(v___f_703_, 2, v_toBind_696_);
v___x_704_ = ((size_t)0ULL);
v___x_705_ = lean_usize_of_nat(v___x_699_);
v___x_706_ = ((lean_object*)(l_Lake_computeArrayHash___redArg___boxed__const__1));
v___x_707_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_693_, v___f_703_, v_as_694_, v___x_704_, v___x_705_, v___x_706_);
return v___x_707_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad___redArg(lean_object* v_inst_708_, lean_object* v_inst_709_){
_start:
{
lean_object* v___x_710_; 
v___x_710_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash), 5, 4);
lean_closure_set(v___x_710_, 0, lean_box(0));
lean_closure_set(v___x_710_, 1, lean_box(0));
lean_closure_set(v___x_710_, 2, v_inst_708_);
lean_closure_set(v___x_710_, 3, v_inst_709_);
return v___x_710_;
}
}
LEAN_EXPORT lean_object* l_Lake_instComputeHashArrayOfMonad(lean_object* v_00_u03b1_711_, lean_object* v_m_712_, lean_object* v_inst_713_, lean_object* v_inst_714_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = lean_alloc_closure((void*)(l_Lake_computeArrayHash), 5, 4);
lean_closure_set(v___x_715_, 0, lean_box(0));
lean_closure_set(v___x_715_, 1, lean_box(0));
lean_closure_set(v___x_715_, 2, v_inst_713_);
lean_closure_set(v___x_715_, 3, v_inst_714_);
return v___x_715_;
}
}
static lean_object* _init_l_Lake_MTime_instOfNat___closed__0(void){
_start:
{
uint32_t v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_716_ = 0;
v___x_717_ = lean_obj_once(&l_Lake_Hash_ofJsonNumber_x3f___closed__2, &l_Lake_Hash_ofJsonNumber_x3f___closed__2_once, _init_l_Lake_Hash_ofJsonNumber_x3f___closed__2);
v___x_718_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_718_, 0, v___x_717_);
lean_ctor_set_uint32(v___x_718_, sizeof(void*)*1, v___x_716_);
return v___x_718_;
}
}
static lean_object* _init_l_Lake_MTime_instOfNat(void){
_start:
{
lean_object* v___x_719_; 
v___x_719_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
return v___x_719_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_instBEq___aux__1(lean_object* v_x_720_, lean_object* v_x_721_){
_start:
{
uint8_t v___x_722_; 
v___x_722_ = l_IO_FS_instBEqSystemTime_beq(v_x_720_, v_x_721_);
return v___x_722_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instBEq___aux__1___boxed(lean_object* v_x_723_, lean_object* v_x_724_){
_start:
{
uint8_t v_res_725_; lean_object* v_r_726_; 
v_res_725_ = l_Lake_MTime_instBEq___aux__1(v_x_723_, v_x_724_);
lean_dec_ref(v_x_724_);
lean_dec_ref(v_x_723_);
v_r_726_ = lean_box(v_res_725_);
return v_r_726_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg(lean_object* v_x_729_){
_start:
{
lean_object* v___x_730_; 
v___x_730_ = l_IO_FS_instReprSystemTime_repr___redArg(v_x_729_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___redArg___boxed(lean_object* v_x_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = l_Lake_MTime_instRepr___aux__1___redArg(v_x_731_);
lean_dec_ref(v_x_731_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1(lean_object* v_x_733_, lean_object* v_prec_734_){
_start:
{
lean_object* v___x_735_; 
v___x_735_ = l_IO_FS_instReprSystemTime_repr___redArg(v_x_733_);
return v___x_735_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instRepr___aux__1___boxed(lean_object* v_x_736_, lean_object* v_prec_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Lake_MTime_instRepr___aux__1(v_x_736_, v_prec_737_);
lean_dec(v_prec_737_);
lean_dec_ref(v_x_736_);
return v_res_738_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_instOrd___aux__1(lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
uint8_t v___x_743_; 
v___x_743_ = l_IO_FS_instOrdSystemTime_ord(v_x_741_, v_x_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instOrd___aux__1___boxed(lean_object* v_x_744_, lean_object* v_x_745_){
_start:
{
uint8_t v_res_746_; lean_object* v_r_747_; 
v_res_746_ = l_Lake_MTime_instOrd___aux__1(v_x_744_, v_x_745_);
lean_dec_ref(v_x_745_);
lean_dec_ref(v_x_744_);
v_r_747_ = lean_box(v_res_746_);
return v_r_747_;
}
}
static lean_object* _init_l_Lake_MTime_instLT(void){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = lean_box(0);
return v___x_750_;
}
}
static lean_object* _init_l_Lake_MTime_instLE(void){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = lean_box(0);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0(lean_object* v_x_752_, lean_object* v_y_753_){
_start:
{
uint8_t v___x_754_; 
v___x_754_ = l_IO_FS_instOrdSystemTime_ord(v_x_752_, v_y_753_);
if (v___x_754_ == 2)
{
lean_inc_ref(v_y_753_);
return v_y_753_;
}
else
{
lean_inc_ref(v_x_752_);
return v_x_752_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMin___lam__0___boxed(lean_object* v_x_755_, lean_object* v_y_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l_Lake_MTime_instMin___lam__0(v_x_755_, v_y_756_);
lean_dec_ref(v_y_756_);
lean_dec_ref(v_x_755_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0(lean_object* v_x_760_, lean_object* v_y_761_){
_start:
{
uint8_t v___x_762_; 
v___x_762_ = l_IO_FS_instOrdSystemTime_ord(v_x_760_, v_y_761_);
if (v___x_762_ == 2)
{
lean_inc_ref(v_x_760_);
return v_x_760_;
}
else
{
lean_inc_ref(v_y_761_);
return v_y_761_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_instMax___lam__0___boxed(lean_object* v_x_763_, lean_object* v_y_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l_Lake_MTime_instMax___lam__0(v_x_763_, v_y_764_);
lean_dec_ref(v_y_764_);
lean_dec_ref(v_x_763_);
return v_res_765_;
}
}
static lean_object* _init_l_Lake_MTime_instNilTrace(void){
_start:
{
lean_object* v___x_768_; 
v___x_768_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg(lean_object* v_inst_770_){
_start:
{
lean_inc_ref(v_inst_770_);
return v_inst_770_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg___boxed(lean_object* v_inst_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___redArg(v_inst_771_);
lean_dec_ref(v_inst_771_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime(lean_object* v_00_u03b1_773_, lean_object* v_inst_774_){
_start:
{
lean_inc_ref(v_inst_774_);
return v_inst_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime___boxed(lean_object* v_00_u03b1_775_, lean_object* v_inst_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l___private_Lake_Build_Trace_0__Lake_instComputeTraceIOMTimeOfGetMTime(v_00_u03b1_775_, v_inst_776_);
lean_dec_ref(v_inst_776_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_Lake_getFileMTime(lean_object* v_file_778_){
_start:
{
lean_object* v___x_780_; 
v___x_780_ = lean_io_metadata(v_file_778_);
if (lean_obj_tag(v___x_780_) == 0)
{
lean_object* v_a_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_789_; 
v_a_781_ = lean_ctor_get(v___x_780_, 0);
v_isSharedCheck_789_ = !lean_is_exclusive(v___x_780_);
if (v_isSharedCheck_789_ == 0)
{
v___x_783_ = v___x_780_;
v_isShared_784_ = v_isSharedCheck_789_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_a_781_);
lean_dec(v___x_780_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_789_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v_modified_785_; lean_object* v___x_787_; 
v_modified_785_ = lean_ctor_get(v_a_781_, 1);
lean_inc_ref(v_modified_785_);
lean_dec(v_a_781_);
if (v_isShared_784_ == 0)
{
lean_ctor_set(v___x_783_, 0, v_modified_785_);
v___x_787_ = v___x_783_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v_modified_785_);
v___x_787_ = v_reuseFailAlloc_788_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
return v___x_787_;
}
}
}
else
{
lean_object* v_a_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_797_; 
v_a_790_ = lean_ctor_get(v___x_780_, 0);
v_isSharedCheck_797_ = !lean_is_exclusive(v___x_780_);
if (v_isSharedCheck_797_ == 0)
{
v___x_792_ = v___x_780_;
v_isShared_793_ = v_isSharedCheck_797_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_a_790_);
lean_dec(v___x_780_);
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
}
LEAN_EXPORT lean_object* l_Lake_getFileMTime___boxed(lean_object* v_file_798_, lean_object* v_a_799_){
_start:
{
lean_object* v_res_800_; 
v_res_800_ = l_Lake_getFileMTime(v_file_798_);
lean_dec_ref(v_file_798_);
return v_res_800_;
}
}
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0(lean_object* v_x_803_){
_start:
{
lean_object* v___x_805_; 
v___x_805_ = lean_io_metadata(v_x_803_);
if (lean_obj_tag(v___x_805_) == 0)
{
lean_object* v_a_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_814_; 
v_a_806_ = lean_ctor_get(v___x_805_, 0);
v_isSharedCheck_814_ = !lean_is_exclusive(v___x_805_);
if (v_isSharedCheck_814_ == 0)
{
v___x_808_ = v___x_805_;
v_isShared_809_ = v_isSharedCheck_814_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_a_806_);
lean_dec(v___x_805_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_814_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v_modified_810_; lean_object* v___x_812_; 
v_modified_810_ = lean_ctor_get(v_a_806_, 1);
lean_inc_ref(v_modified_810_);
lean_dec(v_a_806_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 0, v_modified_810_);
v___x_812_ = v___x_808_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_modified_810_);
v___x_812_ = v_reuseFailAlloc_813_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
return v___x_812_;
}
}
}
else
{
lean_object* v_a_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_822_; 
v_a_815_ = lean_ctor_get(v___x_805_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_805_);
if (v_isSharedCheck_822_ == 0)
{
v___x_817_ = v___x_805_;
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_a_815_);
lean_dec(v___x_805_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_820_; 
if (v_isShared_818_ == 0)
{
v___x_820_ = v___x_817_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v_a_815_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instGetMTimeTextFilePath___lam__0___boxed(lean_object* v_x_823_, lean_object* v___y_824_){
_start:
{
lean_object* v_res_825_; 
v_res_825_ = l_Lake_instGetMTimeTextFilePath___lam__0(v_x_823_);
lean_dec_ref(v_x_823_);
return v_res_825_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___redArg(lean_object* v_inst_828_, lean_object* v_info_829_, lean_object* v_self_830_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = lean_apply_2(v_inst_828_, v_info_829_, lean_box(0));
if (lean_obj_tag(v___x_832_) == 0)
{
lean_object* v_a_833_; uint8_t v___x_834_; 
v_a_833_ = lean_ctor_get(v___x_832_, 0);
lean_inc(v_a_833_);
lean_dec_ref_known(v___x_832_, 1);
v___x_834_ = l_IO_FS_instOrdSystemTime_ord(v_self_830_, v_a_833_);
lean_dec(v_a_833_);
if (v___x_834_ == 0)
{
uint8_t v___x_835_; 
v___x_835_ = 1;
return v___x_835_;
}
else
{
uint8_t v___x_836_; 
v___x_836_ = 0;
return v___x_836_;
}
}
else
{
uint8_t v___x_837_; 
lean_dec_ref_known(v___x_832_, 1);
v___x_837_ = 0;
return v___x_837_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___redArg___boxed(lean_object* v_inst_838_, lean_object* v_info_839_, lean_object* v_self_840_, lean_object* v_a_841_){
_start:
{
uint8_t v_res_842_; lean_object* v_r_843_; 
v_res_842_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_838_, v_info_839_, v_self_840_);
lean_dec_ref(v_self_840_);
v_r_843_ = lean_box(v_res_842_);
return v_r_843_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate(lean_object* v_i_844_, lean_object* v_inst_845_, lean_object* v_info_846_, lean_object* v_self_847_){
_start:
{
uint8_t v___x_849_; 
v___x_849_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_845_, v_info_846_, v_self_847_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___boxed(lean_object* v_i_850_, lean_object* v_inst_851_, lean_object* v_info_852_, lean_object* v_self_853_, lean_object* v_a_854_){
_start:
{
uint8_t v_res_855_; lean_object* v_r_856_; 
v_res_855_ = l_Lake_MTime_checkUpToDate(v_i_850_, v_inst_851_, v_info_852_, v_self_853_);
lean_dec_ref(v_self_853_);
v_r_856_ = lean_box(v_res_855_);
return v_r_856_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorIdx___impl(lean_object* v_x_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = lean_obj_tag_nat(v_x_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorIdx___impl___boxed(lean_object* v_x_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l_Lake_StagedInput_ctorIdx___impl(v_x_859_);
lean_dec_ref(v_x_859_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorElim___redArg(lean_object* v_t_861_, lean_object* v_k_862_){
_start:
{
if (lean_obj_tag(v_t_861_) == 0)
{
lean_object* v_path_863_; uint8_t v_executable_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v_path_863_ = lean_ctor_get(v_t_861_, 0);
lean_inc_ref(v_path_863_);
v_executable_864_ = lean_ctor_get_uint8(v_t_861_, sizeof(void*)*1);
lean_dec_ref_known(v_t_861_, 1);
v___x_865_ = lean_box(v_executable_864_);
v___x_866_ = lean_apply_2(v_k_862_, v_path_863_, v___x_865_);
return v___x_866_;
}
else
{
lean_object* v_path_867_; lean_object* v_files_868_; lean_object* v___x_869_; 
v_path_867_ = lean_ctor_get(v_t_861_, 0);
lean_inc_ref(v_path_867_);
v_files_868_ = lean_ctor_get(v_t_861_, 1);
lean_inc_ref(v_files_868_);
lean_dec_ref_known(v_t_861_, 2);
v___x_869_ = lean_apply_2(v_k_862_, v_path_867_, v_files_868_);
return v___x_869_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorElim(lean_object* v_motive_870_, lean_object* v_ctorIdx_871_, lean_object* v_t_872_, lean_object* v_h_873_, lean_object* v_k_874_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l_Lake_StagedInput_ctorElim___redArg(v_t_872_, v_k_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_ctorElim___boxed(lean_object* v_motive_876_, lean_object* v_ctorIdx_877_, lean_object* v_t_878_, lean_object* v_h_879_, lean_object* v_k_880_){
_start:
{
lean_object* v_res_881_; 
v_res_881_ = l_Lake_StagedInput_ctorElim(v_motive_876_, v_ctorIdx_877_, v_t_878_, v_h_879_, v_k_880_);
lean_dec(v_ctorIdx_877_);
return v_res_881_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_file_elim___redArg(lean_object* v_t_882_, lean_object* v_file_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l_Lake_StagedInput_ctorElim___redArg(v_t_882_, v_file_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_file_elim(lean_object* v_motive_885_, lean_object* v_t_886_, lean_object* v_h_887_, lean_object* v_file_888_){
_start:
{
lean_object* v___x_889_; 
v___x_889_ = l_Lake_StagedInput_ctorElim___redArg(v_t_886_, v_file_888_);
return v___x_889_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_directory_elim___redArg(lean_object* v_t_890_, lean_object* v_directory_891_){
_start:
{
lean_object* v___x_892_; 
v___x_892_ = l_Lake_StagedInput_ctorElim___redArg(v_t_890_, v_directory_891_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Lake_StagedInput_directory_elim(lean_object* v_motive_893_, lean_object* v_t_894_, lean_object* v_h_895_, lean_object* v_directory_896_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_Lake_StagedInput_ctorElim___redArg(v_t_894_, v_directory_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_898_, lean_object* v_x_899_, lean_object* v_x_900_){
_start:
{
if (lean_obj_tag(v_x_900_) == 0)
{
lean_dec(v_x_898_);
return v_x_899_;
}
else
{
lean_object* v_head_901_; lean_object* v_tail_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_911_; 
v_head_901_ = lean_ctor_get(v_x_900_, 0);
v_tail_902_ = lean_ctor_get(v_x_900_, 1);
v_isSharedCheck_911_ = !lean_is_exclusive(v_x_900_);
if (v_isSharedCheck_911_ == 0)
{
v___x_904_ = v_x_900_;
v_isShared_905_ = v_isSharedCheck_911_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_tail_902_);
lean_inc(v_head_901_);
lean_dec(v_x_900_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_911_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v___x_907_; 
lean_inc(v_x_898_);
if (v_isShared_905_ == 0)
{
lean_ctor_set_tag(v___x_904_, 5);
lean_ctor_set(v___x_904_, 1, v_x_898_);
lean_ctor_set(v___x_904_, 0, v_x_899_);
v___x_907_ = v___x_904_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v_x_899_);
lean_ctor_set(v_reuseFailAlloc_910_, 1, v_x_898_);
v___x_907_ = v_reuseFailAlloc_910_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
lean_object* v___x_908_; 
v___x_908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_908_, 0, v___x_907_);
lean_ctor_set(v___x_908_, 1, v_head_901_);
v_x_899_ = v___x_908_;
v_x_900_ = v_tail_902_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0_spec__1(lean_object* v_x_912_, lean_object* v_x_913_){
_start:
{
if (lean_obj_tag(v_x_912_) == 0)
{
lean_object* v___x_914_; 
lean_dec(v_x_913_);
v___x_914_ = lean_box(0);
return v___x_914_;
}
else
{
lean_object* v_tail_915_; 
v_tail_915_ = lean_ctor_get(v_x_912_, 1);
if (lean_obj_tag(v_tail_915_) == 0)
{
lean_object* v_head_916_; 
lean_dec(v_x_913_);
v_head_916_ = lean_ctor_get(v_x_912_, 0);
lean_inc(v_head_916_);
lean_dec_ref_known(v_x_912_, 2);
return v_head_916_;
}
else
{
lean_object* v_head_917_; lean_object* v___x_918_; 
lean_inc(v_tail_915_);
v_head_917_ = lean_ctor_get(v_x_912_, 0);
lean_inc(v_head_917_);
lean_dec_ref_known(v_x_912_, 2);
v___x_918_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0_spec__1_spec__2(v_x_913_, v_head_917_, v_tail_915_);
return v___x_918_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_930_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__0));
v___x_931_ = lean_string_length(v___x_930_);
return v___x_931_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_932_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__7, &l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__7_once, _init_l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__7);
v___x_933_ = lean_nat_to_int(v___x_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(lean_object* v_x_938_){
_start:
{
lean_object* v_fst_939_; lean_object* v_snd_940_; lean_object* v___x_942_; uint8_t v_isShared_943_; uint8_t v_isSharedCheck_968_; 
v_fst_939_ = lean_ctor_get(v_x_938_, 0);
v_snd_940_ = lean_ctor_get(v_x_938_, 1);
v_isSharedCheck_968_ = !lean_is_exclusive(v_x_938_);
if (v_isSharedCheck_968_ == 0)
{
v___x_942_ = v_x_938_;
v_isShared_943_ = v_isSharedCheck_968_;
goto v_resetjp_941_;
}
else
{
lean_inc(v_snd_940_);
lean_inc(v_fst_939_);
lean_dec(v_x_938_);
v___x_942_ = lean_box(0);
v_isShared_943_ = v_isSharedCheck_968_;
goto v_resetjp_941_;
}
v_resetjp_941_:
{
lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_949_; 
v___x_944_ = lean_unsigned_to_nat(0u);
v___x_945_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__2));
v___x_946_ = l_String_quote(v_fst_939_);
v___x_947_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_947_, 0, v___x_946_);
if (v_isShared_943_ == 0)
{
lean_ctor_set_tag(v___x_942_, 5);
lean_ctor_set(v___x_942_, 1, v___x_947_);
lean_ctor_set(v___x_942_, 0, v___x_945_);
v___x_949_ = v___x_942_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v___x_947_);
v___x_949_ = v_reuseFailAlloc_967_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; uint8_t v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; uint8_t v___x_965_; lean_object* v___x_966_; 
v___x_950_ = l_Repr_addAppParen(v___x_949_, v___x_944_);
v___x_951_ = lean_box(0);
v___x_952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_952_, 0, v___x_950_);
lean_ctor_set(v___x_952_, 1, v___x_951_);
v___x_953_ = lean_unbox(v_snd_940_);
lean_dec(v_snd_940_);
v___x_954_ = l_Bool_repr___redArg(v___x_953_);
v___x_955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_955_, 0, v___x_954_);
lean_ctor_set(v___x_955_, 1, v___x_952_);
v___x_956_ = l_List_reverse___redArg(v___x_955_);
v___x_957_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__5));
v___x_958_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0_spec__1(v___x_956_, v___x_957_);
v___x_959_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__8, &l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__8_once, _init_l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__8);
v___x_960_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__9));
v___x_961_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_960_);
lean_ctor_set(v___x_961_, 1, v___x_958_);
v___x_962_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__10));
v___x_963_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_963_, 0, v___x_961_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
v___x_964_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_964_, 0, v___x_959_);
lean_ctor_set(v___x_964_, 1, v___x_963_);
v___x_965_ = 0;
v___x_966_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_966_, 0, v___x_964_);
lean_ctor_set_uint8(v___x_966_, sizeof(void*)*1, v___x_965_);
return v___x_966_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1_spec__3_spec__5(lean_object* v_x_969_, lean_object* v_x_970_, lean_object* v_x_971_){
_start:
{
if (lean_obj_tag(v_x_971_) == 0)
{
lean_dec(v_x_969_);
return v_x_970_;
}
else
{
lean_object* v_head_972_; lean_object* v_tail_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_983_; 
v_head_972_ = lean_ctor_get(v_x_971_, 0);
v_tail_973_ = lean_ctor_get(v_x_971_, 1);
v_isSharedCheck_983_ = !lean_is_exclusive(v_x_971_);
if (v_isSharedCheck_983_ == 0)
{
v___x_975_ = v_x_971_;
v_isShared_976_ = v_isSharedCheck_983_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_tail_973_);
lean_inc(v_head_972_);
lean_dec(v_x_971_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_983_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v___x_978_; 
lean_inc(v_x_969_);
if (v_isShared_976_ == 0)
{
lean_ctor_set_tag(v___x_975_, 5);
lean_ctor_set(v___x_975_, 1, v_x_969_);
lean_ctor_set(v___x_975_, 0, v_x_970_);
v___x_978_ = v___x_975_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v_x_970_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v_x_969_);
v___x_978_ = v_reuseFailAlloc_982_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_979_ = l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(v_head_972_);
v___x_980_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_980_, 0, v___x_978_);
lean_ctor_set(v___x_980_, 1, v___x_979_);
v_x_970_ = v___x_980_;
v_x_971_ = v_tail_973_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1_spec__3(lean_object* v_x_984_, lean_object* v_x_985_, lean_object* v_x_986_){
_start:
{
if (lean_obj_tag(v_x_986_) == 0)
{
lean_dec(v_x_984_);
return v_x_985_;
}
else
{
lean_object* v_head_987_; lean_object* v_tail_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_998_; 
v_head_987_ = lean_ctor_get(v_x_986_, 0);
v_tail_988_ = lean_ctor_get(v_x_986_, 1);
v_isSharedCheck_998_ = !lean_is_exclusive(v_x_986_);
if (v_isSharedCheck_998_ == 0)
{
v___x_990_ = v_x_986_;
v_isShared_991_ = v_isSharedCheck_998_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_tail_988_);
lean_inc(v_head_987_);
lean_dec(v_x_986_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_998_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___x_993_; 
lean_inc(v_x_984_);
if (v_isShared_991_ == 0)
{
lean_ctor_set_tag(v___x_990_, 5);
lean_ctor_set(v___x_990_, 1, v_x_984_);
lean_ctor_set(v___x_990_, 0, v_x_985_);
v___x_993_ = v___x_990_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v_x_985_);
lean_ctor_set(v_reuseFailAlloc_997_, 1, v_x_984_);
v___x_993_ = v_reuseFailAlloc_997_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
v___x_994_ = l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(v_head_987_);
v___x_995_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_995_, 0, v___x_993_);
lean_ctor_set(v___x_995_, 1, v___x_994_);
v___x_996_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1_spec__3_spec__5(v_x_984_, v___x_995_, v_tail_988_);
return v___x_996_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1(lean_object* v_x_999_, lean_object* v_x_1000_){
_start:
{
if (lean_obj_tag(v_x_999_) == 0)
{
lean_object* v___x_1001_; 
lean_dec(v_x_1000_);
v___x_1001_ = lean_box(0);
return v___x_1001_;
}
else
{
lean_object* v_tail_1002_; 
v_tail_1002_ = lean_ctor_get(v_x_999_, 1);
if (lean_obj_tag(v_tail_1002_) == 0)
{
lean_object* v_head_1003_; lean_object* v___x_1004_; 
lean_dec(v_x_1000_);
v_head_1003_ = lean_ctor_get(v_x_999_, 0);
lean_inc(v_head_1003_);
lean_dec_ref_known(v_x_999_, 2);
v___x_1004_ = l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(v_head_1003_);
return v___x_1004_;
}
else
{
lean_object* v_head_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
lean_inc(v_tail_1002_);
v_head_1005_ = lean_ctor_get(v_x_999_, 0);
lean_inc(v_head_1005_);
lean_dec_ref_known(v_x_999_, 2);
v___x_1006_ = l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(v_head_1005_);
v___x_1007_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1_spec__3(v_x_1000_, v___x_1006_, v_tail_1002_);
return v___x_1007_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; 
v___x_1010_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__0));
v___x_1011_ = lean_string_length(v___x_1010_);
return v___x_1011_;
}
}
static lean_object* _init_l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1012_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__2, &l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__2);
v___x_1013_ = lean_nat_to_int(v___x_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0(lean_object* v_xs_1021_){
_start:
{
lean_object* v___x_1022_; lean_object* v___x_1023_; uint8_t v___x_1024_; 
v___x_1022_ = lean_array_get_size(v_xs_1021_);
v___x_1023_ = lean_unsigned_to_nat(0u);
v___x_1024_ = lean_nat_dec_eq(v___x_1022_, v___x_1023_);
if (v___x_1024_ == 0)
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; 
v___x_1025_ = lean_array_to_list(v_xs_1021_);
v___x_1026_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__5));
v___x_1027_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__1(v___x_1025_, v___x_1026_);
v___x_1028_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3, &l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3);
v___x_1029_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__4));
v___x_1030_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1029_);
lean_ctor_set(v___x_1030_, 1, v___x_1027_);
v___x_1031_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__5));
v___x_1032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1030_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
v___x_1033_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1033_, 0, v___x_1028_);
lean_ctor_set(v___x_1033_, 1, v___x_1032_);
v___x_1034_ = l_Std_Format_fill(v___x_1033_);
return v___x_1034_;
}
else
{
lean_object* v___x_1035_; 
lean_dec_ref(v_xs_1021_);
v___x_1035_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__7));
return v___x_1035_;
}
}
}
static lean_object* _init_l_Lake_instReprStagedInput_repr___closed__3(void){
_start:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1042_ = lean_unsigned_to_nat(2u);
v___x_1043_ = lean_nat_to_int(v___x_1042_);
return v___x_1043_;
}
}
static lean_object* _init_l_Lake_instReprStagedInput_repr___closed__4(void){
_start:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1044_ = lean_unsigned_to_nat(1u);
v___x_1045_ = lean_nat_to_int(v___x_1044_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprStagedInput_repr(lean_object* v_x_1052_, lean_object* v_prec_1053_){
_start:
{
if (lean_obj_tag(v_x_1052_) == 0)
{
lean_object* v_path_1054_; uint8_t v_executable_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1083_; 
v_path_1054_ = lean_ctor_get(v_x_1052_, 0);
v_executable_1055_ = lean_ctor_get_uint8(v_x_1052_, sizeof(void*)*1);
v_isSharedCheck_1083_ = !lean_is_exclusive(v_x_1052_);
if (v_isSharedCheck_1083_ == 0)
{
v___x_1057_ = v_x_1052_;
v_isShared_1058_ = v_isSharedCheck_1083_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_path_1054_);
lean_dec(v_x_1052_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1083_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v___y_1060_; lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1079_ = lean_unsigned_to_nat(1024u);
v___x_1080_ = lean_nat_dec_le(v___x_1079_, v_prec_1053_);
if (v___x_1080_ == 0)
{
lean_object* v___x_1081_; 
v___x_1081_ = lean_obj_once(&l_Lake_instReprStagedInput_repr___closed__3, &l_Lake_instReprStagedInput_repr___closed__3_once, _init_l_Lake_instReprStagedInput_repr___closed__3);
v___y_1060_ = v___x_1081_;
goto v___jp_1059_;
}
else
{
lean_object* v___x_1082_; 
v___x_1082_ = lean_obj_once(&l_Lake_instReprStagedInput_repr___closed__4, &l_Lake_instReprStagedInput_repr___closed__4_once, _init_l_Lake_instReprStagedInput_repr___closed__4);
v___y_1060_ = v___x_1082_;
goto v___jp_1059_;
}
v___jp_1059_:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; uint8_t v___x_1074_; lean_object* v___x_1076_; 
v___x_1061_ = lean_box(1);
v___x_1062_ = ((lean_object*)(l_Lake_instReprStagedInput_repr___closed__2));
v___x_1063_ = lean_unsigned_to_nat(1024u);
v___x_1064_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__2));
v___x_1065_ = l_String_quote(v_path_1054_);
v___x_1066_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
v___x_1067_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1067_, 0, v___x_1064_);
lean_ctor_set(v___x_1067_, 1, v___x_1066_);
v___x_1068_ = l_Repr_addAppParen(v___x_1067_, v___x_1063_);
v___x_1069_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1069_, 0, v___x_1062_);
lean_ctor_set(v___x_1069_, 1, v___x_1068_);
v___x_1070_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
lean_ctor_set(v___x_1070_, 1, v___x_1061_);
v___x_1071_ = l_Bool_repr___redArg(v_executable_1055_);
v___x_1072_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1070_);
lean_ctor_set(v___x_1072_, 1, v___x_1071_);
lean_inc(v___y_1060_);
v___x_1073_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___y_1060_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = 0;
if (v_isShared_1058_ == 0)
{
lean_ctor_set_tag(v___x_1057_, 6);
lean_ctor_set(v___x_1057_, 0, v___x_1073_);
v___x_1076_ = v___x_1057_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v___x_1073_);
v___x_1076_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
lean_object* v___x_1077_; 
lean_ctor_set_uint8(v___x_1076_, sizeof(void*)*1, v___x_1074_);
v___x_1077_ = l_Repr_addAppParen(v___x_1076_, v_prec_1053_);
return v___x_1077_;
}
}
}
}
else
{
lean_object* v_path_1084_; lean_object* v_files_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1113_; 
v_path_1084_ = lean_ctor_get(v_x_1052_, 0);
v_files_1085_ = lean_ctor_get(v_x_1052_, 1);
v_isSharedCheck_1113_ = !lean_is_exclusive(v_x_1052_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1087_ = v_x_1052_;
v_isShared_1088_ = v_isSharedCheck_1113_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_files_1085_);
lean_inc(v_path_1084_);
lean_dec(v_x_1052_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1113_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___y_1090_; lean_object* v___x_1109_; uint8_t v___x_1110_; 
v___x_1109_ = lean_unsigned_to_nat(1024u);
v___x_1110_ = lean_nat_dec_le(v___x_1109_, v_prec_1053_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1111_; 
v___x_1111_ = lean_obj_once(&l_Lake_instReprStagedInput_repr___closed__3, &l_Lake_instReprStagedInput_repr___closed__3_once, _init_l_Lake_instReprStagedInput_repr___closed__3);
v___y_1090_ = v___x_1111_;
goto v___jp_1089_;
}
else
{
lean_object* v___x_1112_; 
v___x_1112_ = lean_obj_once(&l_Lake_instReprStagedInput_repr___closed__4, &l_Lake_instReprStagedInput_repr___closed__4_once, _init_l_Lake_instReprStagedInput_repr___closed__4);
v___y_1090_ = v___x_1112_;
goto v___jp_1089_;
}
v___jp_1089_:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1098_; 
v___x_1091_ = lean_box(1);
v___x_1092_ = ((lean_object*)(l_Lake_instReprStagedInput_repr___closed__7));
v___x_1093_ = lean_unsigned_to_nat(1024u);
v___x_1094_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__2));
v___x_1095_ = l_String_quote(v_path_1084_);
v___x_1096_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1096_, 0, v___x_1095_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set_tag(v___x_1087_, 5);
lean_ctor_set(v___x_1087_, 1, v___x_1096_);
lean_ctor_set(v___x_1087_, 0, v___x_1094_);
v___x_1098_ = v___x_1087_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1094_);
lean_ctor_set(v_reuseFailAlloc_1108_, 1, v___x_1096_);
v___x_1098_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; uint8_t v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1099_ = l_Repr_addAppParen(v___x_1098_, v___x_1093_);
v___x_1100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1100_, 0, v___x_1092_);
lean_ctor_set(v___x_1100_, 1, v___x_1099_);
v___x_1101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1100_);
lean_ctor_set(v___x_1101_, 1, v___x_1091_);
v___x_1102_ = l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0(v_files_1085_);
v___x_1103_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1101_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
lean_inc(v___y_1090_);
v___x_1104_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1104_, 0, v___y_1090_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
v___x_1105_ = 0;
v___x_1106_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1106_, 0, v___x_1104_);
lean_ctor_set_uint8(v___x_1106_, sizeof(void*)*1, v___x_1105_);
v___x_1107_ = l_Repr_addAppParen(v___x_1106_, v_prec_1053_);
return v___x_1107_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprStagedInput_repr___boxed(lean_object* v_x_1114_, lean_object* v_prec_1115_){
_start:
{
lean_object* v_res_1116_; 
v_res_1116_ = l_Lake_instReprStagedInput_repr(v_x_1114_, v_prec_1115_);
lean_dec(v_prec_1115_);
return v_res_1116_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0(lean_object* v_x_1117_, lean_object* v_x_1118_){
_start:
{
lean_object* v___x_1119_; 
v___x_1119_ = l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg(v_x_1117_);
return v___x_1119_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___boxed(lean_object* v_x_1120_, lean_object* v_x_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0(v_x_1120_, v_x_1121_);
lean_dec(v_x_1121_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1(lean_object* v_x_1131_, lean_object* v_x_1132_){
_start:
{
if (lean_obj_tag(v_x_1131_) == 0)
{
lean_object* v___x_1133_; 
v___x_1133_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__1));
return v___x_1133_;
}
else
{
lean_object* v_val_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
v_val_1134_ = lean_ctor_get(v_x_1131_, 0);
lean_inc(v_val_1134_);
lean_dec_ref_known(v_x_1131_, 1);
v___x_1135_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__3));
v___x_1136_ = lean_unsigned_to_nat(1024u);
v___x_1137_ = l_Lake_instReprStagedInput_repr(v_val_1134_, v___x_1136_);
v___x_1138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1138_, 0, v___x_1135_);
lean_ctor_set(v___x_1138_, 1, v___x_1137_);
v___x_1139_ = l_Repr_addAppParen(v___x_1138_, v_x_1132_);
return v___x_1139_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___boxed(lean_object* v_x_1140_, lean_object* v_x_1141_){
_start:
{
lean_object* v_res_1142_; 
v_res_1142_ = l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1(v_x_1140_, v_x_1141_);
lean_dec(v_x_1141_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__2(lean_object* v_x_1143_, lean_object* v_x_1144_){
_start:
{
if (lean_obj_tag(v_x_1143_) == 0)
{
lean_object* v___x_1145_; 
v___x_1145_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__1));
return v___x_1145_;
}
else
{
lean_object* v_val_1146_; lean_object* v___x_1147_; uint64_t v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v_val_1146_ = lean_ctor_get(v_x_1143_, 0);
v___x_1147_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1___closed__3));
v___x_1148_ = lean_unbox_uint64(v_val_1146_);
v___x_1149_ = l_Lake_instReprHash_repr___redArg(v___x_1148_);
v___x_1150_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1150_, 0, v___x_1147_);
lean_ctor_set(v___x_1150_, 1, v___x_1149_);
v___x_1151_ = l_Repr_addAppParen(v___x_1150_, v_x_1144_);
return v___x_1151_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__2___boxed(lean_object* v_x_1152_, lean_object* v_x_1153_){
_start:
{
lean_object* v_res_1154_; 
v_res_1154_ = l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__2(v_x_1152_, v_x_1153_);
lean_dec(v_x_1153_);
lean_dec(v_x_1152_);
return v_res_1154_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1164_ = lean_unsigned_to_nat(11u);
v___x_1165_ = lean_nat_to_int(v___x_1164_);
return v___x_1165_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_unsigned_to_nat(10u);
v___x_1170_ = lean_nat_to_int(v___x_1169_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__3(lean_object* v_x_1171_, lean_object* v_x_1172_, lean_object* v_x_1173_){
_start:
{
if (lean_obj_tag(v_x_1173_) == 0)
{
lean_dec(v_x_1171_);
return v_x_1172_;
}
else
{
lean_object* v_head_1174_; lean_object* v_tail_1175_; lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1185_; 
v_head_1174_ = lean_ctor_get(v_x_1173_, 0);
v_tail_1175_ = lean_ctor_get(v_x_1173_, 1);
v_isSharedCheck_1185_ = !lean_is_exclusive(v_x_1173_);
if (v_isSharedCheck_1185_ == 0)
{
v___x_1177_ = v_x_1173_;
v_isShared_1178_ = v_isSharedCheck_1185_;
goto v_resetjp_1176_;
}
else
{
lean_inc(v_tail_1175_);
lean_inc(v_head_1174_);
lean_dec(v_x_1173_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1185_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
lean_object* v___x_1180_; 
lean_inc(v_x_1171_);
if (v_isShared_1178_ == 0)
{
lean_ctor_set_tag(v___x_1177_, 5);
lean_ctor_set(v___x_1177_, 1, v_x_1171_);
lean_ctor_set(v___x_1177_, 0, v_x_1172_);
v___x_1180_ = v___x_1177_;
goto v_reusejp_1179_;
}
else
{
lean_object* v_reuseFailAlloc_1184_; 
v_reuseFailAlloc_1184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1184_, 0, v_x_1172_);
lean_ctor_set(v_reuseFailAlloc_1184_, 1, v_x_1171_);
v___x_1180_ = v_reuseFailAlloc_1184_;
goto v_reusejp_1179_;
}
v_reusejp_1179_:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; 
v___x_1181_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_1174_);
v___x_1182_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1182_, 0, v___x_1180_);
lean_ctor_set(v___x_1182_, 1, v___x_1181_);
v___x_1183_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__3_spec__4(v_x_1171_, v___x_1182_, v_tail_1175_);
return v___x_1183_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0(lean_object* v_x_1186_, lean_object* v_x_1187_){
_start:
{
if (lean_obj_tag(v_x_1186_) == 0)
{
lean_object* v___x_1188_; 
lean_dec(v_x_1187_);
v___x_1188_ = lean_box(0);
return v___x_1188_;
}
else
{
lean_object* v_tail_1189_; 
v_tail_1189_ = lean_ctor_get(v_x_1186_, 1);
if (lean_obj_tag(v_tail_1189_) == 0)
{
lean_object* v_head_1190_; lean_object* v___x_1191_; 
lean_dec(v_x_1187_);
v_head_1190_ = lean_ctor_get(v_x_1186_, 0);
lean_inc(v_head_1190_);
lean_dec_ref_known(v_x_1186_, 2);
v___x_1191_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_1190_);
return v___x_1191_;
}
else
{
lean_object* v_head_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; 
lean_inc(v_tail_1189_);
v_head_1192_ = lean_ctor_get(v_x_1186_, 0);
lean_inc(v_head_1192_);
lean_dec_ref_known(v_x_1186_, 2);
v___x_1193_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_1192_);
v___x_1194_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__3(v_x_1187_, v___x_1193_, v_tail_1189_);
return v___x_1194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0(lean_object* v_xs_1195_){
_start:
{
lean_object* v___x_1196_; lean_object* v___x_1197_; uint8_t v___x_1198_; 
v___x_1196_ = lean_array_get_size(v_xs_1195_);
v___x_1197_ = lean_unsigned_to_nat(0u);
v___x_1198_ = lean_nat_dec_eq(v___x_1196_, v___x_1197_);
if (v___x_1198_ == 0)
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1199_ = lean_array_to_list(v_xs_1195_);
v___x_1200_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__5));
v___x_1201_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0(v___x_1199_, v___x_1200_);
v___x_1202_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3, &l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__3);
v___x_1203_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__4));
v___x_1204_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1204_, 0, v___x_1203_);
lean_ctor_set(v___x_1204_, 1, v___x_1201_);
v___x_1205_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__5));
v___x_1206_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1204_);
lean_ctor_set(v___x_1206_, 1, v___x_1205_);
v___x_1207_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1202_);
lean_ctor_set(v___x_1207_, 1, v___x_1206_);
v___x_1208_ = l_Std_Format_fill(v___x_1207_);
return v___x_1208_;
}
else
{
lean_object* v___x_1209_; 
lean_dec_ref(v_xs_1195_);
v___x_1209_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprStagedInput_repr_spec__0___closed__7));
return v___x_1209_;
}
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1213_ = lean_unsigned_to_nat(16u);
v___x_1214_ = lean_nat_to_int(v___x_1213_);
return v___x_1214_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1218_ = lean_unsigned_to_nat(9u);
v___x_1219_ = lean_nat_to_int(v___x_1218_);
return v___x_1219_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1223_ = lean_unsigned_to_nat(13u);
v___x_1224_ = lean_nat_to_int(v___x_1223_);
return v___x_1224_;
}
}
static lean_object* _init_l_Lake_instReprBuildTrace_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1228_ = lean_unsigned_to_nat(8u);
v___x_1229_ = lean_nat_to_int(v___x_1228_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___redArg(lean_object* v_x_1233_){
_start:
{
lean_object* v_caption_1234_; lean_object* v_inputs_1235_; lean_object* v_stagedInput_x3f_1236_; uint8_t v_mixed_1237_; lean_object* v_fileHash_x3f_1238_; uint64_t v_hash_1239_; lean_object* v_mtime_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; 
v_caption_1234_ = lean_ctor_get(v_x_1233_, 0);
lean_inc_ref(v_caption_1234_);
v_inputs_1235_ = lean_ctor_get(v_x_1233_, 1);
lean_inc_ref(v_inputs_1235_);
v_stagedInput_x3f_1236_ = lean_ctor_get(v_x_1233_, 2);
lean_inc(v_stagedInput_x3f_1236_);
v_mixed_1237_ = lean_ctor_get_uint8(v_x_1233_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1238_ = lean_ctor_get(v_x_1233_, 3);
lean_inc(v_fileHash_x3f_1238_);
v_hash_1239_ = lean_ctor_get_uint64(v_x_1233_, sizeof(void*)*5);
v_mtime_1240_ = lean_ctor_get(v_x_1233_, 4);
lean_inc_ref(v_mtime_1240_);
lean_dec_ref(v_x_1233_);
v___x_1241_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__5));
v___x_1242_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__3));
v___x_1243_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__4, &l_Lake_instReprBuildTrace_repr___redArg___closed__4_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__4);
v___x_1244_ = l_String_quote(v_caption_1234_);
v___x_1245_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
v___x_1246_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1246_, 0, v___x_1243_);
lean_ctor_set(v___x_1246_, 1, v___x_1245_);
v___x_1247_ = 0;
v___x_1248_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1248_, 0, v___x_1246_);
lean_ctor_set_uint8(v___x_1248_, sizeof(void*)*1, v___x_1247_);
v___x_1249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1249_, 0, v___x_1242_);
lean_ctor_set(v___x_1249_, 1, v___x_1248_);
v___x_1250_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lake_instReprStagedInput_repr_spec__0_spec__0___redArg___closed__4));
v___x_1251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1249_);
lean_ctor_set(v___x_1251_, 1, v___x_1250_);
v___x_1252_ = lean_box(1);
v___x_1253_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1251_);
lean_ctor_set(v___x_1253_, 1, v___x_1252_);
v___x_1254_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__6));
v___x_1255_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1255_, 0, v___x_1253_);
lean_ctor_set(v___x_1255_, 1, v___x_1254_);
v___x_1256_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1255_);
lean_ctor_set(v___x_1256_, 1, v___x_1241_);
v___x_1257_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__7, &l_Lake_instReprBuildTrace_repr___redArg___closed__7_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__7);
v___x_1258_ = l_Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0(v_inputs_1235_);
v___x_1259_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1257_);
lean_ctor_set(v___x_1259_, 1, v___x_1258_);
v___x_1260_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1260_, 0, v___x_1259_);
lean_ctor_set_uint8(v___x_1260_, sizeof(void*)*1, v___x_1247_);
v___x_1261_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1261_, 0, v___x_1256_);
lean_ctor_set(v___x_1261_, 1, v___x_1260_);
v___x_1262_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1261_);
lean_ctor_set(v___x_1262_, 1, v___x_1250_);
v___x_1263_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1263_, 0, v___x_1262_);
lean_ctor_set(v___x_1263_, 1, v___x_1252_);
v___x_1264_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__9));
v___x_1265_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1265_, 0, v___x_1263_);
lean_ctor_set(v___x_1265_, 1, v___x_1264_);
v___x_1266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1266_, 0, v___x_1265_);
lean_ctor_set(v___x_1266_, 1, v___x_1241_);
v___x_1267_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__10, &l_Lake_instReprBuildTrace_repr___redArg___closed__10_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__10);
v___x_1268_ = lean_unsigned_to_nat(0u);
v___x_1269_ = l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__1(v_stagedInput_x3f_1236_, v___x_1268_);
v___x_1270_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1267_);
lean_ctor_set(v___x_1270_, 1, v___x_1269_);
v___x_1271_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1271_, 0, v___x_1270_);
lean_ctor_set_uint8(v___x_1271_, sizeof(void*)*1, v___x_1247_);
v___x_1272_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1266_);
lean_ctor_set(v___x_1272_, 1, v___x_1271_);
v___x_1273_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1273_, 0, v___x_1272_);
lean_ctor_set(v___x_1273_, 1, v___x_1250_);
v___x_1274_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1274_, 0, v___x_1273_);
lean_ctor_set(v___x_1274_, 1, v___x_1252_);
v___x_1275_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__12));
v___x_1276_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1276_, 0, v___x_1274_);
lean_ctor_set(v___x_1276_, 1, v___x_1275_);
v___x_1277_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1277_, 0, v___x_1276_);
lean_ctor_set(v___x_1277_, 1, v___x_1241_);
v___x_1278_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__13, &l_Lake_instReprBuildTrace_repr___redArg___closed__13_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__13);
v___x_1279_ = l_Bool_repr___redArg(v_mixed_1237_);
v___x_1280_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1278_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
v___x_1281_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1281_, 0, v___x_1280_);
lean_ctor_set_uint8(v___x_1281_, sizeof(void*)*1, v___x_1247_);
v___x_1282_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1282_, 0, v___x_1277_);
lean_ctor_set(v___x_1282_, 1, v___x_1281_);
v___x_1283_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1282_);
lean_ctor_set(v___x_1283_, 1, v___x_1250_);
v___x_1284_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1284_, 0, v___x_1283_);
lean_ctor_set(v___x_1284_, 1, v___x_1252_);
v___x_1285_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__15));
v___x_1286_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1286_, 0, v___x_1284_);
lean_ctor_set(v___x_1286_, 1, v___x_1285_);
v___x_1287_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1286_);
lean_ctor_set(v___x_1287_, 1, v___x_1241_);
v___x_1288_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__16, &l_Lake_instReprBuildTrace_repr___redArg___closed__16_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__16);
v___x_1289_ = l_Option_repr___at___00Lake_instReprBuildTrace_repr_spec__2(v_fileHash_x3f_1238_, v___x_1268_);
lean_dec(v_fileHash_x3f_1238_);
v___x_1290_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1290_, 0, v___x_1288_);
lean_ctor_set(v___x_1290_, 1, v___x_1289_);
v___x_1291_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1291_, 0, v___x_1290_);
lean_ctor_set_uint8(v___x_1291_, sizeof(void*)*1, v___x_1247_);
v___x_1292_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1292_, 0, v___x_1287_);
lean_ctor_set(v___x_1292_, 1, v___x_1291_);
v___x_1293_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1293_, 0, v___x_1292_);
lean_ctor_set(v___x_1293_, 1, v___x_1250_);
v___x_1294_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1294_, 0, v___x_1293_);
lean_ctor_set(v___x_1294_, 1, v___x_1252_);
v___x_1295_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__18));
v___x_1296_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1294_);
lean_ctor_set(v___x_1296_, 1, v___x_1295_);
v___x_1297_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1297_, 0, v___x_1296_);
lean_ctor_set(v___x_1297_, 1, v___x_1241_);
v___x_1298_ = lean_obj_once(&l_Lake_instReprBuildTrace_repr___redArg___closed__19, &l_Lake_instReprBuildTrace_repr___redArg___closed__19_once, _init_l_Lake_instReprBuildTrace_repr___redArg___closed__19);
v___x_1299_ = l_Lake_instReprHash_repr___redArg(v_hash_1239_);
v___x_1300_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1298_);
lean_ctor_set(v___x_1300_, 1, v___x_1299_);
v___x_1301_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1301_, 0, v___x_1300_);
lean_ctor_set_uint8(v___x_1301_, sizeof(void*)*1, v___x_1247_);
v___x_1302_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___x_1297_);
lean_ctor_set(v___x_1302_, 1, v___x_1301_);
v___x_1303_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1303_, 0, v___x_1302_);
lean_ctor_set(v___x_1303_, 1, v___x_1250_);
v___x_1304_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1304_, 0, v___x_1303_);
lean_ctor_set(v___x_1304_, 1, v___x_1252_);
v___x_1305_ = ((lean_object*)(l_Lake_instReprBuildTrace_repr___redArg___closed__21));
v___x_1306_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1306_, 0, v___x_1304_);
lean_ctor_set(v___x_1306_, 1, v___x_1305_);
v___x_1307_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1307_, 0, v___x_1306_);
lean_ctor_set(v___x_1307_, 1, v___x_1241_);
v___x_1308_ = l_IO_FS_instReprSystemTime_repr___redArg(v_mtime_1240_);
lean_dec_ref(v_mtime_1240_);
v___x_1309_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1309_, 0, v___x_1278_);
lean_ctor_set(v___x_1309_, 1, v___x_1308_);
v___x_1310_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1310_, 0, v___x_1309_);
lean_ctor_set_uint8(v___x_1310_, sizeof(void*)*1, v___x_1247_);
v___x_1311_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1311_, 0, v___x_1307_);
lean_ctor_set(v___x_1311_, 1, v___x_1310_);
v___x_1312_ = lean_obj_once(&l_Lake_instReprHash_repr___redArg___closed__10, &l_Lake_instReprHash_repr___redArg___closed__10_once, _init_l_Lake_instReprHash_repr___redArg___closed__10);
v___x_1313_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__11));
v___x_1314_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1313_);
lean_ctor_set(v___x_1314_, 1, v___x_1311_);
v___x_1315_ = ((lean_object*)(l_Lake_instReprHash_repr___redArg___closed__12));
v___x_1316_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1316_, 0, v___x_1314_);
lean_ctor_set(v___x_1316_, 1, v___x_1315_);
v___x_1317_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1317_, 0, v___x_1312_);
lean_ctor_set(v___x_1317_, 1, v___x_1316_);
v___x_1318_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1318_, 0, v___x_1317_);
lean_ctor_set_uint8(v___x_1318_, sizeof(void*)*1, v___x_1247_);
return v___x_1318_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprBuildTrace_repr_spec__0_spec__0_spec__3_spec__4(lean_object* v_x_1319_, lean_object* v_x_1320_, lean_object* v_x_1321_){
_start:
{
if (lean_obj_tag(v_x_1321_) == 0)
{
lean_dec(v_x_1319_);
return v_x_1320_;
}
else
{
lean_object* v_head_1322_; lean_object* v_tail_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1333_; 
v_head_1322_ = lean_ctor_get(v_x_1321_, 0);
v_tail_1323_ = lean_ctor_get(v_x_1321_, 1);
v_isSharedCheck_1333_ = !lean_is_exclusive(v_x_1321_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1325_ = v_x_1321_;
v_isShared_1326_ = v_isSharedCheck_1333_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_tail_1323_);
lean_inc(v_head_1322_);
lean_dec(v_x_1321_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1333_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1328_; 
lean_inc(v_x_1319_);
if (v_isShared_1326_ == 0)
{
lean_ctor_set_tag(v___x_1325_, 5);
lean_ctor_set(v___x_1325_, 1, v_x_1319_);
lean_ctor_set(v___x_1325_, 0, v_x_1320_);
v___x_1328_ = v___x_1325_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_x_1320_);
lean_ctor_set(v_reuseFailAlloc_1332_, 1, v_x_1319_);
v___x_1328_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1329_ = l_Lake_instReprBuildTrace_repr___redArg(v_head_1322_);
v___x_1330_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1328_);
lean_ctor_set(v___x_1330_, 1, v___x_1329_);
v_x_1320_ = v___x_1330_;
v_x_1321_ = v_tail_1323_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr(lean_object* v_x_1334_, lean_object* v_prec_1335_){
_start:
{
lean_object* v___x_1336_; 
v___x_1336_ = l_Lake_instReprBuildTrace_repr___redArg(v_x_1334_);
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildTrace_repr___boxed(lean_object* v_x_1337_, lean_object* v_prec_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = l_Lake_instReprBuildTrace_repr(v_x_1337_, v_prec_1338_);
lean_dec(v_prec_1338_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withCaption(lean_object* v_caption_1342_, lean_object* v_self_1343_){
_start:
{
lean_object* v_inputs_1344_; lean_object* v_stagedInput_x3f_1345_; uint8_t v_mixed_1346_; lean_object* v_fileHash_x3f_1347_; uint64_t v_hash_1348_; lean_object* v_mtime_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1356_; 
v_inputs_1344_ = lean_ctor_get(v_self_1343_, 1);
v_stagedInput_x3f_1345_ = lean_ctor_get(v_self_1343_, 2);
v_mixed_1346_ = lean_ctor_get_uint8(v_self_1343_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1347_ = lean_ctor_get(v_self_1343_, 3);
v_hash_1348_ = lean_ctor_get_uint64(v_self_1343_, sizeof(void*)*5);
v_mtime_1349_ = lean_ctor_get(v_self_1343_, 4);
v_isSharedCheck_1356_ = !lean_is_exclusive(v_self_1343_);
if (v_isSharedCheck_1356_ == 0)
{
lean_object* v_unused_1357_; 
v_unused_1357_ = lean_ctor_get(v_self_1343_, 0);
lean_dec(v_unused_1357_);
v___x_1351_ = v_self_1343_;
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_mtime_1349_);
lean_inc(v_fileHash_x3f_1347_);
lean_inc(v_stagedInput_x3f_1345_);
lean_inc(v_inputs_1344_);
lean_dec(v_self_1343_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1356_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1354_; 
if (v_isShared_1352_ == 0)
{
lean_ctor_set(v___x_1351_, 0, v_caption_1342_);
v___x_1354_ = v___x_1351_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_caption_1342_);
lean_ctor_set(v_reuseFailAlloc_1355_, 1, v_inputs_1344_);
lean_ctor_set(v_reuseFailAlloc_1355_, 2, v_stagedInput_x3f_1345_);
lean_ctor_set(v_reuseFailAlloc_1355_, 3, v_fileHash_x3f_1347_);
lean_ctor_set(v_reuseFailAlloc_1355_, 4, v_mtime_1349_);
lean_ctor_set_uint8(v_reuseFailAlloc_1355_, sizeof(void*)*5 + 8, v_mixed_1346_);
lean_ctor_set_uint64(v_reuseFailAlloc_1355_, sizeof(void*)*5, v_hash_1348_);
v___x_1354_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
return v___x_1354_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withoutInputs(lean_object* v_self_1360_){
_start:
{
lean_object* v_caption_1361_; lean_object* v_stagedInput_x3f_1362_; uint8_t v_mixed_1363_; lean_object* v_fileHash_x3f_1364_; uint64_t v_hash_1365_; lean_object* v_mtime_1366_; lean_object* v___x_1368_; uint8_t v_isShared_1369_; uint8_t v_isSharedCheck_1374_; 
v_caption_1361_ = lean_ctor_get(v_self_1360_, 0);
v_stagedInput_x3f_1362_ = lean_ctor_get(v_self_1360_, 2);
v_mixed_1363_ = lean_ctor_get_uint8(v_self_1360_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1364_ = lean_ctor_get(v_self_1360_, 3);
v_hash_1365_ = lean_ctor_get_uint64(v_self_1360_, sizeof(void*)*5);
v_mtime_1366_ = lean_ctor_get(v_self_1360_, 4);
v_isSharedCheck_1374_ = !lean_is_exclusive(v_self_1360_);
if (v_isSharedCheck_1374_ == 0)
{
lean_object* v_unused_1375_; 
v_unused_1375_ = lean_ctor_get(v_self_1360_, 1);
lean_dec(v_unused_1375_);
v___x_1368_ = v_self_1360_;
v_isShared_1369_ = v_isSharedCheck_1374_;
goto v_resetjp_1367_;
}
else
{
lean_inc(v_mtime_1366_);
lean_inc(v_fileHash_x3f_1364_);
lean_inc(v_stagedInput_x3f_1362_);
lean_inc(v_caption_1361_);
lean_dec(v_self_1360_);
v___x_1368_ = lean_box(0);
v_isShared_1369_ = v_isSharedCheck_1374_;
goto v_resetjp_1367_;
}
v_resetjp_1367_:
{
lean_object* v___x_1370_; lean_object* v___x_1372_; 
v___x_1370_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
if (v_isShared_1369_ == 0)
{
lean_ctor_set(v___x_1368_, 1, v___x_1370_);
v___x_1372_ = v___x_1368_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v_caption_1361_);
lean_ctor_set(v_reuseFailAlloc_1373_, 1, v___x_1370_);
lean_ctor_set(v_reuseFailAlloc_1373_, 2, v_stagedInput_x3f_1362_);
lean_ctor_set(v_reuseFailAlloc_1373_, 3, v_fileHash_x3f_1364_);
lean_ctor_set(v_reuseFailAlloc_1373_, 4, v_mtime_1366_);
lean_ctor_set_uint8(v_reuseFailAlloc_1373_, sizeof(void*)*5 + 8, v_mixed_1363_);
lean_ctor_set_uint64(v_reuseFailAlloc_1373_, sizeof(void*)*5, v_hash_1365_);
v___x_1372_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
return v___x_1372_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash(uint64_t v_hash_1376_, lean_object* v_caption_1377_){
_start:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; uint8_t v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; 
v___x_1378_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1379_ = lean_box(0);
v___x_1380_ = 0;
v___x_1381_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1382_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1382_, 0, v_caption_1377_);
lean_ctor_set(v___x_1382_, 1, v___x_1378_);
lean_ctor_set(v___x_1382_, 2, v___x_1379_);
lean_ctor_set(v___x_1382_, 3, v___x_1379_);
lean_ctor_set(v___x_1382_, 4, v___x_1381_);
lean_ctor_set_uint8(v___x_1382_, sizeof(void*)*5 + 8, v___x_1380_);
lean_ctor_set_uint64(v___x_1382_, sizeof(void*)*5, v_hash_1376_);
return v___x_1382_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofHash___boxed(lean_object* v_hash_1383_, lean_object* v_caption_1384_){
_start:
{
uint64_t v_hash_boxed_1385_; lean_object* v_res_1386_; 
v_hash_boxed_1385_ = lean_unbox_uint64(v_hash_1383_);
lean_dec_ref(v_hash_1383_);
v_res_1386_ = l_Lake_BuildTrace_ofHash(v_hash_boxed_1385_, v_caption_1384_);
return v_res_1386_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0(uint64_t v_hash_1388_){
_start:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; uint8_t v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; 
v___x_1389_ = ((lean_object*)(l_Lake_BuildTrace_instCoeHash___lam__0___closed__0));
v___x_1390_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1391_ = lean_box(0);
v___x_1392_ = 0;
v___x_1393_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1394_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1394_, 0, v___x_1389_);
lean_ctor_set(v___x_1394_, 1, v___x_1390_);
lean_ctor_set(v___x_1394_, 2, v___x_1391_);
lean_ctor_set(v___x_1394_, 3, v___x_1391_);
lean_ctor_set(v___x_1394_, 4, v___x_1393_);
lean_ctor_set_uint8(v___x_1394_, sizeof(void*)*5 + 8, v___x_1392_);
lean_ctor_set_uint64(v___x_1394_, sizeof(void*)*5, v_hash_1388_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeHash___lam__0___boxed(lean_object* v_hash_1395_){
_start:
{
uint64_t v_hash_boxed_1396_; lean_object* v_res_1397_; 
v_hash_boxed_1396_ = lean_unbox_uint64(v_hash_1395_);
lean_dec_ref(v_hash_1395_);
v_res_1397_ = l_Lake_BuildTrace_instCoeHash___lam__0(v_hash_boxed_1396_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ofMTime(lean_object* v_mtime_1400_, lean_object* v_caption_1401_){
_start:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; uint8_t v___x_1404_; uint64_t v___x_1405_; lean_object* v___x_1406_; 
v___x_1402_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1403_ = lean_box(0);
v___x_1404_ = 0;
v___x_1405_ = 1723ULL;
v___x_1406_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1406_, 0, v_caption_1401_);
lean_ctor_set(v___x_1406_, 1, v___x_1402_);
lean_ctor_set(v___x_1406_, 2, v___x_1403_);
lean_ctor_set(v___x_1406_, 3, v___x_1403_);
lean_ctor_set(v___x_1406_, 4, v_mtime_1400_);
lean_ctor_set_uint8(v___x_1406_, sizeof(void*)*5 + 8, v___x_1404_);
lean_ctor_set_uint64(v___x_1406_, sizeof(void*)*5, v___x_1405_);
return v___x_1406_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instCoeMTime___lam__0(lean_object* v_mtime_1408_){
_start:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; uint8_t v___x_1412_; uint64_t v___x_1413_; lean_object* v___x_1414_; 
v___x_1409_ = ((lean_object*)(l_Lake_BuildTrace_instCoeMTime___lam__0___closed__0));
v___x_1410_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1411_ = lean_box(0);
v___x_1412_ = 0;
v___x_1413_ = 1723ULL;
v___x_1414_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1414_, 0, v___x_1409_);
lean_ctor_set(v___x_1414_, 1, v___x_1410_);
lean_ctor_set(v___x_1414_, 2, v___x_1411_);
lean_ctor_set(v___x_1414_, 3, v___x_1411_);
lean_ctor_set(v___x_1414_, 4, v_mtime_1408_);
lean_ctor_set_uint8(v___x_1414_, sizeof(void*)*5 + 8, v___x_1412_);
lean_ctor_set_uint64(v___x_1414_, sizeof(void*)*5, v___x_1413_);
return v___x_1414_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_nil(lean_object* v_caption_1417_){
_start:
{
lean_object* v___x_1418_; lean_object* v___x_1419_; uint8_t v___x_1420_; uint64_t v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1418_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1419_ = lean_box(0);
v___x_1420_ = 0;
v___x_1421_ = 1723ULL;
v___x_1422_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1423_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1423_, 0, v_caption_1417_);
lean_ctor_set(v___x_1423_, 1, v___x_1418_);
lean_ctor_set(v___x_1423_, 2, v___x_1419_);
lean_ctor_set(v___x_1423_, 3, v___x_1419_);
lean_ctor_set(v___x_1423_, 4, v___x_1422_);
lean_ctor_set_uint8(v___x_1423_, sizeof(void*)*5 + 8, v___x_1420_);
lean_ctor_set_uint64(v___x_1423_, sizeof(void*)*5, v___x_1421_);
return v___x_1423_;
}
}
static lean_object* _init_l_Lake_BuildTrace_instNilTrace___closed__1(void){
_start:
{
lean_object* v___x_1425_; lean_object* v___x_1426_; 
v___x_1425_ = ((lean_object*)(l_Lake_BuildTrace_instNilTrace___closed__0));
v___x_1426_ = l_Lake_BuildTrace_nil(v___x_1425_);
return v___x_1426_;
}
}
static lean_object* _init_l_Lake_BuildTrace_instNilTrace(void){
_start:
{
lean_object* v___x_1427_; 
v___x_1427_ = lean_obj_once(&l_Lake_BuildTrace_instNilTrace___closed__1, &l_Lake_BuildTrace_instNilTrace___closed__1_once, _init_l_Lake_BuildTrace_instNilTrace___closed__1);
return v___x_1427_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg(lean_object* v_inst_1428_, lean_object* v_inst_1429_, lean_object* v_inst_1430_, lean_object* v_inst_1431_, lean_object* v_info_1432_){
_start:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; 
lean_inc(v_info_1432_);
v___x_1434_ = lean_apply_1(v_inst_1429_, v_info_1432_);
v___x_1435_ = lean_apply_3(v_inst_1430_, lean_box(0), v___x_1434_, lean_box(0));
if (lean_obj_tag(v___x_1435_) == 0)
{
lean_object* v_a_1436_; lean_object* v___x_1437_; 
v_a_1436_ = lean_ctor_get(v___x_1435_, 0);
lean_inc(v_a_1436_);
lean_dec_ref_known(v___x_1435_, 1);
lean_inc(v_info_1432_);
v___x_1437_ = lean_apply_2(v_inst_1431_, v_info_1432_, lean_box(0));
if (lean_obj_tag(v___x_1437_) == 0)
{
lean_object* v_a_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1451_; 
v_a_1438_ = lean_ctor_get(v___x_1437_, 0);
v_isSharedCheck_1451_ = !lean_is_exclusive(v___x_1437_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1440_ = v___x_1437_;
v_isShared_1441_ = v_isSharedCheck_1451_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_a_1438_);
lean_dec(v___x_1437_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1451_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; uint8_t v___x_1445_; lean_object* v___x_1446_; uint64_t v___x_1447_; lean_object* v___x_1449_; 
v___x_1442_ = lean_apply_1(v_inst_1428_, v_info_1432_);
v___x_1443_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1444_ = lean_box(0);
v___x_1445_ = 0;
v___x_1446_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1446_, 0, v___x_1442_);
lean_ctor_set(v___x_1446_, 1, v___x_1443_);
lean_ctor_set(v___x_1446_, 2, v___x_1444_);
lean_ctor_set(v___x_1446_, 3, v___x_1444_);
lean_ctor_set(v___x_1446_, 4, v_a_1438_);
lean_ctor_set_uint8(v___x_1446_, sizeof(void*)*5 + 8, v___x_1445_);
v___x_1447_ = lean_unbox_uint64(v_a_1436_);
lean_dec(v_a_1436_);
lean_ctor_set_uint64(v___x_1446_, sizeof(void*)*5, v___x_1447_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 0, v___x_1446_);
v___x_1449_ = v___x_1440_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v___x_1446_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
return v___x_1449_;
}
}
}
else
{
lean_object* v_a_1452_; lean_object* v___x_1454_; uint8_t v_isShared_1455_; uint8_t v_isSharedCheck_1459_; 
lean_dec(v_a_1436_);
lean_dec(v_info_1432_);
lean_dec_ref(v_inst_1428_);
v_a_1452_ = lean_ctor_get(v___x_1437_, 0);
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1437_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1454_ = v___x_1437_;
v_isShared_1455_ = v_isSharedCheck_1459_;
goto v_resetjp_1453_;
}
else
{
lean_inc(v_a_1452_);
lean_dec(v___x_1437_);
v___x_1454_ = lean_box(0);
v_isShared_1455_ = v_isSharedCheck_1459_;
goto v_resetjp_1453_;
}
v_resetjp_1453_:
{
lean_object* v___x_1457_; 
if (v_isShared_1455_ == 0)
{
v___x_1457_ = v___x_1454_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_a_1452_);
v___x_1457_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
return v___x_1457_;
}
}
}
}
else
{
lean_object* v_a_1460_; lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1467_; 
lean_dec(v_info_1432_);
lean_dec_ref(v_inst_1431_);
lean_dec_ref(v_inst_1428_);
v_a_1460_ = lean_ctor_get(v___x_1435_, 0);
v_isSharedCheck_1467_ = !lean_is_exclusive(v___x_1435_);
if (v_isSharedCheck_1467_ == 0)
{
v___x_1462_ = v___x_1435_;
v_isShared_1463_ = v_isSharedCheck_1467_;
goto v_resetjp_1461_;
}
else
{
lean_inc(v_a_1460_);
lean_dec(v___x_1435_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1467_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
lean_object* v___x_1465_; 
if (v_isShared_1463_ == 0)
{
v___x_1465_ = v___x_1462_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v_a_1460_);
v___x_1465_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
return v___x_1465_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___redArg___boxed(lean_object* v_inst_1468_, lean_object* v_inst_1469_, lean_object* v_inst_1470_, lean_object* v_inst_1471_, lean_object* v_info_1472_, lean_object* v_a_1473_){
_start:
{
lean_object* v_res_1474_; 
v_res_1474_ = l_Lake_BuildTrace_compute___redArg(v_inst_1468_, v_inst_1469_, v_inst_1470_, v_inst_1471_, v_info_1472_);
return v_res_1474_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute(lean_object* v_00_u03b1_1475_, lean_object* v_m_1476_, lean_object* v_inst_1477_, lean_object* v_inst_1478_, lean_object* v_inst_1479_, lean_object* v_inst_1480_, lean_object* v_info_1481_){
_start:
{
lean_object* v___x_1483_; 
v___x_1483_ = l_Lake_BuildTrace_compute___redArg(v_inst_1477_, v_inst_1478_, v_inst_1479_, v_inst_1480_, v_info_1481_);
return v___x_1483_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_compute___boxed(lean_object* v_00_u03b1_1484_, lean_object* v_m_1485_, lean_object* v_inst_1486_, lean_object* v_inst_1487_, lean_object* v_inst_1488_, lean_object* v_inst_1489_, lean_object* v_info_1490_, lean_object* v_a_1491_){
_start:
{
lean_object* v_res_1492_; 
v_res_1492_ = l_Lake_BuildTrace_compute(v_00_u03b1_1484_, v_m_1485_, v_inst_1486_, v_inst_1487_, v_inst_1488_, v_inst_1489_, v_info_1490_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime___redArg(lean_object* v_inst_1493_, lean_object* v_inst_1494_, lean_object* v_inst_1495_, lean_object* v_inst_1496_){
_start:
{
lean_object* v___x_1497_; 
v___x_1497_ = lean_alloc_closure((void*)(l_Lake_BuildTrace_compute___boxed), 8, 6);
lean_closure_set(v___x_1497_, 0, lean_box(0));
lean_closure_set(v___x_1497_, 1, lean_box(0));
lean_closure_set(v___x_1497_, 2, v_inst_1493_);
lean_closure_set(v___x_1497_, 3, v_inst_1494_);
lean_closure_set(v___x_1497_, 4, v_inst_1495_);
lean_closure_set(v___x_1497_, 5, v_inst_1496_);
return v___x_1497_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_instComputeTraceIOOfToStringOfComputeHashOfMonadLiftTOfGetMTime(lean_object* v_00_u03b1_1498_, lean_object* v_m_1499_, lean_object* v_inst_1500_, lean_object* v_inst_1501_, lean_object* v_inst_1502_, lean_object* v_inst_1503_){
_start:
{
lean_object* v___x_1504_; 
v___x_1504_ = lean_alloc_closure((void*)(l_Lake_BuildTrace_compute___boxed), 8, 6);
lean_closure_set(v___x_1504_, 0, lean_box(0));
lean_closure_set(v___x_1504_, 1, lean_box(0));
lean_closure_set(v___x_1504_, 2, v_inst_1500_);
lean_closure_set(v___x_1504_, 3, v_inst_1501_);
lean_closure_set(v___x_1504_, 4, v_inst_1502_);
lean_closure_set(v___x_1504_, 5, v_inst_1503_);
return v___x_1504_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_mix(lean_object* v_t1_1505_, lean_object* v_t2_1506_){
_start:
{
lean_object* v_caption_1507_; lean_object* v_inputs_1508_; lean_object* v_stagedInput_x3f_1509_; uint64_t v_hash_1510_; lean_object* v_mtime_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1528_; 
v_caption_1507_ = lean_ctor_get(v_t1_1505_, 0);
v_inputs_1508_ = lean_ctor_get(v_t1_1505_, 1);
v_stagedInput_x3f_1509_ = lean_ctor_get(v_t1_1505_, 2);
v_hash_1510_ = lean_ctor_get_uint64(v_t1_1505_, sizeof(void*)*5);
v_mtime_1511_ = lean_ctor_get(v_t1_1505_, 4);
v_isSharedCheck_1528_ = !lean_is_exclusive(v_t1_1505_);
if (v_isSharedCheck_1528_ == 0)
{
lean_object* v_unused_1529_; 
v_unused_1529_ = lean_ctor_get(v_t1_1505_, 3);
lean_dec(v_unused_1529_);
v___x_1513_ = v_t1_1505_;
v_isShared_1514_ = v_isSharedCheck_1528_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_mtime_1511_);
lean_inc(v_stagedInput_x3f_1509_);
lean_inc(v_inputs_1508_);
lean_inc(v_caption_1507_);
lean_dec(v_t1_1505_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1528_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
uint64_t v_hash_1515_; lean_object* v_mtime_1516_; lean_object* v___x_1517_; uint8_t v___x_1518_; lean_object* v___x_1519_; uint64_t v___x_1520_; uint8_t v___x_1521_; 
v_hash_1515_ = lean_ctor_get_uint64(v_t2_1506_, sizeof(void*)*5);
v_mtime_1516_ = lean_ctor_get(v_t2_1506_, 4);
lean_inc_ref(v_mtime_1516_);
v___x_1517_ = lean_array_push(v_inputs_1508_, v_t2_1506_);
v___x_1518_ = 1;
v___x_1519_ = lean_box(0);
v___x_1520_ = lean_uint64_mix_hash(v_hash_1510_, v_hash_1515_);
v___x_1521_ = l_IO_FS_instOrdSystemTime_ord(v_mtime_1511_, v_mtime_1516_);
if (v___x_1521_ == 2)
{
lean_object* v___x_1523_; 
lean_dec_ref(v_mtime_1516_);
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 3, v___x_1519_);
lean_ctor_set(v___x_1513_, 1, v___x_1517_);
v___x_1523_ = v___x_1513_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v_caption_1507_);
lean_ctor_set(v_reuseFailAlloc_1524_, 1, v___x_1517_);
lean_ctor_set(v_reuseFailAlloc_1524_, 2, v_stagedInput_x3f_1509_);
lean_ctor_set(v_reuseFailAlloc_1524_, 3, v___x_1519_);
lean_ctor_set(v_reuseFailAlloc_1524_, 4, v_mtime_1511_);
v___x_1523_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
lean_ctor_set_uint8(v___x_1523_, sizeof(void*)*5 + 8, v___x_1518_);
lean_ctor_set_uint64(v___x_1523_, sizeof(void*)*5, v___x_1520_);
return v___x_1523_;
}
}
else
{
lean_object* v___x_1526_; 
lean_dec_ref(v_mtime_1511_);
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 4, v_mtime_1516_);
lean_ctor_set(v___x_1513_, 3, v___x_1519_);
lean_ctor_set(v___x_1513_, 1, v___x_1517_);
v___x_1526_ = v___x_1513_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v_caption_1507_);
lean_ctor_set(v_reuseFailAlloc_1527_, 1, v___x_1517_);
lean_ctor_set(v_reuseFailAlloc_1527_, 2, v_stagedInput_x3f_1509_);
lean_ctor_set(v_reuseFailAlloc_1527_, 3, v___x_1519_);
lean_ctor_set(v_reuseFailAlloc_1527_, 4, v_mtime_1516_);
v___x_1526_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
lean_ctor_set_uint8(v___x_1526_, sizeof(void*)*5 + 8, v___x_1518_);
lean_ctor_set_uint64(v___x_1526_, sizeof(void*)*5, v___x_1520_);
return v___x_1526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ownHash_x3f(lean_object* v_t_1532_, lean_object* v_file_1533_){
_start:
{
lean_object* v_caption_1534_; uint8_t v_mixed_1535_; lean_object* v_fileHash_x3f_1536_; uint64_t v_hash_1537_; uint8_t v___x_1538_; 
v_caption_1534_ = lean_ctor_get(v_t_1532_, 0);
v_mixed_1535_ = lean_ctor_get_uint8(v_t_1532_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1536_ = lean_ctor_get(v_t_1532_, 3);
v_hash_1537_ = lean_ctor_get_uint64(v_t_1532_, sizeof(void*)*5);
v___x_1538_ = lean_string_dec_eq(v_caption_1534_, v_file_1533_);
if (v___x_1538_ == 0)
{
lean_object* v___x_1539_; 
v___x_1539_ = lean_box(0);
return v___x_1539_;
}
else
{
if (v_mixed_1535_ == 0)
{
lean_object* v___x_1540_; lean_object* v___x_1541_; 
v___x_1540_ = lean_box_uint64(v_hash_1537_);
v___x_1541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1541_, 0, v___x_1540_);
return v___x_1541_;
}
else
{
lean_inc(v_fileHash_x3f_1536_);
return v_fileHash_x3f_1536_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_ownHash_x3f___boxed(lean_object* v_t_1542_, lean_object* v_file_1543_){
_start:
{
lean_object* v_res_1544_; 
v_res_1544_ = l_Lake_BuildTrace_ownHash_x3f(v_t_1542_, v_file_1543_);
lean_dec_ref(v_file_1543_);
lean_dec_ref(v_t_1542_);
return v_res_1544_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withInputs_x3f_spec__0(lean_object* v_as_1545_, size_t v_i_1546_, size_t v_stop_1547_, lean_object* v_b_1548_){
_start:
{
uint8_t v___x_1549_; 
v___x_1549_ = lean_usize_dec_eq(v_i_1546_, v_stop_1547_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1550_; lean_object* v___x_1551_; size_t v___x_1552_; size_t v___x_1553_; 
v___x_1550_ = lean_array_uget_borrowed(v_as_1545_, v_i_1546_);
lean_inc(v___x_1550_);
v___x_1551_ = l_Lake_BuildTrace_mix(v_b_1548_, v___x_1550_);
v___x_1552_ = ((size_t)1ULL);
v___x_1553_ = lean_usize_add(v_i_1546_, v___x_1552_);
v_i_1546_ = v___x_1553_;
v_b_1548_ = v___x_1551_;
goto _start;
}
else
{
return v_b_1548_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withInputs_x3f_spec__0___boxed(lean_object* v_as_1555_, lean_object* v_i_1556_, lean_object* v_stop_1557_, lean_object* v_b_1558_){
_start:
{
size_t v_i_boxed_1559_; size_t v_stop_boxed_1560_; lean_object* v_res_1561_; 
v_i_boxed_1559_ = lean_unbox_usize(v_i_1556_);
lean_dec(v_i_1556_);
v_stop_boxed_1560_ = lean_unbox_usize(v_stop_1557_);
lean_dec(v_stop_1557_);
v_res_1561_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withInputs_x3f_spec__0(v_as_1555_, v_i_boxed_1559_, v_stop_boxed_1560_, v_b_1558_);
lean_dec_ref(v_as_1555_);
return v_res_1561_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f___lam__0(lean_object* v_caption_1562_, lean_object* v_ins_1563_){
_start:
{
lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; uint8_t v___x_1567_; 
v___x_1564_ = l_Lake_BuildTrace_nil(v_caption_1562_);
v___x_1565_ = lean_unsigned_to_nat(0u);
v___x_1566_ = lean_array_get_size(v_ins_1563_);
v___x_1567_ = lean_nat_dec_lt(v___x_1565_, v___x_1566_);
if (v___x_1567_ == 0)
{
return v___x_1564_;
}
else
{
size_t v___x_1568_; size_t v___x_1569_; lean_object* v___x_1570_; 
v___x_1568_ = ((size_t)0ULL);
v___x_1569_ = lean_usize_of_nat(v___x_1566_);
v___x_1570_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withInputs_x3f_spec__0(v_ins_1563_, v___x_1568_, v___x_1569_, v___x_1564_);
return v___x_1570_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f___lam__0___boxed(lean_object* v_caption_1571_, lean_object* v_ins_1572_){
_start:
{
lean_object* v_res_1573_; 
v_res_1573_ = l_Lake_BuildTrace_withInputs_x3f___lam__0(v_caption_1571_, v_ins_1572_);
lean_dec_ref(v_ins_1572_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f(lean_object* v_t_1574_, lean_object* v_inputs_1575_){
_start:
{
lean_object* v_caption_1576_; lean_object* v_inputs_1577_; lean_object* v_stagedInput_x3f_1578_; uint64_t v_hash_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; uint8_t v___x_1582_; 
v_caption_1576_ = lean_ctor_get(v_t_1574_, 0);
lean_inc_ref(v_caption_1576_);
v_inputs_1577_ = lean_ctor_get(v_t_1574_, 1);
lean_inc_ref(v_inputs_1577_);
v_stagedInput_x3f_1578_ = lean_ctor_get(v_t_1574_, 2);
lean_inc(v_stagedInput_x3f_1578_);
v_hash_1579_ = lean_ctor_get_uint64(v_t_1574_, sizeof(void*)*5);
lean_dec_ref(v_t_1574_);
v___x_1580_ = lean_array_get_size(v_inputs_1575_);
v___x_1581_ = lean_array_get_size(v_inputs_1577_);
v___x_1582_ = lean_nat_dec_eq(v___x_1580_, v___x_1581_);
if (v___x_1582_ == 0)
{
lean_object* v___x_1583_; 
lean_dec(v_stagedInput_x3f_1578_);
lean_dec_ref(v_inputs_1577_);
lean_dec_ref(v_caption_1576_);
v___x_1583_ = lean_box(0);
return v___x_1583_;
}
else
{
lean_object* v___x_1584_; uint64_t v_hash_1585_; uint8_t v___x_1586_; 
lean_inc_ref(v_caption_1576_);
v___x_1584_ = l_Lake_BuildTrace_withInputs_x3f___lam__0(v_caption_1576_, v_inputs_1577_);
lean_dec_ref(v_inputs_1577_);
v_hash_1585_ = lean_ctor_get_uint64(v___x_1584_, sizeof(void*)*5);
lean_dec_ref(v___x_1584_);
v___x_1586_ = lean_uint64_dec_eq(v_hash_1585_, v_hash_1579_);
if (v___x_1586_ == 0)
{
lean_object* v___x_1587_; 
lean_dec(v_stagedInput_x3f_1578_);
lean_dec_ref(v_caption_1576_);
v___x_1587_ = lean_box(0);
return v___x_1587_;
}
else
{
lean_object* v___x_1588_; lean_object* v_caption_1589_; lean_object* v_inputs_1590_; uint8_t v_mixed_1591_; lean_object* v_fileHash_x3f_1592_; uint64_t v_hash_1593_; lean_object* v_mtime_1594_; lean_object* v___x_1596_; uint8_t v_isShared_1597_; uint8_t v_isSharedCheck_1602_; 
v___x_1588_ = l_Lake_BuildTrace_withInputs_x3f___lam__0(v_caption_1576_, v_inputs_1575_);
v_caption_1589_ = lean_ctor_get(v___x_1588_, 0);
v_inputs_1590_ = lean_ctor_get(v___x_1588_, 1);
v_mixed_1591_ = lean_ctor_get_uint8(v___x_1588_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1592_ = lean_ctor_get(v___x_1588_, 3);
v_hash_1593_ = lean_ctor_get_uint64(v___x_1588_, sizeof(void*)*5);
v_mtime_1594_ = lean_ctor_get(v___x_1588_, 4);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1602_ == 0)
{
lean_object* v_unused_1603_; 
v_unused_1603_ = lean_ctor_get(v___x_1588_, 2);
lean_dec(v_unused_1603_);
v___x_1596_ = v___x_1588_;
v_isShared_1597_ = v_isSharedCheck_1602_;
goto v_resetjp_1595_;
}
else
{
lean_inc(v_mtime_1594_);
lean_inc(v_fileHash_x3f_1592_);
lean_inc(v_inputs_1590_);
lean_inc(v_caption_1589_);
lean_dec(v___x_1588_);
v___x_1596_ = lean_box(0);
v_isShared_1597_ = v_isSharedCheck_1602_;
goto v_resetjp_1595_;
}
v_resetjp_1595_:
{
lean_object* v___x_1599_; 
if (v_isShared_1597_ == 0)
{
lean_ctor_set(v___x_1596_, 2, v_stagedInput_x3f_1578_);
v___x_1599_ = v___x_1596_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_caption_1589_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v_inputs_1590_);
lean_ctor_set(v_reuseFailAlloc_1601_, 2, v_stagedInput_x3f_1578_);
lean_ctor_set(v_reuseFailAlloc_1601_, 3, v_fileHash_x3f_1592_);
lean_ctor_set(v_reuseFailAlloc_1601_, 4, v_mtime_1594_);
lean_ctor_set_uint8(v_reuseFailAlloc_1601_, sizeof(void*)*5 + 8, v_mixed_1591_);
lean_ctor_set_uint64(v_reuseFailAlloc_1601_, sizeof(void*)*5, v_hash_1593_);
v___x_1599_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1598_;
}
v_reusejp_1598_:
{
lean_object* v___x_1600_; 
v___x_1600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1600_, 0, v___x_1599_);
return v___x_1600_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInputs_x3f___boxed(lean_object* v_t_1604_, lean_object* v_inputs_1605_){
_start:
{
lean_object* v_res_1606_; 
v_res_1606_ = l_Lake_BuildTrace_withInputs_x3f(v_t_1604_, v_inputs_1605_);
lean_dec_ref(v_inputs_1605_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInput_x3f(lean_object* v_t_1607_, lean_object* v_i_1608_, lean_object* v_u_1609_){
_start:
{
lean_object* v_inputs_1610_; lean_object* v___x_1611_; uint8_t v___x_1612_; 
v_inputs_1610_ = lean_ctor_get(v_t_1607_, 1);
v___x_1611_ = lean_array_get_size(v_inputs_1610_);
v___x_1612_ = lean_nat_dec_lt(v_i_1608_, v___x_1611_);
if (v___x_1612_ == 0)
{
lean_object* v___x_1613_; 
lean_dec_ref(v_u_1609_);
lean_dec_ref(v_t_1607_);
v___x_1613_ = lean_box(0);
return v___x_1613_;
}
else
{
lean_object* v___x_1614_; lean_object* v___x_1615_; 
lean_inc_ref(v_inputs_1610_);
v___x_1614_ = lean_array_set(v_inputs_1610_, v_i_1608_, v_u_1609_);
v___x_1615_ = l_Lake_BuildTrace_withInputs_x3f(v_t_1607_, v___x_1614_);
lean_dec_ref(v___x_1614_);
return v___x_1615_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withInput_x3f___boxed(lean_object* v_t_1616_, lean_object* v_i_1617_, lean_object* v_u_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l_Lake_BuildTrace_withInput_x3f(v_t_1616_, v_i_1617_, v_u_1618_);
lean_dec(v_i_1617_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuildTrace_withHashes_x3f_spec__1(size_t v_sz_1620_, size_t v_i_1621_, lean_object* v_bs_1622_){
_start:
{
uint8_t v___x_1623_; 
v___x_1623_ = lean_usize_dec_lt(v_i_1621_, v_sz_1620_);
if (v___x_1623_ == 0)
{
return v_bs_1622_;
}
else
{
lean_object* v_v_1624_; lean_object* v_fst_1625_; lean_object* v_snd_1626_; lean_object* v___x_1627_; lean_object* v_bs_x27_1628_; lean_object* v___y_1630_; 
v_v_1624_ = lean_array_uget_borrowed(v_bs_1622_, v_i_1621_);
v_fst_1625_ = lean_ctor_get(v_v_1624_, 0);
lean_inc(v_fst_1625_);
v_snd_1626_ = lean_ctor_get(v_v_1624_, 1);
lean_inc(v_snd_1626_);
v___x_1627_ = lean_unsigned_to_nat(0u);
v_bs_x27_1628_ = lean_array_uset(v_bs_1622_, v_i_1621_, v___x_1627_);
if (lean_obj_tag(v_snd_1626_) == 0)
{
v___y_1630_ = v_fst_1625_;
goto v___jp_1629_;
}
else
{
lean_object* v_val_1635_; lean_object* v_caption_1636_; lean_object* v_inputs_1637_; lean_object* v_stagedInput_x3f_1638_; uint8_t v_mixed_1639_; lean_object* v_fileHash_x3f_1640_; lean_object* v_mtime_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1649_; 
v_val_1635_ = lean_ctor_get(v_snd_1626_, 0);
lean_inc(v_val_1635_);
lean_dec_ref_known(v_snd_1626_, 1);
v_caption_1636_ = lean_ctor_get(v_fst_1625_, 0);
v_inputs_1637_ = lean_ctor_get(v_fst_1625_, 1);
v_stagedInput_x3f_1638_ = lean_ctor_get(v_fst_1625_, 2);
v_mixed_1639_ = lean_ctor_get_uint8(v_fst_1625_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1640_ = lean_ctor_get(v_fst_1625_, 3);
v_mtime_1641_ = lean_ctor_get(v_fst_1625_, 4);
v_isSharedCheck_1649_ = !lean_is_exclusive(v_fst_1625_);
if (v_isSharedCheck_1649_ == 0)
{
v___x_1643_ = v_fst_1625_;
v_isShared_1644_ = v_isSharedCheck_1649_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_mtime_1641_);
lean_inc(v_fileHash_x3f_1640_);
lean_inc(v_stagedInput_x3f_1638_);
lean_inc(v_inputs_1637_);
lean_inc(v_caption_1636_);
lean_dec(v_fst_1625_);
v___x_1643_ = lean_box(0);
v_isShared_1644_ = v_isSharedCheck_1649_;
goto v_resetjp_1642_;
}
v_resetjp_1642_:
{
lean_object* v___x_1646_; 
if (v_isShared_1644_ == 0)
{
v___x_1646_ = v___x_1643_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1648_; 
v_reuseFailAlloc_1648_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1648_, 0, v_caption_1636_);
lean_ctor_set(v_reuseFailAlloc_1648_, 1, v_inputs_1637_);
lean_ctor_set(v_reuseFailAlloc_1648_, 2, v_stagedInput_x3f_1638_);
lean_ctor_set(v_reuseFailAlloc_1648_, 3, v_fileHash_x3f_1640_);
lean_ctor_set(v_reuseFailAlloc_1648_, 4, v_mtime_1641_);
lean_ctor_set_uint8(v_reuseFailAlloc_1648_, sizeof(void*)*5 + 8, v_mixed_1639_);
v___x_1646_ = v_reuseFailAlloc_1648_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
uint64_t v___x_1647_; 
v___x_1647_ = lean_unbox_uint64(v_val_1635_);
lean_dec(v_val_1635_);
lean_ctor_set_uint64(v___x_1646_, sizeof(void*)*5, v___x_1647_);
v___y_1630_ = v___x_1646_;
goto v___jp_1629_;
}
}
}
v___jp_1629_:
{
size_t v___x_1631_; size_t v___x_1632_; lean_object* v___x_1633_; 
v___x_1631_ = ((size_t)1ULL);
v___x_1632_ = lean_usize_add(v_i_1621_, v___x_1631_);
v___x_1633_ = lean_array_uset(v_bs_x27_1628_, v_i_1621_, v___y_1630_);
v_i_1621_ = v___x_1632_;
v_bs_1622_ = v___x_1633_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuildTrace_withHashes_x3f_spec__1___boxed(lean_object* v_sz_1650_, lean_object* v_i_1651_, lean_object* v_bs_1652_){
_start:
{
size_t v_sz_boxed_1653_; size_t v_i_boxed_1654_; lean_object* v_res_1655_; 
v_sz_boxed_1653_ = lean_unbox_usize(v_sz_1650_);
lean_dec(v_sz_1650_);
v_i_boxed_1654_ = lean_unbox_usize(v_i_1651_);
lean_dec(v_i_1651_);
v_res_1655_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuildTrace_withHashes_x3f_spec__1(v_sz_boxed_1653_, v_i_boxed_1654_, v_bs_1652_);
return v_res_1655_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_BuildTrace_withHashes_x3f_spec__0(lean_object* v_as_1656_, size_t v_i_1657_, size_t v_stop_1658_){
_start:
{
uint8_t v___x_1659_; 
v___x_1659_ = lean_usize_dec_eq(v_i_1657_, v_stop_1658_);
if (v___x_1659_ == 0)
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_array_uget_borrowed(v_as_1656_, v_i_1657_);
if (lean_obj_tag(v___x_1660_) == 0)
{
size_t v___x_1661_; size_t v___x_1662_; 
v___x_1661_ = ((size_t)1ULL);
v___x_1662_ = lean_usize_add(v_i_1657_, v___x_1661_);
v_i_1657_ = v___x_1662_;
goto _start;
}
else
{
uint8_t v___x_1664_; 
v___x_1664_ = 1;
return v___x_1664_;
}
}
else
{
uint8_t v___x_1665_; 
v___x_1665_ = 0;
return v___x_1665_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_BuildTrace_withHashes_x3f_spec__0___boxed(lean_object* v_as_1666_, lean_object* v_i_1667_, lean_object* v_stop_1668_){
_start:
{
size_t v_i_boxed_1669_; size_t v_stop_boxed_1670_; uint8_t v_res_1671_; lean_object* v_r_1672_; 
v_i_boxed_1669_ = lean_unbox_usize(v_i_1667_);
lean_dec(v_i_1667_);
v_stop_boxed_1670_ = lean_unbox_usize(v_stop_1668_);
lean_dec(v_stop_1668_);
v_res_1671_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_BuildTrace_withHashes_x3f_spec__0(v_as_1666_, v_i_boxed_1669_, v_stop_boxed_1670_);
lean_dec_ref(v_as_1666_);
v_r_1672_ = lean_box(v_res_1671_);
return v_r_1672_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withHashes_x3f(lean_object* v_t_1673_, lean_object* v_hashes_1674_){
_start:
{
lean_object* v___x_1675_; lean_object* v___x_1676_; uint8_t v___x_1677_; 
v___x_1675_ = lean_unsigned_to_nat(0u);
v___x_1676_ = lean_array_get_size(v_hashes_1674_);
v___x_1677_ = lean_nat_dec_lt(v___x_1675_, v___x_1676_);
if (v___x_1677_ == 0)
{
lean_object* v___x_1678_; 
v___x_1678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1678_, 0, v_t_1673_);
return v___x_1678_;
}
else
{
if (v___x_1677_ == 0)
{
lean_object* v___x_1679_; 
v___x_1679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1679_, 0, v_t_1673_);
return v___x_1679_;
}
else
{
size_t v___x_1680_; size_t v___x_1681_; uint8_t v___x_1682_; 
v___x_1680_ = ((size_t)0ULL);
v___x_1681_ = lean_usize_of_nat(v___x_1676_);
v___x_1682_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_BuildTrace_withHashes_x3f_spec__0(v_hashes_1674_, v___x_1680_, v___x_1681_);
if (v___x_1682_ == 0)
{
lean_object* v___x_1683_; 
v___x_1683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1683_, 0, v_t_1673_);
return v___x_1683_;
}
else
{
lean_object* v_inputs_1684_; lean_object* v___x_1685_; uint8_t v___x_1686_; 
v_inputs_1684_ = lean_ctor_get(v_t_1673_, 1);
v___x_1685_ = lean_array_get_size(v_inputs_1684_);
v___x_1686_ = lean_nat_dec_eq(v___x_1685_, v___x_1676_);
if (v___x_1686_ == 0)
{
lean_object* v___x_1687_; 
lean_dec_ref(v_t_1673_);
v___x_1687_ = lean_box(0);
return v___x_1687_;
}
else
{
lean_object* v___x_1688_; size_t v_sz_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1688_ = l_Array_zip___redArg(v_inputs_1684_, v_hashes_1674_);
v_sz_1689_ = lean_array_size(v___x_1688_);
v___x_1690_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuildTrace_withHashes_x3f_spec__1(v_sz_1689_, v___x_1680_, v___x_1688_);
v___x_1691_ = l_Lake_BuildTrace_withInputs_x3f(v_t_1673_, v___x_1690_);
lean_dec_ref(v___x_1690_);
return v___x_1691_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withHashes_x3f___boxed(lean_object* v_t_1692_, lean_object* v_hashes_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l_Lake_BuildTrace_withHashes_x3f(v_t_1692_, v_hashes_1693_);
lean_dec_ref(v_hashes_1693_);
return v_res_1694_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash___redArg(lean_object* v_inst_1695_, lean_object* v_info_1696_, uint64_t v_hash_1697_, lean_object* v_self_1698_){
_start:
{
uint64_t v_hash_1700_; uint8_t v___x_1701_; 
v_hash_1700_ = lean_ctor_get_uint64(v_self_1698_, sizeof(void*)*5);
v___x_1701_ = lean_uint64_dec_eq(v_hash_1697_, v_hash_1700_);
if (v___x_1701_ == 0)
{
lean_dec(v_info_1696_);
lean_dec_ref(v_inst_1695_);
return v___x_1701_;
}
else
{
lean_object* v___x_1702_; uint8_t v___x_1703_; 
v___x_1702_ = lean_apply_2(v_inst_1695_, v_info_1696_, lean_box(0));
v___x_1703_ = lean_unbox(v___x_1702_);
return v___x_1703_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___redArg___boxed(lean_object* v_inst_1704_, lean_object* v_info_1705_, lean_object* v_hash_1706_, lean_object* v_self_1707_, lean_object* v_a_1708_){
_start:
{
uint64_t v_hash_boxed_1709_; uint8_t v_res_1710_; lean_object* v_r_1711_; 
v_hash_boxed_1709_ = lean_unbox_uint64(v_hash_1706_);
lean_dec_ref(v_hash_1706_);
v_res_1710_ = l_Lake_BuildTrace_checkAgainstHash___redArg(v_inst_1704_, v_info_1705_, v_hash_boxed_1709_, v_self_1707_);
lean_dec_ref(v_self_1707_);
v_r_1711_ = lean_box(v_res_1710_);
return v_r_1711_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstHash(lean_object* v_i_1712_, lean_object* v_inst_1713_, lean_object* v_info_1714_, uint64_t v_hash_1715_, lean_object* v_self_1716_){
_start:
{
uint8_t v___x_1718_; 
v___x_1718_ = l_Lake_BuildTrace_checkAgainstHash___redArg(v_inst_1713_, v_info_1714_, v_hash_1715_, v_self_1716_);
return v___x_1718_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstHash___boxed(lean_object* v_i_1719_, lean_object* v_inst_1720_, lean_object* v_info_1721_, lean_object* v_hash_1722_, lean_object* v_self_1723_, lean_object* v_a_1724_){
_start:
{
uint64_t v_hash_boxed_1725_; uint8_t v_res_1726_; lean_object* v_r_1727_; 
v_hash_boxed_1725_ = lean_unbox_uint64(v_hash_1722_);
lean_dec_ref(v_hash_1722_);
v_res_1726_ = l_Lake_BuildTrace_checkAgainstHash(v_i_1719_, v_inst_1720_, v_info_1721_, v_hash_boxed_1725_, v_self_1723_);
lean_dec_ref(v_self_1723_);
v_r_1727_ = lean_box(v_res_1726_);
return v_r_1727_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime___redArg(lean_object* v_inst_1728_, lean_object* v_info_1729_, lean_object* v_self_1730_){
_start:
{
lean_object* v_mtime_1732_; uint8_t v___x_1733_; 
v_mtime_1732_ = lean_ctor_get(v_self_1730_, 4);
v___x_1733_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_1728_, v_info_1729_, v_mtime_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___redArg___boxed(lean_object* v_inst_1734_, lean_object* v_info_1735_, lean_object* v_self_1736_, lean_object* v_a_1737_){
_start:
{
uint8_t v_res_1738_; lean_object* v_r_1739_; 
v_res_1738_ = l_Lake_BuildTrace_checkAgainstTime___redArg(v_inst_1734_, v_info_1735_, v_self_1736_);
lean_dec_ref(v_self_1736_);
v_r_1739_ = lean_box(v_res_1738_);
return v_r_1739_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildTrace_checkAgainstTime(lean_object* v_i_1740_, lean_object* v_inst_1741_, lean_object* v_info_1742_, lean_object* v_self_1743_){
_start:
{
lean_object* v_mtime_1745_; uint8_t v___x_1746_; 
v_mtime_1745_ = lean_ctor_get(v_self_1743_, 4);
v___x_1746_ = l_Lake_MTime_checkUpToDate___redArg(v_inst_1741_, v_info_1742_, v_mtime_1745_);
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_checkAgainstTime___boxed(lean_object* v_i_1747_, lean_object* v_inst_1748_, lean_object* v_info_1749_, lean_object* v_self_1750_, lean_object* v_a_1751_){
_start:
{
uint8_t v_res_1752_; lean_object* v_r_1753_; 
v_res_1752_ = l_Lake_BuildTrace_checkAgainstTime(v_i_1747_, v_inst_1748_, v_info_1749_, v_self_1750_);
lean_dec_ref(v_self_1750_);
v_r_1753_ = lean_box(v_res_1752_);
return v_r_1753_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_stagedInputs(lean_object* v_t_1754_, lean_object* v_out_1755_){
_start:
{
lean_object* v_inputs_1756_; lean_object* v_stagedInput_x3f_1757_; lean_object* v___y_1759_; 
v_inputs_1756_ = lean_ctor_get(v_t_1754_, 1);
lean_inc_ref(v_inputs_1756_);
v_stagedInput_x3f_1757_ = lean_ctor_get(v_t_1754_, 2);
lean_inc(v_stagedInput_x3f_1757_);
lean_dec_ref(v_t_1754_);
if (lean_obj_tag(v_stagedInput_x3f_1757_) == 1)
{
lean_object* v_val_1766_; lean_object* v___x_1767_; 
v_val_1766_ = lean_ctor_get(v_stagedInput_x3f_1757_, 0);
lean_inc(v_val_1766_);
lean_dec_ref_known(v_stagedInput_x3f_1757_, 1);
v___x_1767_ = lean_array_push(v_out_1755_, v_val_1766_);
v___y_1759_ = v___x_1767_;
goto v___jp_1758_;
}
else
{
lean_dec(v_stagedInput_x3f_1757_);
v___y_1759_ = v_out_1755_;
goto v___jp_1758_;
}
v___jp_1758_:
{
lean_object* v___x_1760_; lean_object* v___x_1761_; uint8_t v___x_1762_; 
v___x_1760_ = lean_unsigned_to_nat(0u);
v___x_1761_ = lean_array_get_size(v_inputs_1756_);
v___x_1762_ = lean_nat_dec_lt(v___x_1760_, v___x_1761_);
if (v___x_1762_ == 0)
{
lean_dec_ref(v_inputs_1756_);
return v___y_1759_;
}
else
{
size_t v___x_1763_; size_t v___x_1764_; lean_object* v___x_1765_; 
v___x_1763_ = ((size_t)0ULL);
v___x_1764_ = lean_usize_of_nat(v___x_1761_);
v___x_1765_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_stagedInputs_spec__0(v_inputs_1756_, v___x_1763_, v___x_1764_, v___y_1759_);
lean_dec_ref(v_inputs_1756_);
return v___x_1765_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_stagedInputs_spec__0(lean_object* v_as_1768_, size_t v_i_1769_, size_t v_stop_1770_, lean_object* v_b_1771_){
_start:
{
uint8_t v___x_1772_; 
v___x_1772_ = lean_usize_dec_eq(v_i_1769_, v_stop_1770_);
if (v___x_1772_ == 0)
{
lean_object* v___x_1773_; lean_object* v___x_1774_; size_t v___x_1775_; size_t v___x_1776_; 
v___x_1773_ = lean_array_uget_borrowed(v_as_1768_, v_i_1769_);
lean_inc(v___x_1773_);
v___x_1774_ = l_Lake_BuildTrace_stagedInputs(v___x_1773_, v_b_1771_);
v___x_1775_ = ((size_t)1ULL);
v___x_1776_ = lean_usize_add(v_i_1769_, v___x_1775_);
v_i_1769_ = v___x_1776_;
v_b_1771_ = v___x_1774_;
goto _start;
}
else
{
return v_b_1771_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_stagedInputs_spec__0___boxed(lean_object* v_as_1778_, lean_object* v_i_1779_, lean_object* v_stop_1780_, lean_object* v_b_1781_){
_start:
{
size_t v_i_boxed_1782_; size_t v_stop_boxed_1783_; lean_object* v_res_1784_; 
v_i_boxed_1782_ = lean_unbox_usize(v_i_1779_);
lean_dec(v_i_1779_);
v_stop_boxed_1783_ = lean_unbox_usize(v_stop_1780_);
lean_dec(v_stop_1780_);
v_res_1784_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_stagedInputs_spec__0(v_as_1778_, v_i_boxed_1782_, v_stop_boxed_1783_, v_b_1781_);
lean_dec_ref(v_as_1778_);
return v_res_1784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0(lean_object* v_as_1786_, size_t v_i_1787_, size_t v_stop_1788_, lean_object* v_b_1789_){
_start:
{
uint8_t v___x_1790_; 
v___x_1790_ = lean_usize_dec_eq(v_i_1787_, v_stop_1788_);
if (v___x_1790_ == 0)
{
lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; uint64_t v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; size_t v___x_1800_; size_t v___x_1801_; 
v___x_1791_ = lean_array_uget_borrowed(v_as_1786_, v_i_1787_);
v___x_1792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0___closed__0));
v___x_1793_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
lean_inc(v___x_1791_);
v___x_1794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1794_, 0, v___x_1791_);
v___x_1795_ = lean_box(0);
v___x_1796_ = 1723ULL;
v___x_1797_ = lean_obj_once(&l_Lake_MTime_instOfNat___closed__0, &l_Lake_MTime_instOfNat___closed__0_once, _init_l_Lake_MTime_instOfNat___closed__0);
v___x_1798_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_1798_, 0, v___x_1792_);
lean_ctor_set(v___x_1798_, 1, v___x_1793_);
lean_ctor_set(v___x_1798_, 2, v___x_1794_);
lean_ctor_set(v___x_1798_, 3, v___x_1795_);
lean_ctor_set(v___x_1798_, 4, v___x_1797_);
lean_ctor_set_uint8(v___x_1798_, sizeof(void*)*5 + 8, v___x_1790_);
lean_ctor_set_uint64(v___x_1798_, sizeof(void*)*5, v___x_1796_);
v___x_1799_ = lean_array_push(v_b_1789_, v___x_1798_);
v___x_1800_ = ((size_t)1ULL);
v___x_1801_ = lean_usize_add(v_i_1787_, v___x_1800_);
v_i_1787_ = v___x_1801_;
v_b_1789_ = v___x_1799_;
goto _start;
}
else
{
return v_b_1789_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0___boxed(lean_object* v_as_1803_, lean_object* v_i_1804_, lean_object* v_stop_1805_, lean_object* v_b_1806_){
_start:
{
size_t v_i_boxed_1807_; size_t v_stop_boxed_1808_; lean_object* v_res_1809_; 
v_i_boxed_1807_ = lean_unbox_usize(v_i_1804_);
lean_dec(v_i_1804_);
v_stop_boxed_1808_ = lean_unbox_usize(v_stop_1805_);
lean_dec(v_stop_1805_);
v_res_1809_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0(v_as_1803_, v_i_boxed_1807_, v_stop_boxed_1808_, v_b_1806_);
lean_dec_ref(v_as_1803_);
return v_res_1809_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1(lean_object* v_as_1812_, size_t v_i_1813_, size_t v_stop_1814_, lean_object* v_b_1815_){
_start:
{
lean_object* v___y_1817_; uint8_t v___x_1821_; 
v___x_1821_ = lean_usize_dec_eq(v_i_1813_, v_stop_1814_);
if (v___x_1821_ == 0)
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; uint8_t v___x_1827_; 
v___x_1822_ = lean_array_uget_borrowed(v_as_1812_, v_i_1813_);
v___x_1823_ = lean_unsigned_to_nat(0u);
v___x_1824_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1___closed__0));
lean_inc(v___x_1822_);
v___x_1825_ = l_Lake_BuildTrace_stagedInputs(v___x_1822_, v___x_1824_);
v___x_1826_ = lean_array_get_size(v___x_1825_);
v___x_1827_ = lean_nat_dec_lt(v___x_1823_, v___x_1826_);
if (v___x_1827_ == 0)
{
lean_dec_ref(v___x_1825_);
v___y_1817_ = v_b_1815_;
goto v___jp_1816_;
}
else
{
size_t v___x_1828_; size_t v___x_1829_; lean_object* v___x_1830_; 
v___x_1828_ = ((size_t)0ULL);
v___x_1829_ = lean_usize_of_nat(v___x_1826_);
v___x_1830_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__0(v___x_1825_, v___x_1828_, v___x_1829_, v_b_1815_);
lean_dec_ref(v___x_1825_);
v___y_1817_ = v___x_1830_;
goto v___jp_1816_;
}
}
else
{
return v_b_1815_;
}
v___jp_1816_:
{
size_t v___x_1818_; size_t v___x_1819_; 
v___x_1818_ = ((size_t)1ULL);
v___x_1819_ = lean_usize_add(v_i_1813_, v___x_1818_);
v_i_1813_ = v___x_1819_;
v_b_1815_ = v___y_1817_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1___boxed(lean_object* v_as_1831_, lean_object* v_i_1832_, lean_object* v_stop_1833_, lean_object* v_b_1834_){
_start:
{
size_t v_i_boxed_1835_; size_t v_stop_boxed_1836_; lean_object* v_res_1837_; 
v_i_boxed_1835_ = lean_unbox_usize(v_i_1832_);
lean_dec(v_i_1832_);
v_stop_boxed_1836_ = lean_unbox_usize(v_stop_1833_);
lean_dec(v_stop_1833_);
v_res_1837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1(v_as_1831_, v_i_boxed_1835_, v_stop_boxed_1836_, v_b_1834_);
lean_dec_ref(v_as_1831_);
return v_res_1837_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildTrace_withoutInputsKeepingStaged(lean_object* v_t_1838_){
_start:
{
lean_object* v_caption_1839_; lean_object* v_inputs_1840_; lean_object* v_stagedInput_x3f_1841_; uint8_t v_mixed_1842_; lean_object* v_fileHash_x3f_1843_; uint64_t v_hash_1844_; lean_object* v_mtime_1845_; lean_object* v___x_1847_; uint8_t v_isShared_1848_; uint8_t v_isSharedCheck_1862_; 
v_caption_1839_ = lean_ctor_get(v_t_1838_, 0);
v_inputs_1840_ = lean_ctor_get(v_t_1838_, 1);
v_stagedInput_x3f_1841_ = lean_ctor_get(v_t_1838_, 2);
v_mixed_1842_ = lean_ctor_get_uint8(v_t_1838_, sizeof(void*)*5 + 8);
v_fileHash_x3f_1843_ = lean_ctor_get(v_t_1838_, 3);
v_hash_1844_ = lean_ctor_get_uint64(v_t_1838_, sizeof(void*)*5);
v_mtime_1845_ = lean_ctor_get(v_t_1838_, 4);
v_isSharedCheck_1862_ = !lean_is_exclusive(v_t_1838_);
if (v_isSharedCheck_1862_ == 0)
{
v___x_1847_ = v_t_1838_;
v_isShared_1848_ = v_isSharedCheck_1862_;
goto v_resetjp_1846_;
}
else
{
lean_inc(v_mtime_1845_);
lean_inc(v_fileHash_x3f_1843_);
lean_inc(v_stagedInput_x3f_1841_);
lean_inc(v_inputs_1840_);
lean_inc(v_caption_1839_);
lean_dec(v_t_1838_);
v___x_1847_ = lean_box(0);
v_isShared_1848_ = v_isSharedCheck_1862_;
goto v_resetjp_1846_;
}
v_resetjp_1846_:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; uint8_t v___x_1852_; 
v___x_1849_ = lean_unsigned_to_nat(0u);
v___x_1850_ = ((lean_object*)(l_Lake_BuildTrace_withoutInputs___closed__0));
v___x_1851_ = lean_array_get_size(v_inputs_1840_);
v___x_1852_ = lean_nat_dec_lt(v___x_1849_, v___x_1851_);
if (v___x_1852_ == 0)
{
lean_object* v___x_1854_; 
lean_dec_ref(v_inputs_1840_);
if (v_isShared_1848_ == 0)
{
lean_ctor_set(v___x_1847_, 1, v___x_1850_);
v___x_1854_ = v___x_1847_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_caption_1839_);
lean_ctor_set(v_reuseFailAlloc_1855_, 1, v___x_1850_);
lean_ctor_set(v_reuseFailAlloc_1855_, 2, v_stagedInput_x3f_1841_);
lean_ctor_set(v_reuseFailAlloc_1855_, 3, v_fileHash_x3f_1843_);
lean_ctor_set(v_reuseFailAlloc_1855_, 4, v_mtime_1845_);
lean_ctor_set_uint8(v_reuseFailAlloc_1855_, sizeof(void*)*5 + 8, v_mixed_1842_);
lean_ctor_set_uint64(v_reuseFailAlloc_1855_, sizeof(void*)*5, v_hash_1844_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
else
{
size_t v___x_1856_; size_t v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1860_; 
v___x_1856_ = ((size_t)0ULL);
v___x_1857_ = lean_usize_of_nat(v___x_1851_);
v___x_1858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuildTrace_withoutInputsKeepingStaged_spec__1(v_inputs_1840_, v___x_1856_, v___x_1857_, v___x_1850_);
lean_dec_ref(v_inputs_1840_);
if (v_isShared_1848_ == 0)
{
lean_ctor_set(v___x_1847_, 1, v___x_1858_);
v___x_1860_ = v___x_1847_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1861_; 
v_reuseFailAlloc_1861_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_1861_, 0, v_caption_1839_);
lean_ctor_set(v_reuseFailAlloc_1861_, 1, v___x_1858_);
lean_ctor_set(v_reuseFailAlloc_1861_, 2, v_stagedInput_x3f_1841_);
lean_ctor_set(v_reuseFailAlloc_1861_, 3, v_fileHash_x3f_1843_);
lean_ctor_set(v_reuseFailAlloc_1861_, 4, v_mtime_1845_);
lean_ctor_set_uint8(v_reuseFailAlloc_1861_, sizeof(void*)*5 + 8, v_mixed_1842_);
lean_ctor_set_uint64(v_reuseFailAlloc_1861_, sizeof(void*)*5, v_hash_1844_);
v___x_1860_ = v_reuseFailAlloc_1861_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
return v___x_1860_;
}
}
}
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Extra(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Hash_nil = _init_l_Lake_Hash_nil();
l_Lake_Hash_instNilTrace = _init_l_Lake_Hash_instNilTrace();
l_Lake_MTime_instOfNat = _init_l_Lake_MTime_instOfNat();
lean_mark_persistent(l_Lake_MTime_instOfNat);
l_Lake_MTime_instLT = _init_l_Lake_MTime_instLT();
lean_mark_persistent(l_Lake_MTime_instLT);
l_Lake_MTime_instLE = _init_l_Lake_MTime_instLE();
lean_mark_persistent(l_Lake_MTime_instLE);
l_Lake_MTime_instNilTrace = _init_l_Lake_MTime_instNilTrace();
lean_mark_persistent(l_Lake_MTime_instNilTrace);
l_Lake_BuildTrace_instNilTrace = _init_l_Lake_BuildTrace_instNilTrace();
lean_mark_persistent(l_Lake_BuildTrace_instNilTrace);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_Data_Nat_Fold(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Trace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Fold(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Extra(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Trace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Trace(builtin);
}
#ifdef __cplusplus
}
#endif
