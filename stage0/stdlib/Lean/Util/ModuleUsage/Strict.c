// Lean compiler output
// Module: Lean.Util.ModuleUsage.Strict
// Imports: public import Lean.Util.ModuleUsage.StrictBase public import Lean.Language.Lean import Lean.Util.UsedByChecks import Init.Data.String.Search import Init.Data.String.Legacy import Init.Data.String.TakeDrop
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
extern lean_object* l_Lean_ModuleUsage_Strict_kinds;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_Strict_usage_strict;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_add(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_Strict_usage_strictAllow;
lean_object* l_Lean_Syntax_isStrLit_x3f(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getAtomVal(lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_attributedReads();
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_Lean_extensionRegistrar_x3f(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t l_Lean_ModuleUsage_Strict_isStrictModule(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lean_MessageLog_empty;
lean_object* lean_usage_strict_start();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_startObservingNative___boxed(lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Strict_startObserving___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_ModuleUsage_Strict_startObserving___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_startObserving();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_startObserving___boxed(lean_object*);
lean_object* lean_usage_strict_observations();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observationsNative___boxed(lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Strict_enabled___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "weak"};
static const lean_object* l_Lean_ModuleUsage_Strict_enabled___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Strict_enabled___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Strict_enabled___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_Strict_enabled___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 5, 49, 232, 223, 147, 119, 138)}};
static const lean_object* l_Lean_ModuleUsage_Strict_enabled___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Strict_enabled___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Strict_enabled(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_enabled___boxed(lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1_spec__2(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__1_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__2_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__3_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__3_value),LEAN_SCALAR_PTR_LITERAL(65, 79, 35, 19, 21, 38, 89, 10)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "set_option"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__5_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value_aux_2),((lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__5_value),LEAN_SCALAR_PTR_LITERAL(216, 223, 149, 245, 150, 86, 134, 198)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_commandOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__0_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___boxed(lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "getenv"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "clock"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__1_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "heartbeats"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__2_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "random"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__3_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "file"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__4_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "process"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__5_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "includeStr"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__6_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ioRef"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__7 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__7_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "envExtension"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__8 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__8_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__9 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__9_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "allConsts"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__10 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__10_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modules"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__11 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__11_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "whole"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "makes a read of kind "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__13 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__13_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__14 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__14_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__15 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__15_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "reads the whole state of the extension "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__16 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__16_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = ", which a strict module registers"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__17 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__17_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "reads the list of every imported module"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__18 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__18_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "reads every imported constant"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__19 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__19_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "declares "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__20 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__20_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = ", which a strict module may not use"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__21 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__21_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = ", an initialize that registers a non-persistent environment extension"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__22 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__22_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = ", an initialize whose value holds a mutable cell or whose action makes one"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__23 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__23_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "includes the file "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__24 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__24_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = ", which is outside the package"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__25 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__25_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "runs the program "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__26 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__26_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "accesses the file "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__27 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__27_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "reads randomness through "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__28 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__28_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "reads the heartbeat counter through "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__29 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__29_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "reads a clock through "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__30 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__30_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "(environment)"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__31 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__31_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "reads the environment variable "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__32 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__32_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "reads the whole process environment"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__33 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__33_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "usage.strict: "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3_spec__14___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__10(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_Strict_check_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_Strict_check_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = ", whose registrar is unknown"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Strict_check_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Strict_check_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5_spec__11(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "this module "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " outside its commands ("};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "this command "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Strict_check___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_check___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_check___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_check___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_check___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_check___closed__2;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_check___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_check___closed__3;
static const lean_string_object l_Lean_ModuleUsage_Strict_check___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "this compile records no reads ("};
static const lean_object* l_Lean_ModuleUsage_Strict_check___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Strict_check___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_check___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "), so strict mode cannot judge it"};
static const lean_object* l_Lean_ModuleUsage_Strict_check___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Strict_check___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_check___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 143, .m_capacity = 143, .m_length = 142, .m_data = "this module sets usage.strict in its source; strict mode takes it only from the compile's options (-Dusage.strict=true, or Lake's leanOptions)"};
static const lean_object* l_Lean_ModuleUsage_Strict_check___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Strict_check___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_check(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_check___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3(lean_object*, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_startObservingNative___boxed(lean_object* v_a_00___x40___internal___hyg_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_usage_strict_start();
return v_res_3_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_Strict_startObserving___closed__0(void){
_start:
{
lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_4_ = lean_box(0);
v___x_5_ = lean_internal_is_stage0(v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_startObserving(){
_start:
{
lean_object* v___x_7_; uint8_t v___x_8_; 
v___x_7_ = lean_box(0);
v___x_8_ = lean_uint8_once(&l_Lean_ModuleUsage_Strict_startObserving___closed__0, &l_Lean_ModuleUsage_Strict_startObserving___closed__0_once, _init_l_Lean_ModuleUsage_Strict_startObserving___closed__0);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
v___x_9_ = lean_usage_strict_start();
return v___x_9_;
}
else
{
return v___x_7_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_startObserving___boxed(lean_object* v_a_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_ModuleUsage_Strict_startObserving();
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observationsNative___boxed(lean_object* v_a_00___x40___internal___hyg_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = lean_usage_strict_observations();
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations(){
_start:
{
uint8_t v___x_18_; 
v___x_18_ = lean_uint8_once(&l_Lean_ModuleUsage_Strict_startObserving___closed__0, &l_Lean_ModuleUsage_Strict_startObserving___closed__0_once, _init_l_Lean_ModuleUsage_Strict_startObserving___closed__0);
if (v___x_18_ == 0)
{
lean_object* v___x_19_; 
v___x_19_ = lean_usage_strict_observations();
return v___x_19_;
}
else
{
lean_object* v___x_20_; 
v___x_20_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations___closed__0));
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations___boxed(lean_object* v_a_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations();
return v_res_22_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0(lean_object* v_opts_24_, lean_object* v_as_25_, size_t v_i_26_, size_t v_stop_27_){
_start:
{
uint8_t v___x_32_; 
v___x_32_ = lean_usize_dec_eq(v_i_26_, v_stop_27_);
if (v___x_32_ == 0)
{
lean_object* v_map_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_map_33_ = lean_ctor_get(v_opts_24_, 0);
v___x_34_ = lean_array_uget_borrowed(v_as_25_, v_i_26_);
v___x_35_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_33_, v___x_34_);
if (lean_obj_tag(v___x_35_) == 1)
{
lean_object* v_val_36_; uint8_t v___x_37_; uint8_t v___y_39_; 
v_val_36_ = lean_ctor_get(v___x_35_, 0);
lean_inc(v_val_36_);
lean_dec_ref_known(v___x_35_, 1);
v___x_37_ = 1;
switch(lean_obj_tag(v_val_36_))
{
case 1:
{
uint8_t v_v_40_; 
v_v_40_ = lean_ctor_get_uint8(v_val_36_, 0);
lean_dec_ref_known(v_val_36_, 0);
v___y_39_ = v_v_40_;
goto v___jp_38_;
}
case 0:
{
lean_object* v_v_41_; lean_object* v___x_42_; uint8_t v___x_43_; 
v_v_41_ = lean_ctor_get(v_val_36_, 0);
lean_inc_ref(v_v_41_);
lean_dec_ref_known(v_val_36_, 1);
v___x_42_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___closed__0));
v___x_43_ = lean_string_dec_eq(v_v_41_, v___x_42_);
lean_dec_ref(v_v_41_);
v___y_39_ = v___x_43_;
goto v___jp_38_;
}
default: 
{
lean_dec(v_val_36_);
goto v___jp_28_;
}
}
v___jp_38_:
{
if (v___y_39_ == 0)
{
goto v___jp_28_;
}
else
{
return v___x_37_;
}
}
}
else
{
lean_dec(v___x_35_);
goto v___jp_28_;
}
}
else
{
uint8_t v___x_44_; 
v___x_44_ = 0;
return v___x_44_;
}
v___jp_28_:
{
size_t v___x_29_; size_t v___x_30_; 
v___x_29_ = ((size_t)1ULL);
v___x_30_ = lean_usize_add(v_i_26_, v___x_29_);
v_i_26_ = v___x_30_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___boxed(lean_object* v_opts_45_, lean_object* v_as_46_, lean_object* v_i_47_, lean_object* v_stop_48_){
_start:
{
size_t v_i_boxed_49_; size_t v_stop_boxed_50_; uint8_t v_res_51_; lean_object* v_r_52_; 
v_i_boxed_49_ = lean_unbox_usize(v_i_47_);
lean_dec(v_i_47_);
v_stop_boxed_50_ = lean_unbox_usize(v_stop_48_);
lean_dec(v_stop_48_);
v_res_51_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0(v_opts_45_, v_as_46_, v_i_boxed_49_, v_stop_boxed_50_);
lean_dec_ref(v_as_46_);
lean_dec_ref(v_opts_45_);
v_r_52_ = lean_box(v_res_51_);
return v_r_52_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Strict_enabled(lean_object* v_opts_56_){
_start:
{
lean_object* v___x_57_; lean_object* v_name_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_57_ = l_Lean_ModuleUsage_Strict_usage_strict;
v_name_58_ = lean_ctor_get(v___x_57_, 0);
v___x_59_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_enabled___closed__1));
lean_inc_n(v_name_58_, 2);
v___x_60_ = l_Lean_Name_append(v___x_59_, v_name_58_);
v___x_61_ = lean_unsigned_to_nat(2u);
v___x_62_ = lean_mk_empty_array_with_capacity(v___x_61_);
v___x_63_ = lean_array_push(v___x_62_, v_name_58_);
v___x_64_ = lean_array_push(v___x_63_, v___x_60_);
v___x_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = lean_array_get_size(v___x_64_);
v___x_67_ = lean_nat_dec_lt(v___x_65_, v___x_66_);
if (v___x_67_ == 0)
{
lean_dec_ref(v___x_64_);
return v___x_67_;
}
else
{
if (v___x_67_ == 0)
{
lean_dec_ref(v___x_64_);
return v___x_67_;
}
else
{
size_t v___x_68_; size_t v___x_69_; uint8_t v___x_70_; 
v___x_68_ = ((size_t)0ULL);
v___x_69_ = lean_usize_of_nat(v___x_66_);
v___x_70_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0(v_opts_56_, v___x_64_, v___x_68_, v___x_69_);
lean_dec_ref(v___x_64_);
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_enabled___boxed(lean_object* v_opts_71_){
_start:
{
uint8_t v_res_72_; lean_object* v_r_73_; 
v_res_72_ = l_Lean_ModuleUsage_Strict_enabled(v_opts_71_);
lean_dec_ref(v_opts_71_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0(lean_object* v_o_77_, lean_object* v_k_78_, lean_object* v_v_79_){
_start:
{
lean_object* v_map_80_; uint8_t v_hasTrace_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_95_; 
v_map_80_ = lean_ctor_get(v_o_77_, 0);
v_hasTrace_81_ = lean_ctor_get_uint8(v_o_77_, sizeof(void*)*1);
v_isSharedCheck_95_ = !lean_is_exclusive(v_o_77_);
if (v_isSharedCheck_95_ == 0)
{
v___x_83_ = v_o_77_;
v_isShared_84_ = v_isSharedCheck_95_;
goto v_resetjp_82_;
}
else
{
lean_inc(v_map_80_);
lean_dec(v_o_77_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_95_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v_v_79_);
lean_inc(v_k_78_);
v___x_86_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_78_, v___x_85_, v_map_80_);
if (v_hasTrace_81_ == 0)
{
lean_object* v___x_87_; uint8_t v___x_88_; lean_object* v___x_90_; 
v___x_87_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__1));
v___x_88_ = l_Lean_Name_isPrefixOf(v___x_87_, v_k_78_);
lean_dec(v_k_78_);
if (v_isShared_84_ == 0)
{
lean_ctor_set(v___x_83_, 0, v___x_86_);
v___x_90_ = v___x_83_;
goto v_reusejp_89_;
}
else
{
lean_object* v_reuseFailAlloc_91_; 
v_reuseFailAlloc_91_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_91_, 0, v___x_86_);
v___x_90_ = v_reuseFailAlloc_91_;
goto v_reusejp_89_;
}
v_reusejp_89_:
{
lean_ctor_set_uint8(v___x_90_, sizeof(void*)*1, v___x_88_);
return v___x_90_;
}
}
else
{
lean_object* v___x_93_; 
lean_dec(v_k_78_);
if (v_isShared_84_ == 0)
{
lean_ctor_set(v___x_83_, 0, v___x_86_);
v___x_93_ = v___x_83_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v___x_86_);
lean_ctor_set_uint8(v_reuseFailAlloc_94_, sizeof(void*)*1, v_hasTrace_81_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0(lean_object* v_opts_96_, lean_object* v_opt_97_, lean_object* v_val_98_){
_start:
{
lean_object* v_name_99_; lean_object* v___x_100_; 
v_name_99_ = lean_ctor_get(v_opt_97_, 0);
lean_inc(v_name_99_);
lean_dec_ref(v_opt_97_);
v___x_100_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0(v_opts_96_, v_name_99_, v_val_98_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1_spec__2(lean_object* v_o_101_, lean_object* v_k_102_, uint8_t v_v_103_){
_start:
{
lean_object* v_map_104_; uint8_t v_hasTrace_105_; lean_object* v___x_107_; uint8_t v_isShared_108_; uint8_t v_isSharedCheck_119_; 
v_map_104_ = lean_ctor_get(v_o_101_, 0);
v_hasTrace_105_ = lean_ctor_get_uint8(v_o_101_, sizeof(void*)*1);
v_isSharedCheck_119_ = !lean_is_exclusive(v_o_101_);
if (v_isSharedCheck_119_ == 0)
{
v___x_107_ = v_o_101_;
v_isShared_108_ = v_isSharedCheck_119_;
goto v_resetjp_106_;
}
else
{
lean_inc(v_map_104_);
lean_dec(v_o_101_);
v___x_107_ = lean_box(0);
v_isShared_108_ = v_isSharedCheck_119_;
goto v_resetjp_106_;
}
v_resetjp_106_:
{
lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_109_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_109_, 0, v_v_103_);
lean_inc(v_k_102_);
v___x_110_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_102_, v___x_109_, v_map_104_);
if (v_hasTrace_105_ == 0)
{
lean_object* v___x_111_; uint8_t v___x_112_; lean_object* v___x_114_; 
v___x_111_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0_spec__0___closed__1));
v___x_112_ = l_Lean_Name_isPrefixOf(v___x_111_, v_k_102_);
lean_dec(v_k_102_);
if (v_isShared_108_ == 0)
{
lean_ctor_set(v___x_107_, 0, v___x_110_);
v___x_114_ = v___x_107_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v___x_110_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*1, v___x_112_);
return v___x_114_;
}
}
else
{
lean_object* v___x_117_; 
lean_dec(v_k_102_);
if (v_isShared_108_ == 0)
{
lean_ctor_set(v___x_107_, 0, v___x_110_);
v___x_117_ = v___x_107_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v___x_110_);
lean_ctor_set_uint8(v_reuseFailAlloc_118_, sizeof(void*)*1, v_hasTrace_105_);
v___x_117_ = v_reuseFailAlloc_118_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
return v___x_117_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1_spec__2___boxed(lean_object* v_o_120_, lean_object* v_k_121_, lean_object* v_v_122_){
_start:
{
uint8_t v_v_boxed_123_; lean_object* v_res_124_; 
v_v_boxed_123_ = lean_unbox(v_v_122_);
v_res_124_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1_spec__2(v_o_120_, v_k_121_, v_v_boxed_123_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1(lean_object* v_opts_125_, lean_object* v_opt_126_, uint8_t v_val_127_){
_start:
{
lean_object* v_name_128_; lean_object* v___x_129_; 
v_name_128_ = lean_ctor_get(v_opt_126_, 0);
lean_inc(v_name_128_);
lean_dec_ref(v_opt_126_);
v___x_129_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1_spec__2(v_opts_125_, v_name_128_, v_val_127_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1___boxed(lean_object* v_opts_130_, lean_object* v_opt_131_, lean_object* v_val_132_){
_start:
{
uint8_t v_val_boxed_133_; lean_object* v_res_134_; 
v_val_boxed_133_ = lean_unbox(v_val_132_);
v_res_134_ = l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1(v_opts_130_, v_opt_131_, v_val_boxed_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain(lean_object* v_opts_150_, lean_object* v_stx_151_){
_start:
{
lean_object* v___y_153_; lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_157_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__4));
lean_inc(v_stx_151_);
v___x_158_ = l_Lean_Syntax_isOfKind(v_stx_151_, v___x_157_);
if (v___x_158_ == 0)
{
lean_dec(v_stx_151_);
return v_opts_150_;
}
else
{
lean_object* v___x_159_; lean_object* v_cmd_160_; lean_object* v___x_161_; lean_object* v_value_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_159_ = lean_unsigned_to_nat(0u);
v_cmd_160_ = l_Lean_Syntax_getArg(v_stx_151_, v___x_159_);
v___x_161_ = lean_unsigned_to_nat(3u);
v_value_162_ = l_Lean_Syntax_getArg(v_cmd_160_, v___x_161_);
v___x_163_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain___closed__6));
lean_inc(v_cmd_160_);
v___x_164_ = l_Lean_Syntax_isOfKind(v_cmd_160_, v___x_163_);
if (v___x_164_ == 0)
{
lean_dec(v_value_162_);
lean_dec(v_cmd_160_);
v___y_153_ = v_opts_150_;
goto v___jp_152_;
}
else
{
lean_object* v___x_165_; lean_object* v_name_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_165_ = l_Lean_ModuleUsage_Strict_usage_strict;
v_name_166_ = lean_ctor_get(v___x_165_, 0);
v___x_167_ = lean_unsigned_to_nat(1u);
v___x_168_ = l_Lean_Syntax_getArg(v_cmd_160_, v___x_167_);
lean_dec(v_cmd_160_);
v___x_169_ = l_Lean_Syntax_getId(v___x_168_);
lean_dec(v___x_168_);
v___x_170_ = lean_name_eq(v___x_169_, v_name_166_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; lean_object* v_name_172_; uint8_t v___x_173_; 
v___x_171_ = l_Lean_ModuleUsage_Strict_usage_strictAllow;
v_name_172_ = lean_ctor_get(v___x_171_, 0);
v___x_173_ = lean_name_eq(v___x_169_, v_name_172_);
lean_dec(v___x_169_);
if (v___x_173_ == 0)
{
lean_dec(v_value_162_);
v___y_153_ = v_opts_150_;
goto v___jp_152_;
}
else
{
lean_object* v___x_174_; 
v___x_174_ = l_Lean_Syntax_isStrLit_x3f(v_value_162_);
lean_dec(v_value_162_);
if (lean_obj_tag(v___x_174_) == 0)
{
v___y_153_ = v_opts_150_;
goto v___jp_152_;
}
else
{
lean_object* v_val_175_; lean_object* v___x_176_; 
v_val_175_ = lean_ctor_get(v___x_174_, 0);
lean_inc(v_val_175_);
lean_dec_ref_known(v___x_174_, 1);
v___x_176_ = l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__0(v_opts_150_, v___x_171_, v_val_175_);
v___y_153_ = v___x_176_;
goto v___jp_152_;
}
}
}
else
{
lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; lean_object* v___x_180_; 
lean_dec(v___x_169_);
v___x_177_ = l_Lean_Syntax_getAtomVal(v_value_162_);
lean_dec(v_value_162_);
v___x_178_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Strict_enabled_spec__0___closed__0));
v___x_179_ = lean_string_dec_eq(v___x_177_, v___x_178_);
lean_dec_ref(v___x_177_);
v___x_180_ = l_Lean_Option_set___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain_spec__1(v_opts_150_, v___x_165_, v___x_179_);
v___y_153_ = v___x_180_;
goto v___jp_152_;
}
}
}
v___jp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_unsigned_to_nat(2u);
v___x_155_ = l_Lean_Syntax_getArg(v_stx_151_, v___x_154_);
lean_dec(v_stx_151_);
v_opts_150_ = v___y_153_;
v_stx_151_ = v___x_155_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_commandOptions(lean_object* v_r_181_){
_start:
{
lean_object* v_stx_182_; lean_object* v_startState_183_; lean_object* v___y_185_; lean_object* v_scopes_188_; 
v_stx_182_ = lean_ctor_get(v_r_181_, 1);
lean_inc(v_stx_182_);
v_startState_183_ = lean_ctor_get(v_r_181_, 3);
lean_inc_ref(v_startState_183_);
lean_dec_ref(v_r_181_);
v_scopes_188_ = lean_ctor_get(v_startState_183_, 2);
lean_inc(v_scopes_188_);
lean_dec_ref(v_startState_183_);
if (lean_obj_tag(v_scopes_188_) == 0)
{
lean_object* v___x_189_; 
v___x_189_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___y_185_ = v___x_189_;
goto v___jp_184_;
}
else
{
lean_object* v_head_190_; 
v_head_190_ = lean_ctor_get(v_scopes_188_, 0);
lean_inc(v_head_190_);
lean_dec_ref_known(v_scopes_188_, 2);
v___y_185_ = v_head_190_;
goto v___jp_184_;
}
v___jp_184_:
{
lean_object* v_opts_186_; lean_object* v___x_187_; 
v_opts_186_ = lean_ctor_get(v___y_185_, 1);
lean_inc_ref(v_opts_186_);
lean_dec_ref(v___y_185_);
v___x_187_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_withInChain(v_opts_186_, v_stx_182_);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__2(lean_object* v_opts_191_, lean_object* v_opt_192_){
_start:
{
lean_object* v_name_193_; lean_object* v_defValue_194_; lean_object* v_map_195_; lean_object* v___x_196_; 
v_name_193_ = lean_ctor_get(v_opt_192_, 0);
v_defValue_194_ = lean_ctor_get(v_opt_192_, 1);
v_map_195_ = lean_ctor_get(v_opts_191_, 0);
v___x_196_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_195_, v_name_193_);
if (lean_obj_tag(v___x_196_) == 0)
{
lean_inc(v_defValue_194_);
return v_defValue_194_;
}
else
{
lean_object* v_val_197_; 
v_val_197_ = lean_ctor_get(v___x_196_, 0);
lean_inc(v_val_197_);
lean_dec_ref_known(v___x_196_, 1);
if (lean_obj_tag(v_val_197_) == 0)
{
lean_object* v_v_198_; 
v_v_198_ = lean_ctor_get(v_val_197_, 0);
lean_inc_ref(v_v_198_);
lean_dec_ref_known(v_val_197_, 1);
return v_v_198_;
}
else
{
lean_dec(v_val_197_);
lean_inc(v_defValue_194_);
return v_defValue_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__2___boxed(lean_object* v_opts_199_, lean_object* v_opt_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l_Lean_Option_get___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__2(v_opts_199_, v_opt_200_);
lean_dec_ref(v_opt_200_);
lean_dec_ref(v_opts_199_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__1(lean_object* v_as_202_, size_t v_i_203_, size_t v_stop_204_, lean_object* v_b_205_){
_start:
{
lean_object* v___y_207_; uint8_t v___x_211_; 
v___x_211_ = lean_usize_dec_eq(v_i_203_, v_stop_204_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v___x_215_; 
v___x_212_ = lean_array_uget_borrowed(v_as_202_, v_i_203_);
v___x_213_ = lean_string_utf8_byte_size(v___x_212_);
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = lean_nat_dec_eq(v___x_213_, v___x_214_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; 
lean_inc(v___x_212_);
v___x_216_ = lean_array_push(v_b_205_, v___x_212_);
v___y_207_ = v___x_216_;
goto v___jp_206_;
}
else
{
v___y_207_ = v_b_205_;
goto v___jp_206_;
}
}
else
{
return v_b_205_;
}
v___jp_206_:
{
size_t v___x_208_; size_t v___x_209_; 
v___x_208_ = ((size_t)1ULL);
v___x_209_ = lean_usize_add(v_i_203_, v___x_208_);
v_i_203_ = v___x_209_;
v_b_205_ = v___y_207_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__1___boxed(lean_object* v_as_217_, lean_object* v_i_218_, lean_object* v_stop_219_, lean_object* v_b_220_){
_start:
{
size_t v_i_boxed_221_; size_t v_stop_boxed_222_; lean_object* v_res_223_; 
v_i_boxed_221_ = lean_unbox_usize(v_i_218_);
lean_dec(v_i_218_);
v_stop_boxed_222_ = lean_unbox_usize(v_stop_219_);
lean_dec(v_stop_219_);
v_res_223_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__1(v_as_217_, v_i_boxed_221_, v_stop_boxed_222_, v_b_220_);
lean_dec_ref(v_as_217_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__0(size_t v_sz_224_, size_t v_i_225_, lean_object* v_bs_226_){
_start:
{
uint8_t v___x_227_; 
v___x_227_ = lean_usize_dec_lt(v_i_225_, v_sz_224_);
if (v___x_227_ == 0)
{
return v_bs_226_;
}
else
{
lean_object* v_v_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v_str_233_; lean_object* v_startInclusive_234_; lean_object* v_endExclusive_235_; lean_object* v_bs_x27_236_; lean_object* v___x_237_; size_t v___x_238_; size_t v___x_239_; lean_object* v___x_240_; 
v_v_228_ = lean_array_uget_borrowed(v_bs_226_, v_i_225_);
v___x_229_ = lean_unsigned_to_nat(0u);
v___x_230_ = lean_string_utf8_byte_size(v_v_228_);
lean_inc(v_v_228_);
v___x_231_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_231_, 0, v_v_228_);
lean_ctor_set(v___x_231_, 1, v___x_229_);
lean_ctor_set(v___x_231_, 2, v___x_230_);
v___x_232_ = l_String_Slice_trimAscii(v___x_231_);
v_str_233_ = lean_ctor_get(v___x_232_, 0);
lean_inc_ref(v_str_233_);
v_startInclusive_234_ = lean_ctor_get(v___x_232_, 1);
lean_inc(v_startInclusive_234_);
v_endExclusive_235_ = lean_ctor_get(v___x_232_, 2);
lean_inc(v_endExclusive_235_);
lean_dec_ref(v___x_232_);
v_bs_x27_236_ = lean_array_uset(v_bs_226_, v_i_225_, v___x_229_);
v___x_237_ = lean_string_utf8_extract_fast(v_str_233_, v_startInclusive_234_, v_endExclusive_235_);
lean_dec(v_endExclusive_235_);
lean_dec(v_startInclusive_234_);
lean_dec_ref(v_str_233_);
v___x_238_ = ((size_t)1ULL);
v___x_239_ = lean_usize_add(v_i_225_, v___x_238_);
v___x_240_ = lean_array_uset(v_bs_x27_236_, v_i_225_, v___x_237_);
v_i_225_ = v___x_239_;
v_bs_226_ = v___x_240_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__0___boxed(lean_object* v_sz_242_, lean_object* v_i_243_, lean_object* v_bs_244_){
_start:
{
size_t v_sz_boxed_245_; size_t v_i_boxed_246_; lean_object* v_res_247_; 
v_sz_boxed_245_ = lean_unbox_usize(v_sz_242_);
lean_dec(v_sz_242_);
v_i_boxed_246_ = lean_unbox_usize(v_i_243_);
lean_dec(v_i_243_);
v_res_247_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__0(v_sz_boxed_245_, v_i_boxed_246_, v_bs_244_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed(lean_object* v_opts_251_){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; size_t v_sz_259_; size_t v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_252_ = l_Lean_ModuleUsage_Strict_usage_strictAllow;
v___x_253_ = l_Lean_Option_get___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__2(v_opts_251_, v___x_252_);
v___x_254_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__0));
v___x_255_ = lean_unsigned_to_nat(0u);
v___x_256_ = lean_box(0);
v___x_257_ = l_String_splitOnAux(v___x_253_, v___x_254_, v___x_255_, v___x_255_, v___x_255_, v___x_256_);
lean_dec_ref(v___x_253_);
v___x_258_ = lean_array_mk(v___x_257_);
v_sz_259_ = lean_array_size(v___x_258_);
v___x_260_ = ((size_t)0ULL);
v___x_261_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__0(v_sz_259_, v___x_260_, v___x_258_);
v___x_262_ = lean_array_get_size(v___x_261_);
v___x_263_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___closed__1));
v___x_264_ = lean_nat_dec_lt(v___x_255_, v___x_262_);
if (v___x_264_ == 0)
{
lean_dec_ref(v___x_261_);
return v___x_263_;
}
else
{
size_t v___x_265_; lean_object* v___x_266_; 
v___x_265_ = lean_usize_of_nat(v___x_262_);
v___x_266_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed_spec__1(v___x_261_, v___x_260_, v___x_265_, v___x_263_);
lean_dec_ref(v___x_261_);
return v___x_266_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed___boxed(lean_object* v_opts_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed(v_opts_267_);
lean_dec_ref(v_opts_267_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe(lean_object* v_kind_303_, lean_object* v_detail_304_){
_start:
{
lean_object* v___x_305_; uint8_t v___x_306_; 
v___x_305_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__0));
v___x_306_ = lean_string_dec_eq(v_kind_303_, v___x_305_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_307_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__1));
v___x_308_ = lean_string_dec_eq(v_kind_303_, v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; uint8_t v___x_310_; 
v___x_309_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__2));
v___x_310_ = lean_string_dec_eq(v_kind_303_, v___x_309_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_311_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__3));
v___x_312_ = lean_string_dec_eq(v_kind_303_, v___x_311_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_313_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__4));
v___x_314_ = lean_string_dec_eq(v_kind_303_, v___x_313_);
if (v___x_314_ == 0)
{
lean_object* v___x_315_; uint8_t v___x_316_; 
v___x_315_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__5));
v___x_316_ = lean_string_dec_eq(v_kind_303_, v___x_315_);
if (v___x_316_ == 0)
{
lean_object* v___x_317_; uint8_t v___x_318_; 
v___x_317_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__6));
v___x_318_ = lean_string_dec_eq(v_kind_303_, v___x_317_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_319_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__7));
v___x_320_ = lean_string_dec_eq(v_kind_303_, v___x_319_);
if (v___x_320_ == 0)
{
lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_321_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__8));
v___x_322_ = lean_string_dec_eq(v_kind_303_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_323_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__9));
v___x_324_ = lean_string_dec_eq(v_kind_303_, v___x_323_);
if (v___x_324_ == 0)
{
lean_object* v___x_325_; uint8_t v___x_326_; 
v___x_325_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__10));
v___x_326_ = lean_string_dec_eq(v_kind_303_, v___x_325_);
if (v___x_326_ == 0)
{
lean_object* v___x_327_; uint8_t v___x_328_; 
v___x_327_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__11));
v___x_328_ = lean_string_dec_eq(v_kind_303_, v___x_327_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_329_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12));
v___x_330_ = lean_string_dec_eq(v_kind_303_, v___x_329_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_331_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__13));
v___x_332_ = lean_string_append(v___x_331_, v_kind_303_);
v___x_333_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__14));
v___x_334_ = lean_string_append(v___x_332_, v___x_333_);
v___x_335_ = lean_string_append(v___x_334_, v_detail_304_);
v___x_336_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__15));
v___x_337_ = lean_string_append(v___x_335_, v___x_336_);
return v___x_337_;
}
else
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_338_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__16));
v___x_339_ = lean_string_append(v___x_338_, v_detail_304_);
v___x_340_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__17));
v___x_341_ = lean_string_append(v___x_339_, v___x_340_);
return v___x_341_;
}
}
else
{
lean_object* v___x_342_; 
v___x_342_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__18));
return v___x_342_;
}
}
else
{
lean_object* v___x_343_; 
v___x_343_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__19));
return v___x_343_;
}
}
else
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_344_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__20));
v___x_345_ = lean_string_append(v___x_344_, v_detail_304_);
v___x_346_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__21));
v___x_347_ = lean_string_append(v___x_345_, v___x_346_);
return v___x_347_;
}
}
else
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_348_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__20));
v___x_349_ = lean_string_append(v___x_348_, v_detail_304_);
v___x_350_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__22));
v___x_351_ = lean_string_append(v___x_349_, v___x_350_);
return v___x_351_;
}
}
else
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_352_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__20));
v___x_353_ = lean_string_append(v___x_352_, v_detail_304_);
v___x_354_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__23));
v___x_355_ = lean_string_append(v___x_353_, v___x_354_);
return v___x_355_;
}
}
else
{
lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_356_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__24));
v___x_357_ = lean_string_append(v___x_356_, v_detail_304_);
v___x_358_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__25));
v___x_359_ = lean_string_append(v___x_357_, v___x_358_);
return v___x_359_;
}
}
else
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__26));
v___x_361_ = lean_string_append(v___x_360_, v_detail_304_);
return v___x_361_;
}
}
else
{
lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_362_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__27));
v___x_363_ = lean_string_append(v___x_362_, v_detail_304_);
return v___x_363_;
}
}
else
{
lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_364_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__28));
v___x_365_ = lean_string_append(v___x_364_, v_detail_304_);
return v___x_365_;
}
}
else
{
lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_366_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__29));
v___x_367_ = lean_string_append(v___x_366_, v_detail_304_);
return v___x_367_;
}
}
else
{
lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_368_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__30));
v___x_369_ = lean_string_append(v___x_368_, v_detail_304_);
return v___x_369_;
}
}
else
{
lean_object* v___x_370_; uint8_t v___x_371_; 
v___x_370_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__31));
v___x_371_ = lean_string_dec_eq(v_detail_304_, v___x_370_);
if (v___x_371_ == 0)
{
lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_372_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__32));
v___x_373_ = lean_string_append(v___x_372_, v_detail_304_);
return v___x_373_;
}
else
{
lean_object* v___x_374_; 
v___x_374_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__33));
return v___x_374_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___boxed(lean_object* v_kind_375_, lean_object* v_detail_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe(v_kind_375_, v_detail_376_);
lean_dec_ref(v_detail_376_);
lean_dec_ref(v_kind_375_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(lean_object* v_inp_380_, lean_object* v_pos_381_, lean_object* v_text_382_){
_start:
{
lean_object* v_fileName_383_; lean_object* v_fileMap_384_; lean_object* v___x_385_; lean_object* v___x_386_; uint8_t v___x_387_; uint8_t v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v_fileName_383_ = lean_ctor_get(v_inp_380_, 2);
lean_inc_ref(v_fileName_383_);
v_fileMap_384_ = lean_ctor_get(v_inp_380_, 3);
lean_inc_ref(v_fileMap_384_);
lean_dec_ref(v_inp_380_);
v___x_385_ = l_Lean_FileMap_toPosition(v_fileMap_384_, v_pos_381_);
v___x_386_ = lean_box(0);
v___x_387_ = 0;
v___x_388_ = 2;
v___x_389_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0));
v___x_390_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__1));
v___x_391_ = lean_string_append(v___x_390_, v_text_382_);
v___x_392_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_392_, 0, v___x_391_);
v___x_393_ = l_Lean_MessageData_ofFormat(v___x_392_);
v___x_394_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_394_, 0, v_fileName_383_);
lean_ctor_set(v___x_394_, 1, v___x_385_);
lean_ctor_set(v___x_394_, 2, v___x_386_);
lean_ctor_set(v___x_394_, 3, v___x_389_);
lean_ctor_set(v___x_394_, 4, v___x_393_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*5, v___x_387_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*5 + 1, v___x_388_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*5 + 2, v___x_387_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___boxed(lean_object* v_inp_395_, lean_object* v_pos_396_, lean_object* v_text_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(v_inp_395_, v_pos_396_, v_text_397_);
lean_dec_ref(v_text_397_);
lean_dec(v_pos_396_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf(lean_object* v_r_399_){
_start:
{
lean_object* v_stx_400_; lean_object* v_pos_401_; uint8_t v___x_402_; lean_object* v___x_403_; 
v_stx_400_ = lean_ctor_get(v_r_399_, 1);
v_pos_401_ = lean_ctor_get(v_r_399_, 2);
v___x_402_ = 0;
v___x_403_ = l_Lean_Syntax_getPos_x3f(v_stx_400_, v___x_402_);
if (lean_obj_tag(v___x_403_) == 0)
{
lean_inc(v_pos_401_);
return v_pos_401_;
}
else
{
lean_object* v_val_404_; 
v_val_404_ = lean_ctor_get(v___x_403_, 0);
lean_inc(v_val_404_);
lean_dec_ref_known(v___x_403_, 1);
return v_val_404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf___boxed(lean_object* v_r_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf(v_r_405_);
lean_dec_ref(v_r_405_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2___lam__0(lean_object* v_detail_407_, lean_object* v_d_x3f_408_){
_start:
{
if (lean_obj_tag(v_d_x3f_408_) == 0)
{
lean_object* v___x_409_; 
v___x_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_409_, 0, v_detail_407_);
return v___x_409_;
}
else
{
lean_object* v_val_410_; uint8_t v___x_411_; 
v_val_410_ = lean_ctor_get(v_d_x3f_408_, 0);
v___x_411_ = lean_string_dec_lt(v_detail_407_, v_val_410_);
if (v___x_411_ == 0)
{
lean_dec_ref(v_detail_407_);
return v_d_x3f_408_;
}
else
{
lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_418_; 
v_isSharedCheck_418_ = !lean_is_exclusive(v_d_x3f_408_);
if (v_isSharedCheck_418_ == 0)
{
lean_object* v_unused_419_; 
v_unused_419_ = lean_ctor_get(v_d_x3f_408_, 0);
lean_dec(v_unused_419_);
v___x_413_ = v_d_x3f_408_;
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
else
{
lean_dec(v_d_x3f_408_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_418_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_416_; 
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 0, v_detail_407_);
v___x_416_ = v___x_413_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v_detail_407_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2(lean_object* v_detail_420_, lean_object* v_a_421_, lean_object* v_x_422_){
_start:
{
if (lean_obj_tag(v_x_422_) == 0)
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = lean_box(0);
v___x_424_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2___lam__0(v_detail_420_, v___x_423_);
if (lean_obj_tag(v___x_424_) == 0)
{
lean_dec_ref(v_a_421_);
return v_x_422_;
}
else
{
lean_object* v_val_425_; lean_object* v___x_426_; 
v_val_425_ = lean_ctor_get(v___x_424_, 0);
lean_inc(v_val_425_);
lean_dec_ref_known(v___x_424_, 1);
v___x_426_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_426_, 0, v_a_421_);
lean_ctor_set(v___x_426_, 1, v_val_425_);
lean_ctor_set(v___x_426_, 2, v_x_422_);
return v___x_426_;
}
}
else
{
lean_object* v_key_427_; lean_object* v_value_428_; lean_object* v_tail_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_450_; 
v_key_427_ = lean_ctor_get(v_x_422_, 0);
v_value_428_ = lean_ctor_get(v_x_422_, 1);
v_tail_429_ = lean_ctor_get(v_x_422_, 2);
v_isSharedCheck_450_ = !lean_is_exclusive(v_x_422_);
if (v_isSharedCheck_450_ == 0)
{
v___x_431_ = v_x_422_;
v_isShared_432_ = v_isSharedCheck_450_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_tail_429_);
lean_inc(v_value_428_);
lean_inc(v_key_427_);
lean_dec(v_x_422_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_450_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v_fst_438_; lean_object* v_snd_439_; lean_object* v_fst_440_; lean_object* v_snd_441_; uint64_t v___x_442_; uint64_t v___x_443_; uint8_t v___x_444_; 
v_fst_438_ = lean_ctor_get(v_key_427_, 0);
v_snd_439_ = lean_ctor_get(v_key_427_, 1);
v_fst_440_ = lean_ctor_get(v_a_421_, 0);
v_snd_441_ = lean_ctor_get(v_a_421_, 1);
v___x_442_ = lean_unbox_uint64(v_fst_438_);
v___x_443_ = lean_unbox_uint64(v_fst_440_);
v___x_444_ = lean_uint64_dec_eq(v___x_442_, v___x_443_);
if (v___x_444_ == 0)
{
goto v___jp_433_;
}
else
{
uint8_t v___x_445_; 
v___x_445_ = lean_string_dec_eq(v_snd_439_, v_snd_441_);
if (v___x_445_ == 0)
{
goto v___jp_433_;
}
else
{
lean_object* v___x_446_; lean_object* v___x_447_; 
lean_del_object(v___x_431_);
lean_dec(v_key_427_);
v___x_446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_446_, 0, v_value_428_);
v___x_447_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2___lam__0(v_detail_420_, v___x_446_);
if (lean_obj_tag(v___x_447_) == 0)
{
lean_dec_ref(v_a_421_);
return v_tail_429_;
}
else
{
lean_object* v_val_448_; lean_object* v___x_449_; 
v_val_448_ = lean_ctor_get(v___x_447_, 0);
lean_inc(v_val_448_);
lean_dec_ref_known(v___x_447_, 1);
v___x_449_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_449_, 0, v_a_421_);
lean_ctor_set(v___x_449_, 1, v_val_448_);
lean_ctor_set(v___x_449_, 2, v_tail_429_);
return v___x_449_;
}
}
}
v___jp_433_:
{
lean_object* v_tail_434_; lean_object* v___x_436_; 
v_tail_434_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2(v_detail_420_, v_a_421_, v_tail_429_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 2, v_tail_434_);
v___x_436_ = v___x_431_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_key_427_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v_value_428_);
lean_ctor_set(v_reuseFailAlloc_437_, 2, v_tail_434_);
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
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg(lean_object* v_a_451_, lean_object* v_x_452_){
_start:
{
if (lean_obj_tag(v_x_452_) == 0)
{
uint8_t v___x_453_; 
v___x_453_ = 0;
return v___x_453_;
}
else
{
lean_object* v_key_454_; lean_object* v_tail_455_; lean_object* v_fst_456_; lean_object* v_snd_457_; lean_object* v_fst_458_; lean_object* v_snd_459_; uint64_t v___x_460_; uint64_t v___x_461_; uint8_t v___x_462_; 
v_key_454_ = lean_ctor_get(v_x_452_, 0);
v_tail_455_ = lean_ctor_get(v_x_452_, 2);
v_fst_456_ = lean_ctor_get(v_key_454_, 0);
v_snd_457_ = lean_ctor_get(v_key_454_, 1);
v_fst_458_ = lean_ctor_get(v_a_451_, 0);
v_snd_459_ = lean_ctor_get(v_a_451_, 1);
v___x_460_ = lean_unbox_uint64(v_fst_456_);
v___x_461_ = lean_unbox_uint64(v_fst_458_);
v___x_462_ = lean_uint64_dec_eq(v___x_460_, v___x_461_);
if (v___x_462_ == 0)
{
v_x_452_ = v_tail_455_;
goto _start;
}
else
{
uint8_t v___x_464_; 
v___x_464_ = lean_string_dec_eq(v_snd_457_, v_snd_459_);
if (v___x_464_ == 0)
{
v_x_452_ = v_tail_455_;
goto _start;
}
else
{
return v___x_464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg___boxed(lean_object* v_a_466_, lean_object* v_x_467_){
_start:
{
uint8_t v_res_468_; lean_object* v_r_469_; 
v_res_468_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg(v_a_466_, v_x_467_);
lean_dec(v_x_467_);
lean_dec_ref(v_a_466_);
v_r_469_ = lean_box(v_res_468_);
return v_r_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_470_, lean_object* v_x_471_){
_start:
{
if (lean_obj_tag(v_x_471_) == 0)
{
return v_x_470_;
}
else
{
lean_object* v_key_472_; lean_object* v_value_473_; lean_object* v_tail_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_501_; 
v_key_472_ = lean_ctor_get(v_x_471_, 0);
v_value_473_ = lean_ctor_get(v_x_471_, 1);
v_tail_474_ = lean_ctor_get(v_x_471_, 2);
v_isSharedCheck_501_ = !lean_is_exclusive(v_x_471_);
if (v_isSharedCheck_501_ == 0)
{
v___x_476_ = v_x_471_;
v_isShared_477_ = v_isSharedCheck_501_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_tail_474_);
lean_inc(v_value_473_);
lean_inc(v_key_472_);
lean_dec(v_x_471_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_501_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v_fst_478_; lean_object* v_snd_479_; lean_object* v___x_480_; uint64_t v___x_481_; uint64_t v___x_482_; uint64_t v___x_483_; uint64_t v___x_484_; uint64_t v___x_485_; uint64_t v_fold_486_; uint64_t v___x_487_; uint64_t v___x_488_; uint64_t v___x_489_; size_t v___x_490_; size_t v___x_491_; size_t v___x_492_; size_t v___x_493_; size_t v___x_494_; lean_object* v___x_495_; lean_object* v___x_497_; 
v_fst_478_ = lean_ctor_get(v_key_472_, 0);
v_snd_479_ = lean_ctor_get(v_key_472_, 1);
v___x_480_ = lean_array_get_size(v_x_470_);
v___x_481_ = lean_string_hash(v_snd_479_);
v___x_482_ = lean_unbox_uint64(v_fst_478_);
v___x_483_ = lean_uint64_mix_hash(v___x_482_, v___x_481_);
v___x_484_ = 32ULL;
v___x_485_ = lean_uint64_shift_right(v___x_483_, v___x_484_);
v_fold_486_ = lean_uint64_xor(v___x_483_, v___x_485_);
v___x_487_ = 16ULL;
v___x_488_ = lean_uint64_shift_right(v_fold_486_, v___x_487_);
v___x_489_ = lean_uint64_xor(v_fold_486_, v___x_488_);
v___x_490_ = lean_uint64_to_usize(v___x_489_);
v___x_491_ = lean_usize_of_nat(v___x_480_);
v___x_492_ = ((size_t)1ULL);
v___x_493_ = lean_usize_sub(v___x_491_, v___x_492_);
v___x_494_ = lean_usize_land(v___x_490_, v___x_493_);
v___x_495_ = lean_array_uget_borrowed(v_x_470_, v___x_494_);
lean_inc(v___x_495_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 2, v___x_495_);
v___x_497_ = v___x_476_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_key_472_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_value_473_);
lean_ctor_set(v_reuseFailAlloc_500_, 2, v___x_495_);
v___x_497_ = v_reuseFailAlloc_500_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_498_; 
v___x_498_ = lean_array_uset(v_x_470_, v___x_494_, v___x_497_);
v_x_470_ = v___x_498_;
v_x_471_ = v_tail_474_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2___redArg(lean_object* v_i_502_, lean_object* v_source_503_, lean_object* v_target_504_){
_start:
{
lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_505_ = lean_array_get_size(v_source_503_);
v___x_506_ = lean_nat_dec_lt(v_i_502_, v___x_505_);
if (v___x_506_ == 0)
{
lean_dec_ref(v_source_503_);
lean_dec(v_i_502_);
return v_target_504_;
}
else
{
lean_object* v_es_507_; lean_object* v___x_508_; lean_object* v_source_509_; lean_object* v_target_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
v_es_507_ = lean_array_fget(v_source_503_, v_i_502_);
v___x_508_ = lean_box(0);
v_source_509_ = lean_array_fset(v_source_503_, v_i_502_, v___x_508_);
v_target_510_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2_spec__3___redArg(v_target_504_, v_es_507_);
v___x_511_ = lean_unsigned_to_nat(1u);
v___x_512_ = lean_nat_add(v_i_502_, v___x_511_);
lean_dec(v_i_502_);
v_i_502_ = v___x_512_;
v_source_503_ = v_source_509_;
v_target_504_ = v_target_510_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1___redArg(lean_object* v_data_514_){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v_nbuckets_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_515_ = lean_array_get_size(v_data_514_);
v___x_516_ = lean_unsigned_to_nat(2u);
v_nbuckets_517_ = lean_nat_mul(v___x_515_, v___x_516_);
v___x_518_ = lean_unsigned_to_nat(0u);
v___x_519_ = lean_box(0);
v___x_520_ = lean_mk_array(v_nbuckets_517_, v___x_519_);
v___x_521_ = lean_array_propagate_mark(v_data_514_, v___x_520_);
v___x_522_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2___redArg(v___x_518_, v_data_514_, v___x_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0(lean_object* v_detail_523_, lean_object* v_m_524_, lean_object* v_a_525_){
_start:
{
lean_object* v_size_526_; lean_object* v_buckets_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_579_; 
v_size_526_ = lean_ctor_get(v_m_524_, 0);
v_buckets_527_ = lean_ctor_get(v_m_524_, 1);
v_isSharedCheck_579_ = !lean_is_exclusive(v_m_524_);
if (v_isSharedCheck_579_ == 0)
{
v___x_529_ = v_m_524_;
v_isShared_530_ = v_isSharedCheck_579_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_buckets_527_);
lean_inc(v_size_526_);
lean_dec(v_m_524_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_579_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v_fst_531_; lean_object* v_snd_532_; lean_object* v___x_533_; uint64_t v___x_534_; uint64_t v___x_535_; uint64_t v___x_536_; uint64_t v___x_537_; uint64_t v___x_538_; uint64_t v_fold_539_; uint64_t v___x_540_; uint64_t v___x_541_; uint64_t v___x_542_; size_t v___x_543_; size_t v___x_544_; size_t v___x_545_; size_t v___x_546_; size_t v___x_547_; lean_object* v_bkt_548_; uint8_t v___x_549_; 
v_fst_531_ = lean_ctor_get(v_a_525_, 0);
v_snd_532_ = lean_ctor_get(v_a_525_, 1);
v___x_533_ = lean_array_get_size(v_buckets_527_);
v___x_534_ = lean_string_hash(v_snd_532_);
v___x_535_ = lean_unbox_uint64(v_fst_531_);
v___x_536_ = lean_uint64_mix_hash(v___x_535_, v___x_534_);
v___x_537_ = 32ULL;
v___x_538_ = lean_uint64_shift_right(v___x_536_, v___x_537_);
v_fold_539_ = lean_uint64_xor(v___x_536_, v___x_538_);
v___x_540_ = 16ULL;
v___x_541_ = lean_uint64_shift_right(v_fold_539_, v___x_540_);
v___x_542_ = lean_uint64_xor(v_fold_539_, v___x_541_);
v___x_543_ = lean_uint64_to_usize(v___x_542_);
v___x_544_ = lean_usize_of_nat(v___x_533_);
v___x_545_ = ((size_t)1ULL);
v___x_546_ = lean_usize_sub(v___x_544_, v___x_545_);
v___x_547_ = lean_usize_land(v___x_543_, v___x_546_);
v_bkt_548_ = lean_array_uget_borrowed(v_buckets_527_, v___x_547_);
v___x_549_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg(v_a_525_, v_bkt_548_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; lean_object* v_size_x27_551_; lean_object* v___x_552_; lean_object* v_buckets_x27_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v___x_550_ = lean_unsigned_to_nat(1u);
v_size_x27_551_ = lean_nat_add(v_size_526_, v___x_550_);
lean_dec(v_size_526_);
lean_inc(v_bkt_548_);
v___x_552_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_552_, 0, v_a_525_);
lean_ctor_set(v___x_552_, 1, v_detail_523_);
lean_ctor_set(v___x_552_, 2, v_bkt_548_);
v_buckets_x27_553_ = lean_array_uset(v_buckets_527_, v___x_547_, v___x_552_);
v___x_554_ = lean_unsigned_to_nat(4u);
v___x_555_ = lean_nat_mul(v_size_x27_551_, v___x_554_);
v___x_556_ = lean_unsigned_to_nat(3u);
v___x_557_ = lean_nat_div(v___x_555_, v___x_556_);
lean_dec(v___x_555_);
v___x_558_ = lean_array_get_size(v_buckets_x27_553_);
v___x_559_ = lean_nat_dec_le(v___x_557_, v___x_558_);
lean_dec(v___x_557_);
if (v___x_559_ == 0)
{
lean_object* v_val_560_; lean_object* v___x_562_; 
v_val_560_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1___redArg(v_buckets_x27_553_);
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v_val_560_);
lean_ctor_set(v___x_529_, 0, v_size_x27_551_);
v___x_562_ = v___x_529_;
goto v_reusejp_561_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v_size_x27_551_);
lean_ctor_set(v_reuseFailAlloc_563_, 1, v_val_560_);
v___x_562_ = v_reuseFailAlloc_563_;
goto v_reusejp_561_;
}
v_reusejp_561_:
{
return v___x_562_;
}
}
else
{
lean_object* v___x_565_; 
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v_buckets_x27_553_);
lean_ctor_set(v___x_529_, 0, v_size_x27_551_);
v___x_565_ = v___x_529_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v_size_x27_551_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v_buckets_x27_553_);
v___x_565_ = v_reuseFailAlloc_566_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
return v___x_565_;
}
}
}
else
{
lean_object* v___x_567_; lean_object* v_buckets_x27_568_; lean_object* v_bkt_x27_569_; lean_object* v___y_571_; uint8_t v___x_576_; 
lean_inc(v_bkt_548_);
v___x_567_ = lean_box(0);
v_buckets_x27_568_ = lean_array_uset(v_buckets_527_, v___x_547_, v___x_567_);
lean_inc_ref(v_a_525_);
v_bkt_x27_569_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__2(v_detail_523_, v_a_525_, v_bkt_548_);
v___x_576_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg(v_a_525_, v_bkt_x27_569_);
lean_dec_ref(v_a_525_);
if (v___x_576_ == 0)
{
lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_577_ = lean_unsigned_to_nat(1u);
v___x_578_ = lean_nat_sub(v_size_526_, v___x_577_);
lean_dec(v_size_526_);
v___y_571_ = v___x_578_;
goto v___jp_570_;
}
else
{
v___y_571_ = v_size_526_;
goto v___jp_570_;
}
v___jp_570_:
{
lean_object* v___x_572_; lean_object* v___x_574_; 
v___x_572_ = lean_array_uset(v_buckets_x27_568_, v___x_547_, v_bkt_x27_569_);
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v___x_572_);
lean_ctor_set(v___x_529_, 0, v___y_571_);
v___x_574_ = v___x_529_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v___y_571_);
lean_ctor_set(v_reuseFailAlloc_575_, 1, v___x_572_);
v___x_574_ = v_reuseFailAlloc_575_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
return v___x_574_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(lean_object* v_found_580_, uint64_t v_cmd_581_, lean_object* v_kind_582_, lean_object* v_detail_583_){
_start:
{
lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_584_ = lean_box_uint64(v_cmd_581_);
v___x_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_585_, 0, v___x_584_);
lean_ctor_set(v___x_585_, 1, v_kind_582_);
v___x_586_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0(v_detail_583_, v_found_580_, v___x_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast___boxed(lean_object* v_found_587_, lean_object* v_cmd_588_, lean_object* v_kind_589_, lean_object* v_detail_590_){
_start:
{
uint64_t v_cmd_boxed_591_; lean_object* v_res_592_; 
v_cmd_boxed_591_ = lean_unbox_uint64(v_cmd_588_);
lean_dec_ref(v_cmd_588_);
v_res_592_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(v_found_587_, v_cmd_boxed_591_, v_kind_589_, v_detail_590_);
return v_res_592_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0(lean_object* v_00_u03b2_593_, lean_object* v_a_594_, lean_object* v_x_595_){
_start:
{
uint8_t v___x_596_; 
v___x_596_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___redArg(v_a_594_, v_x_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0___boxed(lean_object* v_00_u03b2_597_, lean_object* v_a_598_, lean_object* v_x_599_){
_start:
{
uint8_t v_res_600_; lean_object* v_r_601_; 
v_res_600_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__0(v_00_u03b2_597_, v_a_598_, v_x_599_);
lean_dec(v_x_599_);
lean_dec_ref(v_a_598_);
v_r_601_ = lean_box(v_res_600_);
return v_r_601_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1(lean_object* v_00_u03b2_602_, lean_object* v_data_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1___redArg(v_data_603_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_605_, lean_object* v_i_606_, lean_object* v_source_607_, lean_object* v_target_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2___redArg(v_i_606_, v_source_607_, v_target_608_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_610_, lean_object* v_x_611_, lean_object* v_x_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast_spec__0_spec__1_spec__2_spec__3___redArg(v_x_611_, v_x_612_);
return v___x_613_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg(uint64_t v_a_614_, lean_object* v_x_615_){
_start:
{
if (lean_obj_tag(v_x_615_) == 0)
{
uint8_t v___x_616_; 
v___x_616_ = 0;
return v___x_616_;
}
else
{
lean_object* v_key_617_; lean_object* v_tail_618_; uint64_t v___x_619_; uint8_t v___x_620_; 
v_key_617_ = lean_ctor_get(v_x_615_, 0);
v_tail_618_ = lean_ctor_get(v_x_615_, 2);
v___x_619_ = lean_unbox_uint64(v_key_617_);
v___x_620_ = lean_uint64_dec_eq(v___x_619_, v_a_614_);
if (v___x_620_ == 0)
{
v_x_615_ = v_tail_618_;
goto _start;
}
else
{
return v___x_620_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg___boxed(lean_object* v_a_622_, lean_object* v_x_623_){
_start:
{
uint64_t v_a_boxed_624_; uint8_t v_res_625_; lean_object* v_r_626_; 
v_a_boxed_624_ = lean_unbox_uint64(v_a_622_);
lean_dec_ref(v_a_622_);
v_res_625_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg(v_a_boxed_624_, v_x_623_);
lean_dec(v_x_623_);
v_r_626_ = lean_box(v_res_625_);
return v_r_626_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg(uint64_t v_a_627_, lean_object* v_b_628_, lean_object* v_x_629_){
_start:
{
if (lean_obj_tag(v_x_629_) == 0)
{
lean_dec(v_b_628_);
return v_x_629_;
}
else
{
lean_object* v_key_630_; lean_object* v_value_631_; lean_object* v_tail_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_646_; 
v_key_630_ = lean_ctor_get(v_x_629_, 0);
v_value_631_ = lean_ctor_get(v_x_629_, 1);
v_tail_632_ = lean_ctor_get(v_x_629_, 2);
v_isSharedCheck_646_ = !lean_is_exclusive(v_x_629_);
if (v_isSharedCheck_646_ == 0)
{
v___x_634_ = v_x_629_;
v_isShared_635_ = v_isSharedCheck_646_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_tail_632_);
lean_inc(v_value_631_);
lean_inc(v_key_630_);
lean_dec(v_x_629_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_646_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
uint64_t v___x_636_; uint8_t v___x_637_; 
v___x_636_ = lean_unbox_uint64(v_key_630_);
v___x_637_ = lean_uint64_dec_eq(v___x_636_, v_a_627_);
if (v___x_637_ == 0)
{
lean_object* v___x_638_; lean_object* v___x_640_; 
v___x_638_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg(v_a_627_, v_b_628_, v_tail_632_);
if (v_isShared_635_ == 0)
{
lean_ctor_set(v___x_634_, 2, v___x_638_);
v___x_640_ = v___x_634_;
goto v_reusejp_639_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v_key_630_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_value_631_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v___x_638_);
v___x_640_ = v_reuseFailAlloc_641_;
goto v_reusejp_639_;
}
v_reusejp_639_:
{
return v___x_640_;
}
}
else
{
lean_object* v___x_642_; lean_object* v___x_644_; 
lean_dec(v_value_631_);
lean_dec(v_key_630_);
v___x_642_ = lean_box_uint64(v_a_627_);
if (v_isShared_635_ == 0)
{
lean_ctor_set(v___x_634_, 1, v_b_628_);
lean_ctor_set(v___x_634_, 0, v___x_642_);
v___x_644_ = v___x_634_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v___x_642_);
lean_ctor_set(v_reuseFailAlloc_645_, 1, v_b_628_);
lean_ctor_set(v_reuseFailAlloc_645_, 2, v_tail_632_);
v___x_644_ = v_reuseFailAlloc_645_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
return v___x_644_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg___boxed(lean_object* v_a_647_, lean_object* v_b_648_, lean_object* v_x_649_){
_start:
{
uint64_t v_a_boxed_650_; lean_object* v_res_651_; 
v_a_boxed_650_ = lean_unbox_uint64(v_a_647_);
lean_dec_ref(v_a_647_);
v_res_651_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg(v_a_boxed_650_, v_b_648_, v_x_649_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3_spec__14___redArg(lean_object* v_x_652_, lean_object* v_x_653_){
_start:
{
if (lean_obj_tag(v_x_653_) == 0)
{
return v_x_652_;
}
else
{
lean_object* v_key_654_; lean_object* v_value_655_; lean_object* v_tail_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_680_; 
v_key_654_ = lean_ctor_get(v_x_653_, 0);
v_value_655_ = lean_ctor_get(v_x_653_, 1);
v_tail_656_ = lean_ctor_get(v_x_653_, 2);
v_isSharedCheck_680_ = !lean_is_exclusive(v_x_653_);
if (v_isSharedCheck_680_ == 0)
{
v___x_658_ = v_x_653_;
v_isShared_659_ = v_isSharedCheck_680_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_tail_656_);
lean_inc(v_value_655_);
lean_inc(v_key_654_);
lean_dec(v_x_653_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_680_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_660_; uint64_t v___x_661_; uint64_t v___x_662_; uint64_t v___x_663_; uint64_t v___x_664_; uint64_t v_fold_665_; uint64_t v___x_666_; uint64_t v___x_667_; uint64_t v___x_668_; size_t v___x_669_; size_t v___x_670_; size_t v___x_671_; size_t v___x_672_; size_t v___x_673_; lean_object* v___x_674_; lean_object* v___x_676_; 
v___x_660_ = lean_array_get_size(v_x_652_);
v___x_661_ = 32ULL;
v___x_662_ = lean_unbox_uint64(v_key_654_);
v___x_663_ = lean_uint64_shift_right(v___x_662_, v___x_661_);
v___x_664_ = lean_unbox_uint64(v_key_654_);
v_fold_665_ = lean_uint64_xor(v___x_664_, v___x_663_);
v___x_666_ = 16ULL;
v___x_667_ = lean_uint64_shift_right(v_fold_665_, v___x_666_);
v___x_668_ = lean_uint64_xor(v_fold_665_, v___x_667_);
v___x_669_ = lean_uint64_to_usize(v___x_668_);
v___x_670_ = lean_usize_of_nat(v___x_660_);
v___x_671_ = ((size_t)1ULL);
v___x_672_ = lean_usize_sub(v___x_670_, v___x_671_);
v___x_673_ = lean_usize_land(v___x_669_, v___x_672_);
v___x_674_ = lean_array_uget_borrowed(v_x_652_, v___x_673_);
lean_inc(v___x_674_);
if (v_isShared_659_ == 0)
{
lean_ctor_set(v___x_658_, 2, v___x_674_);
v___x_676_ = v___x_658_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v_key_654_);
lean_ctor_set(v_reuseFailAlloc_679_, 1, v_value_655_);
lean_ctor_set(v_reuseFailAlloc_679_, 2, v___x_674_);
v___x_676_ = v_reuseFailAlloc_679_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
lean_object* v___x_677_; 
v___x_677_ = lean_array_uset(v_x_652_, v___x_673_, v___x_676_);
v_x_652_ = v___x_677_;
v_x_653_ = v_tail_656_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3___redArg(lean_object* v_i_681_, lean_object* v_source_682_, lean_object* v_target_683_){
_start:
{
lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_684_ = lean_array_get_size(v_source_682_);
v___x_685_ = lean_nat_dec_lt(v_i_681_, v___x_684_);
if (v___x_685_ == 0)
{
lean_dec_ref(v_source_682_);
lean_dec(v_i_681_);
return v_target_683_;
}
else
{
lean_object* v_es_686_; lean_object* v___x_687_; lean_object* v_source_688_; lean_object* v_target_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v_es_686_ = lean_array_fget(v_source_682_, v_i_681_);
v___x_687_ = lean_box(0);
v_source_688_ = lean_array_fset(v_source_682_, v_i_681_, v___x_687_);
v_target_689_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3_spec__14___redArg(v_target_683_, v_es_686_);
v___x_690_ = lean_unsigned_to_nat(1u);
v___x_691_ = lean_nat_add(v_i_681_, v___x_690_);
lean_dec(v_i_681_);
v_i_681_ = v___x_691_;
v_source_682_ = v_source_688_;
v_target_683_ = v_target_689_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2___redArg(lean_object* v_data_693_){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v_nbuckets_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_694_ = lean_array_get_size(v_data_693_);
v___x_695_ = lean_unsigned_to_nat(2u);
v_nbuckets_696_ = lean_nat_mul(v___x_694_, v___x_695_);
v___x_697_ = lean_unsigned_to_nat(0u);
v___x_698_ = lean_box(0);
v___x_699_ = lean_mk_array(v_nbuckets_696_, v___x_698_);
v___x_700_ = lean_array_propagate_mark(v_data_693_, v___x_699_);
v___x_701_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3___redArg(v___x_697_, v_data_693_, v___x_700_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg(lean_object* v_m_702_, uint64_t v_a_703_, lean_object* v_b_704_){
_start:
{
lean_object* v_size_705_; lean_object* v_buckets_706_; lean_object* v___x_708_; uint8_t v_isShared_709_; uint8_t v_isSharedCheck_749_; 
v_size_705_ = lean_ctor_get(v_m_702_, 0);
v_buckets_706_ = lean_ctor_get(v_m_702_, 1);
v_isSharedCheck_749_ = !lean_is_exclusive(v_m_702_);
if (v_isSharedCheck_749_ == 0)
{
v___x_708_ = v_m_702_;
v_isShared_709_ = v_isSharedCheck_749_;
goto v_resetjp_707_;
}
else
{
lean_inc(v_buckets_706_);
lean_inc(v_size_705_);
lean_dec(v_m_702_);
v___x_708_ = lean_box(0);
v_isShared_709_ = v_isSharedCheck_749_;
goto v_resetjp_707_;
}
v_resetjp_707_:
{
lean_object* v___x_710_; uint64_t v___x_711_; uint64_t v___x_712_; uint64_t v_fold_713_; uint64_t v___x_714_; uint64_t v___x_715_; uint64_t v___x_716_; size_t v___x_717_; size_t v___x_718_; size_t v___x_719_; size_t v___x_720_; size_t v___x_721_; lean_object* v_bkt_722_; uint8_t v___x_723_; 
v___x_710_ = lean_array_get_size(v_buckets_706_);
v___x_711_ = 32ULL;
v___x_712_ = lean_uint64_shift_right(v_a_703_, v___x_711_);
v_fold_713_ = lean_uint64_xor(v_a_703_, v___x_712_);
v___x_714_ = 16ULL;
v___x_715_ = lean_uint64_shift_right(v_fold_713_, v___x_714_);
v___x_716_ = lean_uint64_xor(v_fold_713_, v___x_715_);
v___x_717_ = lean_uint64_to_usize(v___x_716_);
v___x_718_ = lean_usize_of_nat(v___x_710_);
v___x_719_ = ((size_t)1ULL);
v___x_720_ = lean_usize_sub(v___x_718_, v___x_719_);
v___x_721_ = lean_usize_land(v___x_717_, v___x_720_);
v_bkt_722_ = lean_array_uget_borrowed(v_buckets_706_, v___x_721_);
v___x_723_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg(v_a_703_, v_bkt_722_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; lean_object* v_size_x27_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v_buckets_x27_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; uint8_t v___x_734_; 
v___x_724_ = lean_unsigned_to_nat(1u);
v_size_x27_725_ = lean_nat_add(v_size_705_, v___x_724_);
lean_dec(v_size_705_);
v___x_726_ = lean_box_uint64(v_a_703_);
lean_inc(v_bkt_722_);
v___x_727_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
lean_ctor_set(v___x_727_, 1, v_b_704_);
lean_ctor_set(v___x_727_, 2, v_bkt_722_);
v_buckets_x27_728_ = lean_array_uset(v_buckets_706_, v___x_721_, v___x_727_);
v___x_729_ = lean_unsigned_to_nat(4u);
v___x_730_ = lean_nat_mul(v_size_x27_725_, v___x_729_);
v___x_731_ = lean_unsigned_to_nat(3u);
v___x_732_ = lean_nat_div(v___x_730_, v___x_731_);
lean_dec(v___x_730_);
v___x_733_ = lean_array_get_size(v_buckets_x27_728_);
v___x_734_ = lean_nat_dec_le(v___x_732_, v___x_733_);
lean_dec(v___x_732_);
if (v___x_734_ == 0)
{
lean_object* v_val_735_; lean_object* v___x_737_; 
v_val_735_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2___redArg(v_buckets_x27_728_);
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 1, v_val_735_);
lean_ctor_set(v___x_708_, 0, v_size_x27_725_);
v___x_737_ = v___x_708_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_size_x27_725_);
lean_ctor_set(v_reuseFailAlloc_738_, 1, v_val_735_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
else
{
lean_object* v___x_740_; 
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 1, v_buckets_x27_728_);
lean_ctor_set(v___x_708_, 0, v_size_x27_725_);
v___x_740_ = v___x_708_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v_size_x27_725_);
lean_ctor_set(v_reuseFailAlloc_741_, 1, v_buckets_x27_728_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
return v___x_740_;
}
}
}
else
{
lean_object* v___x_742_; lean_object* v_buckets_x27_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_747_; 
lean_inc(v_bkt_722_);
v___x_742_ = lean_box(0);
v_buckets_x27_743_ = lean_array_uset(v_buckets_706_, v___x_721_, v___x_742_);
v___x_744_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg(v_a_703_, v_b_704_, v_bkt_722_);
v___x_745_ = lean_array_uset(v_buckets_x27_743_, v___x_721_, v___x_744_);
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 1, v___x_745_);
v___x_747_ = v___x_708_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v_size_705_);
lean_ctor_set(v_reuseFailAlloc_748_, 1, v___x_745_);
v___x_747_ = v_reuseFailAlloc_748_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
return v___x_747_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg___boxed(lean_object* v_m_750_, lean_object* v_a_751_, lean_object* v_b_752_){
_start:
{
uint64_t v_a_boxed_753_; lean_object* v_res_754_; 
v_a_boxed_753_ = lean_unbox_uint64(v_a_751_);
lean_dec_ref(v_a_751_);
v_res_754_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg(v_m_750_, v_a_boxed_753_, v_b_752_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__10(lean_object* v_as_755_, size_t v_i_756_, size_t v_stop_757_, lean_object* v_b_758_){
_start:
{
uint8_t v___x_759_; 
v___x_759_ = lean_usize_dec_eq(v_i_756_, v_stop_757_);
if (v___x_759_ == 0)
{
lean_object* v___x_760_; lean_object* v_idx_761_; uint64_t v___x_762_; uint64_t v___x_763_; uint64_t v___x_764_; lean_object* v___x_765_; size_t v___x_766_; size_t v___x_767_; 
v___x_760_ = lean_array_uget_borrowed(v_as_755_, v_i_756_);
v_idx_761_ = lean_ctor_get(v___x_760_, 0);
v___x_762_ = lean_uint64_of_nat(v_idx_761_);
v___x_763_ = 2ULL;
v___x_764_ = lean_uint64_add(v___x_762_, v___x_763_);
lean_inc(v___x_760_);
v___x_765_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg(v_b_758_, v___x_764_, v___x_760_);
v___x_766_ = ((size_t)1ULL);
v___x_767_ = lean_usize_add(v_i_756_, v___x_766_);
v_i_756_ = v___x_767_;
v_b_758_ = v___x_765_;
goto _start;
}
else
{
return v_b_758_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__10___boxed(lean_object* v_as_769_, lean_object* v_i_770_, lean_object* v_stop_771_, lean_object* v_b_772_){
_start:
{
size_t v_i_boxed_773_; size_t v_stop_boxed_774_; lean_object* v_res_775_; 
v_i_boxed_773_ = lean_unbox_usize(v_i_770_);
lean_dec(v_i_770_);
v_stop_boxed_774_ = lean_unbox_usize(v_stop_771_);
lean_dec(v_stop_771_);
v_res_775_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__10(v_as_769_, v_i_boxed_773_, v_stop_boxed_774_, v_b_772_);
lean_dec_ref(v_as_769_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3_spec__7(lean_object* v___y_776_, lean_object* v_as_777_, size_t v_sz_778_, size_t v_i_779_, lean_object* v_b_780_){
_start:
{
lean_object* v_a_783_; uint8_t v___x_787_; 
v___x_787_ = lean_usize_dec_lt(v_i_779_, v_sz_778_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; 
v___x_788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_788_, 0, v_b_780_);
return v___x_788_;
}
else
{
lean_object* v_a_789_; lean_object* v_snd_790_; lean_object* v_fst_791_; lean_object* v_fst_792_; lean_object* v_snd_793_; uint64_t v_val_795_; uint64_t v___x_797_; uint64_t v___x_798_; uint8_t v___x_799_; 
v_a_789_ = lean_array_uget_borrowed(v_as_777_, v_i_779_);
v_snd_790_ = lean_ctor_get(v_a_789_, 1);
v_fst_791_ = lean_ctor_get(v_a_789_, 0);
v_fst_792_ = lean_ctor_get(v_snd_790_, 0);
v_snd_793_ = lean_ctor_get(v_snd_790_, 1);
v___x_797_ = 0ULL;
v___x_798_ = lean_unbox_uint64(v_fst_791_);
v___x_799_ = lean_uint64_dec_eq(v___x_798_, v___x_797_);
if (v___x_799_ == 0)
{
uint64_t v___x_800_; uint64_t v___x_801_; uint8_t v___x_802_; 
v___x_800_ = 1ULL;
v___x_801_ = lean_unbox_uint64(v_fst_791_);
v___x_802_ = lean_uint64_dec_eq(v___x_801_, v___x_800_);
if (v___x_802_ == 0)
{
uint64_t v___x_803_; 
v___x_803_ = lean_unbox_uint64(v_fst_791_);
v_val_795_ = v___x_803_;
goto v___jp_794_;
}
else
{
v_a_783_ = v_b_780_;
goto v___jp_782_;
}
}
else
{
if (lean_obj_tag(v___y_776_) == 0)
{
v_val_795_ = v___x_797_;
goto v___jp_794_;
}
else
{
lean_object* v_val_804_; uint64_t v___x_805_; 
v_val_804_ = lean_ctor_get(v___y_776_, 0);
v___x_805_ = lean_unbox_uint64(v_val_804_);
v_val_795_ = v___x_805_;
goto v___jp_794_;
}
}
v___jp_794_:
{
lean_object* v___x_796_; 
lean_inc(v_snd_793_);
lean_inc(v_fst_792_);
v___x_796_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(v_b_780_, v_val_795_, v_fst_792_, v_snd_793_);
v_a_783_ = v___x_796_;
goto v___jp_782_;
}
}
v___jp_782_:
{
size_t v___x_784_; size_t v___x_785_; 
v___x_784_ = ((size_t)1ULL);
v___x_785_ = lean_usize_add(v_i_779_, v___x_784_);
v_i_779_ = v___x_785_;
v_b_780_ = v_a_783_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3_spec__7___boxed(lean_object* v___y_806_, lean_object* v_as_807_, lean_object* v_sz_808_, lean_object* v_i_809_, lean_object* v_b_810_, lean_object* v___y_811_){
_start:
{
size_t v_sz_boxed_812_; size_t v_i_boxed_813_; lean_object* v_res_814_; 
v_sz_boxed_812_ = lean_unbox_usize(v_sz_808_);
lean_dec(v_sz_808_);
v_i_boxed_813_ = lean_unbox_usize(v_i_809_);
lean_dec(v_i_809_);
v_res_814_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3_spec__7(v___y_806_, v_as_807_, v_sz_boxed_812_, v_i_boxed_813_, v_b_810_);
lean_dec_ref(v_as_807_);
lean_dec(v___y_806_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3(lean_object* v___y_815_, lean_object* v_as_816_, size_t v_sz_817_, size_t v_i_818_, lean_object* v_b_819_){
_start:
{
lean_object* v_a_822_; uint8_t v___x_826_; 
v___x_826_ = lean_usize_dec_lt(v_i_818_, v_sz_817_);
if (v___x_826_ == 0)
{
lean_object* v___x_827_; 
v___x_827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_827_, 0, v_b_819_);
return v___x_827_;
}
else
{
lean_object* v_a_828_; lean_object* v_snd_829_; lean_object* v_fst_830_; lean_object* v_fst_831_; lean_object* v_snd_832_; uint64_t v_val_834_; uint64_t v___x_836_; uint64_t v___x_837_; uint8_t v___x_838_; 
v_a_828_ = lean_array_uget_borrowed(v_as_816_, v_i_818_);
v_snd_829_ = lean_ctor_get(v_a_828_, 1);
v_fst_830_ = lean_ctor_get(v_a_828_, 0);
v_fst_831_ = lean_ctor_get(v_snd_829_, 0);
v_snd_832_ = lean_ctor_get(v_snd_829_, 1);
v___x_836_ = 0ULL;
v___x_837_ = lean_unbox_uint64(v_fst_830_);
v___x_838_ = lean_uint64_dec_eq(v___x_837_, v___x_836_);
if (v___x_838_ == 0)
{
uint64_t v___x_839_; uint64_t v___x_840_; uint8_t v___x_841_; 
v___x_839_ = 1ULL;
v___x_840_ = lean_unbox_uint64(v_fst_830_);
v___x_841_ = lean_uint64_dec_eq(v___x_840_, v___x_839_);
if (v___x_841_ == 0)
{
uint64_t v___x_842_; 
v___x_842_ = lean_unbox_uint64(v_fst_830_);
v_val_834_ = v___x_842_;
goto v___jp_833_;
}
else
{
v_a_822_ = v_b_819_;
goto v___jp_821_;
}
}
else
{
if (lean_obj_tag(v___y_815_) == 0)
{
v_val_834_ = v___x_836_;
goto v___jp_833_;
}
else
{
lean_object* v_val_843_; uint64_t v___x_844_; 
v_val_843_ = lean_ctor_get(v___y_815_, 0);
v___x_844_ = lean_unbox_uint64(v_val_843_);
v_val_834_ = v___x_844_;
goto v___jp_833_;
}
}
v___jp_833_:
{
lean_object* v___x_835_; 
lean_inc(v_snd_832_);
lean_inc(v_fst_831_);
v___x_835_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(v_b_819_, v_val_834_, v_fst_831_, v_snd_832_);
v_a_822_ = v___x_835_;
goto v___jp_821_;
}
}
v___jp_821_:
{
size_t v___x_823_; size_t v___x_824_; lean_object* v___x_825_; 
v___x_823_ = ((size_t)1ULL);
v___x_824_ = lean_usize_add(v_i_818_, v___x_823_);
v___x_825_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3_spec__7(v___y_815_, v_as_816_, v_sz_817_, v___x_824_, v_a_822_);
return v___x_825_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3___boxed(lean_object* v___y_845_, lean_object* v_as_846_, lean_object* v_sz_847_, lean_object* v_i_848_, lean_object* v_b_849_, lean_object* v___y_850_){
_start:
{
size_t v_sz_boxed_851_; size_t v_i_boxed_852_; lean_object* v_res_853_; 
v_sz_boxed_851_ = lean_unbox_usize(v_sz_847_);
lean_dec(v_sz_847_);
v_i_boxed_852_ = lean_unbox_usize(v_i_848_);
lean_dec(v_i_848_);
v_res_853_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3(v___y_845_, v_as_846_, v_sz_boxed_851_, v_i_boxed_852_, v_b_849_);
lean_dec_ref(v_as_846_);
lean_dec(v___y_845_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11(uint8_t v_strict_857_, lean_object* v_as_858_, size_t v_sz_859_, size_t v_i_860_, lean_object* v_b_861_){
_start:
{
uint8_t v___x_862_; 
v___x_862_ = lean_usize_dec_lt(v_i_860_, v_sz_859_);
if (v___x_862_ == 0)
{
lean_inc_ref(v_b_861_);
return v_b_861_;
}
else
{
lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v_a_869_; lean_object* v___x_874_; uint8_t v___x_875_; 
v___x_863_ = lean_box(0);
v___x_864_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___closed__0));
v_a_869_ = lean_array_uget_borrowed(v_as_858_, v_i_860_);
lean_inc(v_a_869_);
v___x_874_ = l_Lean_ModuleUsage_Strict_commandOptions(v_a_869_);
v___x_875_ = l_Lean_ModuleUsage_Strict_enabled(v___x_874_);
lean_dec_ref(v___x_874_);
if (v_strict_857_ == 0)
{
if (v___x_875_ == 0)
{
goto v___jp_865_;
}
else
{
goto v___jp_870_;
}
}
else
{
if (v___x_875_ == 0)
{
goto v___jp_870_;
}
else
{
goto v___jp_865_;
}
}
v___jp_865_:
{
size_t v___x_866_; size_t v___x_867_; 
v___x_866_ = ((size_t)1ULL);
v___x_867_ = lean_usize_add(v_i_860_, v___x_866_);
v_i_860_ = v___x_867_;
v_b_861_ = v___x_864_;
goto _start;
}
v___jp_870_:
{
lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
lean_inc(v_a_869_);
v___x_871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_871_, 0, v_a_869_);
v___x_872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_872_, 0, v___x_871_);
v___x_873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
lean_ctor_set(v___x_873_, 1, v___x_863_);
return v___x_873_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___boxed(lean_object* v_strict_876_, lean_object* v_as_877_, lean_object* v_sz_878_, lean_object* v_i_879_, lean_object* v_b_880_){
_start:
{
uint8_t v_strict_boxed_881_; size_t v_sz_boxed_882_; size_t v_i_boxed_883_; lean_object* v_res_884_; 
v_strict_boxed_881_ = lean_unbox(v_strict_876_);
v_sz_boxed_882_ = lean_unbox_usize(v_sz_878_);
lean_dec(v_sz_878_);
v_i_boxed_883_ = lean_unbox_usize(v_i_879_);
lean_dec(v_i_879_);
v_res_884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11(v_strict_boxed_881_, v_as_877_, v_sz_boxed_882_, v_i_boxed_883_, v_b_880_);
lean_dec_ref(v_b_880_);
lean_dec_ref(v_as_877_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_Strict_check_spec__8(lean_object* v_x_885_, lean_object* v_x_886_){
_start:
{
if (lean_obj_tag(v_x_886_) == 0)
{
return v_x_885_;
}
else
{
lean_object* v_key_887_; lean_object* v_value_888_; lean_object* v_tail_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v_key_887_ = lean_ctor_get(v_x_886_, 0);
v_value_888_ = lean_ctor_get(v_x_886_, 1);
v_tail_889_ = lean_ctor_get(v_x_886_, 2);
lean_inc(v_value_888_);
lean_inc(v_key_887_);
v___x_890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_890_, 0, v_key_887_);
lean_ctor_set(v___x_890_, 1, v_value_888_);
v___x_891_ = lean_array_push(v_x_885_, v___x_890_);
v_x_885_ = v___x_891_;
v_x_886_ = v_tail_889_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_Strict_check_spec__8___boxed(lean_object* v_x_893_, lean_object* v_x_894_){
_start:
{
lean_object* v_res_895_; 
v_res_895_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_Strict_check_spec__8(v_x_893_, v_x_894_);
lean_dec(v_x_894_);
return v_res_895_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__9(lean_object* v_as_896_, size_t v_i_897_, size_t v_stop_898_, lean_object* v_b_899_){
_start:
{
uint8_t v___x_900_; 
v___x_900_ = lean_usize_dec_eq(v_i_897_, v_stop_898_);
if (v___x_900_ == 0)
{
lean_object* v___x_901_; lean_object* v___x_902_; size_t v___x_903_; size_t v___x_904_; 
v___x_901_ = lean_array_uget_borrowed(v_as_896_, v_i_897_);
v___x_902_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_ModuleUsage_Strict_check_spec__8(v_b_899_, v___x_901_);
v___x_903_ = ((size_t)1ULL);
v___x_904_ = lean_usize_add(v_i_897_, v___x_903_);
v_i_897_ = v___x_904_;
v_b_899_ = v___x_902_;
goto _start;
}
else
{
return v_b_899_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__9___boxed(lean_object* v_as_906_, lean_object* v_i_907_, lean_object* v_stop_908_, lean_object* v_b_909_){
_start:
{
size_t v_i_boxed_910_; size_t v_stop_boxed_911_; lean_object* v_res_912_; 
v_i_boxed_910_ = lean_unbox_usize(v_i_907_);
lean_dec(v_i_907_);
v_stop_boxed_911_ = lean_unbox_usize(v_stop_908_);
lean_dec(v_stop_908_);
v_res_912_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__9(v_as_906_, v_i_boxed_910_, v_stop_boxed_911_, v_b_909_);
lean_dec_ref(v_as_906_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5(uint8_t v_strict_914_, lean_object* v_inp_915_, uint8_t v___x_916_, lean_object* v___y_917_, lean_object* v_as_918_, size_t v_sz_919_, size_t v_i_920_, lean_object* v_b_921_){
_start:
{
lean_object* v_a_924_; uint64_t v___y_929_; lean_object* v_fst_930_; lean_object* v_snd_931_; uint8_t v___x_933_; 
v___x_933_ = lean_usize_dec_lt(v_i_920_, v_sz_919_);
if (v___x_933_ == 0)
{
lean_object* v___x_934_; 
lean_dec_ref(v_inp_915_);
v___x_934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_934_, 0, v_b_921_);
return v___x_934_;
}
else
{
lean_object* v_a_935_; uint64_t v_cmd_936_; uint8_t v_kind_937_; lean_object* v_a_938_; uint64_t v_val_940_; uint64_t v___x_961_; uint8_t v___x_962_; 
v_a_935_ = lean_array_uget_borrowed(v_as_918_, v_i_920_);
v_cmd_936_ = lean_ctor_get_uint64(v_a_935_, sizeof(void*)*2);
v_kind_937_ = lean_ctor_get_uint8(v_a_935_, sizeof(void*)*2 + 8);
v_a_938_ = lean_ctor_get(v_a_935_, 0);
v___x_961_ = 0ULL;
v___x_962_ = lean_uint64_dec_eq(v_cmd_936_, v___x_961_);
if (v___x_962_ == 0)
{
uint64_t v___x_963_; uint8_t v___x_964_; 
v___x_963_ = 1ULL;
v___x_964_ = lean_uint64_dec_eq(v_cmd_936_, v___x_963_);
if (v___x_964_ == 0)
{
v_val_940_ = v_cmd_936_;
goto v___jp_939_;
}
else
{
v_a_924_ = v_b_921_;
goto v___jp_923_;
}
}
else
{
if (lean_obj_tag(v___y_917_) == 0)
{
v_val_940_ = v___x_961_;
goto v___jp_939_;
}
else
{
lean_object* v_val_965_; uint64_t v___x_966_; 
v_val_965_ = lean_ctor_get(v___y_917_, 0);
v___x_966_ = lean_unbox_uint64(v_val_965_);
v_val_940_ = v___x_966_;
goto v___jp_939_;
}
}
v___jp_939_:
{
uint8_t v___x_941_; uint8_t v___x_942_; 
v___x_941_ = 10;
v___x_942_ = lean_uint8_dec_eq(v_kind_937_, v___x_941_);
if (v___x_942_ == 0)
{
uint8_t v___x_943_; uint8_t v___x_944_; 
v___x_943_ = 13;
v___x_944_ = lean_uint8_dec_eq(v_kind_937_, v___x_943_);
if (v___x_944_ == 0)
{
uint8_t v___x_945_; uint8_t v___x_946_; 
v___x_945_ = 6;
v___x_946_ = lean_uint8_dec_eq(v_kind_937_, v___x_945_);
if (v___x_946_ == 0)
{
v_a_924_ = v_b_921_;
goto v___jp_923_;
}
else
{
lean_object* v___x_947_; 
v___x_947_ = l_Lean_extensionRegistrar_x3f(v_a_938_);
if (lean_obj_tag(v___x_947_) == 0)
{
lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v___x_948_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12));
lean_inc(v_a_938_);
v___x_949_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_938_, v_strict_914_);
v___x_950_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___closed__0));
v___x_951_ = lean_string_append(v___x_949_, v___x_950_);
v___y_929_ = v_val_940_;
v_fst_930_ = v___x_948_;
v_snd_931_ = v___x_951_;
goto v___jp_928_;
}
else
{
lean_object* v_val_952_; 
v_val_952_ = lean_ctor_get(v___x_947_, 0);
lean_inc(v_val_952_);
lean_dec_ref_known(v___x_947_, 1);
if (lean_obj_tag(v_val_952_) == 0)
{
v_a_924_ = v_b_921_;
goto v___jp_923_;
}
else
{
lean_object* v_env_953_; uint8_t v___x_954_; 
v_env_953_ = lean_ctor_get(v_inp_915_, 6);
lean_inc_ref(v_env_953_);
v___x_954_ = l_Lean_ModuleUsage_Strict_isStrictModule(v_env_953_, v_val_952_);
if (v___x_954_ == 0)
{
v_a_924_ = v_b_921_;
goto v___jp_923_;
}
else
{
lean_object* v___x_955_; lean_object* v___x_956_; 
v___x_955_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12));
lean_inc(v_a_938_);
v___x_956_ = l_Lean_Name_toString(v_a_938_, v___x_916_);
v___y_929_ = v_val_940_;
v_fst_930_ = v___x_955_;
v_snd_931_ = v___x_956_;
goto v___jp_928_;
}
}
}
}
}
else
{
lean_object* v___x_957_; lean_object* v___x_958_; 
v___x_957_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__11));
v___x_958_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0));
v___y_929_ = v_val_940_;
v_fst_930_ = v___x_957_;
v_snd_931_ = v___x_958_;
goto v___jp_928_;
}
}
else
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__10));
v___x_960_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0));
v___y_929_ = v_val_940_;
v_fst_930_ = v___x_959_;
v_snd_931_ = v___x_960_;
goto v___jp_928_;
}
}
}
v___jp_923_:
{
size_t v___x_925_; size_t v___x_926_; 
v___x_925_ = ((size_t)1ULL);
v___x_926_ = lean_usize_add(v_i_920_, v___x_925_);
v_i_920_ = v___x_926_;
v_b_921_ = v_a_924_;
goto _start;
}
v___jp_928_:
{
lean_object* v___x_932_; 
lean_inc_ref(v_fst_930_);
v___x_932_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(v_b_921_, v___y_929_, v_fst_930_, v_snd_931_);
v_a_924_ = v___x_932_;
goto v___jp_923_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___boxed(lean_object* v_strict_967_, lean_object* v_inp_968_, lean_object* v___x_969_, lean_object* v___y_970_, lean_object* v_as_971_, lean_object* v_sz_972_, lean_object* v_i_973_, lean_object* v_b_974_, lean_object* v___y_975_){
_start:
{
uint8_t v_strict_boxed_976_; uint8_t v___x_8578__boxed_977_; size_t v_sz_boxed_978_; size_t v_i_boxed_979_; lean_object* v_res_980_; 
v_strict_boxed_976_ = lean_unbox(v_strict_967_);
v___x_8578__boxed_977_ = lean_unbox(v___x_969_);
v_sz_boxed_978_ = lean_unbox_usize(v_sz_972_);
lean_dec(v_sz_972_);
v_i_boxed_979_ = lean_unbox_usize(v_i_973_);
lean_dec(v_i_973_);
v_res_980_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5(v_strict_boxed_976_, v_inp_968_, v___x_8578__boxed_977_, v___y_970_, v_as_971_, v_sz_boxed_978_, v_i_boxed_979_, v_b_974_);
lean_dec_ref(v_as_971_);
lean_dec(v___y_970_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2(lean_object* v___y_981_, uint8_t v_strict_982_, lean_object* v_inp_983_, uint8_t v___x_984_, lean_object* v_as_985_, size_t v_sz_986_, size_t v_i_987_, lean_object* v_b_988_){
_start:
{
lean_object* v_a_991_; uint64_t v___y_996_; lean_object* v_fst_997_; lean_object* v_snd_998_; uint8_t v___x_1000_; 
v___x_1000_ = lean_usize_dec_lt(v_i_987_, v_sz_986_);
if (v___x_1000_ == 0)
{
lean_object* v___x_1001_; 
lean_dec_ref(v_inp_983_);
v___x_1001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1001_, 0, v_b_988_);
return v___x_1001_;
}
else
{
lean_object* v_a_1002_; uint64_t v_cmd_1003_; uint8_t v_kind_1004_; lean_object* v_a_1005_; uint64_t v_val_1007_; uint64_t v___x_1028_; uint8_t v___x_1029_; 
v_a_1002_ = lean_array_uget_borrowed(v_as_985_, v_i_987_);
v_cmd_1003_ = lean_ctor_get_uint64(v_a_1002_, sizeof(void*)*2);
v_kind_1004_ = lean_ctor_get_uint8(v_a_1002_, sizeof(void*)*2 + 8);
v_a_1005_ = lean_ctor_get(v_a_1002_, 0);
v___x_1028_ = 0ULL;
v___x_1029_ = lean_uint64_dec_eq(v_cmd_1003_, v___x_1028_);
if (v___x_1029_ == 0)
{
uint64_t v___x_1030_; uint8_t v___x_1031_; 
v___x_1030_ = 1ULL;
v___x_1031_ = lean_uint64_dec_eq(v_cmd_1003_, v___x_1030_);
if (v___x_1031_ == 0)
{
v_val_1007_ = v_cmd_1003_;
goto v___jp_1006_;
}
else
{
v_a_991_ = v_b_988_;
goto v___jp_990_;
}
}
else
{
if (lean_obj_tag(v___y_981_) == 0)
{
v_val_1007_ = v___x_1028_;
goto v___jp_1006_;
}
else
{
lean_object* v_val_1032_; uint64_t v___x_1033_; 
v_val_1032_ = lean_ctor_get(v___y_981_, 0);
v___x_1033_ = lean_unbox_uint64(v_val_1032_);
v_val_1007_ = v___x_1033_;
goto v___jp_1006_;
}
}
v___jp_1006_:
{
uint8_t v___x_1008_; uint8_t v___x_1009_; 
v___x_1008_ = 10;
v___x_1009_ = lean_uint8_dec_eq(v_kind_1004_, v___x_1008_);
if (v___x_1009_ == 0)
{
uint8_t v___x_1010_; uint8_t v___x_1011_; 
v___x_1010_ = 13;
v___x_1011_ = lean_uint8_dec_eq(v_kind_1004_, v___x_1010_);
if (v___x_1011_ == 0)
{
uint8_t v___x_1012_; uint8_t v___x_1013_; 
v___x_1012_ = 6;
v___x_1013_ = lean_uint8_dec_eq(v_kind_1004_, v___x_1012_);
if (v___x_1013_ == 0)
{
v_a_991_ = v_b_988_;
goto v___jp_990_;
}
else
{
lean_object* v___x_1014_; 
v___x_1014_ = l_Lean_extensionRegistrar_x3f(v_a_1005_);
if (lean_obj_tag(v___x_1014_) == 0)
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1015_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12));
lean_inc(v_a_1005_);
v___x_1016_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1005_, v_strict_982_);
v___x_1017_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5___closed__0));
v___x_1018_ = lean_string_append(v___x_1016_, v___x_1017_);
v___y_996_ = v_val_1007_;
v_fst_997_ = v___x_1015_;
v_snd_998_ = v___x_1018_;
goto v___jp_995_;
}
else
{
lean_object* v_val_1019_; 
v_val_1019_ = lean_ctor_get(v___x_1014_, 0);
lean_inc(v_val_1019_);
lean_dec_ref_known(v___x_1014_, 1);
if (lean_obj_tag(v_val_1019_) == 0)
{
v_a_991_ = v_b_988_;
goto v___jp_990_;
}
else
{
lean_object* v_env_1020_; uint8_t v___x_1021_; 
v_env_1020_ = lean_ctor_get(v_inp_983_, 6);
lean_inc_ref(v_env_1020_);
v___x_1021_ = l_Lean_ModuleUsage_Strict_isStrictModule(v_env_1020_, v_val_1019_);
if (v___x_1021_ == 0)
{
v_a_991_ = v_b_988_;
goto v___jp_990_;
}
else
{
lean_object* v___x_1022_; lean_object* v___x_1023_; 
v___x_1022_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__12));
lean_inc(v_a_1005_);
v___x_1023_ = l_Lean_Name_toString(v_a_1005_, v___x_984_);
v___y_996_ = v_val_1007_;
v_fst_997_ = v___x_1022_;
v_snd_998_ = v___x_1023_;
goto v___jp_995_;
}
}
}
}
}
else
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__11));
v___x_1025_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0));
v___y_996_ = v_val_1007_;
v_fst_997_ = v___x_1024_;
v_snd_998_ = v___x_1025_;
goto v___jp_995_;
}
}
else
{
lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1026_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__10));
v___x_1027_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error___closed__0));
v___y_996_ = v_val_1007_;
v_fst_997_ = v___x_1026_;
v_snd_998_ = v___x_1027_;
goto v___jp_995_;
}
}
}
v___jp_990_:
{
size_t v___x_992_; size_t v___x_993_; lean_object* v___x_994_; 
v___x_992_ = ((size_t)1ULL);
v___x_993_ = lean_usize_add(v_i_987_, v___x_992_);
v___x_994_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2_spec__5(v_strict_982_, v_inp_983_, v___x_984_, v___y_981_, v_as_985_, v_sz_986_, v___x_993_, v_a_991_);
return v___x_994_;
}
v___jp_995_:
{
lean_object* v___x_999_; 
lean_inc_ref(v_fst_997_);
v___x_999_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_keepLeast(v_b_988_, v___y_996_, v_fst_997_, v_snd_998_);
v_a_991_ = v___x_999_;
goto v___jp_990_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2___boxed(lean_object* v___y_1034_, lean_object* v_strict_1035_, lean_object* v_inp_1036_, lean_object* v___x_1037_, lean_object* v_as_1038_, lean_object* v_sz_1039_, lean_object* v_i_1040_, lean_object* v_b_1041_, lean_object* v___y_1042_){
_start:
{
uint8_t v_strict_boxed_1043_; uint8_t v___x_8674__boxed_1044_; size_t v_sz_boxed_1045_; size_t v_i_boxed_1046_; lean_object* v_res_1047_; 
v_strict_boxed_1043_ = lean_unbox(v_strict_1035_);
v___x_8674__boxed_1044_ = lean_unbox(v___x_1037_);
v_sz_boxed_1045_ = lean_unbox_usize(v_sz_1039_);
lean_dec(v_sz_1039_);
v_i_boxed_1046_ = lean_unbox_usize(v_i_1040_);
lean_dec(v_i_1040_);
v_res_1047_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2(v___y_1034_, v_strict_boxed_1043_, v_inp_1036_, v___x_8674__boxed_1044_, v_as_1038_, v_sz_boxed_1045_, v_i_boxed_1046_, v_b_1041_);
lean_dec_ref(v_as_1038_);
lean_dec(v___y_1034_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Strict_check_spec__0(lean_object* v_k_1048_, lean_object* v_as_1049_, lean_object* v_j_1050_){
_start:
{
lean_object* v___x_1051_; uint8_t v___x_1052_; 
v___x_1051_ = lean_array_get_size(v_as_1049_);
v___x_1052_ = lean_nat_dec_lt(v_j_1050_, v___x_1051_);
if (v___x_1052_ == 0)
{
lean_object* v___x_1053_; 
lean_dec(v_j_1050_);
v___x_1053_ = lean_box(0);
return v___x_1053_;
}
else
{
lean_object* v___x_1054_; uint8_t v___x_1055_; 
v___x_1054_ = lean_array_fget_borrowed(v_as_1049_, v_j_1050_);
v___x_1055_ = lean_string_dec_eq(v___x_1054_, v_k_1048_);
if (v___x_1055_ == 0)
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1056_ = lean_unsigned_to_nat(1u);
v___x_1057_ = lean_nat_add(v_j_1050_, v___x_1056_);
lean_dec(v_j_1050_);
v_j_1050_ = v___x_1057_;
goto _start;
}
else
{
lean_object* v___x_1059_; 
v___x_1059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1059_, 0, v_j_1050_);
return v___x_1059_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Strict_check_spec__0___boxed(lean_object* v_k_1060_, lean_object* v_as_1061_, lean_object* v_j_1062_){
_start:
{
lean_object* v_res_1063_; 
v_res_1063_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Strict_check_spec__0(v_k_1060_, v_as_1061_, v_j_1062_);
lean_dec_ref(v_as_1061_);
lean_dec_ref(v_k_1060_);
return v_res_1063_;
}
}
static lean_object* _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1064_ = l_Lean_ModuleUsage_Strict_kinds;
v___x_1065_ = lean_array_get_size(v___x_1064_);
return v___x_1065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0(lean_object* v_k_1066_){
_start:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1067_ = l_Lean_ModuleUsage_Strict_kinds;
v___x_1068_ = lean_unsigned_to_nat(0u);
v___x_1069_ = l_Array_findIdx_x3f_loop___at___00Lean_ModuleUsage_Strict_check_spec__0(v_k_1066_, v___x_1067_, v___x_1068_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v___x_1070_; 
v___x_1070_ = lean_obj_once(&l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___closed__0, &l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___closed__0_once, _init_l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___closed__0);
return v___x_1070_;
}
else
{
lean_object* v_val_1071_; 
v_val_1071_ = lean_ctor_get(v___x_1069_, 0);
lean_inc(v_val_1071_);
lean_dec_ref_known(v___x_1069_, 1);
return v_val_1071_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0___boxed(lean_object* v_k_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0(v_k_1072_);
lean_dec_ref(v_k_1072_);
return v_res_1073_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1(uint8_t v___x_1074_, lean_object* v___f_1075_, uint8_t v___x_1076_, lean_object* v_x_1077_, lean_object* v_x_1078_){
_start:
{
lean_object* v_fst_1079_; lean_object* v_fst_1080_; lean_object* v_fst_1081_; lean_object* v_snd_1082_; lean_object* v_fst_1083_; lean_object* v_snd_1084_; uint64_t v___x_1085_; uint64_t v___x_1086_; uint8_t v___x_1087_; 
v_fst_1079_ = lean_ctor_get(v_x_1077_, 0);
lean_inc(v_fst_1079_);
lean_dec_ref(v_x_1077_);
v_fst_1080_ = lean_ctor_get(v_x_1078_, 0);
lean_inc(v_fst_1080_);
lean_dec_ref(v_x_1078_);
v_fst_1081_ = lean_ctor_get(v_fst_1079_, 0);
lean_inc(v_fst_1081_);
v_snd_1082_ = lean_ctor_get(v_fst_1079_, 1);
lean_inc(v_snd_1082_);
lean_dec(v_fst_1079_);
v_fst_1083_ = lean_ctor_get(v_fst_1080_, 0);
lean_inc(v_fst_1083_);
v_snd_1084_ = lean_ctor_get(v_fst_1080_, 1);
lean_inc(v_snd_1084_);
lean_dec(v_fst_1080_);
v___x_1085_ = lean_unbox_uint64(v_fst_1081_);
v___x_1086_ = lean_unbox_uint64(v_fst_1083_);
v___x_1087_ = lean_uint64_dec_lt(v___x_1085_, v___x_1086_);
if (v___x_1087_ == 0)
{
uint64_t v___x_1088_; uint64_t v___x_1089_; uint8_t v___x_1090_; 
v___x_1088_ = lean_unbox_uint64(v_fst_1081_);
lean_dec(v_fst_1081_);
v___x_1089_ = lean_unbox_uint64(v_fst_1083_);
lean_dec(v_fst_1083_);
v___x_1090_ = lean_uint64_dec_eq(v___x_1088_, v___x_1089_);
if (v___x_1090_ == 0)
{
lean_dec(v_snd_1084_);
lean_dec(v_snd_1082_);
lean_dec_ref(v___f_1075_);
return v___x_1074_;
}
else
{
lean_object* v___x_1091_; lean_object* v___x_1092_; uint8_t v___x_1093_; 
lean_inc_ref(v___f_1075_);
lean_inc(v_snd_1082_);
v___x_1091_ = lean_apply_1(v___f_1075_, v_snd_1082_);
lean_inc(v_snd_1084_);
v___x_1092_ = lean_apply_1(v___f_1075_, v_snd_1084_);
v___x_1093_ = lean_nat_dec_lt(v___x_1091_, v___x_1092_);
if (v___x_1093_ == 0)
{
uint8_t v___x_1094_; 
v___x_1094_ = lean_nat_dec_eq(v___x_1091_, v___x_1092_);
lean_dec(v___x_1092_);
lean_dec(v___x_1091_);
if (v___x_1094_ == 0)
{
lean_dec(v_snd_1084_);
lean_dec(v_snd_1082_);
return v___x_1074_;
}
else
{
uint8_t v___x_1095_; 
v___x_1095_ = lean_string_dec_lt(v_snd_1082_, v_snd_1084_);
lean_dec(v_snd_1084_);
lean_dec(v_snd_1082_);
return v___x_1095_;
}
}
else
{
lean_dec(v___x_1092_);
lean_dec(v___x_1091_);
lean_dec(v_snd_1084_);
lean_dec(v_snd_1082_);
return v___x_1076_;
}
}
}
else
{
lean_dec(v_snd_1084_);
lean_dec(v_fst_1083_);
lean_dec(v_snd_1082_);
lean_dec(v_fst_1081_);
lean_dec_ref(v___f_1075_);
return v___x_1076_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1___boxed(lean_object* v___x_1096_, lean_object* v___f_1097_, lean_object* v___x_1098_, lean_object* v_x_1099_, lean_object* v_x_1100_){
_start:
{
uint8_t v___x_8794__boxed_1101_; uint8_t v___x_8796__boxed_1102_; uint8_t v_res_1103_; lean_object* v_r_1104_; 
v___x_8794__boxed_1101_ = lean_unbox(v___x_1096_);
v___x_8796__boxed_1102_ = lean_unbox(v___x_1098_);
v_res_1103_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1(v___x_8794__boxed_1101_, v___f_1097_, v___x_8796__boxed_1102_, v_x_1099_, v_x_1100_);
v_r_1104_ = lean_box(v_res_1103_);
return v_r_1104_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg(uint8_t v___x_1105_, lean_object* v_hi_1106_, lean_object* v_pivot_1107_, lean_object* v_as_1108_, lean_object* v_i_1109_, lean_object* v_k_1110_){
_start:
{
uint8_t v___y_1116_; uint8_t v___x_1122_; 
v___x_1122_ = lean_nat_dec_lt(v_k_1110_, v_hi_1106_);
if (v___x_1122_ == 0)
{
lean_object* v___x_1123_; lean_object* v___x_1124_; 
lean_dec(v_k_1110_);
v___x_1123_ = lean_array_fswap(v_as_1108_, v_i_1109_, v_hi_1106_);
v___x_1124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1124_, 0, v_i_1109_);
lean_ctor_set(v___x_1124_, 1, v___x_1123_);
return v___x_1124_;
}
else
{
lean_object* v___x_1125_; lean_object* v_fst_1126_; lean_object* v_fst_1127_; lean_object* v_fst_1128_; lean_object* v_snd_1129_; lean_object* v_fst_1130_; lean_object* v_snd_1131_; uint64_t v___x_1132_; uint64_t v___x_1133_; uint8_t v___x_1134_; 
v___x_1125_ = lean_array_fget_borrowed(v_as_1108_, v_k_1110_);
v_fst_1126_ = lean_ctor_get(v___x_1125_, 0);
v_fst_1127_ = lean_ctor_get(v_pivot_1107_, 0);
v_fst_1128_ = lean_ctor_get(v_fst_1126_, 0);
v_snd_1129_ = lean_ctor_get(v_fst_1126_, 1);
v_fst_1130_ = lean_ctor_get(v_fst_1127_, 0);
v_snd_1131_ = lean_ctor_get(v_fst_1127_, 1);
v___x_1132_ = lean_unbox_uint64(v_fst_1128_);
v___x_1133_ = lean_unbox_uint64(v_fst_1130_);
v___x_1134_ = lean_uint64_dec_lt(v___x_1132_, v___x_1133_);
if (v___x_1134_ == 0)
{
uint64_t v___x_1135_; uint64_t v___x_1136_; uint8_t v___x_1137_; 
v___x_1135_ = lean_unbox_uint64(v_fst_1128_);
v___x_1136_ = lean_unbox_uint64(v_fst_1130_);
v___x_1137_ = lean_uint64_dec_eq(v___x_1135_, v___x_1136_);
if (v___x_1137_ == 0)
{
goto v___jp_1111_;
}
else
{
lean_object* v___x_1138_; lean_object* v___x_1139_; uint8_t v___x_1140_; 
v___x_1138_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0(v_snd_1129_);
v___x_1139_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__0(v_snd_1131_);
v___x_1140_ = lean_nat_dec_lt(v___x_1138_, v___x_1139_);
if (v___x_1140_ == 0)
{
uint8_t v___x_1141_; 
v___x_1141_ = lean_nat_dec_eq(v___x_1138_, v___x_1139_);
lean_dec(v___x_1139_);
lean_dec(v___x_1138_);
if (v___x_1141_ == 0)
{
goto v___jp_1111_;
}
else
{
uint8_t v___x_1142_; 
v___x_1142_ = lean_string_dec_lt(v_snd_1129_, v_snd_1131_);
v___y_1116_ = v___x_1142_;
goto v___jp_1115_;
}
}
else
{
lean_dec(v___x_1139_);
lean_dec(v___x_1138_);
v___y_1116_ = v___x_1105_;
goto v___jp_1115_;
}
}
}
else
{
v___y_1116_ = v___x_1105_;
goto v___jp_1115_;
}
}
v___jp_1111_:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; 
v___x_1112_ = lean_unsigned_to_nat(1u);
v___x_1113_ = lean_nat_add(v_k_1110_, v___x_1112_);
lean_dec(v_k_1110_);
v_k_1110_ = v___x_1113_;
goto _start;
}
v___jp_1115_:
{
if (v___y_1116_ == 0)
{
goto v___jp_1111_;
}
else
{
lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1117_ = lean_array_fswap(v_as_1108_, v_i_1109_, v_k_1110_);
v___x_1118_ = lean_unsigned_to_nat(1u);
v___x_1119_ = lean_nat_add(v_i_1109_, v___x_1118_);
lean_dec(v_i_1109_);
v___x_1120_ = lean_nat_add(v_k_1110_, v___x_1118_);
lean_dec(v_k_1110_);
v_as_1108_ = v___x_1117_;
v_i_1109_ = v___x_1119_;
v_k_1110_ = v___x_1120_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg___boxed(lean_object* v___x_1143_, lean_object* v_hi_1144_, lean_object* v_pivot_1145_, lean_object* v_as_1146_, lean_object* v_i_1147_, lean_object* v_k_1148_){
_start:
{
uint8_t v___x_8843__boxed_1149_; lean_object* v_res_1150_; 
v___x_8843__boxed_1149_ = lean_unbox(v___x_1143_);
v_res_1150_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg(v___x_8843__boxed_1149_, v_hi_1144_, v_pivot_1145_, v_as_1146_, v_i_1147_, v_k_1148_);
lean_dec_ref(v_pivot_1145_);
lean_dec(v_hi_1144_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg(uint8_t v___x_1152_, lean_object* v_n_1153_, lean_object* v_as_1154_, lean_object* v_lo_1155_, lean_object* v_hi_1156_){
_start:
{
lean_object* v___y_1158_; uint8_t v___x_1168_; 
v___x_1168_ = lean_nat_dec_lt(v_lo_1155_, v_hi_1156_);
if (v___x_1168_ == 0)
{
lean_dec(v_lo_1155_);
return v_as_1154_;
}
else
{
lean_object* v___f_1169_; uint8_t v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v_mid_1173_; lean_object* v___y_1175_; lean_object* v___y_1181_; lean_object* v___x_1186_; lean_object* v___x_1187_; uint8_t v___x_1188_; 
v___f_1169_ = ((lean_object*)(l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___closed__0));
v___x_1170_ = 0;
v___x_1171_ = lean_nat_add(v_lo_1155_, v_hi_1156_);
v___x_1172_ = lean_unsigned_to_nat(1u);
v_mid_1173_ = lean_nat_shiftr(v___x_1171_, v___x_1172_);
lean_dec(v___x_1171_);
v___x_1186_ = lean_array_fget_borrowed(v_as_1154_, v_mid_1173_);
v___x_1187_ = lean_array_fget_borrowed(v_as_1154_, v_lo_1155_);
lean_inc(v___x_1187_);
lean_inc(v___x_1186_);
v___x_1188_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1(v___x_1170_, v___f_1169_, v___x_1152_, v___x_1186_, v___x_1187_);
if (v___x_1188_ == 0)
{
v___y_1181_ = v_as_1154_;
goto v___jp_1180_;
}
else
{
lean_object* v___x_1189_; 
v___x_1189_ = lean_array_fswap(v_as_1154_, v_lo_1155_, v_mid_1173_);
v___y_1181_ = v___x_1189_;
goto v___jp_1180_;
}
v___jp_1174_:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; uint8_t v___x_1178_; 
v___x_1176_ = lean_array_fget_borrowed(v___y_1175_, v_mid_1173_);
v___x_1177_ = lean_array_fget_borrowed(v___y_1175_, v_hi_1156_);
lean_inc(v___x_1177_);
lean_inc(v___x_1176_);
v___x_1178_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1(v___x_1170_, v___f_1169_, v___x_1152_, v___x_1176_, v___x_1177_);
if (v___x_1178_ == 0)
{
lean_dec(v_mid_1173_);
v___y_1158_ = v___y_1175_;
goto v___jp_1157_;
}
else
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_array_fswap(v___y_1175_, v_mid_1173_, v_hi_1156_);
lean_dec(v_mid_1173_);
v___y_1158_ = v___x_1179_;
goto v___jp_1157_;
}
}
v___jp_1180_:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; uint8_t v___x_1184_; 
v___x_1182_ = lean_array_fget_borrowed(v___y_1181_, v_hi_1156_);
v___x_1183_ = lean_array_fget_borrowed(v___y_1181_, v_lo_1155_);
lean_inc(v___x_1183_);
lean_inc(v___x_1182_);
v___x_1184_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___lam__1(v___x_1170_, v___f_1169_, v___x_1152_, v___x_1182_, v___x_1183_);
if (v___x_1184_ == 0)
{
v___y_1175_ = v___y_1181_;
goto v___jp_1174_;
}
else
{
lean_object* v___x_1185_; 
v___x_1185_ = lean_array_fswap(v___y_1181_, v_lo_1155_, v_hi_1156_);
v___y_1175_ = v___x_1185_;
goto v___jp_1174_;
}
}
}
v___jp_1157_:
{
lean_object* v_pivot_1159_; lean_object* v___x_1160_; lean_object* v_fst_1161_; lean_object* v_snd_1162_; uint8_t v___x_1163_; 
v_pivot_1159_ = lean_array_fget(v___y_1158_, v_hi_1156_);
lean_inc_n(v_lo_1155_, 2);
v___x_1160_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg(v___x_1152_, v_hi_1156_, v_pivot_1159_, v___y_1158_, v_lo_1155_, v_lo_1155_);
lean_dec(v_pivot_1159_);
v_fst_1161_ = lean_ctor_get(v___x_1160_, 0);
lean_inc(v_fst_1161_);
v_snd_1162_ = lean_ctor_get(v___x_1160_, 1);
lean_inc(v_snd_1162_);
lean_dec_ref(v___x_1160_);
v___x_1163_ = lean_nat_dec_le(v_hi_1156_, v_fst_1161_);
if (v___x_1163_ == 0)
{
lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; 
v___x_1164_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg(v___x_1152_, v_n_1153_, v_snd_1162_, v_lo_1155_, v_fst_1161_);
v___x_1165_ = lean_unsigned_to_nat(1u);
v___x_1166_ = lean_nat_add(v_fst_1161_, v___x_1165_);
lean_dec(v_fst_1161_);
v_as_1154_ = v___x_1164_;
v_lo_1155_ = v___x_1166_;
goto _start;
}
else
{
lean_dec(v_fst_1161_);
lean_dec(v_lo_1155_);
return v_snd_1162_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg___boxed(lean_object* v___x_1190_, lean_object* v_n_1191_, lean_object* v_as_1192_, lean_object* v_lo_1193_, lean_object* v_hi_1194_){
_start:
{
uint8_t v___x_8912__boxed_1195_; lean_object* v_res_1196_; 
v___x_8912__boxed_1195_ = lean_unbox(v___x_1190_);
v_res_1196_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg(v___x_8912__boxed_1195_, v_n_1191_, v_as_1192_, v_lo_1193_, v_hi_1194_);
lean_dec(v_hi_1194_);
lean_dec(v_n_1191_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg(uint64_t v_a_1197_, lean_object* v_x_1198_){
_start:
{
if (lean_obj_tag(v_x_1198_) == 0)
{
lean_object* v___x_1199_; 
v___x_1199_ = lean_box(0);
return v___x_1199_;
}
else
{
lean_object* v_key_1200_; lean_object* v_value_1201_; lean_object* v_tail_1202_; uint64_t v___x_1203_; uint8_t v___x_1204_; 
v_key_1200_ = lean_ctor_get(v_x_1198_, 0);
v_value_1201_ = lean_ctor_get(v_x_1198_, 1);
v_tail_1202_ = lean_ctor_get(v_x_1198_, 2);
v___x_1203_ = lean_unbox_uint64(v_key_1200_);
v___x_1204_ = lean_uint64_dec_eq(v___x_1203_, v_a_1197_);
if (v___x_1204_ == 0)
{
v_x_1198_ = v_tail_1202_;
goto _start;
}
else
{
lean_object* v___x_1206_; 
lean_inc(v_value_1201_);
v___x_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1206_, 0, v_value_1201_);
return v___x_1206_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg___boxed(lean_object* v_a_1207_, lean_object* v_x_1208_){
_start:
{
uint64_t v_a_boxed_1209_; lean_object* v_res_1210_; 
v_a_boxed_1209_ = lean_unbox_uint64(v_a_1207_);
lean_dec_ref(v_a_1207_);
v_res_1210_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg(v_a_boxed_1209_, v_x_1208_);
lean_dec(v_x_1208_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg(lean_object* v_m_1211_, uint64_t v_a_1212_){
_start:
{
lean_object* v_buckets_1213_; lean_object* v___x_1214_; uint64_t v___x_1215_; uint64_t v___x_1216_; uint64_t v_fold_1217_; uint64_t v___x_1218_; uint64_t v___x_1219_; uint64_t v___x_1220_; size_t v___x_1221_; size_t v___x_1222_; size_t v___x_1223_; size_t v___x_1224_; size_t v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; 
v_buckets_1213_ = lean_ctor_get(v_m_1211_, 1);
v___x_1214_ = lean_array_get_size(v_buckets_1213_);
v___x_1215_ = 32ULL;
v___x_1216_ = lean_uint64_shift_right(v_a_1212_, v___x_1215_);
v_fold_1217_ = lean_uint64_xor(v_a_1212_, v___x_1216_);
v___x_1218_ = 16ULL;
v___x_1219_ = lean_uint64_shift_right(v_fold_1217_, v___x_1218_);
v___x_1220_ = lean_uint64_xor(v_fold_1217_, v___x_1219_);
v___x_1221_ = lean_uint64_to_usize(v___x_1220_);
v___x_1222_ = lean_usize_of_nat(v___x_1214_);
v___x_1223_ = ((size_t)1ULL);
v___x_1224_ = lean_usize_sub(v___x_1222_, v___x_1223_);
v___x_1225_ = lean_usize_land(v___x_1221_, v___x_1224_);
v___x_1226_ = lean_array_uget_borrowed(v_buckets_1213_, v___x_1225_);
v___x_1227_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg(v_a_1212_, v___x_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg___boxed(lean_object* v_m_1228_, lean_object* v_a_1229_){
_start:
{
uint64_t v_a_boxed_1230_; lean_object* v_res_1231_; 
v_a_boxed_1230_ = lean_unbox_uint64(v_a_1229_);
lean_dec_ref(v_a_1229_);
v_res_1231_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg(v_m_1228_, v_a_boxed_1230_);
lean_dec_ref(v_m_1228_);
return v_res_1231_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5_spec__11(lean_object* v_a_1232_, lean_object* v_as_1233_, size_t v_i_1234_, size_t v_stop_1235_){
_start:
{
uint8_t v___x_1236_; 
v___x_1236_ = lean_usize_dec_eq(v_i_1234_, v_stop_1235_);
if (v___x_1236_ == 0)
{
lean_object* v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = lean_array_uget_borrowed(v_as_1233_, v_i_1234_);
v___x_1238_ = lean_string_dec_eq(v_a_1232_, v___x_1237_);
if (v___x_1238_ == 0)
{
size_t v___x_1239_; size_t v___x_1240_; 
v___x_1239_ = ((size_t)1ULL);
v___x_1240_ = lean_usize_add(v_i_1234_, v___x_1239_);
v_i_1234_ = v___x_1240_;
goto _start;
}
else
{
return v___x_1238_;
}
}
else
{
uint8_t v___x_1242_; 
v___x_1242_ = 0;
return v___x_1242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5_spec__11___boxed(lean_object* v_a_1243_, lean_object* v_as_1244_, lean_object* v_i_1245_, lean_object* v_stop_1246_){
_start:
{
size_t v_i_boxed_1247_; size_t v_stop_boxed_1248_; uint8_t v_res_1249_; lean_object* v_r_1250_; 
v_i_boxed_1247_ = lean_unbox_usize(v_i_1245_);
lean_dec(v_i_1245_);
v_stop_boxed_1248_ = lean_unbox_usize(v_stop_1246_);
lean_dec(v_stop_1246_);
v_res_1249_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5_spec__11(v_a_1243_, v_as_1244_, v_i_boxed_1247_, v_stop_boxed_1248_);
lean_dec_ref(v_as_1244_);
lean_dec_ref(v_a_1243_);
v_r_1250_ = lean_box(v_res_1249_);
return v_r_1250_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5(lean_object* v_as_1251_, lean_object* v_a_1252_){
_start:
{
lean_object* v___x_1253_; lean_object* v___x_1254_; uint8_t v___x_1255_; 
v___x_1253_ = lean_unsigned_to_nat(0u);
v___x_1254_ = lean_array_get_size(v_as_1251_);
v___x_1255_ = lean_nat_dec_lt(v___x_1253_, v___x_1254_);
if (v___x_1255_ == 0)
{
return v___x_1255_;
}
else
{
size_t v___x_1256_; size_t v___x_1257_; uint8_t v___x_1258_; 
v___x_1256_ = ((size_t)0ULL);
v___x_1257_ = lean_usize_of_nat(v___x_1254_);
v___x_1258_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5_spec__11(v_a_1252_, v_as_1251_, v___x_1256_, v___x_1257_);
return v___x_1258_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5___boxed(lean_object* v_as_1259_, lean_object* v_a_1260_){
_start:
{
uint8_t v_res_1261_; lean_object* v_r_1262_; 
v_res_1261_ = l_Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5(v_as_1259_, v_a_1260_);
lean_dec_ref(v_a_1260_);
lean_dec_ref(v_as_1259_);
v_r_1262_ = lean_box(v_res_1261_);
return v_r_1262_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6(lean_object* v___y_1266_, lean_object* v_inp_1267_, lean_object* v_as_1268_, size_t v_sz_1269_, size_t v_i_1270_, lean_object* v_b_1271_){
_start:
{
lean_object* v_a_1274_; uint8_t v___x_1278_; 
v___x_1278_ = lean_usize_dec_lt(v_i_1270_, v_sz_1269_);
if (v___x_1278_ == 0)
{
lean_object* v___x_1279_; 
lean_dec_ref(v_inp_1267_);
v___x_1279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1279_, 0, v_b_1271_);
return v___x_1279_;
}
else
{
lean_object* v_a_1280_; lean_object* v_fst_1281_; lean_object* v_snd_1282_; lean_object* v_fst_1283_; lean_object* v_snd_1284_; uint64_t v___x_1285_; lean_object* v___x_1286_; 
v_a_1280_ = lean_array_uget_borrowed(v_as_1268_, v_i_1270_);
v_fst_1281_ = lean_ctor_get(v_a_1280_, 0);
v_snd_1282_ = lean_ctor_get(v_a_1280_, 1);
v_fst_1283_ = lean_ctor_get(v_fst_1281_, 0);
v_snd_1284_ = lean_ctor_get(v_fst_1281_, 1);
v___x_1285_ = lean_unbox_uint64(v_fst_1283_);
v___x_1286_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg(v___y_1266_, v___x_1285_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1287_ = lean_unsigned_to_nat(0u);
v___x_1288_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__0));
v___x_1289_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe(v_snd_1284_, v_snd_1282_);
v___x_1290_ = lean_string_append(v___x_1288_, v___x_1289_);
lean_dec_ref(v___x_1289_);
v___x_1291_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__1));
v___x_1292_ = lean_string_append(v___x_1290_, v___x_1291_);
v___x_1293_ = lean_string_append(v___x_1292_, v_snd_1284_);
v___x_1294_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__15));
v___x_1295_ = lean_string_append(v___x_1293_, v___x_1294_);
lean_inc_ref(v_inp_1267_);
v___x_1296_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(v_inp_1267_, v___x_1287_, v___x_1295_);
lean_dec_ref(v___x_1295_);
v___x_1297_ = l_Lean_MessageLog_add(v___x_1296_, v_b_1271_);
v_a_1274_ = v___x_1297_;
goto v___jp_1273_;
}
else
{
lean_object* v_val_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; uint8_t v___x_1301_; 
v_val_1298_ = lean_ctor_get(v___x_1286_, 0);
lean_inc_n(v_val_1298_, 2);
lean_dec_ref_known(v___x_1286_, 1);
v___x_1299_ = l_Lean_ModuleUsage_Strict_commandOptions(v_val_1298_);
v___x_1300_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_allowed(v___x_1299_);
lean_dec_ref(v___x_1299_);
v___x_1301_ = l_Array_contains___at___00Lean_ModuleUsage_Strict_check_spec__5(v___x_1300_, v_snd_1284_);
lean_dec_ref(v___x_1300_);
if (v___x_1301_ == 0)
{
lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; 
v___x_1302_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf(v_val_1298_);
lean_dec(v_val_1298_);
v___x_1303_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___closed__2));
v___x_1304_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe(v_snd_1284_, v_snd_1282_);
v___x_1305_ = lean_string_append(v___x_1303_, v___x_1304_);
lean_dec_ref(v___x_1304_);
v___x_1306_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__14));
v___x_1307_ = lean_string_append(v___x_1305_, v___x_1306_);
v___x_1308_ = lean_string_append(v___x_1307_, v_snd_1284_);
v___x_1309_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_describe___closed__15));
v___x_1310_ = lean_string_append(v___x_1308_, v___x_1309_);
lean_inc_ref(v_inp_1267_);
v___x_1311_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(v_inp_1267_, v___x_1302_, v___x_1310_);
lean_dec_ref(v___x_1310_);
lean_dec(v___x_1302_);
v___x_1312_ = l_Lean_MessageLog_add(v___x_1311_, v_b_1271_);
v_a_1274_ = v___x_1312_;
goto v___jp_1273_;
}
else
{
lean_dec(v_val_1298_);
v_a_1274_ = v_b_1271_;
goto v___jp_1273_;
}
}
}
v___jp_1273_:
{
size_t v___x_1275_; size_t v___x_1276_; 
v___x_1275_ = ((size_t)1ULL);
v___x_1276_ = lean_usize_add(v_i_1270_, v___x_1275_);
v_i_1270_ = v___x_1276_;
v_b_1271_ = v_a_1274_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6___boxed(lean_object* v___y_1313_, lean_object* v_inp_1314_, lean_object* v_as_1315_, lean_object* v_sz_1316_, lean_object* v_i_1317_, lean_object* v_b_1318_, lean_object* v___y_1319_){
_start:
{
size_t v_sz_boxed_1320_; size_t v_i_boxed_1321_; lean_object* v_res_1322_; 
v_sz_boxed_1320_ = lean_unbox_usize(v_sz_1316_);
lean_dec(v_sz_1316_);
v_i_boxed_1321_ = lean_unbox_usize(v_i_1317_);
lean_dec(v_i_1317_);
v_res_1322_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6(v___y_1313_, v_inp_1314_, v_as_1315_, v_sz_boxed_1320_, v_i_boxed_1321_, v_b_1318_);
lean_dec_ref(v_as_1315_);
lean_dec_ref(v___y_1313_);
return v_res_1322_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_check___closed__0(void){
_start:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; 
v___x_1323_ = lean_unsigned_to_nat(32u);
v___x_1324_ = lean_mk_empty_array_with_capacity(v___x_1323_);
v___x_1325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1324_);
return v___x_1325_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_check___closed__1(void){
_start:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1326_ = lean_box(0);
v___x_1327_ = lean_unsigned_to_nat(16u);
v___x_1328_ = lean_mk_array(v___x_1327_, v___x_1326_);
return v___x_1328_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_check___closed__2(void){
_start:
{
size_t v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1329_ = ((size_t)5ULL);
v___x_1330_ = lean_unsigned_to_nat(0u);
v___x_1331_ = lean_unsigned_to_nat(32u);
v___x_1332_ = lean_mk_empty_array_with_capacity(v___x_1331_);
v___x_1333_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_check___closed__0, &l_Lean_ModuleUsage_Strict_check___closed__0_once, _init_l_Lean_ModuleUsage_Strict_check___closed__0);
v___x_1334_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
lean_ctor_set(v___x_1334_, 1, v___x_1332_);
lean_ctor_set(v___x_1334_, 2, v___x_1330_);
lean_ctor_set(v___x_1334_, 3, v___x_1330_);
lean_ctor_set_usize(v___x_1334_, 4, v___x_1329_);
return v___x_1334_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_check___closed__3(void){
_start:
{
lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; 
v___x_1335_ = l_Lean_NameSet_empty;
v___x_1336_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_check___closed__2, &l_Lean_ModuleUsage_Strict_check___closed__2_once, _init_l_Lean_ModuleUsage_Strict_check___closed__2);
v___x_1337_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1337_, 0, v___x_1336_);
lean_ctor_set(v___x_1337_, 1, v___x_1336_);
lean_ctor_set(v___x_1337_, 2, v___x_1335_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_check(lean_object* v_inp_1341_){
_start:
{
lean_object* v___y_1344_; size_t v___y_1345_; lean_object* v___y_1346_; lean_object* v___y_1347_; lean_object* v___y_1358_; lean_object* v___y_1359_; size_t v___y_1360_; lean_object* v___y_1361_; uint8_t v___y_1362_; lean_object* v___y_1363_; lean_object* v___y_1364_; lean_object* v___y_1365_; lean_object* v___y_1368_; lean_object* v___y_1369_; size_t v___y_1370_; lean_object* v___y_1371_; lean_object* v___y_1372_; uint8_t v___y_1373_; lean_object* v___y_1374_; lean_object* v___y_1375_; lean_object* v___y_1378_; size_t v___y_1379_; uint8_t v___y_1380_; lean_object* v___y_1381_; lean_object* v___y_1382_; size_t v___y_1389_; uint8_t v___y_1390_; lean_object* v___y_1391_; lean_object* v___y_1392_; lean_object* v___y_1393_; lean_object* v_opts_1401_; lean_object* v_finalOpts_1402_; lean_object* v_records_1403_; lean_object* v_unrecorded_x3f_1404_; uint8_t v_strict_1405_; uint8_t v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1409_; uint8_t v___y_1442_; lean_object* v___x_1472_; size_t v_sz_1473_; size_t v___x_1474_; lean_object* v___x_1475_; lean_object* v_fst_1476_; lean_object* v_mismatch_1477_; 
v_opts_1401_ = lean_ctor_get(v_inp_1341_, 0);
v_finalOpts_1402_ = lean_ctor_get(v_inp_1341_, 1);
v_records_1403_ = lean_ctor_get(v_inp_1341_, 4);
v_unrecorded_x3f_1404_ = lean_ctor_get(v_inp_1341_, 5);
lean_inc(v_unrecorded_x3f_1404_);
v_strict_1405_ = l_Lean_ModuleUsage_Strict_enabled(v_opts_1401_);
v___x_1472_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11___closed__0));
v_sz_1473_ = lean_array_size(v_records_1403_);
v___x_1474_ = ((size_t)0ULL);
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__11(v_strict_1405_, v_records_1403_, v_sz_1473_, v___x_1474_, v___x_1472_);
v_fst_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_fst_1476_);
lean_dec_ref(v___x_1475_);
v_mismatch_1477_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_check___closed__6));
if (lean_obj_tag(v_fst_1476_) == 0)
{
goto v___jp_1484_;
}
else
{
lean_object* v_val_1487_; 
v_val_1487_ = lean_ctor_get(v_fst_1476_, 0);
lean_inc(v_val_1487_);
lean_dec_ref_known(v_fst_1476_, 1);
if (lean_obj_tag(v_val_1487_) == 1)
{
lean_object* v_val_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1499_; 
lean_dec(v_unrecorded_x3f_1404_);
v_val_1488_ = lean_ctor_get(v_val_1487_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v_val_1487_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1490_ = v_val_1487_;
v_isShared_1491_ = v_isSharedCheck_1499_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_val_1488_);
lean_dec(v_val_1487_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1499_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1497_; 
v___x_1492_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_posOf(v_val_1488_);
lean_dec(v_val_1488_);
v___x_1493_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(v_inp_1341_, v___x_1492_, v_mismatch_1477_);
lean_dec(v___x_1492_);
v___x_1494_ = l_Lean_MessageLog_empty;
v___x_1495_ = l_Lean_MessageLog_add(v___x_1493_, v___x_1494_);
if (v_isShared_1491_ == 0)
{
lean_ctor_set_tag(v___x_1490_, 0);
lean_ctor_set(v___x_1490_, 0, v___x_1495_);
v___x_1497_ = v___x_1490_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v___x_1495_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
else
{
lean_dec(v_val_1487_);
goto v___jp_1484_;
}
}
v___jp_1343_:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; size_t v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; size_t v_sz_1355_; lean_object* v___x_1356_; 
v___x_1348_ = lean_unsigned_to_nat(32u);
v___x_1349_ = lean_mk_empty_array_with_capacity(v___x_1348_);
v___x_1350_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_check___closed__0, &l_Lean_ModuleUsage_Strict_check___closed__0_once, _init_l_Lean_ModuleUsage_Strict_check___closed__0);
v___x_1351_ = ((size_t)5ULL);
lean_inc(v___y_1346_);
v___x_1352_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1352_, 0, v___x_1350_);
lean_ctor_set(v___x_1352_, 1, v___x_1349_);
lean_ctor_set(v___x_1352_, 2, v___y_1346_);
lean_ctor_set(v___x_1352_, 3, v___y_1346_);
lean_ctor_set_usize(v___x_1352_, 4, v___x_1351_);
v___x_1353_ = l_Lean_NameSet_empty;
lean_inc_ref(v___x_1352_);
v___x_1354_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1354_, 0, v___x_1352_);
lean_ctor_set(v___x_1354_, 1, v___x_1352_);
lean_ctor_set(v___x_1354_, 2, v___x_1353_);
v_sz_1355_ = lean_array_size(v___y_1347_);
v___x_1356_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__6(v___y_1344_, v_inp_1341_, v___y_1347_, v_sz_1355_, v___y_1345_, v___x_1354_);
lean_dec_ref(v___y_1347_);
lean_dec_ref(v___y_1344_);
return v___x_1356_;
}
v___jp_1357_:
{
lean_object* v___x_1366_; 
v___x_1366_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg(v___y_1362_, v___y_1361_, v___y_1359_, v___y_1364_, v___y_1365_);
lean_dec(v___y_1365_);
lean_dec(v___y_1361_);
v___y_1344_ = v___y_1358_;
v___y_1345_ = v___y_1360_;
v___y_1346_ = v___y_1363_;
v___y_1347_ = v___x_1366_;
goto v___jp_1343_;
}
v___jp_1367_:
{
uint8_t v___x_1376_; 
v___x_1376_ = lean_nat_dec_le(v___y_1375_, v___y_1372_);
if (v___x_1376_ == 0)
{
lean_dec(v___y_1372_);
lean_inc(v___y_1375_);
v___y_1358_ = v___y_1369_;
v___y_1359_ = v___y_1368_;
v___y_1360_ = v___y_1370_;
v___y_1361_ = v___y_1371_;
v___y_1362_ = v___y_1373_;
v___y_1363_ = v___y_1374_;
v___y_1364_ = v___y_1375_;
v___y_1365_ = v___y_1375_;
goto v___jp_1357_;
}
else
{
v___y_1358_ = v___y_1369_;
v___y_1359_ = v___y_1368_;
v___y_1360_ = v___y_1370_;
v___y_1361_ = v___y_1371_;
v___y_1362_ = v___y_1373_;
v___y_1363_ = v___y_1374_;
v___y_1364_ = v___y_1375_;
v___y_1365_ = v___y_1372_;
goto v___jp_1357_;
}
}
v___jp_1377_:
{
lean_object* v___x_1383_; uint8_t v___x_1384_; 
v___x_1383_ = lean_array_get_size(v___y_1382_);
v___x_1384_ = lean_nat_dec_eq(v___x_1383_, v___y_1381_);
if (v___x_1384_ == 0)
{
lean_object* v___x_1385_; lean_object* v___x_1386_; uint8_t v___x_1387_; 
v___x_1385_ = lean_unsigned_to_nat(1u);
v___x_1386_ = lean_nat_sub(v___x_1383_, v___x_1385_);
v___x_1387_ = lean_nat_dec_le(v___y_1381_, v___x_1386_);
if (v___x_1387_ == 0)
{
lean_inc(v___x_1386_);
v___y_1368_ = v___y_1382_;
v___y_1369_ = v___y_1378_;
v___y_1370_ = v___y_1379_;
v___y_1371_ = v___x_1383_;
v___y_1372_ = v___x_1386_;
v___y_1373_ = v___y_1380_;
v___y_1374_ = v___y_1381_;
v___y_1375_ = v___x_1386_;
goto v___jp_1367_;
}
else
{
lean_inc(v___y_1381_);
v___y_1368_ = v___y_1382_;
v___y_1369_ = v___y_1378_;
v___y_1370_ = v___y_1379_;
v___y_1371_ = v___x_1383_;
v___y_1372_ = v___x_1386_;
v___y_1373_ = v___y_1380_;
v___y_1374_ = v___y_1381_;
v___y_1375_ = v___y_1381_;
goto v___jp_1367_;
}
}
else
{
v___y_1344_ = v___y_1378_;
v___y_1345_ = v___y_1379_;
v___y_1346_ = v___y_1381_;
v___y_1347_ = v___y_1382_;
goto v___jp_1343_;
}
}
v___jp_1388_:
{
lean_object* v_size_1394_; lean_object* v_buckets_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; uint8_t v___x_1398_; 
v_size_1394_ = lean_ctor_get(v___y_1391_, 0);
lean_inc(v_size_1394_);
v_buckets_1395_ = lean_ctor_get(v___y_1391_, 1);
lean_inc_ref(v_buckets_1395_);
lean_dec_ref(v___y_1391_);
v___x_1396_ = lean_mk_empty_array_with_capacity(v_size_1394_);
lean_dec(v_size_1394_);
v___x_1397_ = lean_array_get_size(v_buckets_1395_);
v___x_1398_ = lean_nat_dec_lt(v___y_1392_, v___x_1397_);
if (v___x_1398_ == 0)
{
lean_dec_ref(v_buckets_1395_);
v___y_1378_ = v___y_1393_;
v___y_1379_ = v___y_1389_;
v___y_1380_ = v___y_1390_;
v___y_1381_ = v___y_1392_;
v___y_1382_ = v___x_1396_;
goto v___jp_1377_;
}
else
{
size_t v___x_1399_; lean_object* v___x_1400_; 
v___x_1399_ = lean_usize_of_nat(v___x_1397_);
v___x_1400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__9(v_buckets_1395_, v___y_1389_, v___x_1399_, v___x_1396_);
lean_dec_ref(v_buckets_1395_);
v___y_1378_ = v___y_1393_;
v___y_1379_ = v___y_1389_;
v___y_1380_ = v___y_1390_;
v___y_1381_ = v___y_1392_;
v___y_1382_ = v___x_1400_;
goto v___jp_1377_;
}
}
v___jp_1406_:
{
lean_object* v___x_1410_; lean_object* v_found_1411_; lean_object* v___x_1412_; size_t v_sz_1413_; size_t v___x_1414_; lean_object* v___x_1415_; 
v___x_1410_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_check___closed__1, &l_Lean_ModuleUsage_Strict_check___closed__1_once, _init_l_Lean_ModuleUsage_Strict_check___closed__1);
lean_inc(v___y_1408_);
v_found_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_found_1411_, 0, v___y_1408_);
lean_ctor_set(v_found_1411_, 1, v___x_1410_);
v___x_1412_ = l_Lean_attributedReads();
v_sz_1413_ = lean_array_size(v___x_1412_);
v___x_1414_ = ((size_t)0ULL);
lean_inc_ref(v_found_1411_);
lean_inc_ref(v_inp_1341_);
v___x_1415_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__2(v___y_1409_, v_strict_1405_, v_inp_1341_, v___y_1407_, v___x_1412_, v_sz_1413_, v___x_1414_, v_found_1411_);
lean_dec_ref(v___x_1412_);
if (lean_obj_tag(v___x_1415_) == 0)
{
lean_object* v_a_1416_; lean_object* v___x_1417_; size_t v_sz_1418_; lean_object* v___x_1419_; 
v_a_1416_ = lean_ctor_get(v___x_1415_, 0);
lean_inc(v_a_1416_);
lean_dec_ref_known(v___x_1415_, 1);
v___x_1417_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_observations();
v_sz_1418_ = lean_array_size(v___x_1417_);
v___x_1419_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_check_spec__3(v___y_1409_, v___x_1417_, v_sz_1418_, v___x_1414_, v_a_1416_);
lean_dec_ref(v___x_1417_);
lean_dec(v___y_1409_);
if (lean_obj_tag(v___x_1419_) == 0)
{
lean_object* v_a_1420_; lean_object* v___x_1421_; uint8_t v___x_1422_; 
v_a_1420_ = lean_ctor_get(v___x_1419_, 0);
lean_inc(v_a_1420_);
lean_dec_ref_known(v___x_1419_, 1);
v___x_1421_ = lean_array_get_size(v_records_1403_);
v___x_1422_ = lean_nat_dec_lt(v___y_1408_, v___x_1421_);
if (v___x_1422_ == 0)
{
v___y_1389_ = v___x_1414_;
v___y_1390_ = v___y_1407_;
v___y_1391_ = v_a_1420_;
v___y_1392_ = v___y_1408_;
v___y_1393_ = v_found_1411_;
goto v___jp_1388_;
}
else
{
size_t v___x_1423_; lean_object* v___x_1424_; 
v___x_1423_ = lean_usize_of_nat(v___x_1421_);
v___x_1424_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Strict_check_spec__10(v_records_1403_, v___x_1414_, v___x_1423_, v_found_1411_);
v___y_1389_ = v___x_1414_;
v___y_1390_ = v___y_1407_;
v___y_1391_ = v_a_1420_;
v___y_1392_ = v___y_1408_;
v___y_1393_ = v___x_1424_;
goto v___jp_1388_;
}
}
else
{
lean_object* v_a_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1432_; 
lean_dec_ref_known(v_found_1411_, 2);
lean_dec(v___y_1408_);
lean_dec_ref(v_inp_1341_);
v_a_1425_ = lean_ctor_get(v___x_1419_, 0);
v_isSharedCheck_1432_ = !lean_is_exclusive(v___x_1419_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1427_ = v___x_1419_;
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_a_1425_);
lean_dec(v___x_1419_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v___x_1430_; 
if (v_isShared_1428_ == 0)
{
v___x_1430_ = v___x_1427_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_a_1425_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
}
}
else
{
lean_object* v_a_1433_; lean_object* v___x_1435_; uint8_t v_isShared_1436_; uint8_t v_isSharedCheck_1440_; 
lean_dec_ref_known(v_found_1411_, 2);
lean_dec(v___y_1409_);
lean_dec(v___y_1408_);
lean_dec_ref(v_inp_1341_);
v_a_1433_ = lean_ctor_get(v___x_1415_, 0);
v_isSharedCheck_1440_ = !lean_is_exclusive(v___x_1415_);
if (v_isSharedCheck_1440_ == 0)
{
v___x_1435_ = v___x_1415_;
v_isShared_1436_ = v_isSharedCheck_1440_;
goto v_resetjp_1434_;
}
else
{
lean_inc(v_a_1433_);
lean_dec(v___x_1415_);
v___x_1435_ = lean_box(0);
v_isShared_1436_ = v_isSharedCheck_1440_;
goto v_resetjp_1434_;
}
v_resetjp_1434_:
{
lean_object* v___x_1438_; 
if (v_isShared_1436_ == 0)
{
v___x_1438_ = v___x_1435_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v_a_1433_);
v___x_1438_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
return v___x_1438_;
}
}
}
}
v___jp_1441_:
{
if (v_strict_1405_ == 0)
{
lean_object* v___x_1443_; lean_object* v___x_1444_; 
lean_dec(v_unrecorded_x3f_1404_);
lean_dec_ref(v_inp_1341_);
v___x_1443_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_check___closed__3, &l_Lean_ModuleUsage_Strict_check___closed__3_once, _init_l_Lean_ModuleUsage_Strict_check___closed__3);
v___x_1444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1443_);
return v___x_1444_;
}
else
{
if (lean_obj_tag(v_unrecorded_x3f_1404_) == 1)
{
lean_object* v_val_1445_; lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1460_; 
v_val_1445_ = lean_ctor_get(v_unrecorded_x3f_1404_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v_unrecorded_x3f_1404_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1447_ = v_unrecorded_x3f_1404_;
v_isShared_1448_ = v_isSharedCheck_1460_;
goto v_resetjp_1446_;
}
else
{
lean_inc(v_val_1445_);
lean_dec(v_unrecorded_x3f_1404_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1460_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1458_; 
v___x_1449_ = lean_unsigned_to_nat(0u);
v___x_1450_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_check___closed__4));
v___x_1451_ = lean_string_append(v___x_1450_, v_val_1445_);
lean_dec(v_val_1445_);
v___x_1452_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_check___closed__5));
v___x_1453_ = lean_string_append(v___x_1451_, v___x_1452_);
v___x_1454_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(v_inp_1341_, v___x_1449_, v___x_1453_);
lean_dec_ref(v___x_1453_);
v___x_1455_ = l_Lean_MessageLog_empty;
v___x_1456_ = l_Lean_MessageLog_add(v___x_1454_, v___x_1455_);
if (v_isShared_1448_ == 0)
{
lean_ctor_set_tag(v___x_1447_, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1456_);
v___x_1458_ = v___x_1447_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v___x_1456_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
}
else
{
lean_object* v___x_1461_; lean_object* v___x_1462_; uint8_t v___x_1463_; 
lean_dec(v_unrecorded_x3f_1404_);
v___x_1461_ = lean_unsigned_to_nat(0u);
v___x_1462_ = lean_array_get_size(v_records_1403_);
v___x_1463_ = lean_nat_dec_lt(v___x_1461_, v___x_1462_);
if (v___x_1463_ == 0)
{
lean_object* v___x_1464_; 
v___x_1464_ = lean_box(0);
v___y_1407_ = v___y_1442_;
v___y_1408_ = v___x_1461_;
v___y_1409_ = v___x_1464_;
goto v___jp_1406_;
}
else
{
lean_object* v___x_1465_; lean_object* v_idx_1466_; uint64_t v___x_1467_; uint64_t v___x_1468_; uint64_t v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___x_1465_ = lean_array_fget_borrowed(v_records_1403_, v___x_1461_);
v_idx_1466_ = lean_ctor_get(v___x_1465_, 0);
v___x_1467_ = lean_uint64_of_nat(v_idx_1466_);
v___x_1468_ = 2ULL;
v___x_1469_ = lean_uint64_add(v___x_1467_, v___x_1468_);
v___x_1470_ = lean_box_uint64(v___x_1469_);
v___x_1471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1471_, 0, v___x_1470_);
v___y_1407_ = v___y_1442_;
v___y_1408_ = v___x_1461_;
v___y_1409_ = v___x_1471_;
goto v___jp_1406_;
}
}
}
}
v___jp_1478_:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1479_ = lean_unsigned_to_nat(0u);
v___x_1480_ = l___private_Lean_Util_ModuleUsage_Strict_0__Lean_ModuleUsage_Strict_Input_error(v_inp_1341_, v___x_1479_, v_mismatch_1477_);
v___x_1481_ = l_Lean_MessageLog_empty;
v___x_1482_ = l_Lean_MessageLog_add(v___x_1480_, v___x_1481_);
v___x_1483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1482_);
return v___x_1483_;
}
v___jp_1484_:
{
uint8_t v___x_1485_; 
v___x_1485_ = l_Lean_ModuleUsage_Strict_enabled(v_finalOpts_1402_);
if (v_strict_1405_ == 0)
{
if (v___x_1485_ == 0)
{
uint8_t v___x_1486_; 
v___x_1486_ = 1;
v___y_1442_ = v___x_1486_;
goto v___jp_1441_;
}
else
{
lean_dec(v_unrecorded_x3f_1404_);
goto v___jp_1478_;
}
}
else
{
if (v___x_1485_ == 0)
{
lean_dec(v_unrecorded_x3f_1404_);
goto v___jp_1478_;
}
else
{
v___y_1442_ = v___x_1485_;
goto v___jp_1441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_check___boxed(lean_object* v_inp_1500_, lean_object* v_a_1501_){
_start:
{
lean_object* v_res_1502_; 
v_res_1502_ = l_Lean_ModuleUsage_Strict_check(v_inp_1500_);
return v_res_1502_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1(lean_object* v_00_u03b2_1503_, lean_object* v_m_1504_, uint64_t v_a_1505_, lean_object* v_b_1506_){
_start:
{
lean_object* v___x_1507_; 
v___x_1507_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___redArg(v_m_1504_, v_a_1505_, v_b_1506_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1___boxed(lean_object* v_00_u03b2_1508_, lean_object* v_m_1509_, lean_object* v_a_1510_, lean_object* v_b_1511_){
_start:
{
uint64_t v_a_boxed_1512_; lean_object* v_res_1513_; 
v_a_boxed_1512_ = lean_unbox_uint64(v_a_1510_);
lean_dec_ref(v_a_1510_);
v_res_1513_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1(v_00_u03b2_1508_, v_m_1509_, v_a_boxed_1512_, v_b_1511_);
return v_res_1513_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4(lean_object* v_00_u03b2_1514_, lean_object* v_m_1515_, uint64_t v_a_1516_){
_start:
{
lean_object* v___x_1517_; 
v___x_1517_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___redArg(v_m_1515_, v_a_1516_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4___boxed(lean_object* v_00_u03b2_1518_, lean_object* v_m_1519_, lean_object* v_a_1520_){
_start:
{
uint64_t v_a_boxed_1521_; lean_object* v_res_1522_; 
v_a_boxed_1521_ = lean_unbox_uint64(v_a_1520_);
lean_dec_ref(v_a_1520_);
v_res_1522_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4(v_00_u03b2_1518_, v_m_1519_, v_a_boxed_1521_);
lean_dec_ref(v_m_1519_);
return v_res_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7(uint8_t v___x_1523_, lean_object* v_n_1524_, lean_object* v_as_1525_, lean_object* v_lo_1526_, lean_object* v_hi_1527_, lean_object* v_w_1528_, lean_object* v_hlo_1529_, lean_object* v_hhi_1530_){
_start:
{
lean_object* v___x_1531_; 
v___x_1531_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___redArg(v___x_1523_, v_n_1524_, v_as_1525_, v_lo_1526_, v_hi_1527_);
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7___boxed(lean_object* v___x_1532_, lean_object* v_n_1533_, lean_object* v_as_1534_, lean_object* v_lo_1535_, lean_object* v_hi_1536_, lean_object* v_w_1537_, lean_object* v_hlo_1538_, lean_object* v_hhi_1539_){
_start:
{
uint8_t v___x_9500__boxed_1540_; lean_object* v_res_1541_; 
v___x_9500__boxed_1540_ = lean_unbox(v___x_1532_);
v_res_1541_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7(v___x_9500__boxed_1540_, v_n_1533_, v_as_1534_, v_lo_1535_, v_hi_1536_, v_w_1537_, v_hlo_1538_, v_hhi_1539_);
lean_dec(v_hi_1536_);
lean_dec(v_n_1533_);
return v_res_1541_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1(lean_object* v_00_u03b2_1542_, uint64_t v_a_1543_, lean_object* v_x_1544_){
_start:
{
uint8_t v___x_1545_; 
v___x_1545_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___redArg(v_a_1543_, v_x_1544_);
return v___x_1545_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1___boxed(lean_object* v_00_u03b2_1546_, lean_object* v_a_1547_, lean_object* v_x_1548_){
_start:
{
uint64_t v_a_boxed_1549_; uint8_t v_res_1550_; lean_object* v_r_1551_; 
v_a_boxed_1549_ = lean_unbox_uint64(v_a_1547_);
lean_dec_ref(v_a_1547_);
v_res_1550_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__1(v_00_u03b2_1546_, v_a_boxed_1549_, v_x_1548_);
lean_dec(v_x_1548_);
v_r_1551_ = lean_box(v_res_1550_);
return v_r_1551_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2(lean_object* v_00_u03b2_1552_, lean_object* v_data_1553_){
_start:
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2___redArg(v_data_1553_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3(lean_object* v_00_u03b2_1555_, uint64_t v_a_1556_, lean_object* v_b_1557_, lean_object* v_x_1558_){
_start:
{
lean_object* v___x_1559_; 
v___x_1559_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___redArg(v_a_1556_, v_b_1557_, v_x_1558_);
return v___x_1559_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3___boxed(lean_object* v_00_u03b2_1560_, lean_object* v_a_1561_, lean_object* v_b_1562_, lean_object* v_x_1563_){
_start:
{
uint64_t v_a_boxed_1564_; lean_object* v_res_1565_; 
v_a_boxed_1564_ = lean_unbox_uint64(v_a_1561_);
lean_dec_ref(v_a_1561_);
v_res_1565_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__3(v_00_u03b2_1560_, v_a_boxed_1564_, v_b_1562_, v_x_1563_);
return v_res_1565_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9(lean_object* v_00_u03b2_1566_, uint64_t v_a_1567_, lean_object* v_x_1568_){
_start:
{
lean_object* v___x_1569_; 
v___x_1569_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___redArg(v_a_1567_, v_x_1568_);
return v___x_1569_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9___boxed(lean_object* v_00_u03b2_1570_, lean_object* v_a_1571_, lean_object* v_x_1572_){
_start:
{
uint64_t v_a_boxed_1573_; lean_object* v_res_1574_; 
v_a_boxed_1573_ = lean_unbox_uint64(v_a_1571_);
lean_dec_ref(v_a_1571_);
v_res_1574_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_ModuleUsage_Strict_check_spec__4_spec__9(v_00_u03b2_1570_, v_a_boxed_1573_, v_x_1572_);
lean_dec(v_x_1572_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14(uint8_t v___x_1575_, lean_object* v_n_1576_, lean_object* v_lo_1577_, lean_object* v_hi_1578_, lean_object* v_hhi_1579_, lean_object* v_pivot_1580_, lean_object* v_as_1581_, lean_object* v_i_1582_, lean_object* v_k_1583_, lean_object* v_ilo_1584_, lean_object* v_ik_1585_, lean_object* v_w_1586_){
_start:
{
lean_object* v___x_1587_; 
v___x_1587_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___redArg(v___x_1575_, v_hi_1578_, v_pivot_1580_, v_as_1581_, v_i_1582_, v_k_1583_);
return v___x_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14___boxed(lean_object* v___x_1588_, lean_object* v_n_1589_, lean_object* v_lo_1590_, lean_object* v_hi_1591_, lean_object* v_hhi_1592_, lean_object* v_pivot_1593_, lean_object* v_as_1594_, lean_object* v_i_1595_, lean_object* v_k_1596_, lean_object* v_ilo_1597_, lean_object* v_ik_1598_, lean_object* v_w_1599_){
_start:
{
uint8_t v___x_9522__boxed_1600_; lean_object* v_res_1601_; 
v___x_9522__boxed_1600_ = lean_unbox(v___x_1588_);
v_res_1601_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_Strict_check_spec__7_spec__14(v___x_9522__boxed_1600_, v_n_1589_, v_lo_1590_, v_hi_1591_, v_hhi_1592_, v_pivot_1593_, v_as_1594_, v_i_1595_, v_k_1596_, v_ilo_1597_, v_ik_1598_, v_w_1599_);
lean_dec_ref(v_pivot_1593_);
lean_dec(v_hi_1591_);
lean_dec(v_lo_1590_);
lean_dec(v_n_1589_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1602_, lean_object* v_i_1603_, lean_object* v_source_1604_, lean_object* v_target_1605_){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3___redArg(v_i_1603_, v_source_1604_, v_target_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3_spec__14(lean_object* v_00_u03b2_1607_, lean_object* v_x_1608_, lean_object* v_x_1609_){
_start:
{
lean_object* v___x_1610_; 
v___x_1610_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_ModuleUsage_Strict_check_spec__1_spec__2_spec__3_spec__14___redArg(v_x_1608_, v_x_1609_);
return v___x_1610_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_StrictBase(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_Strict(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_ModuleUsage_StrictBase(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_Strict(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_StrictBase(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_Strict(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_StrictBase(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Strict(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_Strict(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_Strict(builtin);
}
#ifdef __cplusplus
}
#endif
