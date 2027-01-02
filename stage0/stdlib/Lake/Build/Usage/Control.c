// Lean compiler output
// Module: Lake.Build.Usage.Control
// Imports: public import Lake.Build.Usage.Contracts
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
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_range_x27TR_go(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* l_String_quote(lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
uint32_t lean_uint8_to_uint32(uint8_t);
lean_object* lean_io_get_random_bytes(size_t);
size_t lean_sarray_size(lean_object*);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
lean_object* l_Lake_Usage_checkVersion(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_exactKeys(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "at"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "commit"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "enabled"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "generation"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "reason"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "toolchain"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5_value;
static const lean_array_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 246}, .m_size = 6, .m_capacity = 6, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__3_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__4_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5_value)}};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__6_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__6_value;
LEAN_EXPORT uint8_t l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_isStoreId_spec__0(lean_object*, size_t, size_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_isStoreId_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_isStoreId(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_isStoreId___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(lean_object*);
static const lean_string_object l_Lake_Usage_Control_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "store"};
static const lean_object* l_Lake_Usage_Control_toJson___closed__0 = (const lean_object*)&l_Lake_Usage_Control_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Control_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2___closed__0 = (const lean_object*)&l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "ctl/cutoff: missing key "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_Control_fromJson_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_Usage_Control_fromJson_x3f___closed__0;
static const lean_string_object l_Lake_Usage_Control_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "ctl/cutoff: store "};
static const lean_object* l_Lake_Usage_Control_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__1_value;
static const lean_string_object l_Lake_Usage_Control_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " is not 32 hex digits"};
static const lean_object* l_Lake_Usage_Control_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_Control_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "ctl/cutoff: store is not a string"};
static const lean_object* l_Lake_Usage_Control_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__3_value;
static const lean_ctor_object l_Lake_Usage_Control_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__3_value)}};
static const lean_object* l_Lake_Usage_Control_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__4_value;
static const lean_string_object l_Lake_Usage_Control_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "ctl/cutoff: a key this Lake does not read"};
static const lean_object* l_Lake_Usage_Control_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__5_value;
static const lean_ctor_object l_Lake_Usage_Control_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__5_value)}};
static const lean_object* l_Lake_Usage_Control_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_Usage_Control_fromJson_x3f___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Control_fromJson_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_freshStoreId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Usage_freshStoreId___closed__0 = (const lean_object*)&l_Lake_Usage_freshStoreId___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_freshStoreId();
LEAN_EXPORT lean_object* l_Lake_Usage_freshStoreId___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Control_disable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Control_enable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "audit run "};
static const lean_object* l_Lake_Usage_Control_enable___closed__0 = (const lean_object*)&l_Lake_Usage_Control_enable___closed__0_value;
static const lean_string_object l_Lake_Usage_Control_enable___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " passed"};
static const lean_object* l_Lake_Usage_Control_enable___closed__1 = (const lean_object*)&l_Lake_Usage_Control_enable___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Control_enable(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Control_enable___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0___closed__0 = (const lean_object*)&l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Control_line___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "usage control: disabled, generation "};
static const lean_object* l_Lake_Usage_Control_line___closed__0 = (const lean_object*)&l_Lake_Usage_Control_line___closed__0_value;
static const lean_string_object l_Lake_Usage_Control_line___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_Usage_Control_line___closed__1 = (const lean_object*)&l_Lake_Usage_Control_line___closed__1_value;
static const lean_string_object l_Lake_Usage_Control_line___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "no reason given"};
static const lean_object* l_Lake_Usage_Control_line___closed__2 = (const lean_object*)&l_Lake_Usage_Control_line___closed__2_value;
static const lean_array_object l_Lake_Usage_Control_line___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Control_line___closed__3 = (const lean_object*)&l_Lake_Usage_Control_line___closed__3_value;
static const lean_string_object l_Lake_Usage_Control_line___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l_Lake_Usage_Control_line___closed__4 = (const lean_object*)&l_Lake_Usage_Control_line___closed__4_value;
static const lean_string_object l_Lake_Usage_Control_line___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lake_Usage_Control_line___closed__5 = (const lean_object*)&l_Lake_Usage_Control_line___closed__5_value;
static const lean_string_object l_Lake_Usage_Control_line___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_Usage_Control_line___closed__6 = (const lean_object*)&l_Lake_Usage_Control_line___closed__6_value;
static const lean_string_object l_Lake_Usage_Control_line___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "usage control: enabled, generation "};
static const lean_object* l_Lake_Usage_Control_line___closed__7 = (const lean_object*)&l_Lake_Usage_Control_line___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Control_line(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Usage_rfc3339Key_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Usage_rfc3339Key_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__0;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__2___boxed__const__1;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__2;
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__3;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__4;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__5;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__6;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__7;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__8;
static lean_once_cell_t l_Lake_Usage_rfc3339Key_x3f___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__9;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(18) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__10 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__10_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(17) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__10_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__11 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__11_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(15) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__11_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__12 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__12_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(14) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__12_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__13 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__13_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(12) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__13_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__14 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__14_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__14_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__15 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__15_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__15_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__16 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__16_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__16_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__17 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__17_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__17_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__18 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__18_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__18_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__19 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__19_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__19_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__20 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__20_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__20_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__21 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__21_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__21_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__22 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__22_value;
static const lean_ctor_object l_Lake_Usage_rfc3339Key_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__22_value)}};
static const lean_object* l_Lake_Usage_rfc3339Key_x3f___closed__23 = (const lean_object*)&l_Lake_Usage_rfc3339Key_x3f___closed__23_value;
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00Lake_Usage_rfc3339OfSecs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_rfc3339OfSecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lake_Usage_rfc3339OfSecs___closed__0 = (const lean_object*)&l_Lake_Usage_rfc3339OfSecs___closed__0_value;
static const lean_string_object l_Lake_Usage_rfc3339OfSecs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l_Lake_Usage_rfc3339OfSecs___closed__1 = (const lean_object*)&l_Lake_Usage_rfc3339OfSecs___closed__1_value;
static const lean_string_object l_Lake_Usage_rfc3339OfSecs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_Usage_rfc3339OfSecs___closed__2 = (const lean_object*)&l_Lake_Usage_rfc3339OfSecs___closed__2_value;
static const lean_string_object l_Lake_Usage_rfc3339OfSecs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l_Lake_Usage_rfc3339OfSecs___closed__3 = (const lean_object*)&l_Lake_Usage_rfc3339OfSecs___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_auditRecordVersion;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "attempt"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compared"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compiler"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "differ"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "disableAt"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "disableGeneration"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__5_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kept"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__6_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "manifest"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__7_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "nondeterministic"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__8 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__8_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "notComparable"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__9 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__9_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "run"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__10 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__10_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "staging"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__11 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__11_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "stagingCreated"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__12 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__12_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "stagingGeneration"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__13 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__13_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__14 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__14_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__15 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__15_value;
static const lean_string_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "verdict"};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__16 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__16_value;
static const lean_array_object l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*20, .m_other = 0, .m_tag = 246}, .m_size = 20, .m_capacity = 20, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__3_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__4_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__5_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__6_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__7_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__8_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__9_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__10_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__11_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__12_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__13_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__14_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__15_value),((lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__16_value)}};
static const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__17 = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__17_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys = (const lean_object*)&l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__17_value;
static lean_once_cell_t l_Lake_Usage_AuditRecord_toJson___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_AuditRecord_toJson___closed__0;
static lean_once_cell_t l_Lake_Usage_AuditRecord_toJson___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_AuditRecord_toJson___closed__1;
static lean_once_cell_t l_Lake_Usage_AuditRecord_toJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_AuditRecord_toJson___closed__2;
static const lean_string_object l_Lake_Usage_AuditRecord_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "sha256"};
static const lean_object* l_Lake_Usage_AuditRecord_toJson___closed__3 = (const lean_object*)&l_Lake_Usage_AuditRecord_toJson___closed__3_value;
static const lean_string_object l_Lake_Usage_AuditRecord_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "builder"};
static const lean_object* l_Lake_Usage_AuditRecord_toJson___closed__4 = (const lean_object*)&l_Lake_Usage_AuditRecord_toJson___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_AuditRecord_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "ctl/audits record"};
static const lean_object* l_Lake_Usage_AuditRecord_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_AuditRecord_fromJson_x3f___closed__0_value;
static const lean_string_object l_Lake_Usage_AuditRecord_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "ctl/audits record manifest"};
static const lean_object* l_Lake_Usage_AuditRecord_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_AuditRecord_fromJson_x3f___closed__1_value;
static const lean_array_object l_Lake_Usage_AuditRecord_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lake_Usage_AuditRecord_toJson___closed__4_value),((lean_object*)&l_Lake_Usage_AuditRecord_toJson___closed__3_value)}};
static const lean_object* l_Lake_Usage_AuditRecord_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_AuditRecord_fromJson_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_fromJson_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_auditPasses(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_auditPasses___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_auditVerdict___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stale"};
static const lean_object* l_Lake_Usage_auditVerdict___closed__0 = (const lean_object*)&l_Lake_Usage_auditVerdict___closed__0_value;
static const lean_string_object l_Lake_Usage_auditVerdict___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lake_Usage_auditVerdict___closed__1 = (const lean_object*)&l_Lake_Usage_auditVerdict___closed__1_value;
static const lean_string_object l_Lake_Usage_auditVerdict___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "pass"};
static const lean_object* l_Lake_Usage_auditVerdict___closed__2 = (const lean_object*)&l_Lake_Usage_auditVerdict___closed__2_value;
static const lean_string_object l_Lake_Usage_auditVerdict___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fail"};
static const lean_object* l_Lake_Usage_auditVerdict___closed__3 = (const lean_object*)&l_Lake_Usage_auditVerdict___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_auditVerdict(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_auditVerdict___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "at: the record's or the disable's time is not RFC 3339"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__0_value)}};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__1_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "at: the record ("};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = ") is not later than the disable"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__3_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "staging: the audited run used "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__4 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__4_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = ", not a staging store of its own"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__5 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__5_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "run: the record is of run "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__6 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__6_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", not "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__7 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__7_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "target: the record may re-enable "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__8 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__8_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "disableGeneration: the audit answered generation "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__9 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__9_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "; the control is at "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__10 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__10_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "disableAt: the audit answered the disable at "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__11 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__11_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "; the control's is at "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__12 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__12_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "(none)"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__13 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__13_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "verdict: "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__14 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__14_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "verdict: pass, but the counts do not pass (kept "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__15 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__15_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", compared "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__16 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__16_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = ", not comparable "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__17 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__17_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", differ "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__18 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__18_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = ", nondeterministic "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__19 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__19_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 89, .m_capacity = 89, .m_length = 88, .m_data = "toolchain: the disable names no toolchain, so a fix cannot be shown to be in another one"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__20 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__20_value;
static const lean_ctor_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__20_value)}};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__21 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__21_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "toolchain: the audit ran on "};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__22 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__22_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = ", the toolchain the disable names"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__23 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__23_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "stagingCreated: the audited store has no ctl/staging"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__24 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__24_value;
static const lean_ctor_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__24_value)}};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__25 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__25_value;
static const lean_string_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "the store's ctl/cutoff is not disabled"};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__26 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__26_value;
static const lean_ctor_object l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__26_value)}};
static const lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__27 = (const lean_object*)&l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__27_value;
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_isStoreId_spec__0(lean_object* v_as_22_, size_t v_i_23_, size_t v_stop_24_, uint8_t v_b_25_){
_start:
{
uint8_t v___y_27_; uint8_t v___x_31_; 
v___x_31_ = lean_usize_dec_eq(v_i_23_, v_stop_24_);
if (v___x_31_ == 0)
{
if (v_b_25_ == 0)
{
v___y_27_ = v_b_25_;
goto v___jp_26_;
}
else
{
uint8_t v___x_32_; uint8_t v___x_38_; uint8_t v___x_39_; 
v___x_32_ = lean_byte_array_uget(v_as_22_, v_i_23_);
v___x_38_ = 48;
v___x_39_ = lean_uint8_dec_le(v___x_38_, v___x_32_);
if (v___x_39_ == 0)
{
goto v___jp_33_;
}
else
{
uint8_t v___x_40_; uint8_t v___x_41_; 
v___x_40_ = 57;
v___x_41_ = lean_uint8_dec_le(v___x_32_, v___x_40_);
if (v___x_41_ == 0)
{
goto v___jp_33_;
}
else
{
v___y_27_ = v___x_41_;
goto v___jp_26_;
}
}
v___jp_33_:
{
uint8_t v___x_34_; uint8_t v___x_35_; 
v___x_34_ = 97;
v___x_35_ = lean_uint8_dec_le(v___x_34_, v___x_32_);
if (v___x_35_ == 0)
{
v___y_27_ = v___x_35_;
goto v___jp_26_;
}
else
{
uint8_t v___x_36_; uint8_t v___x_37_; 
v___x_36_ = 102;
v___x_37_ = lean_uint8_dec_le(v___x_32_, v___x_36_);
v___y_27_ = v___x_37_;
goto v___jp_26_;
}
}
}
}
else
{
return v_b_25_;
}
v___jp_26_:
{
size_t v___x_28_; size_t v___x_29_; 
v___x_28_ = ((size_t)1ULL);
v___x_29_ = lean_usize_add(v_i_23_, v___x_28_);
v_i_23_ = v___x_29_;
v_b_25_ = v___y_27_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_isStoreId_spec__0___boxed(lean_object* v_as_42_, lean_object* v_i_43_, lean_object* v_stop_44_, lean_object* v_b_45_){
_start:
{
size_t v_i_boxed_46_; size_t v_stop_boxed_47_; uint8_t v_b_boxed_48_; uint8_t v_res_49_; lean_object* v_r_50_; 
v_i_boxed_46_ = lean_unbox_usize(v_i_43_);
lean_dec(v_i_43_);
v_stop_boxed_47_ = lean_unbox_usize(v_stop_44_);
lean_dec(v_stop_44_);
v_b_boxed_48_ = lean_unbox(v_b_45_);
v_res_49_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_isStoreId_spec__0(v_as_42_, v_i_boxed_46_, v_stop_boxed_47_, v_b_boxed_48_);
lean_dec_ref(v_as_42_);
v_r_50_ = lean_box(v_res_49_);
return v_r_50_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_isStoreId(lean_object* v_s_51_){
_start:
{
lean_object* v_b_52_; lean_object* v___x_53_; lean_object* v___x_54_; uint8_t v___x_55_; 
v_b_52_ = lean_string_to_utf8(v_s_51_);
v___x_53_ = lean_byte_array_size(v_b_52_);
v___x_54_ = lean_unsigned_to_nat(32u);
v___x_55_ = lean_nat_dec_eq(v___x_53_, v___x_54_);
if (v___x_55_ == 0)
{
lean_dec_ref(v_b_52_);
return v___x_55_;
}
else
{
lean_object* v___x_56_; uint8_t v___x_57_; 
v___x_56_ = lean_unsigned_to_nat(0u);
v___x_57_ = lean_nat_dec_lt(v___x_56_, v___x_53_);
if (v___x_57_ == 0)
{
lean_dec_ref(v_b_52_);
return v___x_55_;
}
else
{
size_t v___x_58_; size_t v___x_59_; uint8_t v___x_60_; 
v___x_58_ = ((size_t)0ULL);
v___x_59_ = lean_usize_of_nat(v___x_53_);
v___x_60_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_Usage_isStoreId_spec__0(v_b_52_, v___x_58_, v___x_59_, v___x_55_);
lean_dec_ref(v_b_52_);
return v___x_60_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_isStoreId___boxed(lean_object* v_s_61_){
_start:
{
uint8_t v_res_62_; lean_object* v_r_63_; 
v_res_62_ = l_Lake_Usage_isStoreId(v_s_61_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(lean_object* v_x_64_){
_start:
{
if (lean_obj_tag(v_x_64_) == 0)
{
lean_object* v___x_65_; 
v___x_65_ = lean_box(0);
return v___x_65_;
}
else
{
lean_object* v_val_66_; lean_object* v___x_68_; uint8_t v_isShared_69_; uint8_t v_isSharedCheck_73_; 
v_val_66_ = lean_ctor_get(v_x_64_, 0);
v_isSharedCheck_73_ = !lean_is_exclusive(v_x_64_);
if (v_isSharedCheck_73_ == 0)
{
v___x_68_ = v_x_64_;
v_isShared_69_ = v_isSharedCheck_73_;
goto v_resetjp_67_;
}
else
{
lean_inc(v_val_66_);
lean_dec(v_x_64_);
v___x_68_ = lean_box(0);
v_isShared_69_ = v_isSharedCheck_73_;
goto v_resetjp_67_;
}
v_resetjp_67_:
{
lean_object* v___x_71_; 
if (v_isShared_69_ == 0)
{
lean_ctor_set_tag(v___x_68_, 3);
v___x_71_ = v___x_68_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_72_; 
v_reuseFailAlloc_72_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_72_, 0, v_val_66_);
v___x_71_ = v_reuseFailAlloc_72_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
return v___x_71_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Control_toJson(lean_object* v_c_75_){
_start:
{
uint8_t v_enabled_76_; lean_object* v_generation_77_; lean_object* v_store_78_; lean_object* v_reason_79_; lean_object* v_commit_80_; lean_object* v_toolchain_81_; lean_object* v_changedAt_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___y_110_; 
v_enabled_76_ = lean_ctor_get_uint8(v_c_75_, sizeof(void*)*6);
v_generation_77_ = lean_ctor_get(v_c_75_, 0);
lean_inc(v_generation_77_);
v_store_78_ = lean_ctor_get(v_c_75_, 1);
lean_inc(v_store_78_);
v_reason_79_ = lean_ctor_get(v_c_75_, 2);
lean_inc(v_reason_79_);
v_commit_80_ = lean_ctor_get(v_c_75_, 3);
lean_inc(v_commit_80_);
v_toolchain_81_ = lean_ctor_get(v_c_75_, 4);
lean_inc(v_toolchain_81_);
v_changedAt_82_ = lean_ctor_get(v_c_75_, 5);
lean_inc(v_changedAt_82_);
lean_dec_ref(v_c_75_);
v___x_83_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__2));
v___x_84_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_84_, 0, v_enabled_76_);
v___x_85_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_83_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__3));
v___x_87_ = l_Lean_JsonNumber_fromNat(v_generation_77_);
v___x_88_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_88_, 0, v___x_87_);
v___x_89_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_89_, 0, v___x_86_);
lean_ctor_set(v___x_89_, 1, v___x_88_);
v___x_90_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__4));
v___x_91_ = l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(v_reason_79_);
v___x_92_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1));
v___x_94_ = l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(v_commit_80_);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_93_);
lean_ctor_set(v___x_95_, 1, v___x_94_);
v___x_96_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5));
v___x_97_ = l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(v_toolchain_81_);
v___x_98_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0));
v___x_100_ = l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(v_changedAt_82_);
v___x_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_99_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
v___x_102_ = lean_box(0);
v___x_103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_101_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
v___x_104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_104_, 0, v___x_98_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_95_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
v___x_106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_92_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_89_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_85_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
if (lean_obj_tag(v_store_78_) == 0)
{
v___y_110_ = v___x_102_;
goto v___jp_109_;
}
else
{
lean_object* v_val_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_123_; 
v_val_113_ = lean_ctor_get(v_store_78_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v_store_78_);
if (v_isSharedCheck_123_ == 0)
{
v___x_115_ = v_store_78_;
v_isShared_116_ = v_isSharedCheck_123_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_val_113_);
lean_dec(v_store_78_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_123_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; lean_object* v___x_119_; 
v___x_117_ = ((lean_object*)(l_Lake_Usage_Control_toJson___closed__0));
if (v_isShared_116_ == 0)
{
lean_ctor_set_tag(v___x_115_, 3);
v___x_119_ = v___x_115_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_val_113_);
v___x_119_ = v_reuseFailAlloc_122_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_117_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
v___x_121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set(v___x_121_, 1, v___x_102_);
v___y_110_ = v___x_121_;
goto v___jp_109_;
}
}
}
v___jp_109_:
{
lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_111_ = l_List_appendTR___redArg(v___x_108_, v___y_110_);
v___x_112_ = l_Lean_Json_mkObj(v___x_111_);
lean_dec(v___x_111_);
return v___x_112_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__0(lean_object* v_j_124_, lean_object* v_k_125_){
_start:
{
lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_126_ = l_Lean_Json_getObjValD(v_j_124_, v_k_125_);
v___x_127_ = l_Lean_Json_getBool_x3f(v___x_126_);
lean_dec(v___x_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__0___boxed(lean_object* v_j_128_, lean_object* v_k_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__0(v_j_128_, v_k_129_);
lean_dec_ref(v_k_129_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(lean_object* v_j_131_, lean_object* v_k_132_){
_start:
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = l_Lean_Json_getObjValD(v_j_131_, v_k_132_);
v___x_134_ = l_Lean_Json_getNat_x3f(v___x_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1___boxed(lean_object* v_j_135_, lean_object* v_k_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_135_, v_k_136_);
lean_dec_ref(v_k_136_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(lean_object* v_j_140_, lean_object* v_k_141_){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = l_Lean_Json_getObjValD(v_j_140_, v_k_141_);
if (lean_obj_tag(v___x_142_) == 0)
{
lean_object* v___x_143_; 
v___x_143_ = ((lean_object*)(l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2___closed__0));
return v___x_143_;
}
else
{
lean_object* v___x_144_; 
v___x_144_ = l_Lean_Json_getStr_x3f(v___x_142_);
if (lean_obj_tag(v___x_144_) == 0)
{
lean_object* v_a_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_152_; 
v_a_145_ = lean_ctor_get(v___x_144_, 0);
v_isSharedCheck_152_ = !lean_is_exclusive(v___x_144_);
if (v_isSharedCheck_152_ == 0)
{
v___x_147_ = v___x_144_;
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_a_145_);
lean_dec(v___x_144_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_a_145_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
else
{
lean_object* v_a_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_161_; 
v_a_153_ = lean_ctor_get(v___x_144_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_144_);
if (v_isSharedCheck_161_ == 0)
{
v___x_155_ = v___x_144_;
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_a_153_);
lean_dec(v___x_144_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_157_, 0, v_a_153_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v___x_157_);
v___x_159_ = v___x_155_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_157_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2___boxed(lean_object* v_j_162_, lean_object* v_k_163_){
_start:
{
lean_object* v_res_164_; 
v_res_164_ = l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(v_j_162_, v_k_163_);
lean_dec_ref(v_k_163_);
return v_res_164_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5_spec__5(lean_object* v_a_165_, lean_object* v_as_166_, size_t v_i_167_, size_t v_stop_168_){
_start:
{
uint8_t v___x_169_; 
v___x_169_ = lean_usize_dec_eq(v_i_167_, v_stop_168_);
if (v___x_169_ == 0)
{
lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_170_ = lean_array_uget_borrowed(v_as_166_, v_i_167_);
v___x_171_ = lean_string_dec_eq(v_a_165_, v___x_170_);
if (v___x_171_ == 0)
{
size_t v___x_172_; size_t v___x_173_; 
v___x_172_ = ((size_t)1ULL);
v___x_173_ = lean_usize_add(v_i_167_, v___x_172_);
v_i_167_ = v___x_173_;
goto _start;
}
else
{
return v___x_171_;
}
}
else
{
uint8_t v___x_175_; 
v___x_175_ = 0;
return v___x_175_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5_spec__5___boxed(lean_object* v_a_176_, lean_object* v_as_177_, lean_object* v_i_178_, lean_object* v_stop_179_){
_start:
{
size_t v_i_boxed_180_; size_t v_stop_boxed_181_; uint8_t v_res_182_; lean_object* v_r_183_; 
v_i_boxed_180_ = lean_unbox_usize(v_i_178_);
lean_dec(v_i_178_);
v_stop_boxed_181_ = lean_unbox_usize(v_stop_179_);
lean_dec(v_stop_179_);
v_res_182_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5_spec__5(v_a_176_, v_as_177_, v_i_boxed_180_, v_stop_boxed_181_);
lean_dec_ref(v_as_177_);
lean_dec_ref(v_a_176_);
v_r_183_ = lean_box(v_res_182_);
return v_r_183_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5(lean_object* v_as_184_, lean_object* v_a_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_186_ = lean_unsigned_to_nat(0u);
v___x_187_ = lean_array_get_size(v_as_184_);
v___x_188_ = lean_nat_dec_lt(v___x_186_, v___x_187_);
if (v___x_188_ == 0)
{
return v___x_188_;
}
else
{
size_t v___x_189_; size_t v___x_190_; uint8_t v___x_191_; 
v___x_189_ = ((size_t)0ULL);
v___x_190_ = lean_usize_of_nat(v___x_187_);
v___x_191_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5_spec__5(v_a_185_, v_as_184_, v___x_189_, v___x_190_);
return v___x_191_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5___boxed(lean_object* v_as_192_, lean_object* v_a_193_){
_start:
{
uint8_t v_res_194_; lean_object* v_r_195_; 
v_res_194_ = l_Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5(v_as_192_, v_a_193_);
lean_dec_ref(v_a_193_);
lean_dec_ref(v_as_192_);
v_r_195_ = lean_box(v_res_194_);
return v_r_195_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6(lean_object* v_init_199_, lean_object* v_x_200_){
_start:
{
if (lean_obj_tag(v_x_200_) == 0)
{
lean_object* v_k_201_; lean_object* v_l_202_; lean_object* v_r_203_; lean_object* v___x_204_; 
v_k_201_ = lean_ctor_get(v_x_200_, 1);
v_l_202_ = lean_ctor_get(v_x_200_, 3);
v_r_203_ = lean_ctor_get(v_x_200_, 4);
v___x_204_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6(v_init_199_, v_l_202_);
if (lean_obj_tag(v___x_204_) == 0)
{
return v___x_204_;
}
else
{
lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_222_; 
v_isSharedCheck_222_ = !lean_is_exclusive(v___x_204_);
if (v_isSharedCheck_222_ == 0)
{
lean_object* v_unused_223_; 
v_unused_223_ = lean_ctor_get(v___x_204_, 0);
lean_dec(v_unused_223_);
v___x_206_ = v___x_204_;
v_isShared_207_ = v_isSharedCheck_222_;
goto v_resetjp_205_;
}
else
{
lean_dec(v___x_204_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_222_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_208_ = lean_box(0);
v___x_209_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___closed__0));
v___x_210_ = ((lean_object*)(l_Lake_Usage_Control_toJson___closed__0));
v___x_211_ = lean_string_dec_eq(v_k_201_, v___x_210_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; uint8_t v___x_213_; 
v___x_212_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys));
v___x_213_ = l_Array_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__5(v___x_212_, v_k_201_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_218_; 
v___x_214_ = lean_box(v___x_211_);
v___x_215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
v___x_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_215_);
lean_ctor_set(v___x_216_, 1, v___x_208_);
if (v_isShared_207_ == 0)
{
lean_ctor_set_tag(v___x_206_, 0);
lean_ctor_set(v___x_206_, 0, v___x_216_);
v___x_218_ = v___x_206_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v___x_216_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
else
{
lean_del_object(v___x_206_);
v_init_199_ = v___x_209_;
v_x_200_ = v_r_203_;
goto _start;
}
}
else
{
lean_del_object(v___x_206_);
v_init_199_ = v___x_209_;
v_x_200_ = v_r_203_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_224_; 
v___x_224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_224_, 0, v_init_199_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___boxed(lean_object* v_init_225_, lean_object* v_x_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6(v_init_225_, v_x_226_);
lean_dec(v_x_226_);
return v_res_227_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg(lean_object* v_k_228_, lean_object* v_t_229_){
_start:
{
if (lean_obj_tag(v_t_229_) == 0)
{
lean_object* v_k_230_; lean_object* v_l_231_; lean_object* v_r_232_; uint8_t v___x_233_; 
v_k_230_ = lean_ctor_get(v_t_229_, 1);
v_l_231_ = lean_ctor_get(v_t_229_, 3);
v_r_232_ = lean_ctor_get(v_t_229_, 4);
v___x_233_ = lean_string_compare(v_k_228_, v_k_230_);
switch(v___x_233_)
{
case 0:
{
v_t_229_ = v_l_231_;
goto _start;
}
case 1:
{
uint8_t v___x_235_; 
v___x_235_ = 1;
return v___x_235_;
}
default: 
{
v_t_229_ = v_r_232_;
goto _start;
}
}
}
else
{
uint8_t v___x_237_; 
v___x_237_ = 0;
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg___boxed(lean_object* v_k_238_, lean_object* v_t_239_){
_start:
{
uint8_t v_res_240_; lean_object* v_r_241_; 
v_res_240_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg(v_k_238_, v_t_239_);
lean_dec(v_t_239_);
lean_dec_ref(v_k_238_);
v_r_241_ = lean_box(v_res_240_);
return v_r_241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4(lean_object* v_a_243_, lean_object* v_as_244_, size_t v_sz_245_, size_t v_i_246_, lean_object* v_b_247_){
_start:
{
uint8_t v___x_248_; 
v___x_248_ = lean_usize_dec_lt(v_i_246_, v_sz_245_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; 
v___x_249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_249_, 0, v_b_247_);
return v___x_249_;
}
else
{
lean_object* v_a_250_; uint8_t v___x_251_; 
v_a_250_ = lean_array_uget_borrowed(v_as_244_, v_i_246_);
v___x_251_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg(v_a_250_, v_a_243_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_252_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4___closed__0));
v___x_253_ = lean_string_append(v___x_252_, v_a_250_);
v___x_254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
return v___x_254_;
}
else
{
lean_object* v___x_255_; size_t v___x_256_; size_t v___x_257_; 
v___x_255_ = lean_box(0);
v___x_256_ = ((size_t)1ULL);
v___x_257_ = lean_usize_add(v_i_246_, v___x_256_);
v_i_246_ = v___x_257_;
v_b_247_ = v___x_255_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4___boxed(lean_object* v_a_259_, lean_object* v_as_260_, lean_object* v_sz_261_, lean_object* v_i_262_, lean_object* v_b_263_){
_start:
{
size_t v_sz_boxed_264_; size_t v_i_boxed_265_; lean_object* v_res_266_; 
v_sz_boxed_264_ = lean_unbox_usize(v_sz_261_);
lean_dec(v_sz_261_);
v_i_boxed_265_ = lean_unbox_usize(v_i_262_);
lean_dec(v_i_262_);
v_res_266_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4(v_a_259_, v_as_260_, v_sz_boxed_264_, v_i_boxed_265_, v_b_263_);
lean_dec_ref(v_as_260_);
lean_dec(v_a_259_);
return v_res_266_;
}
}
static size_t _init_l_Lake_Usage_Control_fromJson_x3f___closed__0(void){
_start:
{
lean_object* v___x_267_; size_t v_sz_268_; 
v___x_267_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys));
v_sz_268_ = lean_array_size(v___x_267_);
return v_sz_268_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Control_fromJson_x3f(lean_object* v_j_277_){
_start:
{
lean_object* v_store_x3f_279_; lean_object* v___x_355_; 
lean_inc(v_j_277_);
v___x_355_ = l_Lean_Json_getObj_x3f(v_j_277_);
if (lean_obj_tag(v___x_355_) == 0)
{
lean_object* v_a_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_363_; 
lean_dec(v_j_277_);
v_a_356_ = lean_ctor_get(v___x_355_, 0);
v_isSharedCheck_363_ = !lean_is_exclusive(v___x_355_);
if (v_isSharedCheck_363_ == 0)
{
v___x_358_ = v___x_355_;
v_isShared_359_ = v_isSharedCheck_363_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_a_356_);
lean_dec(v___x_355_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_363_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v___x_361_; 
if (v_isShared_359_ == 0)
{
v___x_361_ = v___x_358_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_a_356_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
return v___x_361_;
}
}
}
else
{
lean_object* v_a_364_; lean_object* v___y_406_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v_a_413_; 
v_a_364_ = lean_ctor_get(v___x_355_, 0);
lean_inc(v_a_364_);
lean_dec_ref_known(v___x_355_, 1);
v___x_411_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6___closed__0));
v___x_412_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lake_Usage_Control_fromJson_x3f_spec__6(v___x_411_, v_a_364_);
v_a_413_ = lean_ctor_get(v___x_412_, 0);
lean_inc(v_a_413_);
lean_dec_ref(v___x_412_);
v___y_406_ = v_a_413_;
goto v___jp_405_;
v___jp_365_:
{
lean_object* v___x_366_; lean_object* v___x_367_; size_t v_sz_368_; size_t v___x_369_; lean_object* v___x_370_; 
v___x_366_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys));
v___x_367_ = lean_box(0);
v_sz_368_ = lean_usize_once(&l_Lake_Usage_Control_fromJson_x3f___closed__0, &l_Lake_Usage_Control_fromJson_x3f___closed__0_once, _init_l_Lake_Usage_Control_fromJson_x3f___closed__0);
v___x_369_ = ((size_t)0ULL);
v___x_370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_Control_fromJson_x3f_spec__4(v_a_364_, v___x_366_, v_sz_368_, v___x_369_, v___x_367_);
lean_dec(v_a_364_);
if (lean_obj_tag(v___x_370_) == 0)
{
lean_object* v_a_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_378_; 
lean_dec(v_j_277_);
v_a_371_ = lean_ctor_get(v___x_370_, 0);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_370_);
if (v_isSharedCheck_378_ == 0)
{
v___x_373_ = v___x_370_;
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_a_371_);
lean_dec(v___x_370_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v___x_376_; 
if (v_isShared_374_ == 0)
{
v___x_376_ = v___x_373_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_a_371_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
}
else
{
lean_object* v___x_379_; lean_object* v___x_380_; 
lean_dec_ref_known(v___x_370_, 1);
v___x_379_ = ((lean_object*)(l_Lake_Usage_Control_toJson___closed__0));
lean_inc(v_j_277_);
v___x_380_ = l_Lean_Json_getObjVal_x3f(v_j_277_, v___x_379_);
if (lean_obj_tag(v___x_380_) == 0)
{
lean_object* v___x_381_; 
lean_dec_ref_known(v___x_380_, 1);
v___x_381_ = lean_box(0);
v_store_x3f_279_ = v___x_381_;
goto v___jp_278_;
}
else
{
lean_object* v_a_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_404_; 
v_a_382_ = lean_ctor_get(v___x_380_, 0);
v_isSharedCheck_404_ = !lean_is_exclusive(v___x_380_);
if (v_isSharedCheck_404_ == 0)
{
v___x_384_ = v___x_380_;
v_isShared_385_ = v_isSharedCheck_404_;
goto v_resetjp_383_;
}
else
{
lean_inc(v_a_382_);
lean_dec(v___x_380_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_404_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
if (lean_obj_tag(v_a_382_) == 3)
{
lean_object* v_s_386_; lean_object* v___x_388_; uint8_t v_isShared_389_; uint8_t v_isSharedCheck_402_; 
v_s_386_ = lean_ctor_get(v_a_382_, 0);
v_isSharedCheck_402_ = !lean_is_exclusive(v_a_382_);
if (v_isSharedCheck_402_ == 0)
{
v___x_388_ = v_a_382_;
v_isShared_389_ = v_isSharedCheck_402_;
goto v_resetjp_387_;
}
else
{
lean_inc(v_s_386_);
lean_dec(v_a_382_);
v___x_388_ = lean_box(0);
v_isShared_389_ = v_isSharedCheck_402_;
goto v_resetjp_387_;
}
v_resetjp_387_:
{
uint8_t v___x_390_; 
lean_inc_ref(v_s_386_);
v___x_390_ = l_Lake_Usage_isStoreId(v_s_386_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_397_; 
lean_del_object(v___x_388_);
lean_dec(v_j_277_);
v___x_391_ = ((lean_object*)(l_Lake_Usage_Control_fromJson_x3f___closed__1));
v___x_392_ = l_String_quote(v_s_386_);
v___x_393_ = lean_string_append(v___x_391_, v___x_392_);
lean_dec_ref(v___x_392_);
v___x_394_ = ((lean_object*)(l_Lake_Usage_Control_fromJson_x3f___closed__2));
v___x_395_ = lean_string_append(v___x_393_, v___x_394_);
if (v_isShared_385_ == 0)
{
lean_ctor_set_tag(v___x_384_, 0);
lean_ctor_set(v___x_384_, 0, v___x_395_);
v___x_397_ = v___x_384_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_395_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
else
{
lean_object* v___x_400_; 
lean_del_object(v___x_384_);
if (v_isShared_389_ == 0)
{
lean_ctor_set_tag(v___x_388_, 1);
v___x_400_ = v___x_388_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_401_; 
v_reuseFailAlloc_401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_401_, 0, v_s_386_);
v___x_400_ = v_reuseFailAlloc_401_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
v_store_x3f_279_ = v___x_400_;
goto v___jp_278_;
}
}
}
}
else
{
lean_object* v___x_403_; 
lean_del_object(v___x_384_);
lean_dec(v_a_382_);
lean_dec(v_j_277_);
v___x_403_ = ((lean_object*)(l_Lake_Usage_Control_fromJson_x3f___closed__4));
return v___x_403_;
}
}
}
}
}
v___jp_405_:
{
lean_object* v_fst_407_; 
v_fst_407_ = lean_ctor_get(v___y_406_, 0);
lean_inc(v_fst_407_);
lean_dec_ref(v___y_406_);
if (lean_obj_tag(v_fst_407_) == 0)
{
goto v___jp_365_;
}
else
{
lean_object* v_val_408_; uint8_t v___x_409_; 
v_val_408_ = lean_ctor_get(v_fst_407_, 0);
lean_inc(v_val_408_);
lean_dec_ref_known(v_fst_407_, 1);
v___x_409_ = lean_unbox(v_val_408_);
lean_dec(v_val_408_);
if (v___x_409_ == 0)
{
lean_object* v___x_410_; 
lean_dec(v_a_364_);
lean_dec(v_j_277_);
v___x_410_ = ((lean_object*)(l_Lake_Usage_Control_fromJson_x3f___closed__6));
return v___x_410_;
}
else
{
goto v___jp_365_;
}
}
}
}
v___jp_278_:
{
lean_object* v___x_280_; lean_object* v___x_281_; 
v___x_280_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__2));
lean_inc(v_j_277_);
v___x_281_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__0(v_j_277_, v___x_280_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v_a_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_289_; 
lean_dec(v_store_x3f_279_);
lean_dec(v_j_277_);
v_a_282_ = lean_ctor_get(v___x_281_, 0);
v_isSharedCheck_289_ = !lean_is_exclusive(v___x_281_);
if (v_isSharedCheck_289_ == 0)
{
v___x_284_ = v___x_281_;
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_a_282_);
lean_dec(v___x_281_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_287_; 
if (v_isShared_285_ == 0)
{
v___x_287_ = v___x_284_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_a_282_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
else
{
lean_object* v_a_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v_a_290_ = lean_ctor_get(v___x_281_, 0);
lean_inc(v_a_290_);
lean_dec_ref_known(v___x_281_, 1);
v___x_291_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__3));
lean_inc(v_j_277_);
v___x_292_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_277_, v___x_291_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_object* v_a_293_; lean_object* v___x_295_; uint8_t v_isShared_296_; uint8_t v_isSharedCheck_300_; 
lean_dec(v_a_290_);
lean_dec(v_store_x3f_279_);
lean_dec(v_j_277_);
v_a_293_ = lean_ctor_get(v___x_292_, 0);
v_isSharedCheck_300_ = !lean_is_exclusive(v___x_292_);
if (v_isSharedCheck_300_ == 0)
{
v___x_295_ = v___x_292_;
v_isShared_296_ = v_isSharedCheck_300_;
goto v_resetjp_294_;
}
else
{
lean_inc(v_a_293_);
lean_dec(v___x_292_);
v___x_295_ = lean_box(0);
v_isShared_296_ = v_isSharedCheck_300_;
goto v_resetjp_294_;
}
v_resetjp_294_:
{
lean_object* v___x_298_; 
if (v_isShared_296_ == 0)
{
v___x_298_ = v___x_295_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v_a_293_);
v___x_298_ = v_reuseFailAlloc_299_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
return v___x_298_;
}
}
}
else
{
lean_object* v_a_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v_a_301_ = lean_ctor_get(v___x_292_, 0);
lean_inc(v_a_301_);
lean_dec_ref_known(v___x_292_, 1);
v___x_302_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__4));
lean_inc(v_j_277_);
v___x_303_ = l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(v_j_277_, v___x_302_);
if (lean_obj_tag(v___x_303_) == 0)
{
lean_object* v_a_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_311_; 
lean_dec(v_a_301_);
lean_dec(v_a_290_);
lean_dec(v_store_x3f_279_);
lean_dec(v_j_277_);
v_a_304_ = lean_ctor_get(v___x_303_, 0);
v_isSharedCheck_311_ = !lean_is_exclusive(v___x_303_);
if (v_isSharedCheck_311_ == 0)
{
v___x_306_ = v___x_303_;
v_isShared_307_ = v_isSharedCheck_311_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_a_304_);
lean_dec(v___x_303_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_311_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v___x_309_; 
if (v_isShared_307_ == 0)
{
v___x_309_ = v___x_306_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_a_304_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
else
{
lean_object* v_a_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v_a_312_ = lean_ctor_get(v___x_303_, 0);
lean_inc(v_a_312_);
lean_dec_ref_known(v___x_303_, 1);
v___x_313_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1));
lean_inc(v_j_277_);
v___x_314_ = l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(v_j_277_, v___x_313_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_322_; 
lean_dec(v_a_312_);
lean_dec(v_a_301_);
lean_dec(v_a_290_);
lean_dec(v_store_x3f_279_);
lean_dec(v_j_277_);
v_a_315_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_322_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_322_ == 0)
{
v___x_317_ = v___x_314_;
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_dec(v___x_314_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_320_; 
if (v_isShared_318_ == 0)
{
v___x_320_ = v___x_317_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v_a_315_);
v___x_320_ = v_reuseFailAlloc_321_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
return v___x_320_;
}
}
}
else
{
lean_object* v_a_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v_a_323_ = lean_ctor_get(v___x_314_, 0);
lean_inc(v_a_323_);
lean_dec_ref_known(v___x_314_, 1);
v___x_324_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5));
lean_inc(v_j_277_);
v___x_325_ = l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(v_j_277_, v___x_324_);
if (lean_obj_tag(v___x_325_) == 0)
{
lean_object* v_a_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_333_; 
lean_dec(v_a_323_);
lean_dec(v_a_312_);
lean_dec(v_a_301_);
lean_dec(v_a_290_);
lean_dec(v_store_x3f_279_);
lean_dec(v_j_277_);
v_a_326_ = lean_ctor_get(v___x_325_, 0);
v_isSharedCheck_333_ = !lean_is_exclusive(v___x_325_);
if (v_isSharedCheck_333_ == 0)
{
v___x_328_ = v___x_325_;
v_isShared_329_ = v_isSharedCheck_333_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_a_326_);
lean_dec(v___x_325_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_333_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v___x_331_; 
if (v_isShared_329_ == 0)
{
v___x_331_ = v___x_328_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_a_326_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
return v___x_331_;
}
}
}
else
{
lean_object* v_a_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v_a_334_ = lean_ctor_get(v___x_325_, 0);
lean_inc(v_a_334_);
lean_dec_ref_known(v___x_325_, 1);
v___x_335_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0));
v___x_336_ = l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(v_j_277_, v___x_335_);
if (lean_obj_tag(v___x_336_) == 0)
{
lean_object* v_a_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_344_; 
lean_dec(v_a_334_);
lean_dec(v_a_323_);
lean_dec(v_a_312_);
lean_dec(v_a_301_);
lean_dec(v_a_290_);
lean_dec(v_store_x3f_279_);
v_a_337_ = lean_ctor_get(v___x_336_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v___x_336_);
if (v_isSharedCheck_344_ == 0)
{
v___x_339_ = v___x_336_;
v_isShared_340_ = v_isSharedCheck_344_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_a_337_);
lean_dec(v___x_336_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_344_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_342_; 
if (v_isShared_340_ == 0)
{
v___x_342_ = v___x_339_;
goto v_reusejp_341_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_a_337_);
v___x_342_ = v_reuseFailAlloc_343_;
goto v_reusejp_341_;
}
v_reusejp_341_:
{
return v___x_342_;
}
}
}
else
{
lean_object* v_a_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_354_; 
v_a_345_ = lean_ctor_get(v___x_336_, 0);
v_isSharedCheck_354_ = !lean_is_exclusive(v___x_336_);
if (v_isSharedCheck_354_ == 0)
{
v___x_347_ = v___x_336_;
v_isShared_348_ = v_isSharedCheck_354_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_a_345_);
lean_dec(v___x_336_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_354_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_349_; uint8_t v___x_350_; lean_object* v___x_352_; 
v___x_349_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v___x_349_, 0, v_a_301_);
lean_ctor_set(v___x_349_, 1, v_store_x3f_279_);
lean_ctor_set(v___x_349_, 2, v_a_312_);
lean_ctor_set(v___x_349_, 3, v_a_323_);
lean_ctor_set(v___x_349_, 4, v_a_334_);
lean_ctor_set(v___x_349_, 5, v_a_345_);
v___x_350_ = lean_unbox(v_a_290_);
lean_dec(v_a_290_);
lean_ctor_set_uint8(v___x_349_, sizeof(void*)*6, v___x_350_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 0, v___x_349_);
v___x_352_ = v___x_347_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v___x_349_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
return v___x_352_;
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3(lean_object* v_00_u03b2_414_, lean_object* v_k_415_, lean_object* v_t_416_){
_start:
{
uint8_t v___x_417_; 
v___x_417_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___redArg(v_k_415_, v_t_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3___boxed(lean_object* v_00_u03b2_418_, lean_object* v_k_419_, lean_object* v_t_420_){
_start:
{
uint8_t v_res_421_; lean_object* v_r_422_; 
v_res_421_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_Usage_Control_fromJson_x3f_spec__3(v_00_u03b2_418_, v_k_419_, v_t_420_);
lean_dec(v_t_420_);
lean_dec_ref(v_k_419_);
v_r_422_ = lean_box(v_res_421_);
return v_r_422_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0(uint8_t v_n_423_){
_start:
{
uint8_t v___x_424_; uint8_t v___x_425_; 
v___x_424_ = 10;
v___x_425_ = lean_uint8_dec_lt(v_n_423_, v___x_424_);
if (v___x_425_ == 0)
{
uint8_t v___x_426_; uint8_t v___x_427_; uint32_t v___x_428_; 
v___x_426_ = 87;
v___x_427_ = lean_uint8_add(v___x_426_, v_n_423_);
v___x_428_ = lean_uint8_to_uint32(v___x_427_);
return v___x_428_;
}
else
{
uint8_t v___x_429_; uint8_t v___x_430_; uint32_t v___x_431_; 
v___x_429_ = 48;
v___x_430_ = lean_uint8_add(v___x_429_, v_n_423_);
v___x_431_ = lean_uint8_to_uint32(v___x_430_);
return v___x_431_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0___boxed(lean_object* v_n_432_){
_start:
{
uint8_t v_n_boxed_433_; uint32_t v_res_434_; lean_object* v_r_435_; 
v_n_boxed_433_ = lean_unbox(v_n_432_);
v_res_434_ = l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0(v_n_boxed_433_);
v_r_435_ = lean_box_uint32(v_res_434_);
return v_r_435_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0(lean_object* v_as_436_, size_t v_sz_437_, size_t v_i_438_, lean_object* v_b_439_){
_start:
{
uint8_t v___x_441_; 
v___x_441_ = lean_usize_dec_lt(v_i_438_, v_sz_437_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; 
v___x_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_442_, 0, v_b_439_);
return v___x_442_;
}
else
{
uint8_t v_a_443_; uint8_t v___x_444_; uint8_t v___x_445_; uint32_t v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; uint8_t v___x_449_; uint32_t v___x_450_; lean_object* v___x_451_; size_t v___x_452_; size_t v___x_453_; 
v_a_443_ = lean_byte_array_uget(v_as_436_, v_i_438_);
v___x_444_ = 4;
v___x_445_ = lean_uint8_shift_right(v_a_443_, v___x_444_);
v___x_446_ = l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0(v___x_445_);
v___x_447_ = lean_string_push(v_b_439_, v___x_446_);
v___x_448_ = 15;
v___x_449_ = lean_uint8_land(v_a_443_, v___x_448_);
v___x_450_ = l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___lam__0(v___x_449_);
v___x_451_ = lean_string_push(v___x_447_, v___x_450_);
v___x_452_ = ((size_t)1ULL);
v___x_453_ = lean_usize_add(v_i_438_, v___x_452_);
v_i_438_ = v___x_453_;
v_b_439_ = v___x_451_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0___boxed(lean_object* v_as_455_, lean_object* v_sz_456_, lean_object* v_i_457_, lean_object* v_b_458_, lean_object* v___y_459_){
_start:
{
size_t v_sz_boxed_460_; size_t v_i_boxed_461_; lean_object* v_res_462_; 
v_sz_boxed_460_ = lean_unbox_usize(v_sz_456_);
lean_dec(v_sz_456_);
v_i_boxed_461_ = lean_unbox_usize(v_i_457_);
lean_dec(v_i_457_);
v_res_462_ = l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0(v_as_455_, v_sz_boxed_460_, v_i_boxed_461_, v_b_458_);
lean_dec_ref(v_as_455_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_freshStoreId(){
_start:
{
lean_object* v_s_465_; size_t v___x_466_; lean_object* v___x_467_; 
v_s_465_ = ((lean_object*)(l_Lake_Usage_freshStoreId___closed__0));
v___x_466_ = ((size_t)16ULL);
v___x_467_ = lean_io_get_random_bytes(v___x_466_);
if (lean_obj_tag(v___x_467_) == 0)
{
lean_object* v_a_468_; size_t v_sz_469_; size_t v___x_470_; lean_object* v___x_471_; 
v_a_468_ = lean_ctor_get(v___x_467_, 0);
lean_inc(v_a_468_);
lean_dec_ref_known(v___x_467_, 1);
v_sz_469_ = lean_sarray_size(v_a_468_);
v___x_470_ = ((size_t)0ULL);
v___x_471_ = l_ByteArray_forInUnsafe_loop___at___00Lake_Usage_freshStoreId_spec__0(v_a_468_, v_sz_469_, v___x_470_, v_s_465_);
lean_dec(v_a_468_);
return v___x_471_;
}
else
{
lean_object* v_a_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_479_; 
v_a_472_ = lean_ctor_get(v___x_467_, 0);
v_isSharedCheck_479_ = !lean_is_exclusive(v___x_467_);
if (v_isSharedCheck_479_ == 0)
{
v___x_474_ = v___x_467_;
v_isShared_475_ = v_isSharedCheck_479_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_a_472_);
lean_dec(v___x_467_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_479_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_477_; 
if (v_isShared_475_ == 0)
{
v___x_477_ = v___x_474_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v_a_472_);
v___x_477_ = v_reuseFailAlloc_478_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
return v___x_477_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_freshStoreId___boxed(lean_object* v_a_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Lake_Usage_freshStoreId();
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Control_disable(lean_object* v_c_482_, lean_object* v_reason_483_, lean_object* v_commit_484_, lean_object* v_toolchain_485_, lean_object* v_changedAt_486_){
_start:
{
lean_object* v_generation_487_; lean_object* v_store_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_500_; 
v_generation_487_ = lean_ctor_get(v_c_482_, 0);
v_store_488_ = lean_ctor_get(v_c_482_, 1);
v_isSharedCheck_500_ = !lean_is_exclusive(v_c_482_);
if (v_isSharedCheck_500_ == 0)
{
lean_object* v_unused_501_; lean_object* v_unused_502_; lean_object* v_unused_503_; lean_object* v_unused_504_; 
v_unused_501_ = lean_ctor_get(v_c_482_, 5);
lean_dec(v_unused_501_);
v_unused_502_ = lean_ctor_get(v_c_482_, 4);
lean_dec(v_unused_502_);
v_unused_503_ = lean_ctor_get(v_c_482_, 3);
lean_dec(v_unused_503_);
v_unused_504_ = lean_ctor_get(v_c_482_, 2);
lean_dec(v_unused_504_);
v___x_490_ = v_c_482_;
v_isShared_491_ = v_isSharedCheck_500_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_store_488_);
lean_inc(v_generation_487_);
lean_dec(v_c_482_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_500_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
uint8_t v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_498_; 
v___x_492_ = 0;
v___x_493_ = lean_unsigned_to_nat(1u);
v___x_494_ = lean_nat_add(v_generation_487_, v___x_493_);
lean_dec(v_generation_487_);
v___x_495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_495_, 0, v_reason_483_);
v___x_496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_496_, 0, v_changedAt_486_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 5, v___x_496_);
lean_ctor_set(v___x_490_, 4, v_toolchain_485_);
lean_ctor_set(v___x_490_, 3, v_commit_484_);
lean_ctor_set(v___x_490_, 2, v___x_495_);
lean_ctor_set(v___x_490_, 0, v___x_494_);
v___x_498_ = v___x_490_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v___x_494_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_store_488_);
lean_ctor_set(v_reuseFailAlloc_499_, 2, v___x_495_);
lean_ctor_set(v_reuseFailAlloc_499_, 3, v_commit_484_);
lean_ctor_set(v_reuseFailAlloc_499_, 4, v_toolchain_485_);
lean_ctor_set(v_reuseFailAlloc_499_, 5, v___x_496_);
v___x_498_ = v_reuseFailAlloc_499_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_ctor_set_uint8(v___x_498_, sizeof(void*)*6, v___x_492_);
return v___x_498_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Control_enable(lean_object* v_c_507_, lean_object* v_auditRun_508_, lean_object* v_commit_509_, lean_object* v_toolchain_510_, lean_object* v_changedAt_511_){
_start:
{
lean_object* v_generation_512_; lean_object* v_store_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_531_; 
v_generation_512_ = lean_ctor_get(v_c_507_, 0);
v_store_513_ = lean_ctor_get(v_c_507_, 1);
v_isSharedCheck_531_ = !lean_is_exclusive(v_c_507_);
if (v_isSharedCheck_531_ == 0)
{
lean_object* v_unused_532_; lean_object* v_unused_533_; lean_object* v_unused_534_; lean_object* v_unused_535_; 
v_unused_532_ = lean_ctor_get(v_c_507_, 5);
lean_dec(v_unused_532_);
v_unused_533_ = lean_ctor_get(v_c_507_, 4);
lean_dec(v_unused_533_);
v_unused_534_ = lean_ctor_get(v_c_507_, 3);
lean_dec(v_unused_534_);
v_unused_535_ = lean_ctor_get(v_c_507_, 2);
lean_dec(v_unused_535_);
v___x_515_ = v_c_507_;
v_isShared_516_ = v_isSharedCheck_531_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_store_513_);
lean_inc(v_generation_512_);
lean_dec(v_c_507_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_531_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
uint8_t v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_529_; 
v___x_517_ = 1;
v___x_518_ = lean_unsigned_to_nat(1u);
v___x_519_ = lean_nat_add(v_generation_512_, v___x_518_);
lean_dec(v_generation_512_);
v___x_520_ = ((lean_object*)(l_Lake_Usage_Control_enable___closed__0));
v___x_521_ = lean_string_append(v___x_520_, v_auditRun_508_);
v___x_522_ = ((lean_object*)(l_Lake_Usage_Control_enable___closed__1));
v___x_523_ = lean_string_append(v___x_521_, v___x_522_);
v___x_524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
v___x_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_525_, 0, v_commit_509_);
v___x_526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_526_, 0, v_toolchain_510_);
v___x_527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_527_, 0, v_changedAt_511_);
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 5, v___x_527_);
lean_ctor_set(v___x_515_, 4, v___x_526_);
lean_ctor_set(v___x_515_, 3, v___x_525_);
lean_ctor_set(v___x_515_, 2, v___x_524_);
lean_ctor_set(v___x_515_, 0, v___x_519_);
v___x_529_ = v___x_515_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v___x_519_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_store_513_);
lean_ctor_set(v_reuseFailAlloc_530_, 2, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_530_, 3, v___x_525_);
lean_ctor_set(v_reuseFailAlloc_530_, 4, v___x_526_);
lean_ctor_set(v_reuseFailAlloc_530_, 5, v___x_527_);
v___x_529_ = v_reuseFailAlloc_530_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
lean_ctor_set_uint8(v___x_529_, sizeof(void*)*6, v___x_517_);
return v___x_529_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Control_enable___boxed(lean_object* v_c_536_, lean_object* v_auditRun_537_, lean_object* v_commit_538_, lean_object* v_toolchain_539_, lean_object* v_changedAt_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Lake_Usage_Control_enable(v_c_536_, v_auditRun_537_, v_commit_538_, v_toolchain_539_, v_changedAt_540_);
lean_dec_ref(v_auditRun_537_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0(lean_object* v_a_543_, lean_object* v_a_544_){
_start:
{
if (lean_obj_tag(v_a_543_) == 0)
{
lean_object* v___x_545_; 
v___x_545_ = lean_array_to_list(v_a_544_);
return v___x_545_;
}
else
{
lean_object* v_head_546_; lean_object* v_snd_547_; 
v_head_546_ = lean_ctor_get(v_a_543_, 0);
v_snd_547_ = lean_ctor_get(v_head_546_, 1);
if (lean_obj_tag(v_snd_547_) == 0)
{
lean_object* v_tail_548_; 
v_tail_548_ = lean_ctor_get(v_a_543_, 1);
lean_inc(v_tail_548_);
lean_dec_ref_known(v_a_543_, 2);
v_a_543_ = v_tail_548_;
goto _start;
}
else
{
lean_object* v_tail_550_; lean_object* v_fst_551_; lean_object* v_val_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
lean_inc_ref(v_snd_547_);
lean_inc(v_head_546_);
v_tail_550_ = lean_ctor_get(v_a_543_, 1);
lean_inc(v_tail_550_);
lean_dec_ref_known(v_a_543_, 2);
v_fst_551_ = lean_ctor_get(v_head_546_, 0);
lean_inc(v_fst_551_);
lean_dec(v_head_546_);
v_val_552_ = lean_ctor_get(v_snd_547_, 0);
lean_inc(v_val_552_);
lean_dec_ref_known(v_snd_547_, 1);
v___x_553_ = ((lean_object*)(l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0___closed__0));
v___x_554_ = lean_string_append(v_fst_551_, v___x_553_);
v___x_555_ = lean_string_append(v___x_554_, v_val_552_);
lean_dec(v_val_552_);
v___x_556_ = lean_array_push(v_a_544_, v___x_555_);
v_a_543_ = v_tail_550_;
v_a_544_ = v___x_556_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Control_line(lean_object* v_c_567_){
_start:
{
lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v___y_571_; uint8_t v_enabled_574_; lean_object* v_generation_575_; lean_object* v_reason_576_; lean_object* v_commit_577_; lean_object* v_toolchain_578_; lean_object* v_changedAt_579_; lean_object* v___y_581_; 
v_enabled_574_ = lean_ctor_get_uint8(v_c_567_, sizeof(void*)*6);
v_generation_575_ = lean_ctor_get(v_c_567_, 0);
lean_inc(v_generation_575_);
v_reason_576_ = lean_ctor_get(v_c_567_, 2);
lean_inc(v_reason_576_);
v_commit_577_ = lean_ctor_get(v_c_567_, 3);
lean_inc(v_commit_577_);
v_toolchain_578_ = lean_ctor_get(v_c_567_, 4);
lean_inc(v_toolchain_578_);
v_changedAt_579_ = lean_ctor_get(v_c_567_, 5);
lean_inc(v_changedAt_579_);
lean_dec_ref(v_c_567_);
if (v_enabled_574_ == 0)
{
lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v_parts_600_; uint8_t v___x_601_; 
v___x_589_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1));
v___x_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
lean_ctor_set(v___x_590_, 1, v_commit_577_);
v___x_591_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5));
v___x_592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_592_, 0, v___x_591_);
lean_ctor_set(v___x_592_, 1, v_toolchain_578_);
v___x_593_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0));
v___x_594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_594_, 0, v___x_593_);
lean_ctor_set(v___x_594_, 1, v_changedAt_579_);
v___x_595_ = lean_box(0);
v___x_596_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_596_, 0, v___x_594_);
lean_ctor_set(v___x_596_, 1, v___x_595_);
v___x_597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_597_, 0, v___x_592_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
v___x_598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_598_, 0, v___x_590_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
v___x_599_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__3));
v_parts_600_ = l_List_filterMapTR_go___at___00Lake_Usage_Control_line_spec__0(v___x_598_, v___x_599_);
v___x_601_ = l_List_isEmpty___redArg(v_parts_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_602_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__4));
v___x_603_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__5));
v___x_604_ = l_String_intercalate(v___x_603_, v_parts_600_);
v___x_605_ = lean_string_append(v___x_602_, v___x_604_);
lean_dec_ref(v___x_604_);
v___x_606_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__6));
v___x_607_ = lean_string_append(v___x_605_, v___x_606_);
v___y_581_ = v___x_607_;
goto v___jp_580_;
}
else
{
lean_object* v___x_608_; 
lean_dec(v_parts_600_);
v___x_608_ = ((lean_object*)(l_Lake_Usage_freshStoreId___closed__0));
v___y_581_ = v___x_608_;
goto v___jp_580_;
}
}
else
{
lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; 
lean_dec(v_changedAt_579_);
lean_dec(v_toolchain_578_);
lean_dec(v_commit_577_);
lean_dec(v_reason_576_);
v___x_609_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__7));
v___x_610_ = l_Nat_reprFast(v_generation_575_);
v___x_611_ = lean_string_append(v___x_609_, v___x_610_);
lean_dec_ref(v___x_610_);
return v___x_611_;
}
v___jp_568_:
{
lean_object* v___x_572_; lean_object* v___x_573_; 
v___x_572_ = lean_string_append(v___y_569_, v___y_571_);
lean_dec_ref(v___y_571_);
v___x_573_ = lean_string_append(v___x_572_, v___y_570_);
lean_dec_ref(v___y_570_);
return v___x_573_;
}
v___jp_580_:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_582_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__0));
v___x_583_ = l_Nat_reprFast(v_generation_575_);
v___x_584_ = lean_string_append(v___x_582_, v___x_583_);
lean_dec_ref(v___x_583_);
v___x_585_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__1));
v___x_586_ = lean_string_append(v___x_584_, v___x_585_);
if (lean_obj_tag(v_reason_576_) == 0)
{
lean_object* v___x_587_; 
v___x_587_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__2));
v___y_569_ = v___x_586_;
v___y_570_ = v___y_581_;
v___y_571_ = v___x_587_;
goto v___jp_568_;
}
else
{
lean_object* v_val_588_; 
v_val_588_ = lean_ctor_get(v_reason_576_, 0);
lean_inc(v_val_588_);
lean_dec_ref_known(v_reason_576_, 1);
v___y_569_ = v___x_586_;
v___y_570_ = v___y_581_;
v___y_571_ = v_val_588_;
goto v___jp_568_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Usage_rfc3339Key_x3f_spec__0(lean_object* v_b_612_, lean_object* v_x_613_, lean_object* v_x_614_){
_start:
{
if (lean_obj_tag(v_x_614_) == 0)
{
return v_x_613_;
}
else
{
lean_object* v_head_615_; lean_object* v_tail_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; uint8_t v___x_620_; uint8_t v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v_head_615_ = lean_ctor_get(v_x_614_, 0);
v_tail_616_ = lean_ctor_get(v_x_614_, 1);
v___x_617_ = lean_unsigned_to_nat(10u);
v___x_618_ = lean_nat_mul(v_x_613_, v___x_617_);
lean_dec(v_x_613_);
v___x_619_ = lean_byte_array_get(v_b_612_, v_head_615_);
v___x_620_ = 48;
v___x_621_ = lean_uint8_sub(v___x_619_, v___x_620_);
v___x_622_ = lean_uint8_to_nat(v___x_621_);
v___x_623_ = lean_nat_add(v___x_618_, v___x_622_);
lean_dec(v___x_618_);
v_x_613_ = v___x_623_;
v_x_614_ = v_tail_616_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Usage_rfc3339Key_x3f_spec__0___boxed(lean_object* v_b_625_, lean_object* v_x_626_, lean_object* v_x_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l_List_foldl___at___00Lake_Usage_rfc3339Key_x3f_spec__0(v_b_625_, v_x_626_, v_x_627_);
lean_dec(v_x_627_);
lean_dec_ref(v_b_625_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___lam__0(lean_object* v_b_629_, lean_object* v_is_630_){
_start:
{
lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_631_ = lean_unsigned_to_nat(0u);
v___x_632_ = l_List_foldl___at___00Lake_Usage_rfc3339Key_x3f_spec__0(v_b_629_, v___x_631_, v_is_630_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f___lam__0___boxed(lean_object* v_b_633_, lean_object* v_is_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Lake_Usage_rfc3339Key_x3f___lam__0(v_b_633_, v_is_634_);
lean_dec(v_is_634_);
lean_dec_ref(v_b_633_);
return v_res_635_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2(lean_object* v_b_636_, lean_object* v_x_637_){
_start:
{
if (lean_obj_tag(v_x_637_) == 0)
{
uint8_t v___x_638_; 
v___x_638_ = 1;
return v___x_638_;
}
else
{
lean_object* v_head_639_; lean_object* v_tail_640_; uint8_t v___x_641_; uint8_t v___x_642_; uint8_t v___x_643_; 
v_head_639_ = lean_ctor_get(v_x_637_, 0);
v_tail_640_ = lean_ctor_get(v_x_637_, 1);
v___x_641_ = lean_byte_array_get(v_b_636_, v_head_639_);
v___x_642_ = 48;
v___x_643_ = lean_uint8_dec_le(v___x_642_, v___x_641_);
if (v___x_643_ == 0)
{
return v___x_643_;
}
else
{
uint8_t v___x_644_; uint8_t v___x_645_; 
v___x_644_ = 57;
v___x_645_ = lean_uint8_dec_le(v___x_641_, v___x_644_);
if (v___x_645_ == 0)
{
return v___x_645_;
}
else
{
v_x_637_ = v_tail_640_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2___boxed(lean_object* v_b_647_, lean_object* v_x_648_){
_start:
{
uint8_t v_res_649_; lean_object* v_r_650_; 
v_res_649_ = l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2(v_b_647_, v_x_648_);
lean_dec(v_x_648_);
lean_dec_ref(v_b_647_);
v_r_650_ = lean_box(v_res_649_);
return v_r_650_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__1(lean_object* v_b_651_, lean_object* v_x_652_){
_start:
{
if (lean_obj_tag(v_x_652_) == 0)
{
uint8_t v___x_653_; 
v___x_653_ = 1;
return v___x_653_;
}
else
{
lean_object* v_head_654_; lean_object* v_tail_655_; lean_object* v_fst_656_; lean_object* v_snd_657_; uint8_t v___x_658_; uint32_t v___x_659_; uint8_t v___x_660_; uint8_t v___x_661_; 
v_head_654_ = lean_ctor_get(v_x_652_, 0);
v_tail_655_ = lean_ctor_get(v_x_652_, 1);
v_fst_656_ = lean_ctor_get(v_head_654_, 0);
v_snd_657_ = lean_ctor_get(v_head_654_, 1);
v___x_658_ = lean_byte_array_get(v_b_651_, v_fst_656_);
v___x_659_ = lean_unbox_uint32(v_snd_657_);
v___x_660_ = lean_uint32_to_uint8(v___x_659_);
v___x_661_ = lean_uint8_dec_eq(v___x_658_, v___x_660_);
if (v___x_661_ == 0)
{
return v___x_661_;
}
else
{
v_x_652_ = v_tail_655_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__1___boxed(lean_object* v_b_663_, lean_object* v_x_664_){
_start:
{
uint8_t v_res_665_; lean_object* v_r_666_; 
v_res_665_ = l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__1(v_b_663_, v_x_664_);
lean_dec(v_x_664_);
lean_dec_ref(v_b_663_);
v_r_666_ = lean_box(v_res_665_);
return v_r_666_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_667_; lean_object* v___x_668_; 
v___x_667_ = 45;
v___x_668_ = lean_box_uint32(v___x_667_);
return v___x_668_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__0(void){
_start:
{
lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_669_ = lean_unsigned_to_nat(4u);
v___x_670_ = l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1;
v___x_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_669_);
lean_ctor_set(v___x_671_, 1, v___x_670_);
return v___x_671_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__1(void){
_start:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; 
v___x_672_ = lean_unsigned_to_nat(7u);
v___x_673_ = l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1;
v___x_674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_674_, 0, v___x_672_);
lean_ctor_set(v___x_674_, 1, v___x_673_);
return v___x_674_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__2___boxed__const__1(void){
_start:
{
uint32_t v___x_675_; lean_object* v___x_676_; 
v___x_675_ = 84;
v___x_676_ = lean_box_uint32(v___x_675_);
return v___x_676_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__2(void){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_677_ = lean_unsigned_to_nat(10u);
v___x_678_ = l_Lake_Usage_rfc3339Key_x3f___closed__2___boxed__const__1;
v___x_679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_677_);
lean_ctor_set(v___x_679_, 1, v___x_678_);
return v___x_679_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1(void){
_start:
{
uint32_t v___x_680_; lean_object* v___x_681_; 
v___x_680_ = 58;
v___x_681_ = lean_box_uint32(v___x_680_);
return v___x_681_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__3(void){
_start:
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_682_ = lean_unsigned_to_nat(13u);
v___x_683_ = l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1;
v___x_684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_684_, 0, v___x_682_);
lean_ctor_set(v___x_684_, 1, v___x_683_);
return v___x_684_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__4(void){
_start:
{
lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_685_ = lean_unsigned_to_nat(16u);
v___x_686_ = l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1;
v___x_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_687_, 0, v___x_685_);
lean_ctor_set(v___x_687_, 1, v___x_686_);
return v___x_687_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__5(void){
_start:
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_688_ = lean_box(0);
v___x_689_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__4, &l_Lake_Usage_rfc3339Key_x3f___closed__4_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__4);
v___x_690_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_690_, 0, v___x_689_);
lean_ctor_set(v___x_690_, 1, v___x_688_);
return v___x_690_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__6(void){
_start:
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_691_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__5, &l_Lake_Usage_rfc3339Key_x3f___closed__5_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__5);
v___x_692_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__3, &l_Lake_Usage_rfc3339Key_x3f___closed__3_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__3);
v___x_693_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
lean_ctor_set(v___x_693_, 1, v___x_691_);
return v___x_693_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__7(void){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_694_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__6, &l_Lake_Usage_rfc3339Key_x3f___closed__6_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__6);
v___x_695_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__2, &l_Lake_Usage_rfc3339Key_x3f___closed__2_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__2);
v___x_696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_696_, 0, v___x_695_);
lean_ctor_set(v___x_696_, 1, v___x_694_);
return v___x_696_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__8(void){
_start:
{
lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_697_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__7, &l_Lake_Usage_rfc3339Key_x3f___closed__7_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__7);
v___x_698_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__1, &l_Lake_Usage_rfc3339Key_x3f___closed__1_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__1);
v___x_699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_699_, 0, v___x_698_);
lean_ctor_set(v___x_699_, 1, v___x_697_);
return v___x_699_;
}
}
static lean_object* _init_l_Lake_Usage_rfc3339Key_x3f___closed__9(void){
_start:
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_700_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__8, &l_Lake_Usage_rfc3339Key_x3f___closed__8_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__8);
v___x_701_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__0, &l_Lake_Usage_rfc3339Key_x3f___closed__0_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__0);
v___x_702_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
lean_ctor_set(v___x_702_, 1, v___x_700_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339Key_x3f(lean_object* v_s_745_){
_start:
{
lean_object* v_b_746_; lean_object* v___x_747_; lean_object* v___x_748_; uint8_t v___x_749_; 
v_b_746_ = lean_string_to_utf8(v_s_745_);
v___x_747_ = lean_unsigned_to_nat(20u);
v___x_748_ = lean_byte_array_size(v_b_746_);
v___x_749_ = lean_nat_dec_le(v___x_747_, v___x_748_);
if (v___x_749_ == 0)
{
lean_object* v___x_750_; 
lean_dec_ref(v_b_746_);
v___x_750_ = lean_box(0);
return v___x_750_;
}
else
{
lean_object* v___x_751_; lean_object* v___x_752_; uint8_t v___x_753_; uint8_t v___x_754_; uint8_t v___x_755_; 
v___x_751_ = lean_unsigned_to_nat(1u);
v___x_752_ = lean_nat_sub(v___x_748_, v___x_751_);
v___x_753_ = lean_byte_array_get(v_b_746_, v___x_752_);
lean_dec(v___x_752_);
v___x_754_ = 90;
v___x_755_ = lean_uint8_dec_eq(v___x_753_, v___x_754_);
if (v___x_755_ == 0)
{
lean_object* v___x_756_; 
lean_dec_ref(v_b_746_);
v___x_756_ = lean_box(0);
return v___x_756_;
}
else
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_757_ = lean_unsigned_to_nat(10u);
v___x_758_ = lean_box(0);
v___x_759_ = lean_obj_once(&l_Lake_Usage_rfc3339Key_x3f___closed__9, &l_Lake_Usage_rfc3339Key_x3f___closed__9_once, _init_l_Lake_Usage_rfc3339Key_x3f___closed__9);
v___x_760_ = l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__1(v_b_746_, v___x_759_);
if (v___x_760_ == 0)
{
lean_object* v___x_761_; 
lean_dec_ref(v_b_746_);
v___x_761_ = lean_box(0);
return v___x_761_;
}
else
{
lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; 
v___x_762_ = lean_unsigned_to_nat(0u);
v___x_763_ = lean_unsigned_to_nat(9u);
v___x_764_ = ((lean_object*)(l_Lake_Usage_rfc3339Key_x3f___closed__23));
v___x_765_ = l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2(v_b_746_, v___x_764_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; 
lean_dec_ref(v_b_746_);
v___x_766_ = lean_box(0);
return v___x_766_;
}
else
{
uint8_t v___x_767_; 
v___x_767_ = lean_nat_dec_eq(v___x_748_, v___x_747_);
if (v___x_767_ == 0)
{
lean_object* v___x_768_; uint8_t v___x_769_; uint8_t v___x_770_; uint8_t v___x_771_; 
v___x_768_ = lean_unsigned_to_nat(19u);
v___x_769_ = lean_byte_array_get(v_b_746_, v___x_768_);
v___x_770_ = 46;
v___x_771_ = lean_uint8_dec_eq(v___x_769_, v___x_770_);
if (v___x_771_ == 0)
{
lean_object* v___x_772_; 
lean_dec_ref(v_b_746_);
v___x_772_ = lean_box(0);
return v___x_772_;
}
else
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v___x_773_ = lean_unsigned_to_nat(21u);
v___x_774_ = lean_nat_sub(v___x_748_, v___x_773_);
v___x_775_ = lean_nat_add(v___x_747_, v___x_774_);
v___x_776_ = l_List_range_x27TR_go(v___x_751_, v___x_774_, v___x_775_, v___x_758_);
v___x_777_ = l_List_isEmpty___redArg(v___x_776_);
if (v___x_777_ == 0)
{
lean_object* v___x_778_; uint8_t v___x_779_; 
v___x_778_ = l_List_lengthTR___redArg(v___x_776_);
v___x_779_ = lean_nat_dec_le(v___x_778_, v___x_763_);
if (v___x_779_ == 0)
{
lean_object* v___x_780_; 
lean_dec(v___x_778_);
lean_dec(v___x_776_);
lean_dec_ref(v_b_746_);
v___x_780_ = lean_box(0);
return v___x_780_;
}
else
{
uint8_t v___x_781_; 
v___x_781_ = l_List_all___at___00Lake_Usage_rfc3339Key_x3f_spec__2(v_b_746_, v___x_776_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; 
lean_dec(v___x_778_);
lean_dec(v___x_776_);
lean_dec_ref(v_b_746_);
v___x_782_ = lean_box(0);
return v___x_782_;
}
else
{
lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_783_ = l_Lake_Usage_rfc3339Key_x3f___lam__0(v_b_746_, v___x_764_);
v___x_784_ = l_Lake_Usage_rfc3339Key_x3f___lam__0(v_b_746_, v___x_776_);
lean_dec(v___x_776_);
lean_dec_ref(v_b_746_);
v___x_785_ = lean_nat_sub(v___x_763_, v___x_778_);
lean_dec(v___x_778_);
v___x_786_ = lean_nat_pow(v___x_757_, v___x_785_);
lean_dec(v___x_785_);
v___x_787_ = lean_nat_mul(v___x_784_, v___x_786_);
lean_dec(v___x_786_);
lean_dec(v___x_784_);
v___x_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_788_, 0, v___x_783_);
lean_ctor_set(v___x_788_, 1, v___x_787_);
v___x_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
return v___x_789_;
}
}
}
else
{
lean_object* v___x_790_; 
lean_dec(v___x_776_);
lean_dec_ref(v_b_746_);
v___x_790_ = lean_box(0);
return v___x_790_;
}
}
}
else
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; 
v___x_791_ = l_Lake_Usage_rfc3339Key_x3f___lam__0(v_b_746_, v___x_764_);
lean_dec_ref(v_b_746_);
v___x_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_792_, 0, v___x_791_);
lean_ctor_set(v___x_792_, 1, v___x_762_);
v___x_793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_793_, 0, v___x_792_);
return v___x_793_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00Lake_Usage_rfc3339OfSecs_spec__0(lean_object* v_x_794_, lean_object* v_x_795_){
_start:
{
lean_object* v_zero_796_; uint8_t v_isZero_797_; 
v_zero_796_ = lean_unsigned_to_nat(0u);
v_isZero_797_ = lean_nat_dec_eq(v_x_794_, v_zero_796_);
if (v_isZero_797_ == 1)
{
lean_dec(v_x_794_);
return v_x_795_;
}
else
{
uint32_t v___x_798_; lean_object* v_one_799_; lean_object* v_n_800_; lean_object* v___x_801_; 
v___x_798_ = 48;
v_one_799_ = lean_unsigned_to_nat(1u);
v_n_800_ = lean_nat_sub(v_x_794_, v_one_799_);
lean_dec(v_x_794_);
v___x_801_ = lean_string_push(v_x_795_, v___x_798_);
v_x_794_ = v_n_800_;
v_x_795_ = v___x_801_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs___lam__0(lean_object* v_n_803_, lean_object* v_w_804_){
_start:
{
lean_object* v_s_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v_s_805_ = l_Nat_reprFast(v_n_803_);
v___x_806_ = ((lean_object*)(l_Lake_Usage_freshStoreId___closed__0));
v___x_807_ = lean_string_length(v_s_805_);
v___x_808_ = lean_nat_sub(v_w_804_, v___x_807_);
v___x_809_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00Lake_Usage_rfc3339OfSecs_spec__0(v___x_808_, v___x_806_);
v___x_810_ = lean_string_append(v___x_809_, v_s_805_);
lean_dec_ref(v_s_805_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs___lam__0___boxed(lean_object* v_n_811_, lean_object* v_w_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v_n_811_, v_w_812_);
lean_dec(v_w_812_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs(lean_object* v_secs_818_){
_start:
{
lean_object* v___x_819_; lean_object* v_days_820_; lean_object* v_rem_821_; lean_object* v___x_822_; lean_object* v_z_823_; lean_object* v___x_824_; lean_object* v_era_825_; lean_object* v___x_826_; lean_object* v_doe_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v_yoe_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v_doy_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v_mp_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v_d_858_; lean_object* v___y_860_; lean_object* v___y_861_; lean_object* v___y_862_; lean_object* v___y_892_; lean_object* v___x_898_; uint8_t v___x_899_; 
v___x_819_ = lean_unsigned_to_nat(86400u);
v_days_820_ = lean_nat_div(v_secs_818_, v___x_819_);
v_rem_821_ = lean_nat_mod(v_secs_818_, v___x_819_);
v___x_822_ = lean_unsigned_to_nat(719468u);
v_z_823_ = lean_nat_add(v_days_820_, v___x_822_);
lean_dec(v_days_820_);
v___x_824_ = lean_unsigned_to_nat(146097u);
v_era_825_ = lean_nat_div(v_z_823_, v___x_824_);
v___x_826_ = lean_nat_mul(v_era_825_, v___x_824_);
v_doe_827_ = lean_nat_sub(v_z_823_, v___x_826_);
lean_dec(v___x_826_);
lean_dec(v_z_823_);
v___x_828_ = lean_unsigned_to_nat(1460u);
v___x_829_ = lean_nat_div(v_doe_827_, v___x_828_);
v___x_830_ = lean_nat_sub(v_doe_827_, v___x_829_);
lean_dec(v___x_829_);
v___x_831_ = lean_unsigned_to_nat(36524u);
v___x_832_ = lean_nat_div(v_doe_827_, v___x_831_);
v___x_833_ = lean_nat_add(v___x_830_, v___x_832_);
lean_dec(v___x_832_);
lean_dec(v___x_830_);
v___x_834_ = lean_unsigned_to_nat(146096u);
v___x_835_ = lean_nat_div(v_doe_827_, v___x_834_);
v___x_836_ = lean_nat_sub(v___x_833_, v___x_835_);
lean_dec(v___x_835_);
lean_dec(v___x_833_);
v___x_837_ = lean_unsigned_to_nat(365u);
v_yoe_838_ = lean_nat_div(v___x_836_, v___x_837_);
lean_dec(v___x_836_);
v___x_839_ = lean_nat_mul(v___x_837_, v_yoe_838_);
v___x_840_ = lean_unsigned_to_nat(4u);
v___x_841_ = lean_unsigned_to_nat(2u);
v___x_842_ = lean_nat_shiftr(v_yoe_838_, v___x_841_);
v___x_843_ = lean_nat_add(v___x_839_, v___x_842_);
lean_dec(v___x_842_);
lean_dec(v___x_839_);
v___x_844_ = lean_unsigned_to_nat(100u);
v___x_845_ = lean_nat_div(v_yoe_838_, v___x_844_);
v___x_846_ = lean_nat_sub(v___x_843_, v___x_845_);
lean_dec(v___x_845_);
lean_dec(v___x_843_);
v_doy_847_ = lean_nat_sub(v_doe_827_, v___x_846_);
lean_dec(v___x_846_);
lean_dec(v_doe_827_);
v___x_848_ = lean_unsigned_to_nat(5u);
v___x_849_ = lean_nat_mul(v___x_848_, v_doy_847_);
v___x_850_ = lean_nat_add(v___x_849_, v___x_841_);
lean_dec(v___x_849_);
v___x_851_ = lean_unsigned_to_nat(153u);
v_mp_852_ = lean_nat_div(v___x_850_, v___x_851_);
lean_dec(v___x_850_);
v___x_853_ = lean_nat_mul(v___x_851_, v_mp_852_);
v___x_854_ = lean_nat_add(v___x_853_, v___x_841_);
lean_dec(v___x_853_);
v___x_855_ = lean_nat_div(v___x_854_, v___x_848_);
lean_dec(v___x_854_);
v___x_856_ = lean_nat_sub(v_doy_847_, v___x_855_);
lean_dec(v___x_855_);
lean_dec(v_doy_847_);
v___x_857_ = lean_unsigned_to_nat(1u);
v_d_858_ = lean_nat_add(v___x_856_, v___x_857_);
lean_dec(v___x_856_);
v___x_898_ = lean_unsigned_to_nat(10u);
v___x_899_ = lean_nat_dec_lt(v_mp_852_, v___x_898_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; lean_object* v___x_901_; 
v___x_900_ = lean_unsigned_to_nat(9u);
v___x_901_ = lean_nat_sub(v_mp_852_, v___x_900_);
lean_dec(v_mp_852_);
v___y_892_ = v___x_901_;
goto v___jp_891_;
}
else
{
lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_902_ = lean_unsigned_to_nat(3u);
v___x_903_ = lean_nat_add(v_mp_852_, v___x_902_);
lean_dec(v_mp_852_);
v___y_892_ = v___x_903_;
goto v___jp_891_;
}
v___jp_859_:
{
lean_object* v_y_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; 
v_y_863_ = lean_nat_add(v___y_861_, v___y_862_);
lean_dec(v___y_861_);
v___x_864_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v_y_863_, v___x_840_);
v___x_865_ = ((lean_object*)(l_Lake_Usage_rfc3339OfSecs___closed__0));
v___x_866_ = lean_string_append(v___x_864_, v___x_865_);
v___x_867_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v___y_860_, v___x_841_);
v___x_868_ = lean_string_append(v___x_866_, v___x_867_);
lean_dec_ref(v___x_867_);
v___x_869_ = lean_string_append(v___x_868_, v___x_865_);
v___x_870_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v_d_858_, v___x_841_);
v___x_871_ = lean_string_append(v___x_869_, v___x_870_);
lean_dec_ref(v___x_870_);
v___x_872_ = ((lean_object*)(l_Lake_Usage_rfc3339OfSecs___closed__1));
v___x_873_ = lean_string_append(v___x_871_, v___x_872_);
v___x_874_ = lean_unsigned_to_nat(3600u);
v___x_875_ = lean_nat_div(v_rem_821_, v___x_874_);
v___x_876_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v___x_875_, v___x_841_);
v___x_877_ = lean_string_append(v___x_873_, v___x_876_);
lean_dec_ref(v___x_876_);
v___x_878_ = ((lean_object*)(l_Lake_Usage_rfc3339OfSecs___closed__2));
v___x_879_ = lean_string_append(v___x_877_, v___x_878_);
v___x_880_ = lean_nat_mod(v_rem_821_, v___x_874_);
v___x_881_ = lean_unsigned_to_nat(60u);
v___x_882_ = lean_nat_div(v___x_880_, v___x_881_);
lean_dec(v___x_880_);
v___x_883_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v___x_882_, v___x_841_);
v___x_884_ = lean_string_append(v___x_879_, v___x_883_);
lean_dec_ref(v___x_883_);
v___x_885_ = lean_string_append(v___x_884_, v___x_878_);
v___x_886_ = lean_nat_mod(v_rem_821_, v___x_881_);
lean_dec(v_rem_821_);
v___x_887_ = l_Lake_Usage_rfc3339OfSecs___lam__0(v___x_886_, v___x_841_);
v___x_888_ = lean_string_append(v___x_885_, v___x_887_);
lean_dec_ref(v___x_887_);
v___x_889_ = ((lean_object*)(l_Lake_Usage_rfc3339OfSecs___closed__3));
v___x_890_ = lean_string_append(v___x_888_, v___x_889_);
return v___x_890_;
}
v___jp_891_:
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; uint8_t v___x_896_; 
v___x_893_ = lean_unsigned_to_nat(400u);
v___x_894_ = lean_nat_mul(v_era_825_, v___x_893_);
lean_dec(v_era_825_);
v___x_895_ = lean_nat_add(v_yoe_838_, v___x_894_);
lean_dec(v___x_894_);
lean_dec(v_yoe_838_);
v___x_896_ = lean_nat_dec_le(v___y_892_, v___x_841_);
if (v___x_896_ == 0)
{
lean_object* v___x_897_; 
v___x_897_ = lean_unsigned_to_nat(0u);
v___y_860_ = v___y_892_;
v___y_861_ = v___x_895_;
v___y_862_ = v___x_897_;
goto v___jp_859_;
}
else
{
v___y_860_ = v___y_892_;
v___y_861_ = v___x_895_;
v___y_862_ = v___x_857_;
goto v___jp_859_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_rfc3339OfSecs___boxed(lean_object* v_secs_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l_Lake_Usage_rfc3339OfSecs(v_secs_904_);
lean_dec(v_secs_904_);
return v_res_905_;
}
}
static lean_object* _init_l_Lake_Usage_auditRecordVersion(void){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = lean_unsigned_to_nat(1u);
return v___x_906_;
}
}
static lean_object* _init_l_Lake_Usage_AuditRecord_toJson___closed__0(void){
_start:
{
lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_967_ = lean_unsigned_to_nat(1u);
v___x_968_ = l_Lean_JsonNumber_fromNat(v___x_967_);
return v___x_968_;
}
}
static lean_object* _init_l_Lake_Usage_AuditRecord_toJson___closed__1(void){
_start:
{
lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_969_ = lean_obj_once(&l_Lake_Usage_AuditRecord_toJson___closed__0, &l_Lake_Usage_AuditRecord_toJson___closed__0_once, _init_l_Lake_Usage_AuditRecord_toJson___closed__0);
v___x_970_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_970_, 0, v___x_969_);
return v___x_970_;
}
}
static lean_object* _init_l_Lake_Usage_AuditRecord_toJson___closed__2(void){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v___x_971_ = lean_obj_once(&l_Lake_Usage_AuditRecord_toJson___closed__1, &l_Lake_Usage_AuditRecord_toJson___closed__1_once, _init_l_Lake_Usage_AuditRecord_toJson___closed__1);
v___x_972_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__15));
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___x_971_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_toJson(lean_object* v_r_976_){
_start:
{
lean_object* v_run_977_; lean_object* v_attempt_978_; lean_object* v_target_979_; lean_object* v_disableGeneration_980_; lean_object* v_disableAt_981_; lean_object* v_commit_982_; lean_object* v_toolchain_983_; lean_object* v_compiler_984_; lean_object* v_staging_985_; lean_object* v_stagingCreated_986_; lean_object* v_stagingGeneration_987_; lean_object* v_manifestSha256_988_; lean_object* v_manifestBuilder_989_; lean_object* v_kept_990_; lean_object* v_compared_991_; lean_object* v_notComparable_992_; lean_object* v_differ_993_; lean_object* v_nondeterministic_994_; lean_object* v_verdict_995_; lean_object* v_recordedAt_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v_run_977_ = lean_ctor_get(v_r_976_, 0);
lean_inc_ref(v_run_977_);
v_attempt_978_ = lean_ctor_get(v_r_976_, 1);
lean_inc(v_attempt_978_);
v_target_979_ = lean_ctor_get(v_r_976_, 2);
lean_inc_ref(v_target_979_);
v_disableGeneration_980_ = lean_ctor_get(v_r_976_, 3);
lean_inc(v_disableGeneration_980_);
v_disableAt_981_ = lean_ctor_get(v_r_976_, 4);
lean_inc(v_disableAt_981_);
v_commit_982_ = lean_ctor_get(v_r_976_, 5);
lean_inc_ref(v_commit_982_);
v_toolchain_983_ = lean_ctor_get(v_r_976_, 6);
lean_inc_ref(v_toolchain_983_);
v_compiler_984_ = lean_ctor_get(v_r_976_, 7);
lean_inc_ref(v_compiler_984_);
v_staging_985_ = lean_ctor_get(v_r_976_, 8);
lean_inc_ref(v_staging_985_);
v_stagingCreated_986_ = lean_ctor_get(v_r_976_, 9);
lean_inc_ref(v_stagingCreated_986_);
v_stagingGeneration_987_ = lean_ctor_get(v_r_976_, 10);
lean_inc(v_stagingGeneration_987_);
v_manifestSha256_988_ = lean_ctor_get(v_r_976_, 11);
lean_inc_ref(v_manifestSha256_988_);
v_manifestBuilder_989_ = lean_ctor_get(v_r_976_, 12);
lean_inc_ref(v_manifestBuilder_989_);
v_kept_990_ = lean_ctor_get(v_r_976_, 13);
lean_inc(v_kept_990_);
v_compared_991_ = lean_ctor_get(v_r_976_, 14);
lean_inc(v_compared_991_);
v_notComparable_992_ = lean_ctor_get(v_r_976_, 15);
lean_inc(v_notComparable_992_);
v_differ_993_ = lean_ctor_get(v_r_976_, 16);
lean_inc(v_differ_993_);
v_nondeterministic_994_ = lean_ctor_get(v_r_976_, 17);
lean_inc(v_nondeterministic_994_);
v_verdict_995_ = lean_ctor_get(v_r_976_, 18);
lean_inc_ref(v_verdict_995_);
v_recordedAt_996_ = lean_ctor_get(v_r_976_, 19);
lean_inc_ref(v_recordedAt_996_);
lean_dec_ref(v_r_976_);
v___x_997_ = lean_obj_once(&l_Lake_Usage_AuditRecord_toJson___closed__2, &l_Lake_Usage_AuditRecord_toJson___closed__2_once, _init_l_Lake_Usage_AuditRecord_toJson___closed__2);
v___x_998_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__10));
v___x_999_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_999_, 0, v_run_977_);
v___x_1000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1000_, 0, v___x_998_);
lean_ctor_set(v___x_1000_, 1, v___x_999_);
v___x_1001_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__0));
v___x_1002_ = l_Lean_JsonNumber_fromNat(v_attempt_978_);
v___x_1003_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1002_);
v___x_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1004_, 0, v___x_1001_);
lean_ctor_set(v___x_1004_, 1, v___x_1003_);
v___x_1005_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__14));
v___x_1006_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1006_, 0, v_target_979_);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v___x_1005_);
lean_ctor_set(v___x_1007_, 1, v___x_1006_);
v___x_1008_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__5));
v___x_1009_ = l_Lean_JsonNumber_fromNat(v_disableGeneration_980_);
v___x_1010_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1009_);
v___x_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1011_, 0, v___x_1008_);
lean_ctor_set(v___x_1011_, 1, v___x_1010_);
v___x_1012_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__4));
v___x_1013_ = l_Lake_Usage_optJson___at___00Lake_Usage_Control_toJson_spec__0(v_disableAt_981_);
v___x_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1014_, 0, v___x_1012_);
lean_ctor_set(v___x_1014_, 1, v___x_1013_);
v___x_1015_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1));
v___x_1016_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1016_, 0, v_commit_982_);
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1015_);
lean_ctor_set(v___x_1017_, 1, v___x_1016_);
v___x_1018_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5));
v___x_1019_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1019_, 0, v_toolchain_983_);
v___x_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1020_, 0, v___x_1018_);
lean_ctor_set(v___x_1020_, 1, v___x_1019_);
v___x_1021_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__2));
v___x_1022_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1022_, 0, v_compiler_984_);
v___x_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1023_, 0, v___x_1021_);
lean_ctor_set(v___x_1023_, 1, v___x_1022_);
v___x_1024_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__11));
v___x_1025_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1025_, 0, v_staging_985_);
v___x_1026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1026_, 0, v___x_1024_);
lean_ctor_set(v___x_1026_, 1, v___x_1025_);
v___x_1027_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__12));
v___x_1028_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1028_, 0, v_stagingCreated_986_);
v___x_1029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1027_);
lean_ctor_set(v___x_1029_, 1, v___x_1028_);
v___x_1030_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__13));
v___x_1031_ = l_Lean_JsonNumber_fromNat(v_stagingGeneration_987_);
v___x_1032_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1031_);
v___x_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1033_, 0, v___x_1030_);
lean_ctor_set(v___x_1033_, 1, v___x_1032_);
v___x_1034_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__7));
v___x_1035_ = ((lean_object*)(l_Lake_Usage_AuditRecord_toJson___closed__3));
v___x_1036_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1036_, 0, v_manifestSha256_988_);
v___x_1037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1037_, 0, v___x_1035_);
lean_ctor_set(v___x_1037_, 1, v___x_1036_);
v___x_1038_ = ((lean_object*)(l_Lake_Usage_AuditRecord_toJson___closed__4));
v___x_1039_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1039_, 0, v_manifestBuilder_989_);
v___x_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1038_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
v___x_1041_ = lean_box(0);
v___x_1042_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1042_, 0, v___x_1040_);
lean_ctor_set(v___x_1042_, 1, v___x_1041_);
v___x_1043_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1037_);
lean_ctor_set(v___x_1043_, 1, v___x_1042_);
v___x_1044_ = l_Lean_Json_mkObj(v___x_1043_);
lean_dec_ref_known(v___x_1043_, 2);
v___x_1045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1034_);
lean_ctor_set(v___x_1045_, 1, v___x_1044_);
v___x_1046_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__6));
v___x_1047_ = l_Lean_JsonNumber_fromNat(v_kept_990_);
v___x_1048_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1048_, 0, v___x_1047_);
v___x_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1049_, 0, v___x_1046_);
lean_ctor_set(v___x_1049_, 1, v___x_1048_);
v___x_1050_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__1));
v___x_1051_ = l_Lean_JsonNumber_fromNat(v_compared_991_);
v___x_1052_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1051_);
v___x_1053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1053_, 0, v___x_1050_);
lean_ctor_set(v___x_1053_, 1, v___x_1052_);
v___x_1054_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__9));
v___x_1055_ = l_Lean_JsonNumber_fromNat(v_notComparable_992_);
v___x_1056_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1055_);
v___x_1057_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1057_, 0, v___x_1054_);
lean_ctor_set(v___x_1057_, 1, v___x_1056_);
v___x_1058_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__3));
v___x_1059_ = l_Lean_JsonNumber_fromNat(v_differ_993_);
v___x_1060_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1058_);
lean_ctor_set(v___x_1061_, 1, v___x_1060_);
v___x_1062_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__8));
v___x_1063_ = l_Lean_JsonNumber_fromNat(v_nondeterministic_994_);
v___x_1064_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1064_, 0, v___x_1063_);
v___x_1065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1062_);
lean_ctor_set(v___x_1065_, 1, v___x_1064_);
v___x_1066_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__16));
v___x_1067_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1067_, 0, v_verdict_995_);
v___x_1068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1068_, 0, v___x_1066_);
lean_ctor_set(v___x_1068_, 1, v___x_1067_);
v___x_1069_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0));
v___x_1070_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1070_, 0, v_recordedAt_996_);
v___x_1071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1069_);
lean_ctor_set(v___x_1071_, 1, v___x_1070_);
v___x_1072_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1071_);
lean_ctor_set(v___x_1072_, 1, v___x_1041_);
v___x_1073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1068_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1065_);
lean_ctor_set(v___x_1074_, 1, v___x_1073_);
v___x_1075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1075_, 0, v___x_1061_);
lean_ctor_set(v___x_1075_, 1, v___x_1074_);
v___x_1076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1057_);
lean_ctor_set(v___x_1076_, 1, v___x_1075_);
v___x_1077_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1077_, 0, v___x_1053_);
lean_ctor_set(v___x_1077_, 1, v___x_1076_);
v___x_1078_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1078_, 0, v___x_1049_);
lean_ctor_set(v___x_1078_, 1, v___x_1077_);
v___x_1079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1045_);
lean_ctor_set(v___x_1079_, 1, v___x_1078_);
v___x_1080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1033_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
v___x_1081_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1081_, 0, v___x_1029_);
lean_ctor_set(v___x_1081_, 1, v___x_1080_);
v___x_1082_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1082_, 0, v___x_1026_);
lean_ctor_set(v___x_1082_, 1, v___x_1081_);
v___x_1083_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1083_, 0, v___x_1023_);
lean_ctor_set(v___x_1083_, 1, v___x_1082_);
v___x_1084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1020_);
lean_ctor_set(v___x_1084_, 1, v___x_1083_);
v___x_1085_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1017_);
lean_ctor_set(v___x_1085_, 1, v___x_1084_);
v___x_1086_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1014_);
lean_ctor_set(v___x_1086_, 1, v___x_1085_);
v___x_1087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1087_, 0, v___x_1011_);
lean_ctor_set(v___x_1087_, 1, v___x_1086_);
v___x_1088_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1007_);
lean_ctor_set(v___x_1088_, 1, v___x_1087_);
v___x_1089_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1004_);
lean_ctor_set(v___x_1089_, 1, v___x_1088_);
v___x_1090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1090_, 0, v___x_1000_);
lean_ctor_set(v___x_1090_, 1, v___x_1089_);
v___x_1091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1091_, 0, v___x_997_);
lean_ctor_set(v___x_1091_, 1, v___x_1090_);
v___x_1092_ = l_Lean_Json_mkObj(v___x_1091_);
lean_dec_ref_known(v___x_1091_, 2);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(lean_object* v_j_1093_, lean_object* v_k_1094_){
_start:
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
v___x_1095_ = l_Lean_Json_getObjValD(v_j_1093_, v_k_1094_);
v___x_1096_ = l_Lean_Json_getStr_x3f(v___x_1095_);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0___boxed(lean_object* v_j_1097_, lean_object* v_k_1098_){
_start:
{
lean_object* v_res_1099_; 
v_res_1099_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1097_, v_k_1098_);
lean_dec_ref(v_k_1098_);
return v_res_1099_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_fromJson_x3f(lean_object* v_j_1108_){
_start:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1109_ = ((lean_object*)(l_Lake_Usage_AuditRecord_fromJson_x3f___closed__0));
v___x_1110_ = lean_unsigned_to_nat(1u);
lean_inc(v_j_1108_);
v___x_1111_ = l_Lake_Usage_checkVersion(v___x_1109_, v_j_1108_, v___x_1110_);
if (lean_obj_tag(v___x_1111_) == 0)
{
lean_object* v_a_1112_; lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1119_; 
lean_dec(v_j_1108_);
v_a_1112_ = lean_ctor_get(v___x_1111_, 0);
v_isSharedCheck_1119_ = !lean_is_exclusive(v___x_1111_);
if (v_isSharedCheck_1119_ == 0)
{
v___x_1114_ = v___x_1111_;
v_isShared_1115_ = v_isSharedCheck_1119_;
goto v_resetjp_1113_;
}
else
{
lean_inc(v_a_1112_);
lean_dec(v___x_1111_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1119_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v___x_1117_; 
if (v_isShared_1115_ == 0)
{
v___x_1117_ = v___x_1114_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v_a_1112_);
v___x_1117_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
return v___x_1117_;
}
}
}
else
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
lean_dec_ref_known(v___x_1111_, 1);
v___x_1120_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys));
lean_inc(v_j_1108_);
v___x_1121_ = l_Lake_Usage_exactKeys(v___x_1109_, v_j_1108_, v___x_1120_);
if (lean_obj_tag(v___x_1121_) == 0)
{
lean_object* v_a_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1129_; 
lean_dec(v_j_1108_);
v_a_1122_ = lean_ctor_get(v___x_1121_, 0);
v_isSharedCheck_1129_ = !lean_is_exclusive(v___x_1121_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1124_ = v___x_1121_;
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_a_1122_);
lean_dec(v___x_1121_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v___x_1127_; 
if (v_isShared_1125_ == 0)
{
v___x_1127_ = v___x_1124_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v_a_1122_);
v___x_1127_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
return v___x_1127_;
}
}
}
else
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
lean_dec_ref_known(v___x_1121_, 1);
v___x_1130_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__7));
lean_inc(v_j_1108_);
v___x_1131_ = l_Lean_Json_getObjVal_x3f(v_j_1108_, v___x_1130_);
if (lean_obj_tag(v___x_1131_) == 0)
{
lean_object* v_a_1132_; lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1139_; 
lean_dec(v_j_1108_);
v_a_1132_ = lean_ctor_get(v___x_1131_, 0);
v_isSharedCheck_1139_ = !lean_is_exclusive(v___x_1131_);
if (v_isSharedCheck_1139_ == 0)
{
v___x_1134_ = v___x_1131_;
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
else
{
lean_inc(v_a_1132_);
lean_dec(v___x_1131_);
v___x_1134_ = lean_box(0);
v_isShared_1135_ = v_isSharedCheck_1139_;
goto v_resetjp_1133_;
}
v_resetjp_1133_:
{
lean_object* v___x_1137_; 
if (v_isShared_1135_ == 0)
{
v___x_1137_ = v___x_1134_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v_a_1132_);
v___x_1137_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
return v___x_1137_;
}
}
}
else
{
lean_object* v_a_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v_a_1140_ = lean_ctor_get(v___x_1131_, 0);
lean_inc_n(v_a_1140_, 2);
lean_dec_ref_known(v___x_1131_, 1);
v___x_1141_ = ((lean_object*)(l_Lake_Usage_AuditRecord_fromJson_x3f___closed__1));
v___x_1142_ = ((lean_object*)(l_Lake_Usage_AuditRecord_toJson___closed__4));
v___x_1143_ = ((lean_object*)(l_Lake_Usage_AuditRecord_toJson___closed__3));
v___x_1144_ = ((lean_object*)(l_Lake_Usage_AuditRecord_fromJson_x3f___closed__2));
v___x_1145_ = l_Lake_Usage_exactKeys(v___x_1141_, v_a_1140_, v___x_1144_);
if (lean_obj_tag(v___x_1145_) == 0)
{
lean_object* v_a_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1153_; 
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1146_ = lean_ctor_get(v___x_1145_, 0);
v_isSharedCheck_1153_ = !lean_is_exclusive(v___x_1145_);
if (v_isSharedCheck_1153_ == 0)
{
v___x_1148_ = v___x_1145_;
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_a_1146_);
lean_dec(v___x_1145_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v___x_1151_; 
if (v_isShared_1149_ == 0)
{
v___x_1151_ = v___x_1148_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1152_; 
v_reuseFailAlloc_1152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1152_, 0, v_a_1146_);
v___x_1151_ = v_reuseFailAlloc_1152_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
return v___x_1151_;
}
}
}
else
{
lean_object* v___x_1154_; lean_object* v___x_1155_; 
lean_dec_ref_known(v___x_1145_, 1);
v___x_1154_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__10));
lean_inc(v_j_1108_);
v___x_1155_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1154_);
if (lean_obj_tag(v___x_1155_) == 0)
{
lean_object* v_a_1156_; lean_object* v___x_1158_; uint8_t v_isShared_1159_; uint8_t v_isSharedCheck_1163_; 
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1156_ = lean_ctor_get(v___x_1155_, 0);
v_isSharedCheck_1163_ = !lean_is_exclusive(v___x_1155_);
if (v_isSharedCheck_1163_ == 0)
{
v___x_1158_ = v___x_1155_;
v_isShared_1159_ = v_isSharedCheck_1163_;
goto v_resetjp_1157_;
}
else
{
lean_inc(v_a_1156_);
lean_dec(v___x_1155_);
v___x_1158_ = lean_box(0);
v_isShared_1159_ = v_isSharedCheck_1163_;
goto v_resetjp_1157_;
}
v_resetjp_1157_:
{
lean_object* v___x_1161_; 
if (v_isShared_1159_ == 0)
{
v___x_1161_ = v___x_1158_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v_a_1156_);
v___x_1161_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
return v___x_1161_;
}
}
}
else
{
lean_object* v_a_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; 
v_a_1164_ = lean_ctor_get(v___x_1155_, 0);
lean_inc(v_a_1164_);
lean_dec_ref_known(v___x_1155_, 1);
v___x_1165_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__0));
lean_inc(v_j_1108_);
v___x_1166_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1165_);
if (lean_obj_tag(v___x_1166_) == 0)
{
lean_object* v_a_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1174_; 
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1167_ = lean_ctor_get(v___x_1166_, 0);
v_isSharedCheck_1174_ = !lean_is_exclusive(v___x_1166_);
if (v_isSharedCheck_1174_ == 0)
{
v___x_1169_ = v___x_1166_;
v_isShared_1170_ = v_isSharedCheck_1174_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_a_1167_);
lean_dec(v___x_1166_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1174_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v___x_1172_; 
if (v_isShared_1170_ == 0)
{
v___x_1172_ = v___x_1169_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1173_; 
v_reuseFailAlloc_1173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1173_, 0, v_a_1167_);
v___x_1172_ = v_reuseFailAlloc_1173_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
return v___x_1172_;
}
}
}
else
{
lean_object* v_a_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; 
v_a_1175_ = lean_ctor_get(v___x_1166_, 0);
lean_inc(v_a_1175_);
lean_dec_ref_known(v___x_1166_, 1);
v___x_1176_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__14));
lean_inc(v_j_1108_);
v___x_1177_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1176_);
if (lean_obj_tag(v___x_1177_) == 0)
{
lean_object* v_a_1178_; lean_object* v___x_1180_; uint8_t v_isShared_1181_; uint8_t v_isSharedCheck_1185_; 
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1178_ = lean_ctor_get(v___x_1177_, 0);
v_isSharedCheck_1185_ = !lean_is_exclusive(v___x_1177_);
if (v_isSharedCheck_1185_ == 0)
{
v___x_1180_ = v___x_1177_;
v_isShared_1181_ = v_isSharedCheck_1185_;
goto v_resetjp_1179_;
}
else
{
lean_inc(v_a_1178_);
lean_dec(v___x_1177_);
v___x_1180_ = lean_box(0);
v_isShared_1181_ = v_isSharedCheck_1185_;
goto v_resetjp_1179_;
}
v_resetjp_1179_:
{
lean_object* v___x_1183_; 
if (v_isShared_1181_ == 0)
{
v___x_1183_ = v___x_1180_;
goto v_reusejp_1182_;
}
else
{
lean_object* v_reuseFailAlloc_1184_; 
v_reuseFailAlloc_1184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1184_, 0, v_a_1178_);
v___x_1183_ = v_reuseFailAlloc_1184_;
goto v_reusejp_1182_;
}
v_reusejp_1182_:
{
return v___x_1183_;
}
}
}
else
{
lean_object* v_a_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; 
v_a_1186_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_a_1186_);
lean_dec_ref_known(v___x_1177_, 1);
v___x_1187_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__5));
lean_inc(v_j_1108_);
v___x_1188_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1187_);
if (lean_obj_tag(v___x_1188_) == 0)
{
lean_object* v_a_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1196_; 
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1189_ = lean_ctor_get(v___x_1188_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v___x_1188_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1191_ = v___x_1188_;
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_a_1189_);
lean_dec(v___x_1188_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1194_; 
if (v_isShared_1192_ == 0)
{
v___x_1194_ = v___x_1191_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_a_1189_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
}
else
{
lean_object* v_a_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; 
v_a_1197_ = lean_ctor_get(v___x_1188_, 0);
lean_inc(v_a_1197_);
lean_dec_ref_known(v___x_1188_, 1);
v___x_1198_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__4));
lean_inc(v_j_1108_);
v___x_1199_ = l_Lake_Usage_optField___at___00Lake_Usage_Control_fromJson_x3f_spec__2(v_j_1108_, v___x_1198_);
if (lean_obj_tag(v___x_1199_) == 0)
{
lean_object* v_a_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1207_; 
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1200_ = lean_ctor_get(v___x_1199_, 0);
v_isSharedCheck_1207_ = !lean_is_exclusive(v___x_1199_);
if (v_isSharedCheck_1207_ == 0)
{
v___x_1202_ = v___x_1199_;
v_isShared_1203_ = v_isSharedCheck_1207_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_a_1200_);
lean_dec(v___x_1199_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1207_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v___x_1205_; 
if (v_isShared_1203_ == 0)
{
v___x_1205_ = v___x_1202_;
goto v_reusejp_1204_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_a_1200_);
v___x_1205_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1204_;
}
v_reusejp_1204_:
{
return v___x_1205_;
}
}
}
else
{
lean_object* v_a_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; 
v_a_1208_ = lean_ctor_get(v___x_1199_, 0);
lean_inc(v_a_1208_);
lean_dec_ref_known(v___x_1199_, 1);
v___x_1209_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__1));
lean_inc(v_j_1108_);
v___x_1210_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1209_);
if (lean_obj_tag(v___x_1210_) == 0)
{
lean_object* v_a_1211_; lean_object* v___x_1213_; uint8_t v_isShared_1214_; uint8_t v_isSharedCheck_1218_; 
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1211_ = lean_ctor_get(v___x_1210_, 0);
v_isSharedCheck_1218_ = !lean_is_exclusive(v___x_1210_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1213_ = v___x_1210_;
v_isShared_1214_ = v_isSharedCheck_1218_;
goto v_resetjp_1212_;
}
else
{
lean_inc(v_a_1211_);
lean_dec(v___x_1210_);
v___x_1213_ = lean_box(0);
v_isShared_1214_ = v_isSharedCheck_1218_;
goto v_resetjp_1212_;
}
v_resetjp_1212_:
{
lean_object* v___x_1216_; 
if (v_isShared_1214_ == 0)
{
v___x_1216_ = v___x_1213_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v_a_1211_);
v___x_1216_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
return v___x_1216_;
}
}
}
else
{
lean_object* v_a_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
v_a_1219_ = lean_ctor_get(v___x_1210_, 0);
lean_inc(v_a_1219_);
lean_dec_ref_known(v___x_1210_, 1);
v___x_1220_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__5));
lean_inc(v_j_1108_);
v___x_1221_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1220_);
if (lean_obj_tag(v___x_1221_) == 0)
{
lean_object* v_a_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1229_; 
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1222_ = lean_ctor_get(v___x_1221_, 0);
v_isSharedCheck_1229_ = !lean_is_exclusive(v___x_1221_);
if (v_isSharedCheck_1229_ == 0)
{
v___x_1224_ = v___x_1221_;
v_isShared_1225_ = v_isSharedCheck_1229_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_a_1222_);
lean_dec(v___x_1221_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1229_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1227_; 
if (v_isShared_1225_ == 0)
{
v___x_1227_ = v___x_1224_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v_a_1222_);
v___x_1227_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
return v___x_1227_;
}
}
}
else
{
lean_object* v_a_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v_a_1230_ = lean_ctor_get(v___x_1221_, 0);
lean_inc(v_a_1230_);
lean_dec_ref_known(v___x_1221_, 1);
v___x_1231_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__2));
lean_inc(v_j_1108_);
v___x_1232_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1231_);
if (lean_obj_tag(v___x_1232_) == 0)
{
lean_object* v_a_1233_; lean_object* v___x_1235_; uint8_t v_isShared_1236_; uint8_t v_isSharedCheck_1240_; 
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1233_ = lean_ctor_get(v___x_1232_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v___x_1232_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1235_ = v___x_1232_;
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
else
{
lean_inc(v_a_1233_);
lean_dec(v___x_1232_);
v___x_1235_ = lean_box(0);
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
v_resetjp_1234_:
{
lean_object* v___x_1238_; 
if (v_isShared_1236_ == 0)
{
v___x_1238_ = v___x_1235_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_a_1233_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
else
{
lean_object* v_a_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v_a_1241_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_a_1241_);
lean_dec_ref_known(v___x_1232_, 1);
v___x_1242_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__11));
lean_inc(v_j_1108_);
v___x_1243_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1242_);
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v_a_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1251_; 
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1244_ = lean_ctor_get(v___x_1243_, 0);
v_isSharedCheck_1251_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1251_ == 0)
{
v___x_1246_ = v___x_1243_;
v_isShared_1247_ = v_isSharedCheck_1251_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_a_1244_);
lean_dec(v___x_1243_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1251_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___x_1249_; 
if (v_isShared_1247_ == 0)
{
v___x_1249_ = v___x_1246_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1250_; 
v_reuseFailAlloc_1250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1250_, 0, v_a_1244_);
v___x_1249_ = v_reuseFailAlloc_1250_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
return v___x_1249_;
}
}
}
else
{
lean_object* v_a_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
v_a_1252_ = lean_ctor_get(v___x_1243_, 0);
lean_inc(v_a_1252_);
lean_dec_ref_known(v___x_1243_, 1);
v___x_1253_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__12));
lean_inc(v_j_1108_);
v___x_1254_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1253_);
if (lean_obj_tag(v___x_1254_) == 0)
{
lean_object* v_a_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1262_; 
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1255_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1257_ = v___x_1254_;
v_isShared_1258_ = v_isSharedCheck_1262_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_a_1255_);
lean_dec(v___x_1254_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1262_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___x_1260_; 
if (v_isShared_1258_ == 0)
{
v___x_1260_ = v___x_1257_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v_a_1255_);
v___x_1260_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
return v___x_1260_;
}
}
}
else
{
lean_object* v_a_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v_a_1263_ = lean_ctor_get(v___x_1254_, 0);
lean_inc(v_a_1263_);
lean_dec_ref_known(v___x_1254_, 1);
v___x_1264_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__13));
lean_inc(v_j_1108_);
v___x_1265_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1264_);
if (lean_obj_tag(v___x_1265_) == 0)
{
lean_object* v_a_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1273_; 
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1266_ = lean_ctor_get(v___x_1265_, 0);
v_isSharedCheck_1273_ = !lean_is_exclusive(v___x_1265_);
if (v_isSharedCheck_1273_ == 0)
{
v___x_1268_ = v___x_1265_;
v_isShared_1269_ = v_isSharedCheck_1273_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_a_1266_);
lean_dec(v___x_1265_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1273_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
lean_object* v___x_1271_; 
if (v_isShared_1269_ == 0)
{
v___x_1271_ = v___x_1268_;
goto v_reusejp_1270_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v_a_1266_);
v___x_1271_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1270_;
}
v_reusejp_1270_:
{
return v___x_1271_;
}
}
}
else
{
lean_object* v_a_1274_; lean_object* v___x_1275_; 
v_a_1274_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_a_1274_);
lean_dec_ref_known(v___x_1265_, 1);
lean_inc(v_a_1140_);
v___x_1275_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_a_1140_, v___x_1143_);
if (lean_obj_tag(v___x_1275_) == 0)
{
lean_object* v_a_1276_; lean_object* v___x_1278_; uint8_t v_isShared_1279_; uint8_t v_isSharedCheck_1283_; 
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_a_1140_);
lean_dec(v_j_1108_);
v_a_1276_ = lean_ctor_get(v___x_1275_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1275_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1278_ = v___x_1275_;
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
else
{
lean_inc(v_a_1276_);
lean_dec(v___x_1275_);
v___x_1278_ = lean_box(0);
v_isShared_1279_ = v_isSharedCheck_1283_;
goto v_resetjp_1277_;
}
v_resetjp_1277_:
{
lean_object* v___x_1281_; 
if (v_isShared_1279_ == 0)
{
v___x_1281_ = v___x_1278_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1282_; 
v_reuseFailAlloc_1282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1282_, 0, v_a_1276_);
v___x_1281_ = v_reuseFailAlloc_1282_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
return v___x_1281_;
}
}
}
else
{
lean_object* v_a_1284_; lean_object* v___x_1285_; 
v_a_1284_ = lean_ctor_get(v___x_1275_, 0);
lean_inc(v_a_1284_);
lean_dec_ref_known(v___x_1275_, 1);
v___x_1285_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_a_1140_, v___x_1142_);
if (lean_obj_tag(v___x_1285_) == 0)
{
lean_object* v_a_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1293_; 
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1286_ = lean_ctor_get(v___x_1285_, 0);
v_isSharedCheck_1293_ = !lean_is_exclusive(v___x_1285_);
if (v_isSharedCheck_1293_ == 0)
{
v___x_1288_ = v___x_1285_;
v_isShared_1289_ = v_isSharedCheck_1293_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_a_1286_);
lean_dec(v___x_1285_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1293_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1291_; 
if (v_isShared_1289_ == 0)
{
v___x_1291_ = v___x_1288_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v_a_1286_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
}
else
{
lean_object* v_a_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; 
v_a_1294_ = lean_ctor_get(v___x_1285_, 0);
lean_inc(v_a_1294_);
lean_dec_ref_known(v___x_1285_, 1);
v___x_1295_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__6));
lean_inc(v_j_1108_);
v___x_1296_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1295_);
if (lean_obj_tag(v___x_1296_) == 0)
{
lean_object* v_a_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1304_; 
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1297_ = lean_ctor_get(v___x_1296_, 0);
v_isSharedCheck_1304_ = !lean_is_exclusive(v___x_1296_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1299_ = v___x_1296_;
v_isShared_1300_ = v_isSharedCheck_1304_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_a_1297_);
lean_dec(v___x_1296_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1304_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1302_; 
if (v_isShared_1300_ == 0)
{
v___x_1302_ = v___x_1299_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1303_; 
v_reuseFailAlloc_1303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1303_, 0, v_a_1297_);
v___x_1302_ = v_reuseFailAlloc_1303_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
return v___x_1302_;
}
}
}
else
{
lean_object* v_a_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; 
v_a_1305_ = lean_ctor_get(v___x_1296_, 0);
lean_inc(v_a_1305_);
lean_dec_ref_known(v___x_1296_, 1);
v___x_1306_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__1));
lean_inc(v_j_1108_);
v___x_1307_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1306_);
if (lean_obj_tag(v___x_1307_) == 0)
{
lean_object* v_a_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1315_; 
lean_dec(v_a_1305_);
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1308_ = lean_ctor_get(v___x_1307_, 0);
v_isSharedCheck_1315_ = !lean_is_exclusive(v___x_1307_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1310_ = v___x_1307_;
v_isShared_1311_ = v_isSharedCheck_1315_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_a_1308_);
lean_dec(v___x_1307_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1315_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1313_; 
if (v_isShared_1311_ == 0)
{
v___x_1313_ = v___x_1310_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_a_1308_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
return v___x_1313_;
}
}
}
else
{
lean_object* v_a_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; 
v_a_1316_ = lean_ctor_get(v___x_1307_, 0);
lean_inc(v_a_1316_);
lean_dec_ref_known(v___x_1307_, 1);
v___x_1317_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__9));
lean_inc(v_j_1108_);
v___x_1318_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1317_);
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1326_; 
lean_dec(v_a_1316_);
lean_dec(v_a_1305_);
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1319_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1321_ = v___x_1318_;
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1318_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1324_; 
if (v_isShared_1322_ == 0)
{
v___x_1324_ = v___x_1321_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_a_1319_);
v___x_1324_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
return v___x_1324_;
}
}
}
else
{
lean_object* v_a_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; 
v_a_1327_ = lean_ctor_get(v___x_1318_, 0);
lean_inc(v_a_1327_);
lean_dec_ref_known(v___x_1318_, 1);
v___x_1328_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__3));
lean_inc(v_j_1108_);
v___x_1329_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1328_);
if (lean_obj_tag(v___x_1329_) == 0)
{
lean_object* v_a_1330_; lean_object* v___x_1332_; uint8_t v_isShared_1333_; uint8_t v_isSharedCheck_1337_; 
lean_dec(v_a_1327_);
lean_dec(v_a_1316_);
lean_dec(v_a_1305_);
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1330_ = lean_ctor_get(v___x_1329_, 0);
v_isSharedCheck_1337_ = !lean_is_exclusive(v___x_1329_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1332_ = v___x_1329_;
v_isShared_1333_ = v_isSharedCheck_1337_;
goto v_resetjp_1331_;
}
else
{
lean_inc(v_a_1330_);
lean_dec(v___x_1329_);
v___x_1332_ = lean_box(0);
v_isShared_1333_ = v_isSharedCheck_1337_;
goto v_resetjp_1331_;
}
v_resetjp_1331_:
{
lean_object* v___x_1335_; 
if (v_isShared_1333_ == 0)
{
v___x_1335_ = v___x_1332_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_a_1330_);
v___x_1335_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
return v___x_1335_;
}
}
}
else
{
lean_object* v_a_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
v_a_1338_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_a_1338_);
lean_dec_ref_known(v___x_1329_, 1);
v___x_1339_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__8));
lean_inc(v_j_1108_);
v___x_1340_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Control_fromJson_x3f_spec__1(v_j_1108_, v___x_1339_);
if (lean_obj_tag(v___x_1340_) == 0)
{
lean_object* v_a_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1348_; 
lean_dec(v_a_1338_);
lean_dec(v_a_1327_);
lean_dec(v_a_1316_);
lean_dec(v_a_1305_);
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1341_ = lean_ctor_get(v___x_1340_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v___x_1340_);
if (v_isSharedCheck_1348_ == 0)
{
v___x_1343_ = v___x_1340_;
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_a_1341_);
lean_dec(v___x_1340_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v___x_1346_; 
if (v_isShared_1344_ == 0)
{
v___x_1346_ = v___x_1343_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v_a_1341_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
}
else
{
lean_object* v_a_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; 
v_a_1349_ = lean_ctor_get(v___x_1340_, 0);
lean_inc(v_a_1349_);
lean_dec_ref_known(v___x_1340_, 1);
v___x_1350_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_auditRecordKeys___closed__16));
lean_inc(v_j_1108_);
v___x_1351_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1350_);
if (lean_obj_tag(v___x_1351_) == 0)
{
lean_object* v_a_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1359_; 
lean_dec(v_a_1349_);
lean_dec(v_a_1338_);
lean_dec(v_a_1327_);
lean_dec(v_a_1316_);
lean_dec(v_a_1305_);
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
lean_dec(v_j_1108_);
v_a_1352_ = lean_ctor_get(v___x_1351_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1351_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1354_ = v___x_1351_;
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_a_1352_);
lean_dec(v___x_1351_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___x_1357_; 
if (v_isShared_1355_ == 0)
{
v___x_1357_ = v___x_1354_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_a_1352_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
else
{
lean_object* v_a_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
v_a_1360_ = lean_ctor_get(v___x_1351_, 0);
lean_inc(v_a_1360_);
lean_dec_ref_known(v___x_1351_, 1);
v___x_1361_ = ((lean_object*)(l___private_Lake_Build_Usage_Control_0__Lake_Usage_controlKeys___closed__0));
v___x_1362_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_AuditRecord_fromJson_x3f_spec__0(v_j_1108_, v___x_1361_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v_a_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1370_; 
lean_dec(v_a_1360_);
lean_dec(v_a_1349_);
lean_dec(v_a_1338_);
lean_dec(v_a_1327_);
lean_dec(v_a_1316_);
lean_dec(v_a_1305_);
lean_dec(v_a_1294_);
lean_dec(v_a_1284_);
lean_dec(v_a_1274_);
lean_dec(v_a_1263_);
lean_dec(v_a_1252_);
lean_dec(v_a_1241_);
lean_dec(v_a_1230_);
lean_dec(v_a_1219_);
lean_dec(v_a_1208_);
lean_dec(v_a_1197_);
lean_dec(v_a_1186_);
lean_dec(v_a_1175_);
lean_dec(v_a_1164_);
v_a_1363_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1370_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1370_ == 0)
{
v___x_1365_ = v___x_1362_;
v_isShared_1366_ = v_isSharedCheck_1370_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_a_1363_);
lean_dec(v___x_1362_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1370_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v___x_1368_; 
if (v_isShared_1366_ == 0)
{
v___x_1368_ = v___x_1365_;
goto v_reusejp_1367_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v_a_1363_);
v___x_1368_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1367_;
}
v_reusejp_1367_:
{
return v___x_1368_;
}
}
}
else
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1379_; 
v_a_1371_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1379_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1379_ == 0)
{
v___x_1373_ = v___x_1362_;
v_isShared_1374_ = v_isSharedCheck_1379_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v___x_1362_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1379_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v___x_1375_; lean_object* v___x_1377_; 
v___x_1375_ = lean_alloc_ctor(0, 20, 0);
lean_ctor_set(v___x_1375_, 0, v_a_1164_);
lean_ctor_set(v___x_1375_, 1, v_a_1175_);
lean_ctor_set(v___x_1375_, 2, v_a_1186_);
lean_ctor_set(v___x_1375_, 3, v_a_1197_);
lean_ctor_set(v___x_1375_, 4, v_a_1208_);
lean_ctor_set(v___x_1375_, 5, v_a_1219_);
lean_ctor_set(v___x_1375_, 6, v_a_1230_);
lean_ctor_set(v___x_1375_, 7, v_a_1241_);
lean_ctor_set(v___x_1375_, 8, v_a_1252_);
lean_ctor_set(v___x_1375_, 9, v_a_1263_);
lean_ctor_set(v___x_1375_, 10, v_a_1274_);
lean_ctor_set(v___x_1375_, 11, v_a_1284_);
lean_ctor_set(v___x_1375_, 12, v_a_1294_);
lean_ctor_set(v___x_1375_, 13, v_a_1305_);
lean_ctor_set(v___x_1375_, 14, v_a_1316_);
lean_ctor_set(v___x_1375_, 15, v_a_1327_);
lean_ctor_set(v___x_1375_, 16, v_a_1338_);
lean_ctor_set(v___x_1375_, 17, v_a_1349_);
lean_ctor_set(v___x_1375_, 18, v_a_1360_);
lean_ctor_set(v___x_1375_, 19, v_a_1371_);
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 0, v___x_1375_);
v___x_1377_ = v___x_1373_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v___x_1375_);
v___x_1377_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
return v___x_1377_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_auditPasses(lean_object* v_kept_1380_, lean_object* v_compared_1381_, lean_object* v_notComparable_1382_, lean_object* v_differ_1383_, lean_object* v_nondeterministic_1384_){
_start:
{
lean_object* v___x_1385_; uint8_t v___x_1386_; 
v___x_1385_ = lean_unsigned_to_nat(0u);
v___x_1386_ = lean_nat_dec_lt(v___x_1385_, v_kept_1380_);
if (v___x_1386_ == 0)
{
return v___x_1386_;
}
else
{
uint8_t v___x_1387_; 
v___x_1387_ = lean_nat_dec_eq(v_compared_1381_, v_kept_1380_);
if (v___x_1387_ == 0)
{
return v___x_1387_;
}
else
{
uint8_t v___x_1388_; 
v___x_1388_ = lean_nat_dec_eq(v_notComparable_1382_, v___x_1385_);
if (v___x_1388_ == 0)
{
return v___x_1388_;
}
else
{
uint8_t v___x_1389_; 
v___x_1389_ = lean_nat_dec_eq(v_nondeterministic_1384_, v___x_1385_);
if (v___x_1389_ == 0)
{
return v___x_1389_;
}
else
{
uint8_t v___x_1390_; 
v___x_1390_ = lean_nat_dec_eq(v_differ_1383_, v___x_1385_);
return v___x_1390_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_auditPasses___boxed(lean_object* v_kept_1391_, lean_object* v_compared_1392_, lean_object* v_notComparable_1393_, lean_object* v_differ_1394_, lean_object* v_nondeterministic_1395_){
_start:
{
uint8_t v_res_1396_; lean_object* v_r_1397_; 
v_res_1396_ = l_Lake_Usage_auditPasses(v_kept_1391_, v_compared_1392_, v_notComparable_1393_, v_differ_1394_, v_nondeterministic_1395_);
lean_dec(v_nondeterministic_1395_);
lean_dec(v_differ_1394_);
lean_dec(v_notComparable_1393_);
lean_dec(v_compared_1392_);
lean_dec(v_kept_1391_);
v_r_1397_ = lean_box(v_res_1396_);
return v_r_1397_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_auditVerdict(lean_object* v_kept_1402_, lean_object* v_compared_1403_, lean_object* v_notComparable_1404_, lean_object* v_differ_1405_, lean_object* v_nondeterministic_1406_, uint8_t v_targetUnchanged_1407_){
_start:
{
if (v_targetUnchanged_1407_ == 0)
{
lean_object* v___x_1408_; 
v___x_1408_ = ((lean_object*)(l_Lake_Usage_auditVerdict___closed__0));
return v___x_1408_;
}
else
{
lean_object* v___x_1409_; uint8_t v___x_1410_; 
v___x_1409_ = lean_unsigned_to_nat(0u);
v___x_1410_ = lean_nat_dec_lt(v___x_1409_, v_differ_1405_);
if (v___x_1410_ == 0)
{
uint8_t v___x_1411_; 
v___x_1411_ = l_Lake_Usage_auditPasses(v_kept_1402_, v_compared_1403_, v_notComparable_1404_, v_differ_1405_, v_nondeterministic_1406_);
if (v___x_1411_ == 0)
{
lean_object* v___x_1412_; 
v___x_1412_ = ((lean_object*)(l_Lake_Usage_auditVerdict___closed__1));
return v___x_1412_;
}
else
{
lean_object* v___x_1413_; 
v___x_1413_ = ((lean_object*)(l_Lake_Usage_auditVerdict___closed__2));
return v___x_1413_;
}
}
else
{
lean_object* v___x_1414_; 
v___x_1414_ = ((lean_object*)(l_Lake_Usage_auditVerdict___closed__3));
return v___x_1414_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_auditVerdict___boxed(lean_object* v_kept_1415_, lean_object* v_compared_1416_, lean_object* v_notComparable_1417_, lean_object* v_differ_1418_, lean_object* v_nondeterministic_1419_, lean_object* v_targetUnchanged_1420_){
_start:
{
uint8_t v_targetUnchanged_boxed_1421_; lean_object* v_res_1422_; 
v_targetUnchanged_boxed_1421_ = lean_unbox(v_targetUnchanged_1420_);
v_res_1422_ = l_Lake_Usage_auditVerdict(v_kept_1415_, v_compared_1416_, v_notComparable_1417_, v_differ_1418_, v_nondeterministic_1419_, v_targetUnchanged_boxed_1421_);
lean_dec(v_nondeterministic_1419_);
lean_dec(v_differ_1418_);
lean_dec(v_notComparable_1417_);
lean_dec(v_compared_1416_);
lean_dec(v_kept_1415_);
return v_res_1422_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0(lean_object* v_x_1423_, lean_object* v_x_1424_){
_start:
{
if (lean_obj_tag(v_x_1423_) == 0)
{
if (lean_obj_tag(v_x_1424_) == 0)
{
uint8_t v___x_1425_; 
v___x_1425_ = 1;
return v___x_1425_;
}
else
{
uint8_t v___x_1426_; 
v___x_1426_ = 0;
return v___x_1426_;
}
}
else
{
if (lean_obj_tag(v_x_1424_) == 0)
{
uint8_t v___x_1427_; 
v___x_1427_ = 0;
return v___x_1427_;
}
else
{
lean_object* v_val_1428_; lean_object* v_val_1429_; uint8_t v___x_1430_; 
v_val_1428_ = lean_ctor_get(v_x_1423_, 0);
v_val_1429_ = lean_ctor_get(v_x_1424_, 0);
v___x_1430_ = lean_string_dec_eq(v_val_1428_, v_val_1429_);
return v___x_1430_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0___boxed(lean_object* v_x_1431_, lean_object* v_x_1432_){
_start:
{
uint8_t v_res_1433_; lean_object* v_r_1434_; 
v_res_1433_ = l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0(v_x_1431_, v_x_1432_);
lean_dec(v_x_1432_);
lean_dec(v_x_1431_);
v_r_1434_ = lean_box(v_res_1433_);
return v_r_1434_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f(lean_object* v_r_1467_, lean_object* v_run_1468_, lean_object* v_target_1469_, lean_object* v_shared_x3f_1470_, lean_object* v_c_1471_){
_start:
{
lean_object* v___y_1473_; lean_object* v___y_1474_; lean_object* v_run_1479_; lean_object* v_target_1480_; lean_object* v_disableGeneration_1481_; lean_object* v_disableAt_1482_; lean_object* v_toolchain_1483_; lean_object* v_staging_1484_; lean_object* v_stagingCreated_1485_; lean_object* v_kept_1486_; lean_object* v_compared_1487_; lean_object* v_notComparable_1488_; lean_object* v_differ_1489_; lean_object* v_nondeterministic_1490_; lean_object* v_verdict_1491_; lean_object* v_recordedAt_1492_; uint8_t v___x_1505_; 
v_run_1479_ = lean_ctor_get(v_r_1467_, 0);
lean_inc_ref(v_run_1479_);
v_target_1480_ = lean_ctor_get(v_r_1467_, 2);
lean_inc_ref(v_target_1480_);
v_disableGeneration_1481_ = lean_ctor_get(v_r_1467_, 3);
lean_inc(v_disableGeneration_1481_);
v_disableAt_1482_ = lean_ctor_get(v_r_1467_, 4);
lean_inc(v_disableAt_1482_);
v_toolchain_1483_ = lean_ctor_get(v_r_1467_, 6);
lean_inc_ref(v_toolchain_1483_);
v_staging_1484_ = lean_ctor_get(v_r_1467_, 8);
lean_inc_ref(v_staging_1484_);
v_stagingCreated_1485_ = lean_ctor_get(v_r_1467_, 9);
lean_inc_ref(v_stagingCreated_1485_);
v_kept_1486_ = lean_ctor_get(v_r_1467_, 13);
lean_inc(v_kept_1486_);
v_compared_1487_ = lean_ctor_get(v_r_1467_, 14);
lean_inc(v_compared_1487_);
v_notComparable_1488_ = lean_ctor_get(v_r_1467_, 15);
lean_inc(v_notComparable_1488_);
v_differ_1489_ = lean_ctor_get(v_r_1467_, 16);
lean_inc(v_differ_1489_);
v_nondeterministic_1490_ = lean_ctor_get(v_r_1467_, 17);
lean_inc(v_nondeterministic_1490_);
v_verdict_1491_ = lean_ctor_get(v_r_1467_, 18);
lean_inc_ref(v_verdict_1491_);
v_recordedAt_1492_ = lean_ctor_get(v_r_1467_, 19);
lean_inc_ref(v_recordedAt_1492_);
lean_dec_ref(v_r_1467_);
v___x_1505_ = lean_string_dec_eq(v_run_1479_, v_run_1468_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; 
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_verdict_1491_);
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec(v_disableAt_1482_);
lean_dec(v_disableGeneration_1481_);
lean_dec_ref(v_target_1480_);
lean_dec_ref(v_c_1471_);
v___x_1506_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__6));
v___x_1507_ = lean_string_append(v___x_1506_, v_run_1479_);
lean_dec_ref(v_run_1479_);
v___x_1508_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__7));
v___x_1509_ = lean_string_append(v___x_1507_, v___x_1508_);
v___x_1510_ = lean_string_append(v___x_1509_, v_run_1468_);
v___x_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1510_);
return v___x_1511_;
}
else
{
uint8_t v___x_1512_; 
lean_dec_ref(v_run_1479_);
v___x_1512_ = lean_string_dec_eq(v_target_1480_, v_target_1469_);
if (v___x_1512_ == 0)
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; 
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_verdict_1491_);
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec(v_disableAt_1482_);
lean_dec(v_disableGeneration_1481_);
lean_dec_ref(v_c_1471_);
v___x_1513_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__8));
v___x_1514_ = lean_string_append(v___x_1513_, v_target_1480_);
lean_dec_ref(v_target_1480_);
v___x_1515_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__7));
v___x_1516_ = lean_string_append(v___x_1514_, v___x_1515_);
v___x_1517_ = lean_string_append(v___x_1516_, v_target_1469_);
v___x_1518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1517_);
return v___x_1518_;
}
else
{
uint8_t v_enabled_1519_; 
v_enabled_1519_ = lean_ctor_get_uint8(v_c_1471_, sizeof(void*)*6);
if (v_enabled_1519_ == 0)
{
lean_object* v_generation_1520_; lean_object* v_toolchain_1521_; lean_object* v_changedAt_1522_; uint8_t v___x_1523_; 
v_generation_1520_ = lean_ctor_get(v_c_1471_, 0);
lean_inc(v_generation_1520_);
v_toolchain_1521_ = lean_ctor_get(v_c_1471_, 4);
lean_inc(v_toolchain_1521_);
v_changedAt_1522_ = lean_ctor_get(v_c_1471_, 5);
lean_inc(v_changedAt_1522_);
lean_dec_ref(v_c_1471_);
v___x_1523_ = lean_nat_dec_eq(v_generation_1520_, v_disableGeneration_1481_);
if (v___x_1523_ == 0)
{
lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; 
lean_dec(v_changedAt_1522_);
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_verdict_1491_);
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec(v_disableAt_1482_);
lean_dec_ref(v_target_1480_);
v___x_1524_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__9));
v___x_1525_ = l_Nat_reprFast(v_disableGeneration_1481_);
v___x_1526_ = lean_string_append(v___x_1524_, v___x_1525_);
lean_dec_ref(v___x_1525_);
v___x_1527_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__10));
v___x_1528_ = lean_string_append(v___x_1526_, v___x_1527_);
v___x_1529_ = l_Nat_reprFast(v_generation_1520_);
v___x_1530_ = lean_string_append(v___x_1528_, v___x_1529_);
lean_dec_ref(v___x_1529_);
v___x_1531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1531_, 0, v___x_1530_);
return v___x_1531_;
}
else
{
uint8_t v___x_1532_; 
lean_dec(v_generation_1520_);
lean_dec(v_disableGeneration_1481_);
v___x_1532_ = l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0(v_changedAt_1522_, v_disableAt_1482_);
if (v___x_1532_ == 0)
{
lean_object* v___x_1533_; lean_object* v___y_1535_; 
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_verdict_1491_);
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec_ref(v_target_1480_);
v___x_1533_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__11));
if (lean_obj_tag(v_disableAt_1482_) == 0)
{
lean_object* v___x_1541_; 
v___x_1541_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__13));
v___y_1535_ = v___x_1541_;
goto v___jp_1534_;
}
else
{
lean_object* v_val_1542_; 
v_val_1542_ = lean_ctor_get(v_disableAt_1482_, 0);
lean_inc(v_val_1542_);
lean_dec_ref_known(v_disableAt_1482_, 1);
v___y_1535_ = v_val_1542_;
goto v___jp_1534_;
}
v___jp_1534_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1536_ = lean_string_append(v___x_1533_, v___y_1535_);
lean_dec_ref(v___y_1535_);
v___x_1537_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__12));
v___x_1538_ = lean_string_append(v___x_1536_, v___x_1537_);
if (lean_obj_tag(v_changedAt_1522_) == 0)
{
lean_object* v___x_1539_; 
v___x_1539_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__13));
v___y_1473_ = v___x_1538_;
v___y_1474_ = v___x_1539_;
goto v___jp_1472_;
}
else
{
lean_object* v_val_1540_; 
v_val_1540_ = lean_ctor_get(v_changedAt_1522_, 0);
lean_inc(v_val_1540_);
lean_dec_ref_known(v_changedAt_1522_, 1);
v___y_1473_ = v___x_1538_;
v___y_1474_ = v_val_1540_;
goto v___jp_1472_;
}
}
}
else
{
lean_object* v___x_1543_; uint8_t v___x_1544_; 
lean_dec(v_disableAt_1482_);
v___x_1543_ = ((lean_object*)(l_Lake_Usage_auditVerdict___closed__2));
v___x_1544_ = lean_string_dec_eq(v_verdict_1491_, v___x_1543_);
if (v___x_1544_ == 0)
{
lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; 
lean_dec(v_changedAt_1522_);
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec_ref(v_target_1480_);
v___x_1545_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__14));
v___x_1546_ = lean_string_append(v___x_1545_, v_verdict_1491_);
lean_dec_ref(v_verdict_1491_);
v___x_1547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1547_, 0, v___x_1546_);
return v___x_1547_;
}
else
{
uint8_t v___x_1548_; 
lean_dec_ref(v_verdict_1491_);
v___x_1548_ = l_Lake_Usage_auditPasses(v_kept_1486_, v_compared_1487_, v_notComparable_1488_, v_differ_1489_, v_nondeterministic_1490_);
if (v___x_1548_ == 0)
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; 
lean_dec(v_changedAt_1522_);
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec_ref(v_target_1480_);
v___x_1549_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__15));
v___x_1550_ = l_Nat_reprFast(v_kept_1486_);
v___x_1551_ = lean_string_append(v___x_1549_, v___x_1550_);
lean_dec_ref(v___x_1550_);
v___x_1552_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__16));
v___x_1553_ = lean_string_append(v___x_1551_, v___x_1552_);
v___x_1554_ = l_Nat_reprFast(v_compared_1487_);
v___x_1555_ = lean_string_append(v___x_1553_, v___x_1554_);
lean_dec_ref(v___x_1554_);
v___x_1556_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__17));
v___x_1557_ = lean_string_append(v___x_1555_, v___x_1556_);
v___x_1558_ = l_Nat_reprFast(v_notComparable_1488_);
v___x_1559_ = lean_string_append(v___x_1557_, v___x_1558_);
lean_dec_ref(v___x_1558_);
v___x_1560_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__18));
v___x_1561_ = lean_string_append(v___x_1559_, v___x_1560_);
v___x_1562_ = l_Nat_reprFast(v_differ_1489_);
v___x_1563_ = lean_string_append(v___x_1561_, v___x_1562_);
lean_dec_ref(v___x_1562_);
v___x_1564_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__19));
v___x_1565_ = lean_string_append(v___x_1563_, v___x_1564_);
v___x_1566_ = l_Nat_reprFast(v_nondeterministic_1490_);
v___x_1567_ = lean_string_append(v___x_1565_, v___x_1566_);
lean_dec_ref(v___x_1566_);
v___x_1568_ = ((lean_object*)(l_Lake_Usage_Control_line___closed__6));
v___x_1569_ = lean_string_append(v___x_1567_, v___x_1568_);
v___x_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1570_, 0, v___x_1569_);
return v___x_1570_;
}
else
{
uint8_t v___x_1571_; 
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
v___x_1571_ = lean_string_dec_eq(v_staging_1484_, v_target_1480_);
lean_dec_ref(v_target_1480_);
if (v___x_1571_ == 0)
{
lean_object* v___x_1572_; uint8_t v___x_1573_; 
lean_inc_ref(v_staging_1484_);
v___x_1572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1572_, 0, v_staging_1484_);
v___x_1573_ = l_instBEqOption_beq___at___00Lake_Usage_AuditRecord_enableRefusal_x3f_spec__0(v___x_1572_, v_shared_x3f_1470_);
lean_dec_ref_known(v___x_1572_, 1);
if (v___x_1573_ == 0)
{
lean_object* v___x_1574_; lean_object* v___x_1575_; uint8_t v___x_1576_; 
lean_dec_ref(v_staging_1484_);
v___x_1574_ = lean_string_utf8_byte_size(v_stagingCreated_1485_);
lean_dec_ref(v_stagingCreated_1485_);
v___x_1575_ = lean_unsigned_to_nat(0u);
v___x_1576_ = lean_nat_dec_eq(v___x_1574_, v___x_1575_);
if (v___x_1576_ == 0)
{
if (lean_obj_tag(v_toolchain_1521_) == 0)
{
lean_object* v___x_1577_; 
lean_dec(v_changedAt_1522_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_toolchain_1483_);
v___x_1577_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__21));
return v___x_1577_;
}
else
{
lean_object* v_val_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1604_; 
v_val_1578_ = lean_ctor_get(v_toolchain_1521_, 0);
v_isSharedCheck_1604_ = !lean_is_exclusive(v_toolchain_1521_);
if (v_isSharedCheck_1604_ == 0)
{
v___x_1580_ = v_toolchain_1521_;
v_isShared_1581_ = v_isSharedCheck_1604_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_val_1578_);
lean_dec(v_toolchain_1521_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1604_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
uint8_t v___x_1582_; 
v___x_1582_ = lean_string_dec_eq(v_toolchain_1483_, v_val_1578_);
lean_dec_ref(v_toolchain_1483_);
if (v___x_1582_ == 0)
{
lean_del_object(v___x_1580_);
lean_dec(v_val_1578_);
if (lean_obj_tag(v_changedAt_1522_) == 0)
{
lean_dec_ref(v_recordedAt_1492_);
goto v___jp_1477_;
}
else
{
lean_object* v_val_1583_; lean_object* v___x_1584_; 
v_val_1583_ = lean_ctor_get(v_changedAt_1522_, 0);
lean_inc(v_val_1583_);
lean_dec_ref_known(v_changedAt_1522_, 1);
v___x_1584_ = l_Lake_Usage_rfc3339Key_x3f(v_val_1583_);
if (lean_obj_tag(v___x_1584_) == 1)
{
lean_object* v_val_1585_; lean_object* v___x_1586_; 
v_val_1585_ = lean_ctor_get(v___x_1584_, 0);
lean_inc(v_val_1585_);
lean_dec_ref_known(v___x_1584_, 1);
lean_inc_ref(v_recordedAt_1492_);
v___x_1586_ = l_Lake_Usage_rfc3339Key_x3f(v_recordedAt_1492_);
if (lean_obj_tag(v___x_1586_) == 1)
{
lean_object* v_val_1587_; lean_object* v_fst_1588_; lean_object* v_snd_1589_; lean_object* v_fst_1590_; lean_object* v_snd_1591_; uint8_t v___x_1592_; 
v_val_1587_ = lean_ctor_get(v___x_1586_, 0);
lean_inc(v_val_1587_);
lean_dec_ref_known(v___x_1586_, 1);
v_fst_1588_ = lean_ctor_get(v_val_1585_, 0);
lean_inc(v_fst_1588_);
v_snd_1589_ = lean_ctor_get(v_val_1585_, 1);
lean_inc(v_snd_1589_);
lean_dec(v_val_1585_);
v_fst_1590_ = lean_ctor_get(v_val_1587_, 0);
lean_inc(v_fst_1590_);
v_snd_1591_ = lean_ctor_get(v_val_1587_, 1);
lean_inc(v_snd_1591_);
lean_dec(v_val_1587_);
v___x_1592_ = lean_nat_dec_lt(v_fst_1588_, v_fst_1590_);
if (v___x_1592_ == 0)
{
uint8_t v___x_1593_; 
v___x_1593_ = lean_nat_dec_eq(v_fst_1588_, v_fst_1590_);
lean_dec(v_fst_1590_);
lean_dec(v_fst_1588_);
if (v___x_1593_ == 0)
{
lean_dec(v_snd_1591_);
lean_dec(v_snd_1589_);
goto v___jp_1493_;
}
else
{
uint8_t v___x_1594_; 
v___x_1594_ = lean_nat_dec_lt(v_snd_1589_, v_snd_1591_);
lean_dec(v_snd_1591_);
lean_dec(v_snd_1589_);
if (v___x_1594_ == 0)
{
goto v___jp_1493_;
}
else
{
lean_object* v___x_1595_; 
lean_dec_ref(v_recordedAt_1492_);
v___x_1595_ = lean_box(0);
return v___x_1595_;
}
}
}
else
{
lean_object* v___x_1596_; 
lean_dec(v_snd_1591_);
lean_dec(v_fst_1590_);
lean_dec(v_snd_1589_);
lean_dec(v_fst_1588_);
lean_dec_ref(v_recordedAt_1492_);
v___x_1596_ = lean_box(0);
return v___x_1596_;
}
}
else
{
lean_dec(v___x_1586_);
lean_dec(v_val_1585_);
lean_dec_ref(v_recordedAt_1492_);
goto v___jp_1477_;
}
}
else
{
lean_dec(v___x_1584_);
lean_dec_ref(v_recordedAt_1492_);
goto v___jp_1477_;
}
}
}
else
{
lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1602_; 
lean_dec(v_changedAt_1522_);
lean_dec_ref(v_recordedAt_1492_);
v___x_1597_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__22));
v___x_1598_ = lean_string_append(v___x_1597_, v_val_1578_);
lean_dec(v_val_1578_);
v___x_1599_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__23));
v___x_1600_ = lean_string_append(v___x_1598_, v___x_1599_);
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 0, v___x_1600_);
v___x_1602_ = v___x_1580_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1603_; 
v_reuseFailAlloc_1603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1603_, 0, v___x_1600_);
v___x_1602_ = v_reuseFailAlloc_1603_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
return v___x_1602_;
}
}
}
}
}
else
{
lean_object* v___x_1605_; 
lean_dec(v_changedAt_1522_);
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_toolchain_1483_);
v___x_1605_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__25));
return v___x_1605_;
}
}
else
{
lean_dec(v_changedAt_1522_);
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_toolchain_1483_);
goto v___jp_1499_;
}
}
else
{
lean_dec(v_changedAt_1522_);
lean_dec(v_toolchain_1521_);
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_toolchain_1483_);
goto v___jp_1499_;
}
}
}
}
}
}
else
{
lean_object* v___x_1606_; 
lean_dec_ref(v_recordedAt_1492_);
lean_dec_ref(v_verdict_1491_);
lean_dec(v_nondeterministic_1490_);
lean_dec(v_differ_1489_);
lean_dec(v_notComparable_1488_);
lean_dec(v_compared_1487_);
lean_dec(v_kept_1486_);
lean_dec_ref(v_stagingCreated_1485_);
lean_dec_ref(v_staging_1484_);
lean_dec_ref(v_toolchain_1483_);
lean_dec(v_disableAt_1482_);
lean_dec(v_disableGeneration_1481_);
lean_dec_ref(v_target_1480_);
lean_dec_ref(v_c_1471_);
v___x_1606_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__27));
return v___x_1606_;
}
}
}
v___jp_1472_:
{
lean_object* v___x_1475_; lean_object* v___x_1476_; 
v___x_1475_ = lean_string_append(v___y_1473_, v___y_1474_);
lean_dec_ref(v___y_1474_);
v___x_1476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1476_, 0, v___x_1475_);
return v___x_1476_;
}
v___jp_1477_:
{
lean_object* v___x_1478_; 
v___x_1478_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__1));
return v___x_1478_;
}
v___jp_1493_:
{
lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1494_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__2));
v___x_1495_ = lean_string_append(v___x_1494_, v_recordedAt_1492_);
lean_dec_ref(v_recordedAt_1492_);
v___x_1496_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__3));
v___x_1497_ = lean_string_append(v___x_1495_, v___x_1496_);
v___x_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1498_, 0, v___x_1497_);
return v___x_1498_;
}
v___jp_1499_:
{
lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; 
v___x_1500_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__4));
v___x_1501_ = lean_string_append(v___x_1500_, v_staging_1484_);
lean_dec_ref(v_staging_1484_);
v___x_1502_ = ((lean_object*)(l_Lake_Usage_AuditRecord_enableRefusal_x3f___closed__5));
v___x_1503_ = lean_string_append(v___x_1501_, v___x_1502_);
v___x_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
return v___x_1504_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_AuditRecord_enableRefusal_x3f___boxed(lean_object* v_r_1607_, lean_object* v_run_1608_, lean_object* v_target_1609_, lean_object* v_shared_x3f_1610_, lean_object* v_c_1611_){
_start:
{
lean_object* v_res_1612_; 
v_res_1612_ = l_Lake_Usage_AuditRecord_enableRefusal_x3f(v_r_1607_, v_run_1608_, v_target_1609_, v_shared_x3f_1610_, v_c_1611_);
lean_dec(v_shared_x3f_1610_);
lean_dec_ref(v_target_1609_);
lean_dec_ref(v_run_1608_);
return v_res_1612_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Control(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1 = _init_l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1();
lean_mark_persistent(l_Lake_Usage_rfc3339Key_x3f___closed__0___boxed__const__1);
l_Lake_Usage_rfc3339Key_x3f___closed__2___boxed__const__1 = _init_l_Lake_Usage_rfc3339Key_x3f___closed__2___boxed__const__1();
lean_mark_persistent(l_Lake_Usage_rfc3339Key_x3f___closed__2___boxed__const__1);
l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1 = _init_l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1();
lean_mark_persistent(l_Lake_Usage_rfc3339Key_x3f___closed__3___boxed__const__1);
l_Lake_Usage_auditRecordVersion = _init_l_Lake_Usage_auditRecordVersion();
lean_mark_persistent(l_Lake_Usage_auditRecordVersion);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Control(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Control(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Control(builtin);
}
#ifdef __cplusplus
}
#endif
