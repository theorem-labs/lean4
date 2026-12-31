// Lean compiler output
// Module: Lake.Build.ModuleTimes
// Imports: public import Std.Data.HashMap import Std.Data.HashSet public import Lake.Util.IO public import Lake.Util.Log import Init.Data.Array.QSort import Init.Data.String.Compare import Init.Data.ToString.Macro import Init.While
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
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_byte_array_set(lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_uint8_of_nat(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_System_FilePath_withFileName(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_log2(lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t l_IO_FS_instBEqSystemTime_beq(lean_object*, lean_object*);
lean_object* lean_byte_array_mk(lean_object*);
uint32_t lean_io_process_get_pid();
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
static const lean_array_object l_Lake_instInhabitedModuleTimeEntry_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedModuleTimeEntry_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedModuleTimeEntry_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedModuleTimeEntry_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedModuleTimeEntry_default___closed__0_value)}};
static const lean_object* l_Lake_instInhabitedModuleTimeEntry_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedModuleTimeEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedModuleTimeEntry_default = (const lean_object*)&l_Lake_instInhabitedModuleTimeEntry_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedModuleTimeEntry = (const lean_object*)&l_Lake_instInhabitedModuleTimeEntry_default___closed__1_value;
static const lean_string_object l_Lake_moduleTimesFileName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "module-times.tsv"};
static const lean_object* l_Lake_moduleTimesFileName___closed__0 = (const lean_object*)&l_Lake_moduleTimesFileName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_moduleTimesFileName = (const lean_object*)&l_Lake_moduleTimesFileName___closed__0_value;
static const lean_string_object l_Lake_legacyModuleTimesFileName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "module-times.json"};
static const lean_object* l_Lake_legacyModuleTimesFileName___closed__0 = (const lean_object*)&l_Lake_legacyModuleTimesFileName___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_legacyModuleTimesFileName = (const lean_object*)&l_Lake_legacyModuleTimesFileName___closed__0_value;
static const lean_string_object l_Lake_moduleTimesHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "lake-module-times 3"};
static const lean_object* l_Lake_moduleTimesHeader___closed__0 = (const lean_object*)&l_Lake_moduleTimesHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_moduleTimesHeader = (const lean_object*)&l_Lake_moduleTimesHeader___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_byteAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_byteAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_slice(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_slice___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findByte(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findByte___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_commonPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_commonPrefix___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_compareRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNat___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_isEscapedByte(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_isEscapedByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_isEscaped(uint32_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_isEscaped___boxed(lean_object*);
LEAN_EXPORT uint32_t l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped_findSpecial(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped_findSpecial___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "%-"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "%#"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_encodeModuleName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "%!"};
static const lean_object* l_Lake_encodeModuleName___closed__0 = (const lean_object*)&l_Lake_encodeModuleName___closed__0_value;
static const lean_string_object l_Lake_encodeModuleName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_encodeModuleName___closed__1 = (const lean_object*)&l_Lake_encodeModuleName___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_encodeModuleName(lean_object*);
LEAN_EXPORT lean_object* l_Lake_encodeModuleName___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_componentKind(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_componentKind___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "bad name component '"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "empty name component (an empty component is written %-)"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__0_value)}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__1 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_instInhabitedModuleTimeRow_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedModuleTimeRow_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedModuleTimeRow_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedModuleTimeRow_default = (const lean_object*)&l_Lake_instInhabitedModuleTimeRow_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedModuleTimeRow = (const lean_object*)&l_Lake_instInhabitedModuleTimeRow_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "bad import index"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__0_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_scanImports(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_scanImports___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "' is not after '"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__0_value;
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' (lines are sorted by name)"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__1 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__1_value;
static const lean_array_object l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "line "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "expected <ms>\\t<rem>\\t<name>\\t<imports>"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "bad remaining path '"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "bad compile time '"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "line 1: expected 'lake-module-times 3', got '"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__0_value;
static const lean_array_object l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1_value),((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1_value)}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__2 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__2_value;
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ": import index "};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__3 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__3_value;
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = ", but there are "};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__4 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__4_value;
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " lines"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__5 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "; ignoring it and starting a new record (delete it to silence this warning)"};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_readModuleTimes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_encodeModuleName___closed__1_value),((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1_value)}};
static const lean_object* l_Lake_readModuleTimes___closed__0 = (const lean_object*)&l_Lake_readModuleTimes___closed__0_value;
static const lean_string_object l_Lake_readModuleTimes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = ": a module-times record from an older Lake"};
static const lean_object* l_Lake_readModuleTimes___closed__1 = (const lean_object*)&l_Lake_readModuleTimes___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_readModuleTimes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_readModuleTimes___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_ModuleTimes_0__Lake_importIndices___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2_value),((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_importIndices___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_importIndices___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_importIndices(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_importIndices___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_writeModuleTimesFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".tmp"};
static const lean_object* l_Lake_writeModuleTimesFile___closed__0 = (const lean_object*)&l_Lake_writeModuleTimesFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_writeModuleTimesFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeModuleTimesFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_moduleTimesStamp_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_moduleTimesStamp_x3f___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_visitRemaining_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_visitRemaining_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remainingPaths(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remainingPaths___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_maxCompilePrio;
LEAN_EXPORT lean_object* l_Lake_compilePrio(lean_object*);
LEAN_EXPORT lean_object* l_Lake_compilePrio___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_load_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_load_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_load(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_load___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_prio(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_prio___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_record(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_record___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_markSeen(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_markSeen___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Build_ModuleTimes_0__Lake_keepRows___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2_value),((lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2_value)}};
static const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_keepRows___closed__0 = (const lean_object*)&l___private_Lake_Build_ModuleTimes_0__Lake_keepRows___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_keepRows(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_keepRows___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_kept_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_kept_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_hollow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_hollow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_fresh_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_fresh_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_extra_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_extra_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_instInhabitedOutLine_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedOutLine_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedOutLine_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedOutLine_default = (const lean_object*)&l_Lake_instInhabitedOutLine_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_instInhabitedOutLine = (const lean_object*)&l_Lake_instInhabitedOutLine_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_bsearch_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_bsearch_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_ModuleTimes_save_spec__27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_ModuleTimes_save_spec__27___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ModuleTimes_save___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ModuleTimes_save___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__17(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_encodeModuleName___closed__1_value),((lean_object*)&l_Lake_instInhabitedModuleTimeEntry_default___closed__1_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_ModuleTimes_save_spec__3(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__25(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__25___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__26(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_ModuleTimes_save_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__22(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__23(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9_spec__30___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ModuleTimes_save___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "lake-module-times 3\n"};
static const lean_object* l_Lake_ModuleTimes_save___closed__0 = (const lean_object*)&l_Lake_ModuleTimes_save___closed__0_value;
static lean_once_cell_t l_Lake_ModuleTimes_save___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModuleTimes_save___closed__1;
static lean_once_cell_t l_Lake_ModuleTimes_save___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModuleTimes_save___closed__2;
static const lean_array_object l_Lake_ModuleTimes_save___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_ModuleTimes_save___closed__3 = (const lean_object*)&l_Lake_ModuleTimes_save___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9_spec__30(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_byteAt(lean_object* v_s_15_, lean_object* v_i_16_){
_start:
{
lean_object* v___x_17_; uint8_t v___x_18_; 
v___x_17_ = lean_string_utf8_byte_size(v_s_15_);
v___x_18_ = lean_nat_dec_lt(v_i_16_, v___x_17_);
if (v___x_18_ == 0)
{
uint8_t v___x_19_; 
lean_dec(v_i_16_);
v___x_19_ = 0;
return v___x_19_;
}
else
{
uint8_t v___x_20_; 
v___x_20_ = lean_string_get_byte_fast(v_s_15_, v_i_16_);
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_byteAt___boxed(lean_object* v_s_21_, lean_object* v_i_22_){
_start:
{
uint8_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l___private_Lake_Build_ModuleTimes_0__Lake_byteAt(v_s_21_, v_i_22_);
lean_dec_ref(v_s_21_);
v_r_24_ = lean_box(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_slice(lean_object* v_s_25_, lean_object* v_b_26_, lean_object* v_e_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = lean_string_utf8_extract(v_s_25_, v_b_26_, v_e_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_slice___boxed(lean_object* v_s_29_, lean_object* v_b_30_, lean_object* v_e_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l___private_Lake_Build_ModuleTimes_0__Lake_slice(v_s_29_, v_b_30_, v_e_31_);
lean_dec(v_e_31_);
lean_dec(v_b_30_);
lean_dec_ref(v_s_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findByte(lean_object* v_s_33_, uint8_t v_c_34_, lean_object* v_i_35_, lean_object* v_stop_36_){
_start:
{
uint8_t v___y_38_; uint8_t v___x_43_; 
v___x_43_ = lean_nat_dec_lt(v_i_35_, v_stop_36_);
if (v___x_43_ == 0)
{
lean_dec(v_i_35_);
lean_inc(v_stop_36_);
return v_stop_36_;
}
else
{
lean_object* v___x_44_; uint8_t v___x_45_; 
v___x_44_ = lean_string_utf8_byte_size(v_s_33_);
v___x_45_ = lean_nat_dec_lt(v_i_35_, v___x_44_);
if (v___x_45_ == 0)
{
uint8_t v___x_46_; 
v___x_46_ = 0;
v___y_38_ = v___x_46_;
goto v___jp_37_;
}
else
{
uint8_t v___x_47_; 
lean_inc(v_i_35_);
v___x_47_ = lean_string_get_byte_fast(v_s_33_, v_i_35_);
v___y_38_ = v___x_47_;
goto v___jp_37_;
}
}
v___jp_37_:
{
uint8_t v___x_39_; 
v___x_39_ = lean_uint8_dec_eq(v___y_38_, v_c_34_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_40_ = lean_unsigned_to_nat(1u);
v___x_41_ = lean_nat_add(v_i_35_, v___x_40_);
lean_dec(v_i_35_);
v_i_35_ = v___x_41_;
goto _start;
}
else
{
return v_i_35_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findByte___boxed(lean_object* v_s_48_, lean_object* v_c_49_, lean_object* v_i_50_, lean_object* v_stop_51_){
_start:
{
uint8_t v_c_boxed_52_; lean_object* v_res_53_; 
v_c_boxed_52_ = lean_unbox(v_c_49_);
v_res_53_ = l___private_Lake_Build_ModuleTimes_0__Lake_findByte(v_s_48_, v_c_boxed_52_, v_i_50_, v_stop_51_);
lean_dec(v_stop_51_);
lean_dec_ref(v_s_48_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd(lean_object* v_s_54_, lean_object* v_i_55_, lean_object* v_stop_56_){
_start:
{
uint8_t v___y_58_; uint8_t v___x_66_; 
v___x_66_ = lean_nat_dec_lt(v_i_55_, v_stop_56_);
if (v___x_66_ == 0)
{
lean_dec(v_i_55_);
lean_inc(v_stop_56_);
return v_stop_56_;
}
else
{
lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_67_ = lean_string_utf8_byte_size(v_s_54_);
v___x_68_ = lean_nat_dec_lt(v_i_55_, v___x_67_);
if (v___x_68_ == 0)
{
uint8_t v___x_69_; 
v___x_69_ = 0;
v___y_58_ = v___x_69_;
goto v___jp_57_;
}
else
{
uint8_t v___x_70_; 
lean_inc(v_i_55_);
v___x_70_ = lean_string_get_byte_fast(v_s_54_, v_i_55_);
v___y_58_ = v___x_70_;
goto v___jp_57_;
}
}
v___jp_57_:
{
uint8_t v___x_59_; uint8_t v___x_60_; 
v___x_59_ = 9;
v___x_60_ = lean_uint8_dec_eq(v___y_58_, v___x_59_);
if (v___x_60_ == 0)
{
uint8_t v___x_61_; uint8_t v___x_62_; 
v___x_61_ = 10;
v___x_62_ = lean_uint8_dec_eq(v___y_58_, v___x_61_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_add(v_i_55_, v___x_63_);
lean_dec(v_i_55_);
v_i_55_ = v___x_64_;
goto _start;
}
else
{
return v_i_55_;
}
}
else
{
return v_i_55_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd___boxed(lean_object* v_s_71_, lean_object* v_i_72_, lean_object* v_stop_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd(v_s_71_, v_i_72_, v_stop_73_);
lean_dec(v_stop_73_);
lean_dec_ref(v_s_71_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_commonPrefix(lean_object* v_s_75_, lean_object* v_a_76_, lean_object* v_ae_77_, lean_object* v_b_78_, lean_object* v_be_79_, lean_object* v_n_80_){
_start:
{
uint8_t v___y_82_; uint8_t v___y_83_; uint8_t v___y_89_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_95_ = lean_nat_add(v_a_76_, v_n_80_);
v___x_96_ = lean_nat_dec_lt(v___x_95_, v_ae_77_);
if (v___x_96_ == 0)
{
lean_dec(v___x_95_);
return v_n_80_;
}
else
{
lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_nat_add(v_b_78_, v_n_80_);
v___x_98_ = lean_nat_dec_lt(v___x_97_, v_be_79_);
lean_dec(v___x_97_);
if (v___x_98_ == 0)
{
lean_dec(v___x_95_);
return v_n_80_;
}
else
{
lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_99_ = lean_string_utf8_byte_size(v_s_75_);
v___x_100_ = lean_nat_dec_lt(v___x_95_, v___x_99_);
if (v___x_100_ == 0)
{
uint8_t v___x_101_; 
lean_dec(v___x_95_);
v___x_101_ = 0;
v___y_89_ = v___x_101_;
goto v___jp_88_;
}
else
{
uint8_t v___x_102_; 
v___x_102_ = lean_string_get_byte_fast(v_s_75_, v___x_95_);
v___y_89_ = v___x_102_;
goto v___jp_88_;
}
}
}
v___jp_81_:
{
uint8_t v___x_84_; 
v___x_84_ = lean_uint8_dec_eq(v___y_82_, v___y_83_);
if (v___x_84_ == 0)
{
return v_n_80_;
}
else
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_add(v_n_80_, v___x_85_);
lean_dec(v_n_80_);
v_n_80_ = v___x_86_;
goto _start;
}
}
v___jp_88_:
{
lean_object* v___x_90_; lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_90_ = lean_nat_add(v_b_78_, v_n_80_);
v___x_91_ = lean_string_utf8_byte_size(v_s_75_);
v___x_92_ = lean_nat_dec_lt(v___x_90_, v___x_91_);
if (v___x_92_ == 0)
{
uint8_t v___x_93_; 
lean_dec(v___x_90_);
v___x_93_ = 0;
v___y_82_ = v___y_89_;
v___y_83_ = v___x_93_;
goto v___jp_81_;
}
else
{
uint8_t v___x_94_; 
v___x_94_ = lean_string_get_byte_fast(v_s_75_, v___x_90_);
v___y_82_ = v___y_89_;
v___y_83_ = v___x_94_;
goto v___jp_81_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_commonPrefix___boxed(lean_object* v_s_103_, lean_object* v_a_104_, lean_object* v_ae_105_, lean_object* v_b_106_, lean_object* v_be_107_, lean_object* v_n_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l___private_Lake_Build_ModuleTimes_0__Lake_commonPrefix(v_s_103_, v_a_104_, v_ae_105_, v_b_106_, v_be_107_, v_n_108_);
lean_dec(v_be_107_);
lean_dec(v_b_106_);
lean_dec(v_ae_105_);
lean_dec(v_a_104_);
lean_dec_ref(v_s_103_);
return v_res_109_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(lean_object* v_s_110_, lean_object* v_b_111_, lean_object* v_e_112_, lean_object* v_t_113_, lean_object* v_j_114_){
_start:
{
uint8_t v___y_116_; uint8_t v___y_117_; uint8_t v___y_127_; uint8_t v___x_132_; 
v___x_132_ = lean_nat_dec_lt(v_b_111_, v_e_112_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; uint8_t v___x_134_; 
lean_dec(v_b_111_);
v___x_133_ = lean_string_utf8_byte_size(v_t_113_);
v___x_134_ = lean_nat_dec_lt(v_j_114_, v___x_133_);
lean_dec(v_j_114_);
if (v___x_134_ == 0)
{
uint8_t v___x_135_; 
v___x_135_ = 1;
return v___x_135_;
}
else
{
uint8_t v___x_136_; 
v___x_136_ = 0;
return v___x_136_;
}
}
else
{
lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_137_ = lean_string_utf8_byte_size(v_t_113_);
v___x_138_ = lean_nat_dec_lt(v_j_114_, v___x_137_);
if (v___x_138_ == 0)
{
uint8_t v___x_139_; 
lean_dec(v_j_114_);
lean_dec(v_b_111_);
v___x_139_ = 2;
return v___x_139_;
}
else
{
lean_object* v___x_140_; uint8_t v___x_141_; 
v___x_140_ = lean_string_utf8_byte_size(v_s_110_);
v___x_141_ = lean_nat_dec_lt(v_b_111_, v___x_140_);
if (v___x_141_ == 0)
{
uint8_t v___x_142_; 
v___x_142_ = 0;
v___y_127_ = v___x_142_;
goto v___jp_126_;
}
else
{
uint8_t v___x_143_; 
lean_inc(v_b_111_);
v___x_143_ = lean_string_get_byte_fast(v_s_110_, v_b_111_);
v___y_127_ = v___x_143_;
goto v___jp_126_;
}
}
}
v___jp_115_:
{
uint8_t v___x_118_; 
v___x_118_ = lean_uint8_dec_lt(v___y_116_, v___y_117_);
if (v___x_118_ == 0)
{
uint8_t v___x_119_; 
v___x_119_ = lean_uint8_dec_lt(v___y_117_, v___y_116_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_120_ = lean_unsigned_to_nat(1u);
v___x_121_ = lean_nat_add(v_b_111_, v___x_120_);
lean_dec(v_b_111_);
v___x_122_ = lean_nat_add(v_j_114_, v___x_120_);
lean_dec(v_j_114_);
v_b_111_ = v___x_121_;
v_j_114_ = v___x_122_;
goto _start;
}
else
{
uint8_t v___x_124_; 
lean_dec(v_j_114_);
lean_dec(v_b_111_);
v___x_124_ = 2;
return v___x_124_;
}
}
else
{
uint8_t v___x_125_; 
lean_dec(v_j_114_);
lean_dec(v_b_111_);
v___x_125_ = 0;
return v___x_125_;
}
}
v___jp_126_:
{
lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_128_ = lean_string_utf8_byte_size(v_t_113_);
v___x_129_ = lean_nat_dec_lt(v_j_114_, v___x_128_);
if (v___x_129_ == 0)
{
uint8_t v___x_130_; 
v___x_130_ = 0;
v___y_116_ = v___y_127_;
v___y_117_ = v___x_130_;
goto v___jp_115_;
}
else
{
uint8_t v___x_131_; 
lean_inc(v_j_114_);
v___x_131_ = lean_string_get_byte_fast(v_t_113_, v_j_114_);
v___y_116_ = v___y_127_;
v___y_117_ = v___x_131_;
goto v___jp_115_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_compareRange___boxed(lean_object* v_s_144_, lean_object* v_b_145_, lean_object* v_e_146_, lean_object* v_t_147_, lean_object* v_j_148_){
_start:
{
uint8_t v_res_149_; lean_object* v_r_150_; 
v_res_149_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v_s_144_, v_b_145_, v_e_146_, v_t_147_, v_j_148_);
lean_dec_ref(v_t_147_);
lean_dec(v_e_146_);
lean_dec_ref(v_s_144_);
v_r_150_ = lean_box(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg(lean_object* v_s_153_, lean_object* v_range_154_, lean_object* v_b_155_, lean_object* v_i_156_){
_start:
{
lean_object* v_stop_157_; lean_object* v_step_158_; uint8_t v___x_159_; 
v_stop_157_ = lean_ctor_get(v_range_154_, 1);
v_step_158_ = lean_ctor_get(v_range_154_, 2);
v___x_159_ = lean_nat_dec_lt(v_i_156_, v_stop_157_);
if (v___x_159_ == 0)
{
lean_dec(v_i_156_);
return v_b_155_;
}
else
{
lean_object* v_snd_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_188_; 
v_snd_160_ = lean_ctor_get(v_b_155_, 1);
v_isSharedCheck_188_ = !lean_is_exclusive(v_b_155_);
if (v_isSharedCheck_188_ == 0)
{
lean_object* v_unused_189_; 
v_unused_189_ = lean_ctor_get(v_b_155_, 0);
lean_dec(v_unused_189_);
v___x_162_ = v_b_155_;
v_isShared_163_ = v_isSharedCheck_188_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_snd_160_);
lean_dec(v_b_155_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_188_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_169_; uint8_t v___y_171_; lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_169_ = lean_box(0);
v___x_184_ = lean_string_utf8_byte_size(v_s_153_);
v___x_185_ = lean_nat_dec_lt(v_i_156_, v___x_184_);
if (v___x_185_ == 0)
{
uint8_t v___x_186_; 
v___x_186_ = 0;
v___y_171_ = v___x_186_;
goto v___jp_170_;
}
else
{
uint8_t v___x_187_; 
lean_inc(v_i_156_);
v___x_187_ = lean_string_get_byte_fast(v_s_153_, v_i_156_);
v___y_171_ = v___x_187_;
goto v___jp_170_;
}
v___jp_164_:
{
lean_object* v___x_165_; lean_object* v___x_167_; 
v___x_165_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg___closed__0));
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 0, v___x_165_);
v___x_167_ = v___x_162_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v___x_165_);
lean_ctor_set(v_reuseFailAlloc_168_, 1, v_snd_160_);
v___x_167_ = v_reuseFailAlloc_168_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
return v___x_167_;
}
}
v___jp_170_:
{
uint8_t v___x_172_; uint8_t v___x_173_; 
v___x_172_ = 48;
v___x_173_ = lean_uint8_dec_le(v___x_172_, v___y_171_);
if (v___x_173_ == 0)
{
lean_dec(v_i_156_);
goto v___jp_164_;
}
else
{
uint8_t v___x_174_; uint8_t v___x_175_; 
v___x_174_ = 57;
v___x_175_ = lean_uint8_dec_le(v___y_171_, v___x_174_);
if (v___x_175_ == 0)
{
lean_dec(v_i_156_);
goto v___jp_164_;
}
else
{
lean_object* v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
lean_del_object(v___x_162_);
v___x_176_ = lean_unsigned_to_nat(10u);
v___x_177_ = lean_nat_mul(v___x_176_, v_snd_160_);
lean_dec(v_snd_160_);
v___x_178_ = lean_uint8_sub(v___y_171_, v___x_172_);
v___x_179_ = lean_uint8_to_nat(v___x_178_);
v___x_180_ = lean_nat_add(v___x_177_, v___x_179_);
lean_dec(v___x_177_);
v___x_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_169_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
v___x_182_ = lean_nat_add(v_i_156_, v_step_158_);
lean_dec(v_i_156_);
v_b_155_ = v___x_181_;
v_i_156_ = v___x_182_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg___boxed(lean_object* v_s_190_, lean_object* v_range_191_, lean_object* v_b_192_, lean_object* v_i_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg(v_s_190_, v_range_191_, v_b_192_, v_i_193_);
lean_dec_ref(v_range_191_);
lean_dec_ref(v_s_190_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(lean_object* v_s_198_, lean_object* v_b_199_, lean_object* v_e_200_){
_start:
{
uint8_t v___y_211_; uint8_t v___x_218_; 
v___x_218_ = lean_nat_dec_le(v_e_200_, v_b_199_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_219_ = lean_string_utf8_byte_size(v_s_198_);
v___x_220_ = lean_nat_dec_lt(v_b_199_, v___x_219_);
if (v___x_220_ == 0)
{
uint8_t v___x_221_; 
v___x_221_ = 0;
v___y_211_ = v___x_221_;
goto v___jp_210_;
}
else
{
uint8_t v___x_222_; 
lean_inc(v_b_199_);
v___x_222_ = lean_string_get_byte_fast(v_s_198_, v_b_199_);
v___y_211_ = v___x_222_;
goto v___jp_210_;
}
}
else
{
lean_object* v___x_223_; 
lean_dec(v_e_200_);
lean_dec(v_b_199_);
v___x_223_ = lean_box(0);
return v___x_223_;
}
v___jp_201_:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v_fst_206_; 
v___x_202_ = lean_unsigned_to_nat(1u);
lean_inc(v_b_199_);
v___x_203_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_203_, 0, v_b_199_);
lean_ctor_set(v___x_203_, 1, v_e_200_);
lean_ctor_set(v___x_203_, 2, v___x_202_);
v___x_204_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f___closed__0));
v___x_205_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg(v_s_198_, v___x_203_, v___x_204_, v_b_199_);
lean_dec_ref_known(v___x_203_, 3);
v_fst_206_ = lean_ctor_get(v___x_205_, 0);
if (lean_obj_tag(v_fst_206_) == 0)
{
lean_object* v_snd_207_; lean_object* v___x_208_; 
v_snd_207_ = lean_ctor_get(v___x_205_, 1);
lean_inc(v_snd_207_);
lean_dec_ref(v___x_205_);
v___x_208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_208_, 0, v_snd_207_);
return v___x_208_;
}
else
{
lean_object* v_val_209_; 
lean_inc_ref(v_fst_206_);
lean_dec_ref(v___x_205_);
v_val_209_ = lean_ctor_get(v_fst_206_, 0);
lean_inc(v_val_209_);
lean_dec_ref_known(v_fst_206_, 1);
return v_val_209_;
}
}
v___jp_210_:
{
uint8_t v___x_212_; uint8_t v___x_213_; 
v___x_212_ = 48;
v___x_213_ = lean_uint8_dec_eq(v___y_211_, v___x_212_);
if (v___x_213_ == 0)
{
goto v___jp_201_;
}
else
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_214_ = lean_unsigned_to_nat(1u);
v___x_215_ = lean_nat_add(v_b_199_, v___x_214_);
v___x_216_ = lean_nat_dec_lt(v___x_215_, v_e_200_);
lean_dec(v___x_215_);
if (v___x_216_ == 0)
{
goto v___jp_201_;
}
else
{
lean_object* v___x_217_; 
lean_dec(v_e_200_);
lean_dec(v_b_199_);
v___x_217_ = lean_box(0);
return v___x_217_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f___boxed(lean_object* v_s_224_, lean_object* v_b_225_, lean_object* v_e_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(v_s_224_, v_b_225_, v_e_226_);
lean_dec_ref(v_s_224_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0(lean_object* v_s_228_, lean_object* v_range_229_, lean_object* v_b_230_, lean_object* v_i_231_, lean_object* v_hs_232_, lean_object* v_hl_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___redArg(v_s_228_, v_range_229_, v_b_230_, v_i_231_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0___boxed(lean_object* v_s_235_, lean_object* v_range_236_, lean_object* v_b_237_, lean_object* v_i_238_, lean_object* v_hs_239_, lean_object* v_hl_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f_spec__0(v_s_235_, v_range_236_, v_b_237_, v_i_238_, v_hs_239_, v_hl_240_);
lean_dec_ref(v_range_236_);
lean_dec_ref(v_s_235_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(lean_object* v_out_242_, lean_object* v_n_243_){
_start:
{
lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_244_ = lean_unsigned_to_nat(10u);
v___x_245_ = lean_nat_dec_lt(v_n_243_, v___x_244_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; uint32_t v___x_251_; lean_object* v___x_252_; 
v___x_246_ = lean_nat_div(v_n_243_, v___x_244_);
v___x_247_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(v_out_242_, v___x_246_);
lean_dec(v___x_246_);
v___x_248_ = lean_unsigned_to_nat(48u);
v___x_249_ = lean_nat_mod(v_n_243_, v___x_244_);
v___x_250_ = lean_nat_add(v___x_248_, v___x_249_);
lean_dec(v___x_249_);
v___x_251_ = l_Char_ofNat(v___x_250_);
lean_dec(v___x_250_);
v___x_252_ = lean_string_push(v___x_247_, v___x_251_);
return v___x_252_;
}
else
{
lean_object* v___x_253_; lean_object* v___x_254_; uint32_t v___x_255_; lean_object* v___x_256_; 
v___x_253_ = lean_unsigned_to_nat(48u);
v___x_254_ = lean_nat_add(v___x_253_, v_n_243_);
v___x_255_ = l_Char_ofNat(v___x_254_);
lean_dec(v___x_254_);
v___x_256_ = lean_string_push(v_out_242_, v___x_255_);
return v___x_256_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNat___boxed(lean_object* v_out_257_, lean_object* v_n_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(v_out_257_, v_n_258_);
lean_dec(v_n_258_);
return v_res_259_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_isEscapedByte(uint8_t v_c_260_){
_start:
{
uint8_t v___x_261_; uint8_t v___x_262_; 
v___x_261_ = 37;
v___x_262_ = lean_uint8_dec_eq(v_c_260_, v___x_261_);
if (v___x_262_ == 0)
{
uint8_t v___x_263_; uint8_t v___x_264_; 
v___x_263_ = 46;
v___x_264_ = lean_uint8_dec_eq(v_c_260_, v___x_263_);
if (v___x_264_ == 0)
{
uint8_t v___x_265_; uint8_t v___x_266_; 
v___x_265_ = 32;
v___x_266_ = lean_uint8_dec_eq(v_c_260_, v___x_265_);
if (v___x_266_ == 0)
{
uint8_t v___x_267_; uint8_t v___x_268_; 
v___x_267_ = 9;
v___x_268_ = lean_uint8_dec_eq(v_c_260_, v___x_267_);
if (v___x_268_ == 0)
{
uint8_t v___x_269_; uint8_t v___x_270_; 
v___x_269_ = 10;
v___x_270_ = lean_uint8_dec_eq(v_c_260_, v___x_269_);
if (v___x_270_ == 0)
{
uint8_t v___x_271_; uint8_t v___x_272_; 
v___x_271_ = 13;
v___x_272_ = lean_uint8_dec_eq(v_c_260_, v___x_271_);
return v___x_272_;
}
else
{
return v___x_270_;
}
}
else
{
return v___x_268_;
}
}
else
{
return v___x_266_;
}
}
else
{
return v___x_264_;
}
}
else
{
return v___x_262_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_isEscapedByte___boxed(lean_object* v_c_273_){
_start:
{
uint8_t v_c_boxed_274_; uint8_t v_res_275_; lean_object* v_r_276_; 
v_c_boxed_274_ = lean_unbox(v_c_273_);
v_res_275_ = l___private_Lake_Build_ModuleTimes_0__Lake_isEscapedByte(v_c_boxed_274_);
v_r_276_ = lean_box(v_res_275_);
return v_r_276_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_isEscaped(uint32_t v_c_277_){
_start:
{
lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_278_ = lean_uint32_to_nat(v_c_277_);
v___x_279_ = lean_unsigned_to_nat(128u);
v___x_280_ = lean_nat_dec_lt(v___x_278_, v___x_279_);
if (v___x_280_ == 0)
{
lean_dec(v___x_278_);
return v___x_280_;
}
else
{
uint8_t v___x_281_; uint8_t v___x_282_; uint8_t v___x_283_; 
v___x_281_ = lean_uint8_of_nat(v___x_278_);
lean_dec(v___x_278_);
v___x_282_ = 37;
v___x_283_ = lean_uint8_dec_eq(v___x_281_, v___x_282_);
if (v___x_283_ == 0)
{
uint8_t v___x_284_; uint8_t v___x_285_; 
v___x_284_ = 46;
v___x_285_ = lean_uint8_dec_eq(v___x_281_, v___x_284_);
if (v___x_285_ == 0)
{
uint8_t v___x_286_; uint8_t v___x_287_; 
v___x_286_ = 32;
v___x_287_ = lean_uint8_dec_eq(v___x_281_, v___x_286_);
if (v___x_287_ == 0)
{
uint8_t v___x_288_; uint8_t v___x_289_; 
v___x_288_ = 9;
v___x_289_ = lean_uint8_dec_eq(v___x_281_, v___x_288_);
if (v___x_289_ == 0)
{
uint8_t v___x_290_; uint8_t v___x_291_; 
v___x_290_ = 10;
v___x_291_ = lean_uint8_dec_eq(v___x_281_, v___x_290_);
if (v___x_291_ == 0)
{
uint8_t v___x_292_; uint8_t v___x_293_; 
v___x_292_ = 13;
v___x_293_ = lean_uint8_dec_eq(v___x_281_, v___x_292_);
return v___x_293_;
}
else
{
return v___x_291_;
}
}
else
{
return v___x_289_;
}
}
else
{
return v___x_287_;
}
}
else
{
return v___x_285_;
}
}
else
{
return v___x_283_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_isEscaped___boxed(lean_object* v_c_294_){
_start:
{
uint32_t v_c_boxed_295_; uint8_t v_res_296_; lean_object* v_r_297_; 
v_c_boxed_295_ = lean_unbox_uint32(v_c_294_);
lean_dec(v_c_294_);
v_res_296_ = l___private_Lake_Build_ModuleTimes_0__Lake_isEscaped(v_c_boxed_295_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT uint32_t l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit(lean_object* v_n_298_){
_start:
{
lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_299_ = lean_unsigned_to_nat(10u);
v___x_300_ = lean_nat_dec_lt(v_n_298_, v___x_299_);
if (v___x_300_ == 0)
{
lean_object* v___x_301_; lean_object* v___x_302_; uint32_t v___x_303_; 
v___x_301_ = lean_unsigned_to_nat(55u);
v___x_302_ = lean_nat_add(v___x_301_, v_n_298_);
v___x_303_ = l_Char_ofNat(v___x_302_);
lean_dec(v___x_302_);
return v___x_303_;
}
else
{
lean_object* v___x_304_; lean_object* v___x_305_; uint32_t v___x_306_; 
v___x_304_ = lean_unsigned_to_nat(48u);
v___x_305_ = lean_nat_add(v___x_304_, v_n_298_);
v___x_306_ = l_Char_ofNat(v___x_305_);
lean_dec(v___x_305_);
return v___x_306_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit___boxed(lean_object* v_n_307_){
_start:
{
uint32_t v_res_308_; lean_object* v_r_309_; 
v_res_308_ = l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit(v_n_307_);
lean_dec(v_n_307_);
v_r_309_ = lean_box_uint32(v_res_308_);
return v_r_309_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped_findSpecial(lean_object* v_s_310_, lean_object* v_i_311_, lean_object* v_e_312_){
_start:
{
uint8_t v___y_314_; uint8_t v___x_330_; 
v___x_330_ = lean_nat_dec_lt(v_i_311_, v_e_312_);
if (v___x_330_ == 0)
{
return v_i_311_;
}
else
{
lean_object* v___x_331_; uint8_t v___x_332_; 
v___x_331_ = lean_string_utf8_byte_size(v_s_310_);
v___x_332_ = lean_nat_dec_lt(v_i_311_, v___x_331_);
if (v___x_332_ == 0)
{
uint8_t v___x_333_; 
v___x_333_ = 0;
v___y_314_ = v___x_333_;
goto v___jp_313_;
}
else
{
uint8_t v___x_334_; 
lean_inc(v_i_311_);
v___x_334_ = lean_string_get_byte_fast(v_s_310_, v_i_311_);
v___y_314_ = v___x_334_;
goto v___jp_313_;
}
}
v___jp_313_:
{
uint8_t v___x_315_; uint8_t v___x_316_; 
v___x_315_ = 37;
v___x_316_ = lean_uint8_dec_eq(v___y_314_, v___x_315_);
if (v___x_316_ == 0)
{
uint8_t v___x_317_; uint8_t v___x_318_; 
v___x_317_ = 46;
v___x_318_ = lean_uint8_dec_eq(v___y_314_, v___x_317_);
if (v___x_318_ == 0)
{
uint8_t v___x_319_; uint8_t v___x_320_; 
v___x_319_ = 32;
v___x_320_ = lean_uint8_dec_eq(v___y_314_, v___x_319_);
if (v___x_320_ == 0)
{
uint8_t v___x_321_; uint8_t v___x_322_; 
v___x_321_ = 9;
v___x_322_ = lean_uint8_dec_eq(v___y_314_, v___x_321_);
if (v___x_322_ == 0)
{
uint8_t v___x_323_; uint8_t v___x_324_; 
v___x_323_ = 10;
v___x_324_ = lean_uint8_dec_eq(v___y_314_, v___x_323_);
if (v___x_324_ == 0)
{
uint8_t v___x_325_; uint8_t v___x_326_; 
v___x_325_ = 13;
v___x_326_ = lean_uint8_dec_eq(v___y_314_, v___x_325_);
if (v___x_326_ == 0)
{
lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_327_ = lean_unsigned_to_nat(1u);
v___x_328_ = lean_nat_add(v_i_311_, v___x_327_);
lean_dec(v_i_311_);
v_i_311_ = v___x_328_;
goto _start;
}
else
{
return v_i_311_;
}
}
else
{
return v_i_311_;
}
}
else
{
return v_i_311_;
}
}
else
{
return v_i_311_;
}
}
else
{
return v_i_311_;
}
}
else
{
return v_i_311_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped_findSpecial___boxed(lean_object* v_s_335_, lean_object* v_i_336_, lean_object* v_e_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped_findSpecial(v_s_335_, v_i_336_, v_e_337_);
lean_dec(v_e_337_);
lean_dec_ref(v_s_335_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped(lean_object* v_out_339_, lean_object* v_s_340_, lean_object* v_i_341_, lean_object* v_e_342_){
_start:
{
uint8_t v___y_344_; uint8_t v___y_360_; uint8_t v___x_379_; 
v___x_379_ = lean_nat_dec_lt(v_i_341_, v_e_342_);
if (v___x_379_ == 0)
{
lean_dec(v_i_341_);
return v_out_339_;
}
else
{
lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_380_ = lean_string_utf8_byte_size(v_s_340_);
v___x_381_ = lean_nat_dec_lt(v_i_341_, v___x_380_);
if (v___x_381_ == 0)
{
uint8_t v___x_382_; 
v___x_382_ = 0;
v___y_360_ = v___x_382_;
goto v___jp_359_;
}
else
{
uint8_t v___x_383_; 
lean_inc(v_i_341_);
v___x_383_ = lean_string_get_byte_fast(v_s_340_, v_i_341_);
v___y_360_ = v___x_383_;
goto v___jp_359_;
}
}
v___jp_343_:
{
uint32_t v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; uint32_t v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; uint32_t v___x_354_; lean_object* v_out_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_345_ = 37;
v___x_346_ = lean_string_push(v_out_339_, v___x_345_);
v___x_347_ = lean_uint8_to_nat(v___y_344_);
v___x_348_ = lean_unsigned_to_nat(16u);
v___x_349_ = lean_unsigned_to_nat(4u);
v___x_350_ = lean_nat_shiftr(v___x_347_, v___x_349_);
v___x_351_ = l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit(v___x_350_);
lean_dec(v___x_350_);
v___x_352_ = lean_string_push(v___x_346_, v___x_351_);
v___x_353_ = lean_nat_mod(v___x_347_, v___x_348_);
v___x_354_ = l___private_Lake_Build_ModuleTimes_0__Lake_hexDigit(v___x_353_);
lean_dec(v___x_353_);
v_out_355_ = lean_string_push(v___x_352_, v___x_354_);
v___x_356_ = lean_unsigned_to_nat(1u);
v___x_357_ = lean_nat_add(v_i_341_, v___x_356_);
lean_dec(v_i_341_);
v_out_339_ = v_out_355_;
v_i_341_ = v___x_357_;
goto _start;
}
v___jp_359_:
{
uint8_t v___x_361_; uint8_t v___x_362_; 
v___x_361_ = 37;
v___x_362_ = lean_uint8_dec_eq(v___y_360_, v___x_361_);
if (v___x_362_ == 0)
{
uint8_t v___x_363_; uint8_t v___x_364_; 
v___x_363_ = 46;
v___x_364_ = lean_uint8_dec_eq(v___y_360_, v___x_363_);
if (v___x_364_ == 0)
{
uint8_t v___x_365_; uint8_t v___x_366_; 
v___x_365_ = 32;
v___x_366_ = lean_uint8_dec_eq(v___y_360_, v___x_365_);
if (v___x_366_ == 0)
{
uint8_t v___x_367_; uint8_t v___x_368_; 
v___x_367_ = 9;
v___x_368_ = lean_uint8_dec_eq(v___y_360_, v___x_367_);
if (v___x_368_ == 0)
{
uint8_t v___x_369_; uint8_t v___x_370_; 
v___x_369_ = 10;
v___x_370_ = lean_uint8_dec_eq(v___y_360_, v___x_369_);
if (v___x_370_ == 0)
{
uint8_t v___x_371_; uint8_t v___x_372_; 
v___x_371_ = 13;
v___x_372_ = lean_uint8_dec_eq(v___y_360_, v___x_371_);
if (v___x_372_ == 0)
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v_next_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_373_ = lean_unsigned_to_nat(1u);
v___x_374_ = lean_nat_add(v_i_341_, v___x_373_);
v_next_375_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped_findSpecial(v_s_340_, v___x_374_, v_e_342_);
v___x_376_ = lean_string_utf8_extract(v_s_340_, v_i_341_, v_next_375_);
lean_dec(v_i_341_);
v___x_377_ = lean_string_append(v_out_339_, v___x_376_);
lean_dec_ref(v___x_376_);
v_out_339_ = v___x_377_;
v_i_341_ = v_next_375_;
goto _start;
}
else
{
v___y_344_ = v___y_360_;
goto v___jp_343_;
}
}
else
{
v___y_344_ = v___y_360_;
goto v___jp_343_;
}
}
else
{
v___y_344_ = v___y_360_;
goto v___jp_343_;
}
}
else
{
v___y_344_ = v___y_360_;
goto v___jp_343_;
}
}
else
{
v___y_344_ = v___y_360_;
goto v___jp_343_;
}
}
else
{
v___y_344_ = v___y_360_;
goto v___jp_343_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped___boxed(lean_object* v_out_384_, lean_object* v_s_385_, lean_object* v_i_386_, lean_object* v_e_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped(v_out_384_, v_s_385_, v_i_386_, v_e_387_);
lean_dec(v_e_387_);
lean_dec_ref(v_s_385_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent(lean_object* v_out_390_, lean_object* v_s_391_){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
v___x_392_ = lean_string_utf8_byte_size(v_s_391_);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_nat_dec_eq(v___x_392_, v___x_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; 
v___x_395_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushEscaped(v_out_390_, v_s_391_, v___x_393_, v___x_392_);
return v___x_395_;
}
else
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent___closed__0));
v___x_397_ = lean_string_append(v_out_390_, v___x_396_);
return v___x_397_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent___boxed(lean_object* v_out_398_, lean_object* v_s_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent(v_out_398_, v_s_399_);
lean_dec_ref(v_s_399_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep(lean_object* v_out_401_, lean_object* v_a_402_){
_start:
{
if (lean_obj_tag(v_a_402_) == 0)
{
return v_out_401_;
}
else
{
uint32_t v___x_403_; lean_object* v___x_404_; 
v___x_403_ = 46;
v___x_404_ = lean_string_push(v_out_401_, v___x_403_);
return v___x_404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep___boxed(lean_object* v_out_405_, lean_object* v_a_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep(v_out_405_, v_a_406_);
lean_dec(v_a_406_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore(lean_object* v_out_409_, lean_object* v_x_410_){
_start:
{
switch(lean_obj_tag(v_x_410_))
{
case 0:
{
lean_inc_ref(v_out_409_);
return v_out_409_;
}
case 1:
{
lean_object* v_pre_411_; lean_object* v_str_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v_pre_411_ = lean_ctor_get(v_x_410_, 0);
v_str_412_ = lean_ctor_get(v_x_410_, 1);
v___x_413_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore(v_out_409_, v_pre_411_);
v___x_414_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep(v___x_413_, v_pre_411_);
v___x_415_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushComponent(v___x_414_, v_str_412_);
return v___x_415_;
}
default: 
{
lean_object* v_pre_416_; lean_object* v_i_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
v_pre_416_ = lean_ctor_get(v_x_410_, 0);
v_i_417_ = lean_ctor_get(v_x_410_, 1);
v___x_418_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore(v_out_409_, v_pre_416_);
v___x_419_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore_sep(v___x_418_, v_pre_416_);
v___x_420_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore___closed__0));
v___x_421_ = lean_string_append(v___x_419_, v___x_420_);
v___x_422_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(v___x_421_, v_i_417_);
return v___x_422_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore___boxed(lean_object* v_out_423_, lean_object* v_x_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore(v_out_423_, v_x_424_);
lean_dec(v_x_424_);
lean_dec_ref(v_out_423_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_Lake_encodeModuleName(lean_object* v_x_428_){
_start:
{
if (lean_obj_tag(v_x_428_) == 0)
{
lean_object* v___x_429_; 
v___x_429_ = ((lean_object*)(l_Lake_encodeModuleName___closed__0));
return v___x_429_;
}
else
{
lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_430_ = ((lean_object*)(l_Lake_encodeModuleName___closed__1));
v___x_431_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNameCore(v___x_430_, v_x_428_);
return v___x_431_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_encodeModuleName___boxed(lean_object* v_x_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Lake_encodeModuleName(v_x_432_);
lean_dec(v_x_432_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f(uint8_t v_c_434_){
_start:
{
uint8_t v___x_446_; uint8_t v___x_447_; 
v___x_446_ = 48;
v___x_447_ = lean_uint8_dec_le(v___x_446_, v_c_434_);
if (v___x_447_ == 0)
{
goto v___jp_435_;
}
else
{
uint8_t v___x_448_; uint8_t v___x_449_; 
v___x_448_ = 57;
v___x_449_ = lean_uint8_dec_le(v_c_434_, v___x_448_);
if (v___x_449_ == 0)
{
goto v___jp_435_;
}
else
{
uint8_t v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_450_ = lean_uint8_sub(v_c_434_, v___x_446_);
v___x_451_ = lean_uint8_to_nat(v___x_450_);
v___x_452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
return v___x_452_;
}
}
v___jp_435_:
{
uint8_t v___x_436_; uint8_t v___x_437_; 
v___x_436_ = 65;
v___x_437_ = lean_uint8_dec_le(v___x_436_, v_c_434_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
v___x_438_ = lean_box(0);
return v___x_438_;
}
else
{
uint8_t v___x_439_; uint8_t v___x_440_; 
v___x_439_ = 70;
v___x_440_ = lean_uint8_dec_le(v_c_434_, v___x_439_);
if (v___x_440_ == 0)
{
lean_object* v___x_441_; 
v___x_441_ = lean_box(0);
return v___x_441_;
}
else
{
uint8_t v___x_442_; uint8_t v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_442_ = 55;
v___x_443_ = lean_uint8_sub(v_c_434_, v___x_442_);
v___x_444_ = lean_uint8_to_nat(v___x_443_);
v___x_445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_445_, 0, v___x_444_);
return v___x_445_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f___boxed(lean_object* v_c_453_){
_start:
{
uint8_t v_c_boxed_454_; lean_object* v_res_455_; 
v_c_boxed_454_ = lean_unbox(v_c_453_);
v_res_455_ = l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f(v_c_boxed_454_);
return v_res_455_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ModuleTimes_0__Lake_componentKind(lean_object* v_s_456_, lean_object* v_i_457_, lean_object* v_e_458_, uint8_t v_k_459_){
_start:
{
uint8_t v___y_461_; uint8_t v___x_475_; 
v___x_475_ = lean_nat_dec_lt(v_i_457_, v_e_458_);
if (v___x_475_ == 0)
{
lean_dec(v_i_457_);
return v_k_459_;
}
else
{
lean_object* v___x_476_; uint8_t v___x_477_; 
v___x_476_ = lean_string_utf8_byte_size(v_s_456_);
v___x_477_ = lean_nat_dec_lt(v_i_457_, v___x_476_);
if (v___x_477_ == 0)
{
uint8_t v___x_478_; 
v___x_478_ = 0;
v___y_461_ = v___x_478_;
goto v___jp_460_;
}
else
{
uint8_t v___x_479_; 
lean_inc(v_i_457_);
v___x_479_ = lean_string_get_byte_fast(v_s_456_, v_i_457_);
v___y_461_ = v___x_479_;
goto v___jp_460_;
}
}
v___jp_460_:
{
uint8_t v___x_462_; uint8_t v___x_463_; 
v___x_462_ = 32;
v___x_463_ = lean_uint8_dec_eq(v___y_461_, v___x_462_);
if (v___x_463_ == 0)
{
uint8_t v___x_464_; uint8_t v___x_465_; 
v___x_464_ = 13;
v___x_465_ = lean_uint8_dec_eq(v___y_461_, v___x_464_);
if (v___x_465_ == 0)
{
lean_object* v___x_466_; lean_object* v___x_467_; uint8_t v___x_468_; uint8_t v___x_469_; 
v___x_466_ = lean_unsigned_to_nat(1u);
v___x_467_ = lean_nat_add(v_i_457_, v___x_466_);
lean_dec(v_i_457_);
v___x_468_ = 37;
v___x_469_ = lean_uint8_dec_eq(v___y_461_, v___x_468_);
if (v___x_469_ == 0)
{
v_i_457_ = v___x_467_;
goto _start;
}
else
{
uint8_t v___x_471_; 
v___x_471_ = 1;
v_i_457_ = v___x_467_;
v_k_459_ = v___x_471_;
goto _start;
}
}
else
{
uint8_t v___x_473_; 
lean_dec(v_i_457_);
v___x_473_ = 2;
return v___x_473_;
}
}
else
{
uint8_t v___x_474_; 
lean_dec(v_i_457_);
v___x_474_ = 2;
return v___x_474_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_componentKind___boxed(lean_object* v_s_480_, lean_object* v_i_481_, lean_object* v_e_482_, lean_object* v_k_483_){
_start:
{
uint8_t v_k_boxed_484_; uint8_t v_res_485_; lean_object* v_r_486_; 
v_k_boxed_484_ = lean_unbox(v_k_483_);
v_res_485_ = l___private_Lake_Build_ModuleTimes_0__Lake_componentKind(v_s_480_, v_i_481_, v_e_482_, v_k_boxed_484_);
lean_dec(v_e_482_);
lean_dec_ref(v_s_480_);
v_r_486_ = lean_box(v_res_485_);
return v_r_486_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(lean_object* v_s_489_, lean_object* v_b_490_, lean_object* v_e_491_){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_492_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__0));
v___x_493_ = lean_string_utf8_extract(v_s_489_, v_b_490_, v_e_491_);
v___x_494_ = lean_string_append(v___x_492_, v___x_493_);
lean_dec_ref(v___x_493_);
v___x_495_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1));
v___x_496_ = lean_string_append(v___x_494_, v___x_495_);
v___x_497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___boxed(lean_object* v_s_498_, lean_object* v_b_499_, lean_object* v_e_500_){
_start:
{
lean_object* v_res_501_; 
v_res_501_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_498_, v_b_499_, v_e_500_);
lean_dec(v_e_500_);
lean_dec(v_b_499_);
lean_dec_ref(v_s_498_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent(lean_object* v_00_u03b1_502_, lean_object* v_s_503_, lean_object* v_b_504_, lean_object* v_e_505_){
_start:
{
lean_object* v___x_506_; 
v___x_506_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_503_, v_b_504_, v_e_505_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___boxed(lean_object* v_00_u03b1_507_, lean_object* v_s_508_, lean_object* v_b_509_, lean_object* v_e_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent(v_00_u03b1_507_, v_s_508_, v_b_509_, v_e_510_);
lean_dec(v_e_510_);
lean_dec(v_b_509_);
lean_dec_ref(v_s_508_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg(lean_object* v_s_512_, lean_object* v_b_513_, lean_object* v_e_514_, lean_object* v_a_515_){
_start:
{
lean_object* v_snd_516_; lean_object* v___x_518_; uint8_t v_isShared_519_; uint8_t v_isSharedCheck_664_; 
v_snd_516_ = lean_ctor_get(v_a_515_, 1);
v_isSharedCheck_664_ = !lean_is_exclusive(v_a_515_);
if (v_isSharedCheck_664_ == 0)
{
lean_object* v_unused_665_; 
v_unused_665_ = lean_ctor_get(v_a_515_, 0);
lean_dec(v_unused_665_);
v___x_518_ = v_a_515_;
v_isShared_519_ = v_isSharedCheck_664_;
goto v_resetjp_517_;
}
else
{
lean_inc(v_snd_516_);
lean_dec(v_a_515_);
v___x_518_ = lean_box(0);
v_isShared_519_ = v_isSharedCheck_664_;
goto v_resetjp_517_;
}
v_resetjp_517_:
{
lean_object* v_fst_520_; lean_object* v_snd_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_663_; 
v_fst_520_ = lean_ctor_get(v_snd_516_, 0);
v_snd_521_ = lean_ctor_get(v_snd_516_, 1);
v_isSharedCheck_663_ = !lean_is_exclusive(v_snd_516_);
if (v_isSharedCheck_663_ == 0)
{
v___x_523_ = v_snd_516_;
v_isShared_524_ = v_isSharedCheck_663_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_snd_521_);
lean_inc(v_fst_520_);
lean_dec(v_snd_516_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_663_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_550_; uint32_t v___y_552_; uint8_t v___x_559_; 
v___x_550_ = lean_box(0);
v___x_559_ = lean_nat_dec_lt(v_snd_521_, v_e_514_);
if (v___x_559_ == 0)
{
lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___x_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_560_, 0, v_fst_520_);
lean_ctor_set(v___x_560_, 1, v_snd_521_);
v___x_561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_561_, 0, v___x_550_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
v___x_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_562_, 0, v___x_561_);
return v___x_562_;
}
else
{
uint8_t v___x_563_; lean_object* v___y_565_; uint8_t v___y_566_; lean_object* v___y_601_; uint8_t v___y_602_; uint8_t v___y_622_; lean_object* v___x_659_; uint8_t v___x_660_; 
v___x_563_ = 37;
v___x_659_ = lean_string_utf8_byte_size(v_s_512_);
v___x_660_ = lean_nat_dec_lt(v_snd_521_, v___x_659_);
if (v___x_660_ == 0)
{
uint8_t v___x_661_; 
v___x_661_ = 0;
v___y_622_ = v___x_661_;
goto v___jp_621_;
}
else
{
uint8_t v___x_662_; 
lean_inc(v_snd_521_);
v___x_662_ = lean_string_get_byte_fast(v_s_512_, v_snd_521_);
v___y_622_ = v___x_662_;
goto v___jp_621_;
}
v___jp_564_:
{
lean_object* v___x_567_; 
v___x_567_ = l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f(v___y_566_);
if (lean_obj_tag(v___x_567_) == 1)
{
lean_object* v_val_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; uint32_t v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v_val_568_ = lean_ctor_get(v___x_567_, 0);
lean_inc(v_val_568_);
lean_dec_ref_known(v___x_567_, 1);
v___x_569_ = lean_unsigned_to_nat(16u);
v___x_570_ = lean_nat_mul(v___x_569_, v___y_565_);
lean_dec(v___y_565_);
v___x_571_ = lean_nat_add(v___x_570_, v_val_568_);
lean_dec(v_val_568_);
lean_dec(v___x_570_);
v___x_572_ = l_Char_ofNat(v___x_571_);
lean_dec(v___x_571_);
v___x_573_ = lean_uint32_to_nat(v___x_572_);
v___x_574_ = lean_unsigned_to_nat(128u);
v___x_575_ = lean_nat_dec_lt(v___x_573_, v___x_574_);
if (v___x_575_ == 0)
{
lean_dec(v___x_573_);
goto v___jp_525_;
}
else
{
uint8_t v___x_576_; uint8_t v___x_577_; 
v___x_576_ = lean_uint8_of_nat(v___x_573_);
lean_dec(v___x_573_);
v___x_577_ = lean_uint8_dec_eq(v___x_576_, v___x_563_);
if (v___x_577_ == 0)
{
uint8_t v___x_578_; uint8_t v___x_579_; 
v___x_578_ = 46;
v___x_579_ = lean_uint8_dec_eq(v___x_576_, v___x_578_);
if (v___x_579_ == 0)
{
uint8_t v___x_580_; uint8_t v___x_581_; 
v___x_580_ = 32;
v___x_581_ = lean_uint8_dec_eq(v___x_576_, v___x_580_);
if (v___x_581_ == 0)
{
uint8_t v___x_582_; uint8_t v___x_583_; 
v___x_582_ = 9;
v___x_583_ = lean_uint8_dec_eq(v___x_576_, v___x_582_);
if (v___x_583_ == 0)
{
uint8_t v___x_584_; uint8_t v___x_585_; 
v___x_584_ = 10;
v___x_585_ = lean_uint8_dec_eq(v___x_576_, v___x_584_);
if (v___x_585_ == 0)
{
uint8_t v___x_586_; uint8_t v___x_587_; 
v___x_586_ = 13;
v___x_587_ = lean_uint8_dec_eq(v___x_576_, v___x_586_);
if (v___x_587_ == 0)
{
goto v___jp_525_;
}
else
{
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___y_552_ = v___x_572_;
goto v___jp_551_;
}
}
else
{
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___y_552_ = v___x_572_;
goto v___jp_551_;
}
}
else
{
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___y_552_ = v___x_572_;
goto v___jp_551_;
}
}
else
{
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___y_552_ = v___x_572_;
goto v___jp_551_;
}
}
else
{
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___y_552_ = v___x_572_;
goto v___jp_551_;
}
}
else
{
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___y_552_ = v___x_572_;
goto v___jp_551_;
}
}
}
else
{
lean_object* v___x_588_; 
lean_dec(v___x_567_);
lean_dec(v___y_565_);
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___x_588_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_512_, v_b_513_, v_e_514_);
if (lean_obj_tag(v___x_588_) == 0)
{
lean_object* v_a_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_596_; 
lean_dec(v_snd_521_);
lean_dec(v_fst_520_);
v_a_589_ = lean_ctor_get(v___x_588_, 0);
v_isSharedCheck_596_ = !lean_is_exclusive(v___x_588_);
if (v_isSharedCheck_596_ == 0)
{
v___x_591_ = v___x_588_;
v_isShared_592_ = v_isSharedCheck_596_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_a_589_);
lean_dec(v___x_588_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_596_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v___x_594_; 
if (v_isShared_592_ == 0)
{
v___x_594_ = v___x_591_;
goto v_reusejp_593_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_a_589_);
v___x_594_ = v_reuseFailAlloc_595_;
goto v_reusejp_593_;
}
v_reusejp_593_:
{
return v___x_594_;
}
}
}
else
{
lean_object* v___x_597_; lean_object* v___x_598_; 
lean_dec_ref_known(v___x_588_, 1);
v___x_597_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_597_, 0, v_fst_520_);
lean_ctor_set(v___x_597_, 1, v_snd_521_);
v___x_598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_598_, 0, v___x_550_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
v_a_515_ = v___x_598_;
goto _start;
}
}
}
v___jp_600_:
{
lean_object* v___x_603_; 
v___x_603_ = l___private_Lake_Build_ModuleTimes_0__Lake_hexVal_x3f(v___y_602_);
if (lean_obj_tag(v___x_603_) == 1)
{
lean_object* v_val_604_; lean_object* v___x_605_; uint8_t v___x_606_; 
v_val_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_val_604_);
lean_dec_ref_known(v___x_603_, 1);
v___x_605_ = lean_string_utf8_byte_size(v_s_512_);
v___x_606_ = lean_nat_dec_lt(v___y_601_, v___x_605_);
if (v___x_606_ == 0)
{
uint8_t v___x_607_; 
lean_dec(v___y_601_);
v___x_607_ = 0;
v___y_565_ = v_val_604_;
v___y_566_ = v___x_607_;
goto v___jp_564_;
}
else
{
uint8_t v___x_608_; 
v___x_608_ = lean_string_get_byte_fast(v_s_512_, v___y_601_);
v___y_565_ = v_val_604_;
v___y_566_ = v___x_608_;
goto v___jp_564_;
}
}
else
{
lean_object* v___x_609_; 
lean_dec(v___x_603_);
lean_dec(v___y_601_);
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___x_609_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_512_, v_b_513_, v_e_514_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_617_; 
lean_dec(v_snd_521_);
lean_dec(v_fst_520_);
v_a_610_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_617_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_617_ == 0)
{
v___x_612_ = v___x_609_;
v_isShared_613_ = v_isSharedCheck_617_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_a_610_);
lean_dec(v___x_609_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_617_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_615_; 
if (v_isShared_613_ == 0)
{
v___x_615_ = v___x_612_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v_a_610_);
v___x_615_ = v_reuseFailAlloc_616_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
return v___x_615_;
}
}
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; 
lean_dec_ref_known(v___x_609_, 1);
v___x_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_618_, 0, v_fst_520_);
lean_ctor_set(v___x_618_, 1, v_snd_521_);
v___x_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_550_);
lean_ctor_set(v___x_619_, 1, v___x_618_);
v_a_515_ = v___x_619_;
goto _start;
}
}
}
v___jp_621_:
{
uint8_t v___x_623_; 
v___x_623_ = lean_uint8_dec_eq(v___y_622_, v___x_563_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
lean_inc(v_snd_521_);
v___x_624_ = l___private_Lake_Build_ModuleTimes_0__Lake_findByte(v_s_512_, v___x_563_, v_snd_521_, v_e_514_);
v___x_625_ = lean_string_utf8_extract(v_s_512_, v_snd_521_, v___x_624_);
lean_dec(v_snd_521_);
v___x_626_ = lean_string_append(v_fst_520_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
lean_ctor_set(v___x_627_, 1, v___x_624_);
v___x_628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_628_, 0, v___x_550_);
lean_ctor_set(v___x_628_, 1, v___x_627_);
v_a_515_ = v___x_628_;
goto _start;
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; uint8_t v___x_632_; 
v___x_630_ = lean_unsigned_to_nat(2u);
v___x_631_ = lean_nat_add(v_snd_521_, v___x_630_);
v___x_632_ = lean_nat_dec_lt(v___x_631_, v_e_514_);
if (v___x_632_ == 0)
{
lean_object* v___x_633_; 
lean_dec(v___x_631_);
lean_del_object(v___x_523_);
lean_del_object(v___x_518_);
v___x_633_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_512_, v_b_513_, v_e_514_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_object* v_a_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_641_; 
lean_dec(v_snd_521_);
lean_dec(v_fst_520_);
v_a_634_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_641_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_641_ == 0)
{
v___x_636_ = v___x_633_;
v_isShared_637_ = v_isSharedCheck_641_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_a_634_);
lean_dec(v___x_633_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_641_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_639_; 
if (v_isShared_637_ == 0)
{
v___x_639_ = v___x_636_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v_a_634_);
v___x_639_ = v_reuseFailAlloc_640_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
return v___x_639_;
}
}
}
else
{
lean_object* v_a_642_; lean_object* v___x_644_; uint8_t v_isShared_645_; uint8_t v_isSharedCheck_652_; 
v_a_642_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_652_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_652_ == 0)
{
v___x_644_ = v___x_633_;
v_isShared_645_ = v_isSharedCheck_652_;
goto v_resetjp_643_;
}
else
{
lean_inc(v_a_642_);
lean_dec(v___x_633_);
v___x_644_ = lean_box(0);
v_isShared_645_ = v_isSharedCheck_652_;
goto v_resetjp_643_;
}
v_resetjp_643_:
{
lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_650_; 
v___x_646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_646_, 0, v_a_642_);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v_fst_520_);
lean_ctor_set(v___x_647_, 1, v_snd_521_);
v___x_648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_648_, 0, v___x_646_);
lean_ctor_set(v___x_648_, 1, v___x_647_);
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 0, v___x_648_);
v___x_650_ = v___x_644_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v___x_648_);
v___x_650_ = v_reuseFailAlloc_651_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
return v___x_650_;
}
}
}
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; uint8_t v___x_656_; 
v___x_653_ = lean_unsigned_to_nat(1u);
v___x_654_ = lean_nat_add(v_snd_521_, v___x_653_);
v___x_655_ = lean_string_utf8_byte_size(v_s_512_);
v___x_656_ = lean_nat_dec_lt(v___x_654_, v___x_655_);
if (v___x_656_ == 0)
{
uint8_t v___x_657_; 
lean_dec(v___x_654_);
v___x_657_ = 0;
v___y_601_ = v___x_631_;
v___y_602_ = v___x_657_;
goto v___jp_600_;
}
else
{
uint8_t v___x_658_; 
v___x_658_ = lean_string_get_byte_fast(v_s_512_, v___x_654_);
v___y_601_ = v___x_631_;
v___y_602_ = v___x_658_;
goto v___jp_600_;
}
}
}
}
}
v___jp_525_:
{
lean_object* v___x_526_; 
v___x_526_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_512_, v_b_513_, v_e_514_);
if (lean_obj_tag(v___x_526_) == 0)
{
lean_object* v_a_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_534_; 
lean_del_object(v___x_523_);
lean_dec(v_snd_521_);
lean_dec(v_fst_520_);
lean_del_object(v___x_518_);
v_a_527_ = lean_ctor_get(v___x_526_, 0);
v_isSharedCheck_534_ = !lean_is_exclusive(v___x_526_);
if (v_isSharedCheck_534_ == 0)
{
v___x_529_ = v___x_526_;
v_isShared_530_ = v_isSharedCheck_534_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_a_527_);
lean_dec(v___x_526_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_534_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v___x_532_; 
if (v_isShared_530_ == 0)
{
v___x_532_ = v___x_529_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v_a_527_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
}
else
{
lean_object* v_a_535_; lean_object* v___x_537_; uint8_t v_isShared_538_; uint8_t v_isSharedCheck_549_; 
v_a_535_ = lean_ctor_get(v___x_526_, 0);
v_isSharedCheck_549_ = !lean_is_exclusive(v___x_526_);
if (v_isSharedCheck_549_ == 0)
{
v___x_537_ = v___x_526_;
v_isShared_538_ = v_isSharedCheck_549_;
goto v_resetjp_536_;
}
else
{
lean_inc(v_a_535_);
lean_dec(v___x_526_);
v___x_537_ = lean_box(0);
v_isShared_538_ = v_isSharedCheck_549_;
goto v_resetjp_536_;
}
v_resetjp_536_:
{
lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_539_, 0, v_a_535_);
if (v_isShared_524_ == 0)
{
v___x_541_ = v___x_523_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v_fst_520_);
lean_ctor_set(v_reuseFailAlloc_548_, 1, v_snd_521_);
v___x_541_ = v_reuseFailAlloc_548_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
lean_object* v___x_543_; 
if (v_isShared_519_ == 0)
{
lean_ctor_set(v___x_518_, 1, v___x_541_);
lean_ctor_set(v___x_518_, 0, v___x_539_);
v___x_543_ = v___x_518_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v___x_539_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v___x_541_);
v___x_543_ = v_reuseFailAlloc_547_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
lean_object* v___x_545_; 
if (v_isShared_538_ == 0)
{
lean_ctor_set(v___x_537_, 0, v___x_543_);
v___x_545_ = v___x_537_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v___x_543_);
v___x_545_ = v_reuseFailAlloc_546_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
return v___x_545_;
}
}
}
}
}
}
v___jp_551_:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_553_ = lean_string_push(v_fst_520_, v___y_552_);
v___x_554_ = lean_unsigned_to_nat(3u);
v___x_555_ = lean_nat_add(v_snd_521_, v___x_554_);
lean_dec(v_snd_521_);
v___x_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_556_, 0, v___x_553_);
lean_ctor_set(v___x_556_, 1, v___x_555_);
v___x_557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_557_, 0, v___x_550_);
lean_ctor_set(v___x_557_, 1, v___x_556_);
v_a_515_ = v___x_557_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg___boxed(lean_object* v_s_666_, lean_object* v_b_667_, lean_object* v_e_668_, lean_object* v_a_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg(v_s_666_, v_b_667_, v_e_668_, v_a_669_);
lean_dec(v_e_668_);
lean_dec(v_b_667_);
lean_dec_ref(v_s_666_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent(lean_object* v_s_674_, lean_object* v_b_675_, lean_object* v_e_676_, lean_object* v_p_677_){
_start:
{
uint8_t v___y_718_; uint8_t v___y_751_; uint8_t v___y_752_; uint8_t v___y_759_; uint8_t v___x_771_; 
v___x_771_ = lean_nat_dec_le(v_e_676_, v_b_675_);
if (v___x_771_ == 0)
{
lean_object* v___x_772_; uint8_t v___x_773_; 
v___x_772_ = lean_string_utf8_byte_size(v_s_674_);
v___x_773_ = lean_nat_dec_lt(v_b_675_, v___x_772_);
if (v___x_773_ == 0)
{
uint8_t v___x_774_; 
v___x_774_ = 0;
v___y_759_ = v___x_774_;
goto v___jp_758_;
}
else
{
uint8_t v___x_775_; 
lean_inc(v_b_675_);
v___x_775_ = lean_string_get_byte_fast(v_s_674_, v_b_675_);
v___y_759_ = v___x_775_;
goto v___jp_758_;
}
}
else
{
lean_object* v___x_776_; 
lean_dec(v_p_677_);
lean_dec(v_e_676_);
lean_dec(v_b_675_);
v___x_776_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___closed__1));
return v___x_776_;
}
v___jp_678_:
{
uint8_t v___x_679_; uint8_t v___x_680_; uint8_t v___x_681_; 
v___x_679_ = 0;
lean_inc(v_b_675_);
v___x_680_ = l___private_Lake_Build_ModuleTimes_0__Lake_componentKind(v_s_674_, v_b_675_, v_e_676_, v___x_679_);
v___x_681_ = lean_uint8_dec_eq(v___x_680_, v___x_679_);
if (v___x_681_ == 0)
{
uint8_t v___x_682_; uint8_t v___x_683_; 
v___x_682_ = 1;
v___x_683_ = lean_uint8_dec_eq(v___x_680_, v___x_682_);
if (v___x_683_ == 0)
{
lean_object* v___x_684_; 
lean_dec(v_p_677_);
v___x_684_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_674_, v_b_675_, v_e_676_);
lean_dec(v_e_676_);
lean_dec(v_b_675_);
return v___x_684_;
}
else
{
lean_object* v_out_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
v_out_685_ = ((lean_object*)(l_Lake_encodeModuleName___closed__1));
v___x_686_ = lean_box(0);
lean_inc(v_b_675_);
v___x_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_687_, 0, v_out_685_);
lean_ctor_set(v___x_687_, 1, v_b_675_);
v___x_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_688_, 0, v___x_686_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
v___x_689_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg(v_s_674_, v_b_675_, v_e_676_, v___x_688_);
lean_dec(v_e_676_);
lean_dec(v_b_675_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_object* v_a_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_697_; 
lean_dec(v_p_677_);
v_a_690_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_697_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_697_ == 0)
{
v___x_692_ = v___x_689_;
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_a_690_);
lean_dec(v___x_689_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_695_; 
if (v_isShared_693_ == 0)
{
v___x_695_ = v___x_692_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_a_690_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
else
{
lean_object* v_a_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_713_; 
v_a_698_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_713_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_713_ == 0)
{
v___x_700_ = v___x_689_;
v_isShared_701_ = v_isSharedCheck_713_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_a_698_);
lean_dec(v___x_689_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_713_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v_fst_702_; 
v_fst_702_ = lean_ctor_get(v_a_698_, 0);
if (lean_obj_tag(v_fst_702_) == 0)
{
lean_object* v_snd_703_; lean_object* v_fst_704_; lean_object* v___x_705_; lean_object* v___x_707_; 
v_snd_703_ = lean_ctor_get(v_a_698_, 1);
lean_inc(v_snd_703_);
lean_dec(v_a_698_);
v_fst_704_ = lean_ctor_get(v_snd_703_, 0);
lean_inc(v_fst_704_);
lean_dec(v_snd_703_);
v___x_705_ = l_Lean_Name_str___override(v_p_677_, v_fst_704_);
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 0, v___x_705_);
v___x_707_ = v___x_700_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_705_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
else
{
lean_object* v_val_709_; lean_object* v___x_711_; 
lean_inc_ref(v_fst_702_);
lean_dec(v_a_698_);
lean_dec(v_p_677_);
v_val_709_ = lean_ctor_get(v_fst_702_, 0);
lean_inc(v_val_709_);
lean_dec_ref_known(v_fst_702_, 1);
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 0, v_val_709_);
v___x_711_ = v___x_700_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_712_; 
v_reuseFailAlloc_712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_712_, 0, v_val_709_);
v___x_711_ = v_reuseFailAlloc_712_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
return v___x_711_;
}
}
}
}
}
}
else
{
lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_714_ = lean_string_utf8_extract(v_s_674_, v_b_675_, v_e_676_);
lean_dec(v_e_676_);
lean_dec(v_b_675_);
v___x_715_ = l_Lean_Name_str___override(v_p_677_, v___x_714_);
v___x_716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
return v___x_716_;
}
}
v___jp_717_:
{
uint8_t v___x_719_; uint8_t v___x_720_; 
v___x_719_ = 35;
v___x_720_ = lean_uint8_dec_eq(v___y_718_, v___x_719_);
if (v___x_720_ == 0)
{
goto v___jp_678_;
}
else
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; 
v___x_721_ = lean_unsigned_to_nat(2u);
v___x_722_ = lean_nat_add(v_b_675_, v___x_721_);
lean_inc(v_e_676_);
v___x_723_ = l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(v_s_674_, v___x_722_, v_e_676_);
if (lean_obj_tag(v___x_723_) == 1)
{
lean_object* v_val_724_; lean_object* v___x_726_; uint8_t v_isShared_727_; uint8_t v_isSharedCheck_732_; 
lean_dec(v_e_676_);
lean_dec(v_b_675_);
v_val_724_ = lean_ctor_get(v___x_723_, 0);
v_isSharedCheck_732_ = !lean_is_exclusive(v___x_723_);
if (v_isSharedCheck_732_ == 0)
{
v___x_726_ = v___x_723_;
v_isShared_727_ = v_isSharedCheck_732_;
goto v_resetjp_725_;
}
else
{
lean_inc(v_val_724_);
lean_dec(v___x_723_);
v___x_726_ = lean_box(0);
v_isShared_727_ = v_isSharedCheck_732_;
goto v_resetjp_725_;
}
v_resetjp_725_:
{
lean_object* v___x_728_; lean_object* v___x_730_; 
v___x_728_ = l_Lean_Name_num___override(v_p_677_, v_val_724_);
if (v_isShared_727_ == 0)
{
lean_ctor_set(v___x_726_, 0, v___x_728_);
v___x_730_ = v___x_726_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v___x_728_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
}
else
{
lean_object* v___x_733_; lean_object* v_a_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_741_; 
lean_dec(v___x_723_);
lean_dec(v_p_677_);
v___x_733_ = l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg(v_s_674_, v_b_675_, v_e_676_);
lean_dec(v_e_676_);
lean_dec(v_b_675_);
v_a_734_ = lean_ctor_get(v___x_733_, 0);
v_isSharedCheck_741_ = !lean_is_exclusive(v___x_733_);
if (v_isSharedCheck_741_ == 0)
{
v___x_736_ = v___x_733_;
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_a_734_);
lean_dec(v___x_733_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v___x_739_; 
if (v_isShared_737_ == 0)
{
v___x_739_ = v___x_736_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v_a_734_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
}
}
v___jp_742_:
{
lean_object* v___x_743_; lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_743_ = lean_unsigned_to_nat(1u);
v___x_744_ = lean_nat_add(v_b_675_, v___x_743_);
v___x_745_ = lean_nat_dec_lt(v___x_744_, v_e_676_);
if (v___x_745_ == 0)
{
lean_dec(v___x_744_);
goto v___jp_678_;
}
else
{
lean_object* v___x_746_; uint8_t v___x_747_; 
v___x_746_ = lean_string_utf8_byte_size(v_s_674_);
v___x_747_ = lean_nat_dec_lt(v___x_744_, v___x_746_);
if (v___x_747_ == 0)
{
uint8_t v___x_748_; 
lean_dec(v___x_744_);
v___x_748_ = 0;
v___y_718_ = v___x_748_;
goto v___jp_717_;
}
else
{
uint8_t v___x_749_; 
v___x_749_ = lean_string_get_byte_fast(v_s_674_, v___x_744_);
v___y_718_ = v___x_749_;
goto v___jp_717_;
}
}
}
v___jp_750_:
{
uint8_t v___x_753_; uint8_t v___x_754_; 
v___x_753_ = 45;
v___x_754_ = lean_uint8_dec_eq(v___y_752_, v___x_753_);
if (v___x_754_ == 0)
{
if (v___y_751_ == 0)
{
goto v___jp_678_;
}
else
{
goto v___jp_742_;
}
}
else
{
lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
lean_dec(v_e_676_);
lean_dec(v_b_675_);
v___x_755_ = ((lean_object*)(l_Lake_encodeModuleName___closed__1));
v___x_756_ = l_Lean_Name_str___override(v_p_677_, v___x_755_);
v___x_757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_757_, 0, v___x_756_);
return v___x_757_;
}
}
v___jp_758_:
{
uint8_t v___x_760_; uint8_t v___x_761_; 
v___x_760_ = 37;
v___x_761_ = lean_uint8_dec_eq(v___y_759_, v___x_760_);
if (v___x_761_ == 0)
{
goto v___jp_678_;
}
else
{
lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_762_ = lean_unsigned_to_nat(2u);
v___x_763_ = lean_nat_add(v_b_675_, v___x_762_);
v___x_764_ = lean_nat_dec_eq(v_e_676_, v___x_763_);
lean_dec(v___x_763_);
if (v___x_764_ == 0)
{
goto v___jp_742_;
}
else
{
lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_765_ = lean_unsigned_to_nat(1u);
v___x_766_ = lean_nat_add(v_b_675_, v___x_765_);
v___x_767_ = lean_string_utf8_byte_size(v_s_674_);
v___x_768_ = lean_nat_dec_lt(v___x_766_, v___x_767_);
if (v___x_768_ == 0)
{
uint8_t v___x_769_; 
lean_dec(v___x_766_);
v___x_769_ = 0;
v___y_751_ = v___x_761_;
v___y_752_ = v___x_769_;
goto v___jp_750_;
}
else
{
uint8_t v___x_770_; 
v___x_770_ = lean_string_get_byte_fast(v_s_674_, v___x_766_);
v___y_751_ = v___x_761_;
v___y_752_ = v___x_770_;
goto v___jp_750_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent___boxed(lean_object* v_s_777_, lean_object* v_b_778_, lean_object* v_e_779_, lean_object* v_p_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent(v_s_777_, v_b_778_, v_e_779_, v_p_780_);
lean_dec_ref(v_s_777_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0(lean_object* v_s_782_, lean_object* v_b_783_, lean_object* v_e_784_, lean_object* v_inst_785_, lean_object* v_a_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___redArg(v_s_782_, v_b_783_, v_e_784_, v_a_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0___boxed(lean_object* v_s_788_, lean_object* v_b_789_, lean_object* v_e_790_, lean_object* v_inst_791_, lean_object* v_a_792_){
_start:
{
lean_object* v_res_793_; 
v_res_793_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeComponent_spec__0(v_s_788_, v_b_789_, v_e_790_, v_inst_791_, v_a_792_);
lean_dec(v_e_790_);
lean_dec(v_b_789_);
lean_dec_ref(v_s_788_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg(lean_object* v_size_799_, lean_object* v_s_800_, lean_object* v_a_801_){
_start:
{
uint8_t v___y_803_; uint8_t v___x_811_; 
v___x_811_ = lean_nat_dec_lt(v_a_801_, v_size_799_);
if (v___x_811_ == 0)
{
return v_a_801_;
}
else
{
lean_object* v___x_812_; uint8_t v___x_813_; 
v___x_812_ = lean_string_utf8_byte_size(v_s_800_);
v___x_813_ = lean_nat_dec_lt(v_a_801_, v___x_812_);
if (v___x_813_ == 0)
{
uint8_t v___x_814_; 
v___x_814_ = 0;
v___y_803_ = v___x_814_;
goto v___jp_802_;
}
else
{
uint8_t v___x_815_; 
lean_inc(v_a_801_);
v___x_815_ = lean_string_get_byte_fast(v_s_800_, v_a_801_);
v___y_803_ = v___x_815_;
goto v___jp_802_;
}
}
v___jp_802_:
{
uint8_t v___x_804_; uint8_t v___x_805_; 
v___x_804_ = 48;
v___x_805_ = lean_uint8_dec_le(v___x_804_, v___y_803_);
if (v___x_805_ == 0)
{
return v_a_801_;
}
else
{
uint8_t v___x_806_; uint8_t v___x_807_; 
v___x_806_ = 57;
v___x_807_ = lean_uint8_dec_le(v___y_803_, v___x_806_);
if (v___x_807_ == 0)
{
return v_a_801_;
}
else
{
lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_808_ = lean_unsigned_to_nat(1u);
v___x_809_ = lean_nat_add(v_a_801_, v___x_808_);
lean_dec(v_a_801_);
v_a_801_ = v___x_809_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg___boxed(lean_object* v_size_816_, lean_object* v_s_817_, lean_object* v_a_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg(v_size_816_, v_s_817_, v_a_818_);
lean_dec_ref(v_s_817_);
lean_dec(v_size_816_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg(lean_object* v_size_823_, lean_object* v_s_824_, lean_object* v_a_825_){
_start:
{
lean_object* v_fst_826_; lean_object* v_snd_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_858_; 
v_fst_826_ = lean_ctor_get(v_a_825_, 0);
v_snd_827_ = lean_ctor_get(v_a_825_, 1);
v_isSharedCheck_858_ = !lean_is_exclusive(v_a_825_);
if (v_isSharedCheck_858_ == 0)
{
v___x_829_ = v_a_825_;
v_isShared_830_ = v_isSharedCheck_858_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_snd_827_);
lean_inc(v_fst_826_);
lean_dec(v_a_825_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_858_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; lean_object* v___y_833_; lean_object* v___y_839_; uint8_t v___y_840_; lean_object* v___y_848_; lean_object* v___x_854_; 
lean_inc(v_fst_826_);
v___x_831_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg(v_size_823_, v_s_824_, v_fst_826_);
lean_inc(v___x_831_);
v___x_854_ = l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(v_s_824_, v_fst_826_, v___x_831_);
if (lean_obj_tag(v___x_854_) == 1)
{
lean_object* v_val_855_; uint8_t v___x_856_; 
v_val_855_ = lean_ctor_get(v___x_854_, 0);
lean_inc(v_val_855_);
lean_dec_ref_known(v___x_854_, 1);
v___x_856_ = lean_nat_dec_le(v_snd_827_, v_val_855_);
if (v___x_856_ == 0)
{
lean_dec(v_val_855_);
v___y_848_ = v_snd_827_;
goto v___jp_847_;
}
else
{
lean_dec(v_snd_827_);
v___y_848_ = v_val_855_;
goto v___jp_847_;
}
}
else
{
lean_object* v___x_857_; 
lean_dec(v___x_854_);
lean_dec(v___x_831_);
lean_del_object(v___x_829_);
lean_dec(v_snd_827_);
v___x_857_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__1));
return v___x_857_;
}
v___jp_832_:
{
lean_object* v___x_835_; 
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 1, v___y_833_);
lean_ctor_set(v___x_829_, 0, v___x_831_);
v___x_835_ = v___x_829_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v___x_831_);
lean_ctor_set(v_reuseFailAlloc_837_, 1, v___y_833_);
v___x_835_ = v_reuseFailAlloc_837_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
lean_object* v___x_836_; 
v___x_836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_836_, 0, v___x_835_);
return v___x_836_;
}
}
v___jp_838_:
{
uint8_t v___x_841_; uint8_t v___x_842_; 
v___x_841_ = 32;
v___x_842_ = lean_uint8_dec_eq(v___y_840_, v___x_841_);
if (v___x_842_ == 0)
{
v___y_833_ = v___y_839_;
goto v___jp_832_;
}
else
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
lean_del_object(v___x_829_);
v___x_843_ = lean_unsigned_to_nat(1u);
v___x_844_ = lean_nat_add(v___x_831_, v___x_843_);
lean_dec(v___x_831_);
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v___x_844_);
lean_ctor_set(v___x_845_, 1, v___y_839_);
v_a_825_ = v___x_845_;
goto _start;
}
}
v___jp_847_:
{
uint8_t v___x_849_; 
v___x_849_ = lean_nat_dec_lt(v___x_831_, v_size_823_);
if (v___x_849_ == 0)
{
v___y_833_ = v___y_848_;
goto v___jp_832_;
}
else
{
lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_850_ = lean_string_utf8_byte_size(v_s_824_);
v___x_851_ = lean_nat_dec_lt(v___x_831_, v___x_850_);
if (v___x_851_ == 0)
{
uint8_t v___x_852_; 
v___x_852_ = 0;
v___y_839_ = v___y_848_;
v___y_840_ = v___x_852_;
goto v___jp_838_;
}
else
{
uint8_t v___x_853_; 
lean_inc(v___x_831_);
v___x_853_ = lean_string_get_byte_fast(v_s_824_, v___x_831_);
v___y_839_ = v___y_848_;
v___y_840_ = v___x_853_;
goto v___jp_838_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___boxed(lean_object* v_size_859_, lean_object* v_s_860_, lean_object* v_a_861_){
_start:
{
lean_object* v_res_862_; 
v_res_862_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg(v_size_859_, v_s_860_, v_a_861_);
lean_dec_ref(v_s_860_);
lean_dec(v_size_859_);
return v_res_862_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_scanImports(lean_object* v_s_863_, lean_object* v_i_864_, lean_object* v_size_865_){
_start:
{
lean_object* v___y_867_; lean_object* v___y_868_; lean_object* v___y_872_; lean_object* v___y_873_; uint8_t v___y_874_; lean_object* v_p_879_; lean_object* v_top_880_; lean_object* v_top_886_; uint8_t v___y_888_; uint8_t v___x_896_; 
v_top_886_ = lean_unsigned_to_nat(0u);
v___x_896_ = lean_nat_dec_lt(v_i_864_, v_size_865_);
if (v___x_896_ == 0)
{
v_p_879_ = v_i_864_;
v_top_880_ = v_top_886_;
goto v___jp_878_;
}
else
{
lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_897_ = lean_string_utf8_byte_size(v_s_863_);
v___x_898_ = lean_nat_dec_lt(v_i_864_, v___x_897_);
if (v___x_898_ == 0)
{
uint8_t v___x_899_; 
v___x_899_ = 0;
v___y_888_ = v___x_899_;
goto v___jp_887_;
}
else
{
uint8_t v___x_900_; 
lean_inc(v_i_864_);
v___x_900_ = lean_string_get_byte_fast(v_s_863_, v_i_864_);
v___y_888_ = v___x_900_;
goto v___jp_887_;
}
}
v___jp_866_:
{
lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_869_, 0, v___y_867_);
lean_ctor_set(v___x_869_, 1, v___y_868_);
v___x_870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_870_, 0, v___x_869_);
return v___x_870_;
}
v___jp_871_:
{
uint8_t v___x_875_; uint8_t v___x_876_; 
v___x_875_ = 10;
v___x_876_ = lean_uint8_dec_eq(v___y_874_, v___x_875_);
if (v___x_876_ == 0)
{
lean_object* v___x_877_; 
lean_dec(v___y_873_);
lean_dec(v___y_872_);
v___x_877_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg___closed__1));
return v___x_877_;
}
else
{
v___y_867_ = v___y_872_;
v___y_868_ = v___y_873_;
goto v___jp_866_;
}
}
v___jp_878_:
{
uint8_t v___x_881_; 
v___x_881_ = lean_nat_dec_eq(v_p_879_, v_size_865_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; uint8_t v___x_883_; 
v___x_882_ = lean_string_utf8_byte_size(v_s_863_);
v___x_883_ = lean_nat_dec_lt(v_p_879_, v___x_882_);
if (v___x_883_ == 0)
{
uint8_t v___x_884_; 
v___x_884_ = 0;
v___y_872_ = v_p_879_;
v___y_873_ = v_top_880_;
v___y_874_ = v___x_884_;
goto v___jp_871_;
}
else
{
uint8_t v___x_885_; 
lean_inc(v_p_879_);
v___x_885_ = lean_string_get_byte_fast(v_s_863_, v_p_879_);
v___y_872_ = v_p_879_;
v___y_873_ = v_top_880_;
v___y_874_ = v___x_885_;
goto v___jp_871_;
}
}
else
{
v___y_867_ = v_p_879_;
v___y_868_ = v_top_880_;
goto v___jp_866_;
}
}
v___jp_887_:
{
uint8_t v___x_889_; uint8_t v___x_890_; 
v___x_889_ = 10;
v___x_890_ = lean_uint8_dec_eq(v___y_888_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_891_, 0, v_i_864_);
lean_ctor_set(v___x_891_, 1, v_top_886_);
v___x_892_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg(v_size_865_, v_s_863_, v___x_891_);
if (lean_obj_tag(v___x_892_) == 0)
{
return v___x_892_;
}
else
{
lean_object* v_a_893_; lean_object* v_fst_894_; lean_object* v_snd_895_; 
v_a_893_ = lean_ctor_get(v___x_892_, 0);
lean_inc(v_a_893_);
lean_dec_ref_known(v___x_892_, 1);
v_fst_894_ = lean_ctor_get(v_a_893_, 0);
lean_inc(v_fst_894_);
v_snd_895_ = lean_ctor_get(v_a_893_, 1);
lean_inc(v_snd_895_);
lean_dec(v_a_893_);
v_p_879_ = v_fst_894_;
v_top_880_ = v_snd_895_;
goto v___jp_878_;
}
}
else
{
v_p_879_ = v_i_864_;
v_top_880_ = v_top_886_;
goto v___jp_878_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_scanImports___boxed(lean_object* v_s_901_, lean_object* v_i_902_, lean_object* v_size_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l___private_Lake_Build_ModuleTimes_0__Lake_scanImports(v_s_901_, v_i_902_, v_size_903_);
lean_dec(v_size_903_);
lean_dec_ref(v_s_901_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0(lean_object* v_size_905_, lean_object* v_s_906_, lean_object* v_inst_907_, lean_object* v_a_908_){
_start:
{
lean_object* v___x_909_; 
v___x_909_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___redArg(v_size_905_, v_s_906_, v_a_908_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0___boxed(lean_object* v_size_910_, lean_object* v_s_911_, lean_object* v_inst_912_, lean_object* v_a_913_){
_start:
{
lean_object* v_res_914_; 
v_res_914_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__0(v_size_910_, v_s_911_, v_inst_912_, v_a_913_);
lean_dec_ref(v_s_911_);
lean_dec(v_size_910_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1(lean_object* v_size_915_, lean_object* v_s_916_, lean_object* v_inst_917_, lean_object* v_a_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___redArg(v_size_915_, v_s_916_, v_a_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1___boxed(lean_object* v_size_920_, lean_object* v_s_921_, lean_object* v_inst_922_, lean_object* v_a_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_scanImports_spec__1(v_size_920_, v_s_921_, v_inst_922_, v_a_923_);
lean_dec_ref(v_s_921_);
lean_dec(v_size_920_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg(lean_object* v_ends_925_, lean_object* v_lcp_926_, lean_object* v_kb_927_, lean_object* v_s_928_, lean_object* v_range_929_, lean_object* v_b_930_, lean_object* v_i_931_){
_start:
{
lean_object* v_stop_932_; lean_object* v_step_933_; uint8_t v___x_934_; 
v_stop_932_ = lean_ctor_get(v_range_929_, 1);
v_step_933_ = lean_ctor_get(v_range_929_, 2);
v___x_934_ = lean_nat_dec_lt(v_i_931_, v_stop_932_);
if (v___x_934_ == 0)
{
lean_object* v___x_935_; 
lean_dec(v_i_931_);
v___x_935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_935_, 0, v_b_930_);
return v___x_935_;
}
else
{
lean_object* v___x_936_; uint8_t v___y_942_; lean_object* v_r_946_; uint8_t v___x_947_; 
v___x_936_ = lean_unsigned_to_nat(1u);
v_r_946_ = lean_array_fget_borrowed(v_ends_925_, v_i_931_);
v___x_947_ = lean_nat_dec_lt(v_r_946_, v_lcp_926_);
if (v___x_947_ == 0)
{
uint8_t v___x_948_; 
v___x_948_ = lean_nat_dec_eq(v_r_946_, v_lcp_926_);
if (v___x_948_ == 0)
{
lean_object* v___x_949_; 
lean_dec(v_i_931_);
v___x_949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_949_, 0, v_b_930_);
return v___x_949_;
}
else
{
lean_object* v___x_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v___x_950_ = lean_nat_add(v_kb_927_, v_r_946_);
v___x_951_ = lean_string_utf8_byte_size(v_s_928_);
v___x_952_ = lean_nat_dec_lt(v___x_950_, v___x_951_);
if (v___x_952_ == 0)
{
uint8_t v___x_953_; 
lean_dec(v___x_950_);
v___x_953_ = 0;
v___y_942_ = v___x_953_;
goto v___jp_941_;
}
else
{
uint8_t v___x_954_; 
v___x_954_ = lean_string_get_byte_fast(v_s_928_, v___x_950_);
v___y_942_ = v___x_954_;
goto v___jp_941_;
}
}
}
else
{
lean_dec(v_b_930_);
goto v___jp_937_;
}
v___jp_937_:
{
lean_object* v_shared_938_; lean_object* v___x_939_; 
v_shared_938_ = lean_nat_add(v_i_931_, v___x_936_);
v___x_939_ = lean_nat_add(v_i_931_, v_step_933_);
lean_dec(v_i_931_);
v_b_930_ = v_shared_938_;
v_i_931_ = v___x_939_;
goto _start;
}
v___jp_941_:
{
uint8_t v___x_943_; uint8_t v___x_944_; 
v___x_943_ = 46;
v___x_944_ = lean_uint8_dec_eq(v___y_942_, v___x_943_);
if (v___x_944_ == 0)
{
lean_object* v___x_945_; 
lean_dec(v_i_931_);
v___x_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_945_, 0, v_b_930_);
return v___x_945_;
}
else
{
lean_dec(v_b_930_);
goto v___jp_937_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg___boxed(lean_object* v_ends_955_, lean_object* v_lcp_956_, lean_object* v_kb_957_, lean_object* v_s_958_, lean_object* v_range_959_, lean_object* v_b_960_, lean_object* v_i_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg(v_ends_955_, v_lcp_956_, v_kb_957_, v_s_958_, v_range_959_, v_b_960_, v_i_961_);
lean_dec_ref(v_range_959_);
lean_dec_ref(v_s_958_);
lean_dec(v_kb_957_);
lean_dec(v_lcp_956_);
lean_dec_ref(v_ends_955_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg(lean_object* v_s_963_, lean_object* v_ke_964_, lean_object* v_kb_965_, lean_object* v_a_966_){
_start:
{
lean_object* v_snd_967_; lean_object* v_snd_968_; lean_object* v_fst_969_; lean_object* v___x_971_; uint8_t v_isShared_972_; uint8_t v_isSharedCheck_1029_; 
v_snd_967_ = lean_ctor_get(v_a_966_, 1);
lean_inc(v_snd_967_);
v_snd_968_ = lean_ctor_get(v_snd_967_, 1);
lean_inc(v_snd_968_);
v_fst_969_ = lean_ctor_get(v_a_966_, 0);
v_isSharedCheck_1029_ = !lean_is_exclusive(v_a_966_);
if (v_isSharedCheck_1029_ == 0)
{
lean_object* v_unused_1030_; 
v_unused_1030_ = lean_ctor_get(v_a_966_, 1);
lean_dec(v_unused_1030_);
v___x_971_ = v_a_966_;
v_isShared_972_ = v_isSharedCheck_1029_;
goto v_resetjp_970_;
}
else
{
lean_inc(v_fst_969_);
lean_dec(v_a_966_);
v___x_971_ = lean_box(0);
v_isShared_972_ = v_isSharedCheck_1029_;
goto v_resetjp_970_;
}
v_resetjp_970_:
{
lean_object* v_fst_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_1027_; 
v_fst_973_ = lean_ctor_get(v_snd_967_, 0);
v_isSharedCheck_1027_ = !lean_is_exclusive(v_snd_967_);
if (v_isSharedCheck_1027_ == 0)
{
lean_object* v_unused_1028_; 
v_unused_1028_ = lean_ctor_get(v_snd_967_, 1);
lean_dec(v_unused_1028_);
v___x_975_ = v_snd_967_;
v_isShared_976_ = v_isSharedCheck_1027_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_fst_973_);
lean_dec(v_snd_967_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_1027_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v_fst_977_; lean_object* v_snd_978_; lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_1026_; 
v_fst_977_ = lean_ctor_get(v_snd_968_, 0);
v_snd_978_ = lean_ctor_get(v_snd_968_, 1);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_snd_968_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_980_ = v_snd_968_;
v_isShared_981_ = v_isSharedCheck_1026_;
goto v_resetjp_979_;
}
else
{
lean_inc(v_snd_978_);
lean_inc(v_fst_977_);
lean_dec(v_snd_968_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_1026_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
uint8_t v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_982_ = 46;
lean_inc_n(v_snd_978_, 2);
v___x_983_ = l___private_Lake_Build_ModuleTimes_0__Lake_findByte(v_s_963_, v___x_982_, v_snd_978_, v_ke_964_);
lean_inc(v___x_983_);
v___x_984_ = l___private_Lake_Build_ModuleTimes_0__Lake_decodeComponent(v_s_963_, v_snd_978_, v___x_983_, v_fst_977_);
if (lean_obj_tag(v___x_984_) == 0)
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_992_; 
lean_dec(v___x_983_);
lean_del_object(v___x_980_);
lean_dec(v_snd_978_);
lean_del_object(v___x_975_);
lean_dec(v_fst_973_);
lean_del_object(v___x_971_);
lean_dec(v_fst_969_);
v_a_985_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_992_ == 0)
{
v___x_987_ = v___x_984_;
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v___x_984_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_990_; 
if (v_isShared_988_ == 0)
{
v___x_990_ = v___x_987_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_a_985_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
else
{
lean_object* v_a_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1025_; 
v_a_993_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_1025_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_1025_ == 0)
{
v___x_995_ = v___x_984_;
v_isShared_996_ = v_isSharedCheck_1025_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_a_993_);
lean_dec(v___x_984_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1025_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; uint8_t v___x_1000_; 
v___x_997_ = lean_nat_sub(v___x_983_, v_kb_965_);
v___x_998_ = lean_array_push(v_fst_969_, v___x_997_);
lean_inc(v_a_993_);
v___x_999_ = lean_array_push(v_fst_973_, v_a_993_);
v___x_1000_ = lean_nat_dec_eq(v___x_983_, v_ke_964_);
if (v___x_1000_ == 0)
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1004_; 
lean_del_object(v___x_995_);
lean_dec(v_snd_978_);
v___x_1001_ = lean_unsigned_to_nat(1u);
v___x_1002_ = lean_nat_add(v___x_983_, v___x_1001_);
lean_dec(v___x_983_);
if (v_isShared_981_ == 0)
{
lean_ctor_set(v___x_980_, 1, v___x_1002_);
lean_ctor_set(v___x_980_, 0, v_a_993_);
v___x_1004_ = v___x_980_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_a_993_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v___x_1002_);
v___x_1004_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1006_; 
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 1, v___x_1004_);
lean_ctor_set(v___x_975_, 0, v___x_999_);
v___x_1006_ = v___x_975_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v___x_999_);
lean_ctor_set(v_reuseFailAlloc_1011_, 1, v___x_1004_);
v___x_1006_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
lean_object* v___x_1008_; 
if (v_isShared_972_ == 0)
{
lean_ctor_set(v___x_971_, 1, v___x_1006_);
lean_ctor_set(v___x_971_, 0, v___x_998_);
v___x_1008_ = v___x_971_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v___x_998_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v___x_1006_);
v___x_1008_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
v_a_966_ = v___x_1008_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1014_; 
lean_dec(v___x_983_);
if (v_isShared_981_ == 0)
{
lean_ctor_set(v___x_980_, 0, v_a_993_);
v___x_1014_ = v___x_980_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v_a_993_);
lean_ctor_set(v_reuseFailAlloc_1024_, 1, v_snd_978_);
v___x_1014_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
lean_object* v___x_1016_; 
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 1, v___x_1014_);
lean_ctor_set(v___x_975_, 0, v___x_999_);
v___x_1016_ = v___x_975_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v___x_999_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v___x_1014_);
v___x_1016_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
lean_object* v___x_1018_; 
if (v_isShared_972_ == 0)
{
lean_ctor_set(v___x_971_, 1, v___x_1016_);
lean_ctor_set(v___x_971_, 0, v___x_998_);
v___x_1018_ = v___x_971_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1022_; 
v_reuseFailAlloc_1022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1022_, 0, v___x_998_);
lean_ctor_set(v_reuseFailAlloc_1022_, 1, v___x_1016_);
v___x_1018_ = v_reuseFailAlloc_1022_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
lean_object* v___x_1020_; 
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 0, v___x_1018_);
v___x_1020_ = v___x_995_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v___x_1018_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
return v___x_1020_;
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg___boxed(lean_object* v_s_1031_, lean_object* v_ke_1032_, lean_object* v_kb_1033_, lean_object* v_a_1034_){
_start:
{
lean_object* v_res_1035_; 
v_res_1035_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg(v_s_1031_, v_ke_1032_, v_kb_1033_, v_a_1034_);
lean_dec(v_kb_1033_);
lean_dec(v_ke_1032_);
lean_dec_ref(v_s_1031_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg(lean_object* v_a_1036_, lean_object* v_a_1037_){
_start:
{
lean_object* v_fst_1038_; lean_object* v_snd_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1055_; 
v_fst_1038_ = lean_ctor_get(v_a_1037_, 0);
v_snd_1039_ = lean_ctor_get(v_a_1037_, 1);
v_isSharedCheck_1055_ = !lean_is_exclusive(v_a_1037_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1041_ = v_a_1037_;
v_isShared_1042_ = v_isSharedCheck_1055_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_snd_1039_);
lean_inc(v_fst_1038_);
lean_dec(v_a_1037_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1055_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = lean_array_get_size(v_fst_1038_);
v___x_1044_ = lean_nat_dec_lt(v_a_1036_, v___x_1043_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1046_; 
if (v_isShared_1042_ == 0)
{
v___x_1046_ = v___x_1041_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v_fst_1038_);
lean_ctor_set(v_reuseFailAlloc_1048_, 1, v_snd_1039_);
v___x_1046_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
lean_object* v___x_1047_; 
v___x_1047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1046_);
return v___x_1047_;
}
}
else
{
lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1052_; 
v___x_1049_ = lean_array_pop(v_fst_1038_);
v___x_1050_ = lean_array_pop(v_snd_1039_);
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 1, v___x_1050_);
lean_ctor_set(v___x_1041_, 0, v___x_1049_);
v___x_1052_ = v___x_1041_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v___x_1049_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v___x_1050_);
v___x_1052_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
v_a_1037_ = v___x_1052_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg___boxed(lean_object* v_a_1056_, lean_object* v_a_1057_){
_start:
{
lean_object* v_res_1058_; 
v_res_1058_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg(v_a_1056_, v_a_1057_);
lean_dec(v_a_1056_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey(lean_object* v_s_1063_, lean_object* v_kb_1064_, lean_object* v_ke_1065_, uint8_t v_ordered_1066_, lean_object* v_prev_1067_){
_start:
{
lean_object* v___y_1069_; lean_object* v___y_1070_; lean_object* v___y_1071_; lean_object* v___y_1072_; lean_object* v_start_1107_; lean_object* v_stop_1108_; lean_object* v_ends_1109_; lean_object* v_prefixes_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1212_; 
v_start_1107_ = lean_ctor_get(v_prev_1067_, 0);
v_stop_1108_ = lean_ctor_get(v_prev_1067_, 1);
v_ends_1109_ = lean_ctor_get(v_prev_1067_, 2);
v_prefixes_1110_ = lean_ctor_get(v_prev_1067_, 3);
v_isSharedCheck_1212_ = !lean_is_exclusive(v_prev_1067_);
if (v_isSharedCheck_1212_ == 0)
{
v___x_1112_ = v_prev_1067_;
v_isShared_1113_ = v_isSharedCheck_1212_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_prefixes_1110_);
lean_inc(v_ends_1109_);
lean_inc(v_stop_1108_);
lean_inc(v_start_1107_);
lean_dec(v_prev_1067_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1212_;
goto v_resetjp_1111_;
}
v___jp_1068_:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; 
v___x_1073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1073_, 0, v___y_1069_);
lean_ctor_set(v___x_1073_, 1, v___y_1072_);
v___x_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1074_, 0, v___y_1071_);
lean_ctor_set(v___x_1074_, 1, v___x_1073_);
v___x_1075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1075_, 0, v___y_1070_);
lean_ctor_set(v___x_1075_, 1, v___x_1074_);
v___x_1076_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg(v_s_1063_, v_ke_1065_, v_kb_1064_, v___x_1075_);
if (lean_obj_tag(v___x_1076_) == 0)
{
lean_object* v_a_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1084_; 
lean_dec(v_ke_1065_);
lean_dec(v_kb_1064_);
v_a_1077_ = lean_ctor_get(v___x_1076_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1076_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1079_ = v___x_1076_;
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_a_1077_);
lean_dec(v___x_1076_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1082_; 
if (v_isShared_1080_ == 0)
{
v___x_1082_ = v___x_1079_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_a_1077_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
else
{
lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1106_; 
v_a_1085_ = lean_ctor_get(v___x_1076_, 0);
v_isSharedCheck_1106_ = !lean_is_exclusive(v___x_1076_);
if (v_isSharedCheck_1106_ == 0)
{
v___x_1087_ = v___x_1076_;
v_isShared_1088_ = v_isSharedCheck_1106_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_dec(v___x_1076_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1106_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v_snd_1089_; lean_object* v_snd_1090_; lean_object* v_fst_1091_; lean_object* v_fst_1092_; lean_object* v_fst_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1104_; 
v_snd_1089_ = lean_ctor_get(v_a_1085_, 1);
lean_inc(v_snd_1089_);
v_snd_1090_ = lean_ctor_get(v_snd_1089_, 1);
lean_inc(v_snd_1090_);
v_fst_1091_ = lean_ctor_get(v_a_1085_, 0);
lean_inc(v_fst_1091_);
lean_dec(v_a_1085_);
v_fst_1092_ = lean_ctor_get(v_snd_1089_, 0);
lean_inc(v_fst_1092_);
lean_dec(v_snd_1089_);
v_fst_1093_ = lean_ctor_get(v_snd_1090_, 0);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_snd_1090_);
if (v_isSharedCheck_1104_ == 0)
{
lean_object* v_unused_1105_; 
v_unused_1105_ = lean_ctor_get(v_snd_1090_, 1);
lean_dec(v_unused_1105_);
v___x_1095_ = v_snd_1090_;
v_isShared_1096_ = v_isSharedCheck_1104_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_fst_1093_);
lean_dec(v_snd_1090_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1104_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v___x_1097_; lean_object* v___x_1099_; 
v___x_1097_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1097_, 0, v_kb_1064_);
lean_ctor_set(v___x_1097_, 1, v_ke_1065_);
lean_ctor_set(v___x_1097_, 2, v_fst_1091_);
lean_ctor_set(v___x_1097_, 3, v_fst_1092_);
if (v_isShared_1096_ == 0)
{
lean_ctor_set(v___x_1095_, 1, v___x_1097_);
v___x_1099_ = v___x_1095_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v_fst_1093_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v___x_1097_);
v___x_1099_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
lean_object* v___x_1101_; 
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 0, v___x_1099_);
v___x_1101_ = v___x_1087_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v___x_1099_);
v___x_1101_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
return v___x_1101_;
}
}
}
}
}
}
v_resetjp_1111_:
{
lean_object* v___x_1125_; lean_object* v___y_1127_; lean_object* v___y_1128_; lean_object* v___y_1129_; lean_object* v___y_1130_; lean_object* v___y_1131_; lean_object* v_lcp_1138_; uint8_t v___y_1164_; uint8_t v___y_1175_; uint8_t v___y_1193_; uint8_t v___y_1194_; uint8_t v___y_1197_; 
v___x_1125_ = lean_unsigned_to_nat(0u);
v_lcp_1138_ = l___private_Lake_Build_ModuleTimes_0__Lake_commonPrefix(v_s_1063_, v_start_1107_, v_stop_1108_, v_kb_1064_, v_ke_1065_, v___x_1125_);
if (v_ordered_1066_ == 0)
{
lean_dec(v_stop_1108_);
lean_dec(v_start_1107_);
goto v___jp_1184_;
}
else
{
lean_object* v___x_1203_; uint8_t v___x_1204_; 
v___x_1203_ = lean_nat_sub(v_ke_1065_, v_kb_1064_);
v___x_1204_ = lean_nat_dec_eq(v_lcp_1138_, v___x_1203_);
lean_dec(v___x_1203_);
if (v___x_1204_ == 0)
{
lean_object* v___x_1205_; uint8_t v___x_1206_; 
v___x_1205_ = lean_nat_sub(v_stop_1108_, v_start_1107_);
v___x_1206_ = lean_nat_dec_lt(v_lcp_1138_, v___x_1205_);
lean_dec(v___x_1205_);
if (v___x_1206_ == 0)
{
lean_dec(v_stop_1108_);
lean_dec(v_start_1107_);
goto v___jp_1184_;
}
else
{
lean_object* v___x_1207_; lean_object* v___x_1208_; uint8_t v___x_1209_; 
v___x_1207_ = lean_nat_add(v_kb_1064_, v_lcp_1138_);
v___x_1208_ = lean_string_utf8_byte_size(v_s_1063_);
v___x_1209_ = lean_nat_dec_lt(v___x_1207_, v___x_1208_);
if (v___x_1209_ == 0)
{
uint8_t v___x_1210_; 
lean_dec(v___x_1207_);
v___x_1210_ = 0;
v___y_1197_ = v___x_1210_;
goto v___jp_1196_;
}
else
{
uint8_t v___x_1211_; 
v___x_1211_ = lean_string_get_byte_fast(v_s_1063_, v___x_1207_);
v___y_1197_ = v___x_1211_;
goto v___jp_1196_;
}
}
}
else
{
lean_dec(v_lcp_1138_);
lean_del_object(v___x_1112_);
lean_dec_ref(v_prefixes_1110_);
lean_dec_ref(v_ends_1109_);
goto v___jp_1114_;
}
}
v___jp_1114_:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1115_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1));
v___x_1116_ = lean_string_utf8_extract(v_s_1063_, v_kb_1064_, v_ke_1065_);
lean_dec(v_ke_1065_);
lean_dec(v_kb_1064_);
v___x_1117_ = lean_string_append(v___x_1115_, v___x_1116_);
lean_dec_ref(v___x_1116_);
v___x_1118_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__0));
v___x_1119_ = lean_string_append(v___x_1117_, v___x_1118_);
v___x_1120_ = lean_string_utf8_extract(v_s_1063_, v_start_1107_, v_stop_1108_);
lean_dec(v_stop_1108_);
lean_dec(v_start_1107_);
v___x_1121_ = lean_string_append(v___x_1119_, v___x_1120_);
lean_dec_ref(v___x_1120_);
v___x_1122_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__1));
v___x_1123_ = lean_string_append(v___x_1121_, v___x_1122_);
v___x_1124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
return v___x_1124_;
}
v___jp_1126_:
{
uint8_t v___x_1132_; 
v___x_1132_ = lean_nat_dec_eq(v___y_1128_, v___x_1125_);
lean_dec(v___y_1128_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1133_ = lean_array_get_size(v___y_1129_);
v___x_1134_ = lean_nat_sub(v___x_1133_, v___y_1127_);
v___x_1135_ = lean_array_get_borrowed(v___x_1125_, v___y_1129_, v___x_1134_);
lean_dec(v___x_1134_);
v___x_1136_ = lean_nat_add(v_kb_1064_, v___x_1135_);
v___x_1137_ = lean_nat_add(v___x_1136_, v___y_1127_);
lean_dec(v___x_1136_);
v___y_1069_ = v___y_1131_;
v___y_1070_ = v___y_1129_;
v___y_1071_ = v___y_1130_;
v___y_1072_ = v___x_1137_;
goto v___jp_1068_;
}
else
{
lean_inc(v_kb_1064_);
v___y_1069_ = v___y_1131_;
v___y_1070_ = v___y_1129_;
v___y_1071_ = v___y_1130_;
v___y_1072_ = v_kb_1064_;
goto v___jp_1068_;
}
}
v___jp_1139_:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v_a_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1140_ = lean_array_get_size(v_ends_1109_);
v___x_1141_ = lean_unsigned_to_nat(1u);
v___x_1142_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1125_);
lean_ctor_set(v___x_1142_, 1, v___x_1140_);
lean_ctor_set(v___x_1142_, 2, v___x_1141_);
v___x_1143_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg(v_ends_1109_, v_lcp_1138_, v_kb_1064_, v_s_1063_, v___x_1142_, v___x_1125_, v___x_1125_);
lean_dec_ref_known(v___x_1142_, 3);
lean_dec(v_lcp_1138_);
v_a_1144_ = lean_ctor_get(v___x_1143_, 0);
lean_inc(v_a_1144_);
lean_dec_ref(v___x_1143_);
v___x_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1145_, 0, v_ends_1109_);
lean_ctor_set(v___x_1145_, 1, v_prefixes_1110_);
v___x_1146_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg(v_a_1144_, v___x_1145_);
if (lean_obj_tag(v___x_1146_) == 0)
{
lean_object* v_a_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1154_; 
lean_dec(v_a_1144_);
lean_dec(v_ke_1065_);
lean_dec(v_kb_1064_);
v_a_1147_ = lean_ctor_get(v___x_1146_, 0);
v_isSharedCheck_1154_ = !lean_is_exclusive(v___x_1146_);
if (v_isSharedCheck_1154_ == 0)
{
v___x_1149_ = v___x_1146_;
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_a_1147_);
lean_dec(v___x_1146_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v___x_1152_; 
if (v_isShared_1150_ == 0)
{
v___x_1152_ = v___x_1149_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1153_; 
v_reuseFailAlloc_1153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1153_, 0, v_a_1147_);
v___x_1152_ = v_reuseFailAlloc_1153_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
return v___x_1152_;
}
}
}
else
{
lean_object* v_a_1155_; lean_object* v_fst_1156_; lean_object* v_snd_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
v_a_1155_ = lean_ctor_get(v___x_1146_, 0);
lean_inc(v_a_1155_);
lean_dec_ref_known(v___x_1146_, 1);
v_fst_1156_ = lean_ctor_get(v_a_1155_, 0);
lean_inc(v_fst_1156_);
v_snd_1157_ = lean_ctor_get(v_a_1155_, 1);
lean_inc(v_snd_1157_);
lean_dec(v_a_1155_);
v___x_1158_ = lean_array_get_size(v_snd_1157_);
v___x_1159_ = lean_nat_sub(v___x_1158_, v___x_1141_);
v___x_1160_ = lean_nat_dec_lt(v___x_1159_, v___x_1158_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; 
lean_dec(v___x_1159_);
v___x_1161_ = lean_box(0);
v___y_1127_ = v___x_1141_;
v___y_1128_ = v_a_1144_;
v___y_1129_ = v_fst_1156_;
v___y_1130_ = v_snd_1157_;
v___y_1131_ = v___x_1161_;
goto v___jp_1126_;
}
else
{
lean_object* v___x_1162_; 
v___x_1162_ = lean_array_fget(v_snd_1157_, v___x_1159_);
lean_dec(v___x_1159_);
v___y_1127_ = v___x_1141_;
v___y_1128_ = v_a_1144_;
v___y_1129_ = v_fst_1156_;
v___y_1130_ = v_snd_1157_;
v___y_1131_ = v___x_1162_;
goto v___jp_1126_;
}
}
}
v___jp_1163_:
{
uint8_t v___x_1165_; uint8_t v___x_1166_; 
v___x_1165_ = 33;
v___x_1166_ = lean_uint8_dec_eq(v___y_1164_, v___x_1165_);
if (v___x_1166_ == 0)
{
lean_del_object(v___x_1112_);
goto v___jp_1139_;
}
else
{
lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1170_; 
lean_dec(v_lcp_1138_);
lean_dec_ref(v_prefixes_1110_);
lean_dec_ref(v_ends_1109_);
v___x_1167_ = lean_box(0);
v___x_1168_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2));
if (v_isShared_1113_ == 0)
{
lean_ctor_set(v___x_1112_, 3, v___x_1168_);
lean_ctor_set(v___x_1112_, 2, v___x_1168_);
lean_ctor_set(v___x_1112_, 1, v_ke_1065_);
lean_ctor_set(v___x_1112_, 0, v_kb_1064_);
v___x_1170_ = v___x_1112_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1173_; 
v_reuseFailAlloc_1173_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1173_, 0, v_kb_1064_);
lean_ctor_set(v_reuseFailAlloc_1173_, 1, v_ke_1065_);
lean_ctor_set(v_reuseFailAlloc_1173_, 2, v___x_1168_);
lean_ctor_set(v_reuseFailAlloc_1173_, 3, v___x_1168_);
v___x_1170_ = v_reuseFailAlloc_1173_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; 
v___x_1171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1167_);
lean_ctor_set(v___x_1171_, 1, v___x_1170_);
v___x_1172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1172_, 0, v___x_1171_);
return v___x_1172_;
}
}
}
v___jp_1174_:
{
uint8_t v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = 37;
v___x_1177_ = lean_uint8_dec_eq(v___y_1175_, v___x_1176_);
if (v___x_1177_ == 0)
{
lean_del_object(v___x_1112_);
goto v___jp_1139_;
}
else
{
lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; uint8_t v___x_1181_; 
v___x_1178_ = lean_unsigned_to_nat(1u);
v___x_1179_ = lean_nat_add(v_kb_1064_, v___x_1178_);
v___x_1180_ = lean_string_utf8_byte_size(v_s_1063_);
v___x_1181_ = lean_nat_dec_lt(v___x_1179_, v___x_1180_);
if (v___x_1181_ == 0)
{
uint8_t v___x_1182_; 
lean_dec(v___x_1179_);
v___x_1182_ = 0;
v___y_1164_ = v___x_1182_;
goto v___jp_1163_;
}
else
{
uint8_t v___x_1183_; 
v___x_1183_ = lean_string_get_byte_fast(v_s_1063_, v___x_1179_);
v___y_1164_ = v___x_1183_;
goto v___jp_1163_;
}
}
}
v___jp_1184_:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; uint8_t v___x_1187_; 
v___x_1185_ = lean_unsigned_to_nat(2u);
v___x_1186_ = lean_nat_add(v_kb_1064_, v___x_1185_);
v___x_1187_ = lean_nat_dec_eq(v_ke_1065_, v___x_1186_);
lean_dec(v___x_1186_);
if (v___x_1187_ == 0)
{
lean_del_object(v___x_1112_);
goto v___jp_1139_;
}
else
{
lean_object* v___x_1188_; uint8_t v___x_1189_; 
v___x_1188_ = lean_string_utf8_byte_size(v_s_1063_);
v___x_1189_ = lean_nat_dec_lt(v_kb_1064_, v___x_1188_);
if (v___x_1189_ == 0)
{
uint8_t v___x_1190_; 
v___x_1190_ = 0;
v___y_1175_ = v___x_1190_;
goto v___jp_1174_;
}
else
{
uint8_t v___x_1191_; 
lean_inc(v_kb_1064_);
v___x_1191_ = lean_string_get_byte_fast(v_s_1063_, v_kb_1064_);
v___y_1175_ = v___x_1191_;
goto v___jp_1174_;
}
}
}
v___jp_1192_:
{
uint8_t v___x_1195_; 
v___x_1195_ = lean_uint8_dec_lt(v___y_1193_, v___y_1194_);
if (v___x_1195_ == 0)
{
lean_dec(v_stop_1108_);
lean_dec(v_start_1107_);
goto v___jp_1184_;
}
else
{
lean_dec(v_lcp_1138_);
lean_del_object(v___x_1112_);
lean_dec_ref(v_prefixes_1110_);
lean_dec_ref(v_ends_1109_);
goto v___jp_1114_;
}
}
v___jp_1196_:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; uint8_t v___x_1200_; 
v___x_1198_ = lean_nat_add(v_start_1107_, v_lcp_1138_);
v___x_1199_ = lean_string_utf8_byte_size(v_s_1063_);
v___x_1200_ = lean_nat_dec_lt(v___x_1198_, v___x_1199_);
if (v___x_1200_ == 0)
{
uint8_t v___x_1201_; 
lean_dec(v___x_1198_);
v___x_1201_ = 0;
v___y_1193_ = v___y_1197_;
v___y_1194_ = v___x_1201_;
goto v___jp_1192_;
}
else
{
uint8_t v___x_1202_; 
v___x_1202_ = lean_string_get_byte_fast(v_s_1063_, v___x_1198_);
v___y_1193_ = v___y_1197_;
v___y_1194_ = v___x_1202_;
goto v___jp_1192_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___boxed(lean_object* v_s_1213_, lean_object* v_kb_1214_, lean_object* v_ke_1215_, lean_object* v_ordered_1216_, lean_object* v_prev_1217_){
_start:
{
uint8_t v_ordered_boxed_1218_; lean_object* v_res_1219_; 
v_ordered_boxed_1218_ = lean_unbox(v_ordered_1216_);
v_res_1219_ = l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey(v_s_1213_, v_kb_1214_, v_ke_1215_, v_ordered_boxed_1218_, v_prev_1217_);
lean_dec_ref(v_s_1213_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0(lean_object* v_ends_1220_, lean_object* v_lcp_1221_, lean_object* v_kb_1222_, lean_object* v_s_1223_, lean_object* v_range_1224_, lean_object* v_b_1225_, lean_object* v_i_1226_, lean_object* v_hs_1227_, lean_object* v_hl_1228_){
_start:
{
lean_object* v___x_1229_; 
v___x_1229_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___redArg(v_ends_1220_, v_lcp_1221_, v_kb_1222_, v_s_1223_, v_range_1224_, v_b_1225_, v_i_1226_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0___boxed(lean_object* v_ends_1230_, lean_object* v_lcp_1231_, lean_object* v_kb_1232_, lean_object* v_s_1233_, lean_object* v_range_1234_, lean_object* v_b_1235_, lean_object* v_i_1236_, lean_object* v_hs_1237_, lean_object* v_hl_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__0(v_ends_1230_, v_lcp_1231_, v_kb_1232_, v_s_1233_, v_range_1234_, v_b_1235_, v_i_1236_, v_hs_1237_, v_hl_1238_);
lean_dec_ref(v_range_1234_);
lean_dec_ref(v_s_1233_);
lean_dec(v_kb_1232_);
lean_dec(v_lcp_1231_);
lean_dec_ref(v_ends_1230_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1(lean_object* v_a_1240_, lean_object* v_inst_1241_, lean_object* v_a_1242_){
_start:
{
lean_object* v___x_1243_; 
v___x_1243_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___redArg(v_a_1240_, v_a_1242_);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1___boxed(lean_object* v_a_1244_, lean_object* v_inst_1245_, lean_object* v_a_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__1(v_a_1244_, v_inst_1245_, v_a_1246_);
lean_dec(v_a_1244_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2(lean_object* v_s_1248_, lean_object* v_ke_1249_, lean_object* v_kb_1250_, lean_object* v_inst_1251_, lean_object* v_a_1252_){
_start:
{
lean_object* v___x_1253_; 
v___x_1253_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___redArg(v_s_1248_, v_ke_1249_, v_kb_1250_, v_a_1252_);
return v___x_1253_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2___boxed(lean_object* v_s_1254_, lean_object* v_ke_1255_, lean_object* v_kb_1256_, lean_object* v_inst_1257_, lean_object* v_a_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_decodeKey_spec__2(v_s_1254_, v_ke_1255_, v_kb_1256_, v_inst_1257_, v_a_1258_);
lean_dec(v_kb_1256_);
lean_dec(v_ke_1255_);
lean_dec_ref(v_s_1254_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(lean_object* v_snd_1262_, lean_object* v_msg_1263_){
_start:
{
lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1264_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__0));
v___x_1265_ = l_Nat_reprFast(v_snd_1262_);
v___x_1266_ = lean_string_append(v___x_1264_, v___x_1265_);
lean_dec_ref(v___x_1265_);
v___x_1267_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__1));
v___x_1268_ = lean_string_append(v___x_1266_, v___x_1267_);
v___x_1269_ = lean_string_append(v___x_1268_, v_msg_1263_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___boxed(lean_object* v_snd_1270_, lean_object* v_msg_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(v_snd_1270_, v_msg_1271_);
lean_dec_ref(v_msg_1271_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1(lean_object* v_fst_1273_, lean_object* v_val_1274_, lean_object* v_val_1275_, lean_object* v___x_1276_, lean_object* v___x_1277_, lean_object* v___x_1278_, lean_object* v_fst_1279_, lean_object* v_fst_1280_, lean_object* v___x_1281_, lean_object* v_snd_1282_, lean_object* v_snd_1283_, lean_object* v_____r_1284_, lean_object* v_top_1285_, lean_object* v_topLine_1286_){
_start:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; 
lean_inc(v_fst_1279_);
v___x_1287_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1287_, 0, v_fst_1273_);
lean_ctor_set(v___x_1287_, 1, v_val_1274_);
lean_ctor_set(v___x_1287_, 2, v_val_1275_);
lean_ctor_set(v___x_1287_, 3, v___x_1276_);
lean_ctor_set(v___x_1287_, 4, v___x_1277_);
lean_ctor_set(v___x_1287_, 5, v___x_1278_);
lean_ctor_set(v___x_1287_, 6, v_fst_1279_);
v___x_1288_ = lean_array_push(v_fst_1280_, v___x_1287_);
v___x_1289_ = lean_nat_add(v_fst_1279_, v___x_1281_);
lean_dec(v_fst_1279_);
v___x_1290_ = lean_nat_add(v_snd_1282_, v___x_1281_);
v___x_1291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1289_);
lean_ctor_set(v___x_1291_, 1, v___x_1290_);
v___x_1292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1292_, 0, v_topLine_1286_);
lean_ctor_set(v___x_1292_, 1, v___x_1291_);
v___x_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1293_, 0, v_top_1285_);
lean_ctor_set(v___x_1293_, 1, v___x_1292_);
v___x_1294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1294_, 0, v_snd_1283_);
lean_ctor_set(v___x_1294_, 1, v___x_1293_);
v___x_1295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1288_);
lean_ctor_set(v___x_1295_, 1, v___x_1294_);
v___x_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1295_);
v___x_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1297_, 0, v___x_1296_);
return v___x_1297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1___boxed(lean_object* v_fst_1298_, lean_object* v_val_1299_, lean_object* v_val_1300_, lean_object* v___x_1301_, lean_object* v___x_1302_, lean_object* v___x_1303_, lean_object* v_fst_1304_, lean_object* v_fst_1305_, lean_object* v___x_1306_, lean_object* v_snd_1307_, lean_object* v_snd_1308_, lean_object* v_____r_1309_, lean_object* v_top_1310_, lean_object* v_topLine_1311_){
_start:
{
lean_object* v_res_1312_; 
v_res_1312_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1(v_fst_1298_, v_val_1299_, v_val_1300_, v___x_1301_, v___x_1302_, v___x_1303_, v_fst_1304_, v_fst_1305_, v___x_1306_, v_snd_1307_, v_snd_1308_, v_____r_1309_, v_top_1310_, v_topLine_1311_);
lean_dec(v_snd_1307_);
lean_dec(v___x_1306_);
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg(lean_object* v_size_1316_, lean_object* v_s_1317_, lean_object* v_a_1318_){
_start:
{
lean_object* v___y_1320_; lean_object* v_snd_1340_; lean_object* v_snd_1341_; lean_object* v_snd_1342_; lean_object* v_snd_1343_; lean_object* v_fst_1344_; lean_object* v___x_1346_; uint8_t v_isShared_1347_; uint8_t v_isSharedCheck_1492_; 
v_snd_1340_ = lean_ctor_get(v_a_1318_, 1);
lean_inc(v_snd_1340_);
v_snd_1341_ = lean_ctor_get(v_snd_1340_, 1);
lean_inc(v_snd_1341_);
v_snd_1342_ = lean_ctor_get(v_snd_1341_, 1);
lean_inc(v_snd_1342_);
v_snd_1343_ = lean_ctor_get(v_snd_1342_, 1);
lean_inc(v_snd_1343_);
v_fst_1344_ = lean_ctor_get(v_a_1318_, 0);
v_isSharedCheck_1492_ = !lean_is_exclusive(v_a_1318_);
if (v_isSharedCheck_1492_ == 0)
{
lean_object* v_unused_1493_; 
v_unused_1493_ = lean_ctor_get(v_a_1318_, 1);
lean_dec(v_unused_1493_);
v___x_1346_ = v_a_1318_;
v_isShared_1347_ = v_isSharedCheck_1492_;
goto v_resetjp_1345_;
}
else
{
lean_inc(v_fst_1344_);
lean_dec(v_a_1318_);
v___x_1346_ = lean_box(0);
v_isShared_1347_ = v_isSharedCheck_1492_;
goto v_resetjp_1345_;
}
v___jp_1319_:
{
if (lean_obj_tag(v___y_1320_) == 0)
{
lean_object* v_a_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1328_; 
v_a_1321_ = lean_ctor_get(v___y_1320_, 0);
v_isSharedCheck_1328_ = !lean_is_exclusive(v___y_1320_);
if (v_isSharedCheck_1328_ == 0)
{
v___x_1323_ = v___y_1320_;
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_a_1321_);
lean_dec(v___y_1320_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1328_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v___x_1326_; 
if (v_isShared_1324_ == 0)
{
v___x_1326_ = v___x_1323_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_a_1321_);
v___x_1326_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
return v___x_1326_;
}
}
}
else
{
lean_object* v_a_1329_; lean_object* v___x_1331_; uint8_t v_isShared_1332_; uint8_t v_isSharedCheck_1339_; 
v_a_1329_ = lean_ctor_get(v___y_1320_, 0);
v_isSharedCheck_1339_ = !lean_is_exclusive(v___y_1320_);
if (v_isSharedCheck_1339_ == 0)
{
v___x_1331_ = v___y_1320_;
v_isShared_1332_ = v_isSharedCheck_1339_;
goto v_resetjp_1330_;
}
else
{
lean_inc(v_a_1329_);
lean_dec(v___y_1320_);
v___x_1331_ = lean_box(0);
v_isShared_1332_ = v_isSharedCheck_1339_;
goto v_resetjp_1330_;
}
v_resetjp_1330_:
{
if (lean_obj_tag(v_a_1329_) == 0)
{
lean_object* v_a_1333_; lean_object* v___x_1335_; 
v_a_1333_ = lean_ctor_get(v_a_1329_, 0);
lean_inc(v_a_1333_);
lean_dec_ref_known(v_a_1329_, 1);
if (v_isShared_1332_ == 0)
{
lean_ctor_set(v___x_1331_, 0, v_a_1333_);
v___x_1335_ = v___x_1331_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v_a_1333_);
v___x_1335_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
return v___x_1335_;
}
}
else
{
lean_object* v_a_1337_; 
lean_del_object(v___x_1331_);
v_a_1337_ = lean_ctor_get(v_a_1329_, 0);
lean_inc(v_a_1337_);
lean_dec_ref_known(v_a_1329_, 1);
v_a_1318_ = v_a_1337_;
goto _start;
}
}
}
}
v_resetjp_1345_:
{
lean_object* v_fst_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1490_; 
v_fst_1348_ = lean_ctor_get(v_snd_1340_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v_snd_1340_);
if (v_isSharedCheck_1490_ == 0)
{
lean_object* v_unused_1491_; 
v_unused_1491_ = lean_ctor_get(v_snd_1340_, 1);
lean_dec(v_unused_1491_);
v___x_1350_ = v_snd_1340_;
v_isShared_1351_ = v_isSharedCheck_1490_;
goto v_resetjp_1349_;
}
else
{
lean_inc(v_fst_1348_);
lean_dec(v_snd_1340_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1490_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
lean_object* v_fst_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1488_; 
v_fst_1352_ = lean_ctor_get(v_snd_1341_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v_snd_1341_);
if (v_isSharedCheck_1488_ == 0)
{
lean_object* v_unused_1489_; 
v_unused_1489_ = lean_ctor_get(v_snd_1341_, 1);
lean_dec(v_unused_1489_);
v___x_1354_ = v_snd_1341_;
v_isShared_1355_ = v_isSharedCheck_1488_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_fst_1352_);
lean_dec(v_snd_1341_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1488_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v_fst_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1486_; 
v_fst_1356_ = lean_ctor_get(v_snd_1342_, 0);
v_isSharedCheck_1486_ = !lean_is_exclusive(v_snd_1342_);
if (v_isSharedCheck_1486_ == 0)
{
lean_object* v_unused_1487_; 
v_unused_1487_ = lean_ctor_get(v_snd_1342_, 1);
lean_dec(v_unused_1487_);
v___x_1358_ = v_snd_1342_;
v_isShared_1359_ = v_isSharedCheck_1486_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_fst_1356_);
lean_dec(v_snd_1342_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1486_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v_fst_1360_; lean_object* v_snd_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1485_; 
v_fst_1360_ = lean_ctor_get(v_snd_1343_, 0);
v_snd_1361_ = lean_ctor_get(v_snd_1343_, 1);
v_isSharedCheck_1485_ = !lean_is_exclusive(v_snd_1343_);
if (v_isSharedCheck_1485_ == 0)
{
v___x_1363_ = v_snd_1343_;
v_isShared_1364_ = v_isSharedCheck_1485_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_snd_1361_);
lean_inc(v_fst_1360_);
lean_dec(v_snd_1343_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1485_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___y_1366_; lean_object* v___y_1367_; uint8_t v___x_1370_; 
v___x_1370_ = lean_nat_dec_lt(v_fst_1360_, v_size_1316_);
if (v___x_1370_ == 0)
{
lean_object* v___x_1372_; 
if (v_isShared_1364_ == 0)
{
v___x_1372_ = v___x_1363_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v_fst_1360_);
lean_ctor_set(v_reuseFailAlloc_1386_, 1, v_snd_1361_);
v___x_1372_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
lean_object* v___x_1374_; 
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 1, v___x_1372_);
v___x_1374_ = v___x_1358_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_fst_1356_);
lean_ctor_set(v_reuseFailAlloc_1385_, 1, v___x_1372_);
v___x_1374_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
lean_object* v___x_1376_; 
if (v_isShared_1355_ == 0)
{
lean_ctor_set(v___x_1354_, 1, v___x_1374_);
v___x_1376_ = v___x_1354_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1384_; 
v_reuseFailAlloc_1384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1384_, 0, v_fst_1352_);
lean_ctor_set(v_reuseFailAlloc_1384_, 1, v___x_1374_);
v___x_1376_ = v_reuseFailAlloc_1384_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
lean_object* v___x_1378_; 
if (v_isShared_1351_ == 0)
{
lean_ctor_set(v___x_1350_, 1, v___x_1376_);
v___x_1378_ = v___x_1350_;
goto v_reusejp_1377_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_fst_1348_);
lean_ctor_set(v_reuseFailAlloc_1383_, 1, v___x_1376_);
v___x_1378_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1377_;
}
v_reusejp_1377_:
{
lean_object* v___x_1380_; 
if (v_isShared_1347_ == 0)
{
lean_ctor_set(v___x_1346_, 1, v___x_1378_);
v___x_1380_ = v___x_1346_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v_fst_1344_);
lean_ctor_set(v_reuseFailAlloc_1382_, 1, v___x_1378_);
v___x_1380_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
lean_object* v___x_1381_; 
v___x_1381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1381_, 0, v___x_1380_);
return v___x_1381_;
}
}
}
}
}
}
else
{
lean_object* v___x_1387_; lean_object* v_top_1388_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___y_1399_; lean_object* v___y_1400_; uint8_t v___y_1401_; uint8_t v___y_1435_; uint8_t v___y_1466_; uint8_t v___y_1474_; lean_object* v___x_1481_; uint8_t v___x_1482_; 
lean_del_object(v___x_1363_);
lean_del_object(v___x_1358_);
lean_del_object(v___x_1354_);
lean_del_object(v___x_1350_);
lean_del_object(v___x_1346_);
v___x_1387_ = lean_unsigned_to_nat(1u);
v_top_1388_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_1360_);
v___x_1393_ = l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd(v_s_1317_, v_fst_1360_, v_size_1316_);
v___x_1394_ = lean_nat_add(v___x_1393_, v___x_1387_);
lean_inc(v___x_1394_);
v___x_1395_ = l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd(v_s_1317_, v___x_1394_, v_size_1316_);
v___x_1396_ = lean_nat_add(v___x_1395_, v___x_1387_);
lean_inc(v___x_1396_);
v___x_1397_ = l___private_Lake_Build_ModuleTimes_0__Lake_findFieldEnd(v_s_1317_, v___x_1396_, v_size_1316_);
v___x_1481_ = lean_string_utf8_byte_size(v_s_1317_);
v___x_1482_ = lean_nat_dec_lt(v___x_1393_, v___x_1481_);
if (v___x_1482_ == 0)
{
uint8_t v___x_1483_; 
v___x_1483_ = 0;
v___y_1474_ = v___x_1483_;
goto v___jp_1473_;
}
else
{
uint8_t v___x_1484_; 
lean_inc(v___x_1393_);
v___x_1484_ = lean_string_get_byte_fast(v_s_1317_, v___x_1393_);
v___y_1474_ = v___x_1484_;
goto v___jp_1473_;
}
v___jp_1389_:
{
lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; 
v___x_1390_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__0));
v___x_1391_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(v_snd_1361_, v___x_1390_);
v___x_1392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1392_, 0, v___x_1391_);
return v___x_1392_;
}
v___jp_1398_:
{
lean_object* v___x_1402_; 
lean_inc(v___x_1397_);
lean_inc(v___x_1396_);
v___x_1402_ = l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey(v_s_1317_, v___x_1396_, v___x_1397_, v___y_1401_, v_fst_1348_);
if (lean_obj_tag(v___x_1402_) == 0)
{
lean_object* v_a_1403_; lean_object* v___x_1405_; uint8_t v_isShared_1406_; uint8_t v_isSharedCheck_1411_; 
lean_dec(v___y_1400_);
lean_dec(v___y_1399_);
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1344_);
v_a_1403_ = lean_ctor_get(v___x_1402_, 0);
v_isSharedCheck_1411_ = !lean_is_exclusive(v___x_1402_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1405_ = v___x_1402_;
v_isShared_1406_ = v_isSharedCheck_1411_;
goto v_resetjp_1404_;
}
else
{
lean_inc(v_a_1403_);
lean_dec(v___x_1402_);
v___x_1405_ = lean_box(0);
v_isShared_1406_ = v_isSharedCheck_1411_;
goto v_resetjp_1404_;
}
v_resetjp_1404_:
{
lean_object* v___x_1407_; lean_object* v___x_1409_; 
v___x_1407_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(v_snd_1361_, v_a_1403_);
lean_dec(v_a_1403_);
if (v_isShared_1406_ == 0)
{
lean_ctor_set(v___x_1405_, 0, v___x_1407_);
v___x_1409_ = v___x_1405_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v___x_1407_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
return v___x_1409_;
}
}
}
else
{
lean_object* v_a_1412_; lean_object* v_fst_1413_; lean_object* v_snd_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; 
v_a_1412_ = lean_ctor_get(v___x_1402_, 0);
lean_inc(v_a_1412_);
lean_dec_ref_known(v___x_1402_, 1);
v_fst_1413_ = lean_ctor_get(v_a_1412_, 0);
lean_inc(v_fst_1413_);
v_snd_1414_ = lean_ctor_get(v_a_1412_, 1);
lean_inc(v_snd_1414_);
lean_dec(v_a_1412_);
v___x_1415_ = lean_nat_add(v___x_1397_, v___x_1387_);
lean_inc(v___x_1415_);
v___x_1416_ = l___private_Lake_Build_ModuleTimes_0__Lake_scanImports(v_s_1317_, v___x_1415_, v_size_1316_);
if (lean_obj_tag(v___x_1416_) == 0)
{
lean_object* v_a_1417_; lean_object* v___x_1419_; uint8_t v_isShared_1420_; uint8_t v_isSharedCheck_1425_; 
lean_dec(v___x_1415_);
lean_dec(v_snd_1414_);
lean_dec(v_fst_1413_);
lean_dec(v___y_1400_);
lean_dec(v___y_1399_);
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1344_);
v_a_1417_ = lean_ctor_get(v___x_1416_, 0);
v_isSharedCheck_1425_ = !lean_is_exclusive(v___x_1416_);
if (v_isSharedCheck_1425_ == 0)
{
v___x_1419_ = v___x_1416_;
v_isShared_1420_ = v_isSharedCheck_1425_;
goto v_resetjp_1418_;
}
else
{
lean_inc(v_a_1417_);
lean_dec(v___x_1416_);
v___x_1419_ = lean_box(0);
v_isShared_1420_ = v_isSharedCheck_1425_;
goto v_resetjp_1418_;
}
v_resetjp_1418_:
{
lean_object* v___x_1421_; lean_object* v___x_1423_; 
v___x_1421_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(v_snd_1361_, v_a_1417_);
lean_dec(v_a_1417_);
if (v_isShared_1420_ == 0)
{
lean_ctor_set(v___x_1419_, 0, v___x_1421_);
v___x_1423_ = v___x_1419_;
goto v_reusejp_1422_;
}
else
{
lean_object* v_reuseFailAlloc_1424_; 
v_reuseFailAlloc_1424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1424_, 0, v___x_1421_);
v___x_1423_ = v_reuseFailAlloc_1424_;
goto v_reusejp_1422_;
}
v_reusejp_1422_:
{
return v___x_1423_;
}
}
}
else
{
lean_object* v_a_1426_; lean_object* v_fst_1427_; lean_object* v_snd_1428_; lean_object* v___f_1429_; uint8_t v___x_1430_; 
v_a_1426_ = lean_ctor_get(v___x_1416_, 0);
lean_inc(v_a_1426_);
lean_dec_ref_known(v___x_1416_, 1);
v_fst_1427_ = lean_ctor_get(v_a_1426_, 0);
lean_inc_n(v_fst_1427_, 2);
v_snd_1428_ = lean_ctor_get(v_a_1426_, 1);
lean_inc(v_snd_1428_);
lean_dec(v_a_1426_);
lean_inc(v_snd_1414_);
lean_inc(v_snd_1361_);
lean_inc(v_fst_1344_);
lean_inc(v___x_1415_);
lean_inc(v___x_1397_);
lean_inc(v___x_1396_);
lean_inc(v___y_1399_);
lean_inc(v___y_1400_);
lean_inc(v_fst_1413_);
v___f_1429_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1___boxed), 14, 11);
lean_closure_set(v___f_1429_, 0, v_fst_1413_);
lean_closure_set(v___f_1429_, 1, v___y_1400_);
lean_closure_set(v___f_1429_, 2, v___y_1399_);
lean_closure_set(v___f_1429_, 3, v___x_1396_);
lean_closure_set(v___f_1429_, 4, v___x_1397_);
lean_closure_set(v___f_1429_, 5, v___x_1415_);
lean_closure_set(v___f_1429_, 6, v_fst_1427_);
lean_closure_set(v___f_1429_, 7, v_fst_1344_);
lean_closure_set(v___f_1429_, 8, v___x_1387_);
lean_closure_set(v___f_1429_, 9, v_snd_1361_);
lean_closure_set(v___f_1429_, 10, v_snd_1414_);
v___x_1430_ = lean_nat_dec_lt(v_fst_1352_, v_snd_1428_);
if (v___x_1430_ == 0)
{
uint8_t v___x_1431_; 
v___x_1431_ = lean_nat_dec_eq(v_fst_1356_, v_top_1388_);
if (v___x_1431_ == 0)
{
lean_object* v___x_1432_; lean_object* v___x_1433_; 
lean_dec_ref(v___f_1429_);
lean_dec(v_snd_1428_);
v___x_1432_ = lean_box(0);
v___x_1433_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__1(v_fst_1413_, v___y_1400_, v___y_1399_, v___x_1396_, v___x_1397_, v___x_1415_, v_fst_1427_, v_fst_1344_, v___x_1387_, v_snd_1361_, v_snd_1414_, v___x_1432_, v_fst_1352_, v_fst_1356_);
lean_dec(v_snd_1361_);
v___y_1320_ = v___x_1433_;
goto v___jp_1319_;
}
else
{
lean_dec(v_fst_1427_);
lean_dec(v___x_1415_);
lean_dec(v_snd_1414_);
lean_dec(v_fst_1413_);
lean_dec(v___y_1400_);
lean_dec(v___y_1399_);
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1344_);
v___y_1366_ = v_snd_1428_;
v___y_1367_ = v___f_1429_;
goto v___jp_1365_;
}
}
else
{
lean_dec(v_fst_1427_);
lean_dec(v___x_1415_);
lean_dec(v_snd_1414_);
lean_dec(v_fst_1413_);
lean_dec(v___y_1400_);
lean_dec(v___y_1399_);
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1344_);
v___y_1366_ = v_snd_1428_;
v___y_1367_ = v___f_1429_;
goto v___jp_1365_;
}
}
}
}
v___jp_1434_:
{
uint8_t v___x_1436_; uint8_t v___x_1437_; 
v___x_1436_ = 9;
v___x_1437_ = lean_uint8_dec_eq(v___y_1435_, v___x_1436_);
if (v___x_1437_ == 0)
{
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v___x_1395_);
lean_dec(v___x_1394_);
lean_dec(v___x_1393_);
lean_dec(v_fst_1360_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1348_);
lean_dec(v_fst_1344_);
goto v___jp_1389_;
}
else
{
lean_object* v___x_1438_; 
lean_inc(v___x_1393_);
lean_inc(v_fst_1360_);
v___x_1438_ = l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(v_s_1317_, v_fst_1360_, v___x_1393_);
if (lean_obj_tag(v___x_1438_) == 1)
{
lean_object* v_val_1439_; lean_object* v___x_1441_; uint8_t v_isShared_1442_; uint8_t v_isSharedCheck_1457_; 
lean_dec(v___x_1393_);
lean_dec(v_fst_1360_);
v_val_1439_ = lean_ctor_get(v___x_1438_, 0);
v_isSharedCheck_1457_ = !lean_is_exclusive(v___x_1438_);
if (v_isSharedCheck_1457_ == 0)
{
v___x_1441_ = v___x_1438_;
v_isShared_1442_ = v_isSharedCheck_1457_;
goto v_resetjp_1440_;
}
else
{
lean_inc(v_val_1439_);
lean_dec(v___x_1438_);
v___x_1441_ = lean_box(0);
v_isShared_1442_ = v_isSharedCheck_1457_;
goto v_resetjp_1440_;
}
v_resetjp_1440_:
{
lean_object* v___x_1443_; 
lean_inc(v___x_1395_);
lean_inc(v___x_1394_);
v___x_1443_ = l___private_Lake_Build_ModuleTimes_0__Lake_parseNat_x3f(v_s_1317_, v___x_1394_, v___x_1395_);
if (lean_obj_tag(v___x_1443_) == 1)
{
lean_object* v_val_1444_; lean_object* v___x_1445_; uint8_t v___x_1446_; 
lean_del_object(v___x_1441_);
lean_dec(v___x_1395_);
lean_dec(v___x_1394_);
v_val_1444_ = lean_ctor_get(v___x_1443_, 0);
lean_inc(v_val_1444_);
lean_dec_ref_known(v___x_1443_, 1);
v___x_1445_ = lean_array_get_size(v_fst_1344_);
v___x_1446_ = lean_nat_dec_eq(v___x_1445_, v_top_1388_);
if (v___x_1446_ == 0)
{
v___y_1399_ = v_val_1444_;
v___y_1400_ = v_val_1439_;
v___y_1401_ = v___x_1370_;
goto v___jp_1398_;
}
else
{
uint8_t v___x_1447_; 
v___x_1447_ = 0;
v___y_1399_ = v_val_1444_;
v___y_1400_ = v_val_1439_;
v___y_1401_ = v___x_1447_;
goto v___jp_1398_;
}
}
else
{
lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1455_; 
lean_dec(v___x_1443_);
lean_dec(v_val_1439_);
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1348_);
lean_dec(v_fst_1344_);
v___x_1448_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__1));
v___x_1449_ = lean_string_utf8_extract(v_s_1317_, v___x_1394_, v___x_1395_);
lean_dec(v___x_1395_);
lean_dec(v___x_1394_);
v___x_1450_ = lean_string_append(v___x_1448_, v___x_1449_);
lean_dec_ref(v___x_1449_);
v___x_1451_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1));
v___x_1452_ = lean_string_append(v___x_1450_, v___x_1451_);
v___x_1453_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(v_snd_1361_, v___x_1452_);
lean_dec_ref(v___x_1452_);
if (v_isShared_1442_ == 0)
{
lean_ctor_set_tag(v___x_1441_, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1453_);
v___x_1455_ = v___x_1441_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v___x_1453_);
v___x_1455_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
return v___x_1455_;
}
}
}
}
else
{
lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
lean_dec(v___x_1438_);
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v___x_1395_);
lean_dec(v___x_1394_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1348_);
lean_dec(v_fst_1344_);
v___x_1458_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___closed__2));
v___x_1459_ = lean_string_utf8_extract(v_s_1317_, v_fst_1360_, v___x_1393_);
lean_dec(v___x_1393_);
lean_dec(v_fst_1360_);
v___x_1460_ = lean_string_append(v___x_1458_, v___x_1459_);
lean_dec_ref(v___x_1459_);
v___x_1461_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1));
v___x_1462_ = lean_string_append(v___x_1460_, v___x_1461_);
v___x_1463_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0(v_snd_1361_, v___x_1462_);
lean_dec_ref(v___x_1462_);
v___x_1464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1464_, 0, v___x_1463_);
return v___x_1464_;
}
}
}
v___jp_1465_:
{
uint8_t v___x_1467_; uint8_t v___x_1468_; 
v___x_1467_ = 9;
v___x_1468_ = lean_uint8_dec_eq(v___y_1466_, v___x_1467_);
if (v___x_1468_ == 0)
{
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v___x_1395_);
lean_dec(v___x_1394_);
lean_dec(v___x_1393_);
lean_dec(v_fst_1360_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1348_);
lean_dec(v_fst_1344_);
goto v___jp_1389_;
}
else
{
lean_object* v___x_1469_; uint8_t v___x_1470_; 
v___x_1469_ = lean_string_utf8_byte_size(v_s_1317_);
v___x_1470_ = lean_nat_dec_lt(v___x_1397_, v___x_1469_);
if (v___x_1470_ == 0)
{
uint8_t v___x_1471_; 
v___x_1471_ = 0;
v___y_1435_ = v___x_1471_;
goto v___jp_1434_;
}
else
{
uint8_t v___x_1472_; 
lean_inc(v___x_1397_);
v___x_1472_ = lean_string_get_byte_fast(v_s_1317_, v___x_1397_);
v___y_1435_ = v___x_1472_;
goto v___jp_1434_;
}
}
}
v___jp_1473_:
{
uint8_t v___x_1475_; uint8_t v___x_1476_; 
v___x_1475_ = 9;
v___x_1476_ = lean_uint8_dec_eq(v___y_1474_, v___x_1475_);
if (v___x_1476_ == 0)
{
lean_dec(v___x_1397_);
lean_dec(v___x_1396_);
lean_dec(v___x_1395_);
lean_dec(v___x_1394_);
lean_dec(v___x_1393_);
lean_dec(v_fst_1360_);
lean_dec(v_fst_1356_);
lean_dec(v_fst_1352_);
lean_dec(v_fst_1348_);
lean_dec(v_fst_1344_);
goto v___jp_1389_;
}
else
{
lean_object* v___x_1477_; uint8_t v___x_1478_; 
v___x_1477_ = lean_string_utf8_byte_size(v_s_1317_);
v___x_1478_ = lean_nat_dec_lt(v___x_1395_, v___x_1477_);
if (v___x_1478_ == 0)
{
uint8_t v___x_1479_; 
v___x_1479_ = 0;
v___y_1466_ = v___x_1479_;
goto v___jp_1465_;
}
else
{
uint8_t v___x_1480_; 
lean_inc(v___x_1395_);
v___x_1480_ = lean_string_get_byte_fast(v_s_1317_, v___x_1395_);
v___y_1466_ = v___x_1480_;
goto v___jp_1465_;
}
}
}
}
v___jp_1365_:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; 
v___x_1368_ = lean_box(0);
v___x_1369_ = lean_apply_3(v___y_1367_, v___x_1368_, v___y_1366_, v_snd_1361_);
v___y_1320_ = v___x_1369_;
goto v___jp_1319_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___boxed(lean_object* v_size_1494_, lean_object* v_s_1495_, lean_object* v_a_1496_){
_start:
{
lean_object* v_res_1497_; 
v_res_1497_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg(v_size_1494_, v_s_1495_, v_a_1496_);
lean_dec_ref(v_s_1495_);
lean_dec(v_size_1494_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes(lean_object* v_s_1507_){
_start:
{
lean_object* v_size_1508_; uint8_t v___x_1509_; lean_object* v_top_1510_; lean_object* v_hdrEnd_1511_; lean_object* v_hdr_1512_; lean_object* v___x_1513_; uint8_t v___x_1514_; 
v_size_1508_ = lean_string_utf8_byte_size(v_s_1507_);
v___x_1509_ = 10;
v_top_1510_ = lean_unsigned_to_nat(0u);
v_hdrEnd_1511_ = l___private_Lake_Build_ModuleTimes_0__Lake_findByte(v_s_1507_, v___x_1509_, v_top_1510_, v_size_1508_);
v_hdr_1512_ = lean_string_utf8_extract(v_s_1507_, v_top_1510_, v_hdrEnd_1511_);
v___x_1513_ = ((lean_object*)(l_Lake_moduleTimesHeader___closed__0));
v___x_1514_ = lean_string_dec_eq(v_hdr_1512_, v___x_1513_);
if (v___x_1514_ == 0)
{
lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; 
lean_dec(v_hdrEnd_1511_);
lean_dec_ref(v_s_1507_);
v___x_1515_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__0));
v___x_1516_ = lean_string_append(v___x_1515_, v_hdr_1512_);
lean_dec_ref(v_hdr_1512_);
v___x_1517_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_badComponent___redArg___closed__1));
v___x_1518_ = lean_string_append(v___x_1516_, v___x_1517_);
v___x_1519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1519_, 0, v___x_1518_);
return v___x_1519_;
}
else
{
lean_object* v_rows_1520_; lean_object* v_prev_1521_; lean_object* v___x_1522_; lean_object* v_i_1523_; lean_object* v_line_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; 
lean_dec_ref(v_hdr_1512_);
v_rows_1520_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1));
v_prev_1521_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__2));
v___x_1522_ = lean_unsigned_to_nat(1u);
v_i_1523_ = lean_nat_add(v_hdrEnd_1511_, v___x_1522_);
lean_dec(v_hdrEnd_1511_);
v_line_1524_ = lean_unsigned_to_nat(2u);
v___x_1525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1525_, 0, v_i_1523_);
lean_ctor_set(v___x_1525_, 1, v_line_1524_);
v___x_1526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1526_, 0, v_top_1510_);
lean_ctor_set(v___x_1526_, 1, v___x_1525_);
v___x_1527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1527_, 0, v_top_1510_);
lean_ctor_set(v___x_1527_, 1, v___x_1526_);
v___x_1528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1528_, 0, v_prev_1521_);
lean_ctor_set(v___x_1528_, 1, v___x_1527_);
v___x_1529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1529_, 0, v_rows_1520_);
lean_ctor_set(v___x_1529_, 1, v___x_1528_);
v___x_1530_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg(v_size_1508_, v_s_1507_, v___x_1529_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1533_; uint8_t v_isShared_1534_; uint8_t v_isSharedCheck_1538_; 
lean_dec_ref(v_s_1507_);
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1538_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1538_ == 0)
{
v___x_1533_ = v___x_1530_;
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
else
{
lean_inc(v_a_1531_);
lean_dec(v___x_1530_);
v___x_1533_ = lean_box(0);
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
v_resetjp_1532_:
{
lean_object* v___x_1536_; 
if (v_isShared_1534_ == 0)
{
v___x_1536_ = v___x_1533_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v_a_1531_);
v___x_1536_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
return v___x_1536_;
}
}
}
else
{
lean_object* v_a_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1577_; 
v_a_1539_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1577_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1577_ == 0)
{
v___x_1541_ = v___x_1530_;
v_isShared_1542_ = v_isSharedCheck_1577_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_a_1539_);
lean_dec(v___x_1530_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1577_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v_fst_1543_; lean_object* v_snd_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1576_; 
v_fst_1543_ = lean_ctor_get(v_a_1539_, 0);
v_snd_1544_ = lean_ctor_get(v_a_1539_, 1);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_a_1539_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1546_ = v_a_1539_;
v_isShared_1547_ = v_isSharedCheck_1576_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_snd_1544_);
lean_inc(v_fst_1543_);
lean_dec(v_a_1539_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1576_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v_snd_1555_; lean_object* v_snd_1556_; lean_object* v_fst_1557_; lean_object* v_fst_1558_; uint8_t v___x_1559_; 
v_snd_1555_ = lean_ctor_get(v_snd_1544_, 1);
lean_inc(v_snd_1555_);
lean_dec(v_snd_1544_);
v_snd_1556_ = lean_ctor_get(v_snd_1555_, 1);
lean_inc(v_snd_1556_);
v_fst_1557_ = lean_ctor_get(v_snd_1555_, 0);
lean_inc(v_fst_1557_);
lean_dec(v_snd_1555_);
v_fst_1558_ = lean_ctor_get(v_snd_1556_, 0);
lean_inc(v_fst_1558_);
lean_dec(v_snd_1556_);
v___x_1559_ = lean_nat_dec_eq(v_fst_1558_, v_top_1510_);
if (v___x_1559_ == 0)
{
lean_object* v___x_1560_; uint8_t v___x_1561_; 
v___x_1560_ = lean_array_get_size(v_fst_1543_);
v___x_1561_ = lean_nat_dec_le(v___x_1560_, v_fst_1557_);
if (v___x_1561_ == 0)
{
lean_dec(v_fst_1558_);
lean_dec(v_fst_1557_);
goto v___jp_1548_;
}
else
{
lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; 
lean_del_object(v___x_1546_);
lean_dec(v_fst_1543_);
lean_del_object(v___x_1541_);
lean_dec_ref(v_s_1507_);
v___x_1562_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__0));
v___x_1563_ = l_Nat_reprFast(v_fst_1558_);
v___x_1564_ = lean_string_append(v___x_1562_, v___x_1563_);
lean_dec_ref(v___x_1563_);
v___x_1565_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__3));
v___x_1566_ = lean_string_append(v___x_1564_, v___x_1565_);
v___x_1567_ = l_Nat_reprFast(v_fst_1557_);
v___x_1568_ = lean_string_append(v___x_1566_, v___x_1567_);
lean_dec_ref(v___x_1567_);
v___x_1569_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__4));
v___x_1570_ = lean_string_append(v___x_1568_, v___x_1569_);
v___x_1571_ = l_Nat_reprFast(v___x_1560_);
v___x_1572_ = lean_string_append(v___x_1570_, v___x_1571_);
lean_dec_ref(v___x_1571_);
v___x_1573_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__5));
v___x_1574_ = lean_string_append(v___x_1572_, v___x_1573_);
v___x_1575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1575_, 0, v___x_1574_);
return v___x_1575_;
}
}
else
{
lean_dec(v_fst_1558_);
lean_dec(v_fst_1557_);
goto v___jp_1548_;
}
v___jp_1548_:
{
lean_object* v___x_1550_; 
if (v_isShared_1547_ == 0)
{
lean_ctor_set(v___x_1546_, 1, v_fst_1543_);
lean_ctor_set(v___x_1546_, 0, v_s_1507_);
v___x_1550_ = v___x_1546_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v_s_1507_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v_fst_1543_);
v___x_1550_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
lean_object* v___x_1552_; 
if (v_isShared_1542_ == 0)
{
lean_ctor_set(v___x_1541_, 0, v___x_1550_);
v___x_1552_ = v___x_1541_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v___x_1550_);
v___x_1552_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
return v___x_1552_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0(lean_object* v_size_1578_, lean_object* v_s_1579_, lean_object* v_inst_1580_, lean_object* v_a_1581_){
_start:
{
lean_object* v___x_1582_; 
v___x_1582_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg(v_size_1578_, v_s_1579_, v_a_1581_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___boxed(lean_object* v_size_1583_, lean_object* v_s_1584_, lean_object* v_inst_1585_, lean_object* v_a_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0(v_size_1583_, v_s_1584_, v_inst_1585_, v_a_1586_);
lean_dec_ref(v_s_1584_);
lean_dec(v_size_1583_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord(lean_object* v_inst_1589_, lean_object* v_why_1590_){
_start:
{
lean_object* v___x_1592_; lean_object* v___x_1593_; uint8_t v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; 
v___x_1592_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___closed__0));
v___x_1593_ = lean_string_append(v_why_1590_, v___x_1592_);
v___x_1594_ = 2;
v___x_1595_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1595_, 0, v___x_1593_);
lean_ctor_set_uint8(v___x_1595_, sizeof(void*)*1, v___x_1594_);
v___x_1596_ = lean_apply_2(v_inst_1589_, v___x_1595_, lean_box(0));
return v___x_1596_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___boxed(lean_object* v_inst_1597_, lean_object* v_why_1598_, lean_object* v_a_1599_){
_start:
{
lean_object* v_res_1600_; 
v_res_1600_ = l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord(v_inst_1597_, v_why_1598_);
return v_res_1600_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0(lean_object* v_logger_1601_, lean_object* v_why_1602_){
_start:
{
lean_object* v___x_1604_; lean_object* v___x_1605_; uint8_t v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1604_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___closed__0));
v___x_1605_ = lean_string_append(v_why_1602_, v___x_1604_);
v___x_1606_ = 2;
v___x_1607_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1607_, 0, v___x_1605_);
lean_ctor_set_uint8(v___x_1607_, sizeof(void*)*1, v___x_1606_);
v___x_1608_ = lean_apply_2(v_logger_1601_, v___x_1607_, lean_box(0));
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0___boxed(lean_object* v_logger_1609_, lean_object* v_why_1610_, lean_object* v_a_1611_){
_start:
{
lean_object* v_res_1612_; 
v_res_1612_ = l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0(v_logger_1609_, v_why_1610_);
return v_res_1612_;
}
}
LEAN_EXPORT lean_object* l_Lake_readModuleTimes(lean_object* v_logger_1617_, lean_object* v_path_1618_){
_start:
{
uint8_t v___x_1623_; 
v___x_1623_ = l_System_FilePath_pathExists(v_path_1618_);
if (v___x_1623_ == 0)
{
lean_object* v___x_1624_; lean_object* v___x_1625_; uint8_t v___x_1626_; 
v___x_1624_ = ((lean_object*)(l_Lake_legacyModuleTimesFileName___closed__0));
v___x_1625_ = l_System_FilePath_withFileName(v_path_1618_, v___x_1624_);
v___x_1626_ = l_System_FilePath_pathExists(v___x_1625_);
if (v___x_1626_ == 0)
{
lean_dec_ref(v___x_1625_);
lean_dec_ref(v_logger_1617_);
goto v___jp_1620_;
}
else
{
lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; 
v___x_1627_ = ((lean_object*)(l_Lake_readModuleTimes___closed__1));
v___x_1628_ = lean_string_append(v___x_1625_, v___x_1627_);
v___x_1629_ = l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0(v_logger_1617_, v___x_1628_);
goto v___jp_1620_;
}
}
else
{
lean_object* v___x_1630_; 
v___x_1630_ = l_IO_FS_readFile(v_path_1618_);
if (lean_obj_tag(v___x_1630_) == 0)
{
lean_object* v_a_1631_; lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1649_; 
v_a_1631_ = lean_ctor_get(v___x_1630_, 0);
v_isSharedCheck_1649_ = !lean_is_exclusive(v___x_1630_);
if (v_isSharedCheck_1649_ == 0)
{
v___x_1633_ = v___x_1630_;
v_isShared_1634_ = v_isSharedCheck_1649_;
goto v_resetjp_1632_;
}
else
{
lean_inc(v_a_1631_);
lean_dec(v___x_1630_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1649_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v___x_1635_; 
v___x_1635_ = l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes(v_a_1631_);
if (lean_obj_tag(v___x_1635_) == 0)
{
lean_object* v_a_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1643_; 
v_a_1636_ = lean_ctor_get(v___x_1635_, 0);
lean_inc(v_a_1636_);
lean_dec_ref_known(v___x_1635_, 1);
v___x_1637_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__1));
v___x_1638_ = lean_string_append(v_path_1618_, v___x_1637_);
v___x_1639_ = lean_string_append(v___x_1638_, v_a_1636_);
lean_dec(v_a_1636_);
v___x_1640_ = l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0(v_logger_1617_, v___x_1639_);
v___x_1641_ = ((lean_object*)(l_Lake_readModuleTimes___closed__0));
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 0, v___x_1641_);
v___x_1643_ = v___x_1633_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v___x_1641_);
v___x_1643_ = v_reuseFailAlloc_1644_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
return v___x_1643_;
}
}
else
{
lean_object* v_a_1645_; lean_object* v___x_1647_; 
lean_dec_ref(v_path_1618_);
lean_dec_ref(v_logger_1617_);
v_a_1645_ = lean_ctor_get(v___x_1635_, 0);
lean_inc(v_a_1645_);
lean_dec_ref_known(v___x_1635_, 1);
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 0, v_a_1645_);
v___x_1647_ = v___x_1633_;
goto v_reusejp_1646_;
}
else
{
lean_object* v_reuseFailAlloc_1648_; 
v_reuseFailAlloc_1648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1648_, 0, v_a_1645_);
v___x_1647_ = v_reuseFailAlloc_1648_;
goto v_reusejp_1646_;
}
v_reusejp_1646_:
{
return v___x_1647_;
}
}
}
}
else
{
lean_object* v_a_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1657_; 
lean_dec_ref(v_path_1618_);
lean_dec_ref(v_logger_1617_);
v_a_1650_ = lean_ctor_get(v___x_1630_, 0);
v_isSharedCheck_1657_ = !lean_is_exclusive(v___x_1630_);
if (v_isSharedCheck_1657_ == 0)
{
v___x_1652_ = v___x_1630_;
v_isShared_1653_ = v_isSharedCheck_1657_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_a_1650_);
lean_dec(v___x_1630_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1657_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___x_1655_; 
if (v_isShared_1653_ == 0)
{
v___x_1655_ = v___x_1652_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1656_; 
v_reuseFailAlloc_1656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1656_, 0, v_a_1650_);
v___x_1655_ = v_reuseFailAlloc_1656_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
return v___x_1655_;
}
}
}
}
v___jp_1620_:
{
lean_object* v___x_1621_; lean_object* v___x_1622_; 
v___x_1621_ = ((lean_object*)(l_Lake_readModuleTimes___closed__0));
v___x_1622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1622_, 0, v___x_1621_);
return v___x_1622_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_readModuleTimes___boxed(lean_object* v_logger_1658_, lean_object* v_path_1659_, lean_object* v_a_1660_){
_start:
{
lean_object* v_res_1661_; 
v_res_1661_ = l_Lake_readModuleTimes(v_logger_1658_, v_path_1659_);
return v_res_1661_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg(lean_object* v_s_1666_, lean_object* v_range_1667_, lean_object* v_b_1668_, lean_object* v_i_1669_){
_start:
{
lean_object* v_stop_1670_; lean_object* v_step_1671_; lean_object* v_a_1673_; uint8_t v___x_1676_; 
v_stop_1670_ = lean_ctor_get(v_range_1667_, 1);
v_step_1671_ = lean_ctor_get(v_range_1667_, 2);
v___x_1676_ = lean_nat_dec_lt(v_i_1669_, v_stop_1670_);
if (v___x_1676_ == 0)
{
lean_dec(v_i_1669_);
return v_b_1668_;
}
else
{
lean_object* v_snd_1677_; lean_object* v_fst_1678_; lean_object* v___x_1680_; uint8_t v_isShared_1681_; uint8_t v_isSharedCheck_1714_; 
v_snd_1677_ = lean_ctor_get(v_b_1668_, 1);
v_fst_1678_ = lean_ctor_get(v_b_1668_, 0);
v_isSharedCheck_1714_ = !lean_is_exclusive(v_b_1668_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1680_ = v_b_1668_;
v_isShared_1681_ = v_isSharedCheck_1714_;
goto v_resetjp_1679_;
}
else
{
lean_inc(v_snd_1677_);
lean_inc(v_fst_1678_);
lean_dec(v_b_1668_);
v___x_1680_ = lean_box(0);
v_isShared_1681_ = v_isSharedCheck_1714_;
goto v_resetjp_1679_;
}
v_resetjp_1679_:
{
lean_object* v_fst_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1712_; 
v_fst_1682_ = lean_ctor_get(v_snd_1677_, 0);
v_isSharedCheck_1712_ = !lean_is_exclusive(v_snd_1677_);
if (v_isSharedCheck_1712_ == 0)
{
lean_object* v_unused_1713_; 
v_unused_1713_ = lean_ctor_get(v_snd_1677_, 1);
lean_dec(v_unused_1713_);
v___x_1684_ = v_snd_1677_;
v_isShared_1685_ = v_isSharedCheck_1712_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_fst_1682_);
lean_dec(v_snd_1677_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1712_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1686_; uint8_t v___y_1688_; lean_object* v___x_1708_; uint8_t v___x_1709_; 
v___x_1686_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___closed__0));
v___x_1708_ = lean_string_utf8_byte_size(v_s_1666_);
v___x_1709_ = lean_nat_dec_lt(v_i_1669_, v___x_1708_);
if (v___x_1709_ == 0)
{
uint8_t v___x_1710_; 
v___x_1710_ = 0;
v___y_1688_ = v___x_1710_;
goto v___jp_1687_;
}
else
{
uint8_t v___x_1711_; 
lean_inc(v_i_1669_);
v___x_1711_ = lean_string_get_byte_fast(v_s_1666_, v_i_1669_);
v___y_1688_ = v___x_1711_;
goto v___jp_1687_;
}
v___jp_1687_:
{
uint8_t v___x_1689_; uint8_t v___x_1690_; 
v___x_1689_ = 32;
v___x_1690_ = lean_uint8_dec_eq(v___y_1688_, v___x_1689_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1691_; lean_object* v___x_1692_; uint8_t v___x_1693_; uint8_t v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1699_; 
v___x_1691_ = lean_unsigned_to_nat(10u);
v___x_1692_ = lean_nat_mul(v___x_1691_, v_fst_1682_);
lean_dec(v_fst_1682_);
v___x_1693_ = 48;
v___x_1694_ = lean_uint8_sub(v___y_1688_, v___x_1693_);
v___x_1695_ = lean_uint8_to_nat(v___x_1694_);
v___x_1696_ = lean_nat_add(v___x_1692_, v___x_1695_);
lean_dec(v___x_1692_);
v___x_1697_ = lean_box(v___x_1676_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 1, v___x_1697_);
lean_ctor_set(v___x_1684_, 0, v___x_1696_);
v___x_1699_ = v___x_1684_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v___x_1696_);
lean_ctor_set(v_reuseFailAlloc_1703_, 1, v___x_1697_);
v___x_1699_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
lean_object* v___x_1701_; 
if (v_isShared_1681_ == 0)
{
lean_ctor_set(v___x_1680_, 1, v___x_1699_);
v___x_1701_ = v___x_1680_;
goto v_reusejp_1700_;
}
else
{
lean_object* v_reuseFailAlloc_1702_; 
v_reuseFailAlloc_1702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1702_, 0, v_fst_1678_);
lean_ctor_set(v_reuseFailAlloc_1702_, 1, v___x_1699_);
v___x_1701_ = v_reuseFailAlloc_1702_;
goto v_reusejp_1700_;
}
v_reusejp_1700_:
{
v_a_1673_ = v___x_1701_;
goto v___jp_1672_;
}
}
}
else
{
lean_object* v___x_1704_; lean_object* v___x_1706_; 
lean_del_object(v___x_1680_);
v___x_1704_ = lean_array_push(v_fst_1678_, v_fst_1682_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 1, v___x_1686_);
lean_ctor_set(v___x_1684_, 0, v___x_1704_);
v___x_1706_ = v___x_1684_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v___x_1704_);
lean_ctor_set(v_reuseFailAlloc_1707_, 1, v___x_1686_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
v_a_1673_ = v___x_1706_;
goto v___jp_1672_;
}
}
}
}
}
}
v___jp_1672_:
{
lean_object* v___x_1674_; 
v___x_1674_ = lean_nat_add(v_i_1669_, v_step_1671_);
lean_dec(v_i_1669_);
v_b_1668_ = v_a_1673_;
v_i_1669_ = v___x_1674_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg___boxed(lean_object* v_s_1715_, lean_object* v_range_1716_, lean_object* v_b_1717_, lean_object* v_i_1718_){
_start:
{
lean_object* v_res_1719_; 
v_res_1719_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg(v_s_1715_, v_range_1716_, v_b_1717_, v_i_1718_);
lean_dec_ref(v_range_1716_);
lean_dec_ref(v_s_1715_);
return v_res_1719_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_importIndices(lean_object* v_s_1723_, lean_object* v_b_1724_, lean_object* v_e_1725_){
_start:
{
lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v_snd_1730_; lean_object* v_snd_1731_; uint8_t v___x_1732_; 
v___x_1726_ = lean_unsigned_to_nat(1u);
lean_inc(v_b_1724_);
v___x_1727_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1727_, 0, v_b_1724_);
lean_ctor_set(v___x_1727_, 1, v_e_1725_);
lean_ctor_set(v___x_1727_, 2, v___x_1726_);
v___x_1728_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_importIndices___closed__0));
v___x_1729_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg(v_s_1723_, v___x_1727_, v___x_1728_, v_b_1724_);
lean_dec_ref_known(v___x_1727_, 3);
v_snd_1730_ = lean_ctor_get(v___x_1729_, 1);
v_snd_1731_ = lean_ctor_get(v_snd_1730_, 1);
v___x_1732_ = lean_unbox(v_snd_1731_);
if (v___x_1732_ == 0)
{
lean_object* v_fst_1733_; 
v_fst_1733_ = lean_ctor_get(v___x_1729_, 0);
lean_inc(v_fst_1733_);
lean_dec_ref(v___x_1729_);
return v_fst_1733_;
}
else
{
lean_object* v_fst_1734_; lean_object* v_fst_1735_; lean_object* v___x_1736_; 
lean_inc(v_snd_1730_);
v_fst_1734_ = lean_ctor_get(v___x_1729_, 0);
lean_inc(v_fst_1734_);
lean_dec_ref(v___x_1729_);
v_fst_1735_ = lean_ctor_get(v_snd_1730_, 0);
lean_inc(v_fst_1735_);
lean_dec(v_snd_1730_);
v___x_1736_ = lean_array_push(v_fst_1734_, v_fst_1735_);
return v___x_1736_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_importIndices___boxed(lean_object* v_s_1737_, lean_object* v_b_1738_, lean_object* v_e_1739_){
_start:
{
lean_object* v_res_1740_; 
v_res_1740_ = l___private_Lake_Build_ModuleTimes_0__Lake_importIndices(v_s_1737_, v_b_1738_, v_e_1739_);
lean_dec_ref(v_s_1737_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0(lean_object* v_s_1741_, lean_object* v_range_1742_, lean_object* v_b_1743_, lean_object* v_i_1744_, lean_object* v_hs_1745_, lean_object* v_hl_1746_){
_start:
{
lean_object* v___x_1747_; 
v___x_1747_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___redArg(v_s_1741_, v_range_1742_, v_b_1743_, v_i_1744_);
return v___x_1747_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0___boxed(lean_object* v_s_1748_, lean_object* v_range_1749_, lean_object* v_b_1750_, lean_object* v_i_1751_, lean_object* v_hs_1752_, lean_object* v_hl_1753_){
_start:
{
lean_object* v_res_1754_; 
v_res_1754_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_importIndices_spec__0(v_s_1748_, v_range_1749_, v_b_1750_, v_i_1751_, v_hs_1752_, v_hl_1753_);
lean_dec_ref(v_range_1749_);
lean_dec_ref(v_s_1748_);
return v_res_1754_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeModuleTimesFile(lean_object* v_path_1756_, lean_object* v_contents_1757_){
_start:
{
uint32_t v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v_a_1766_; lean_object* v___x_1784_; 
v___x_1759_ = lean_io_process_get_pid();
v___x_1760_ = lean_uint32_to_nat(v___x_1759_);
v___x_1761_ = l_Nat_reprFast(v___x_1760_);
v___x_1762_ = ((lean_object*)(l_Lake_writeModuleTimesFile___closed__0));
v___x_1763_ = lean_string_append(v___x_1761_, v___x_1762_);
lean_inc_ref_n(v_path_1756_, 2);
v___x_1764_ = l_System_FilePath_addExtension(v_path_1756_, v___x_1763_);
lean_dec_ref(v___x_1763_);
v___x_1784_ = l_Lake_createParentDirs(v_path_1756_);
if (lean_obj_tag(v___x_1784_) == 0)
{
uint8_t v___x_1785_; lean_object* v___x_1786_; 
lean_dec_ref_known(v___x_1784_, 1);
v___x_1785_ = 1;
v___x_1786_ = lean_io_prim_handle_mk(v___x_1764_, v___x_1785_);
if (lean_obj_tag(v___x_1786_) == 0)
{
lean_object* v_a_1787_; lean_object* v___x_1788_; 
v_a_1787_ = lean_ctor_get(v___x_1786_, 0);
lean_inc(v_a_1787_);
lean_dec_ref_known(v___x_1786_, 1);
v___x_1788_ = lean_io_prim_handle_put_str(v_a_1787_, v_contents_1757_);
if (lean_obj_tag(v___x_1788_) == 0)
{
lean_object* v___x_1789_; 
lean_dec_ref_known(v___x_1788_, 1);
v___x_1789_ = lean_io_prim_handle_flush(v_a_1787_);
lean_dec(v_a_1787_);
if (lean_obj_tag(v___x_1789_) == 0)
{
lean_object* v___x_1790_; 
lean_dec_ref_known(v___x_1789_, 1);
v___x_1790_ = lean_io_rename(v___x_1764_, v_path_1756_);
lean_dec_ref(v_path_1756_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_dec_ref(v___x_1764_);
return v___x_1790_;
}
else
{
lean_object* v_a_1791_; 
v_a_1791_ = lean_ctor_get(v___x_1790_, 0);
lean_inc(v_a_1791_);
lean_dec_ref_known(v___x_1790_, 1);
v_a_1766_ = v_a_1791_;
goto v___jp_1765_;
}
}
else
{
lean_object* v_a_1792_; 
lean_dec_ref(v_path_1756_);
v_a_1792_ = lean_ctor_get(v___x_1789_, 0);
lean_inc(v_a_1792_);
lean_dec_ref_known(v___x_1789_, 1);
v_a_1766_ = v_a_1792_;
goto v___jp_1765_;
}
}
else
{
lean_object* v_a_1793_; 
lean_dec(v_a_1787_);
lean_dec_ref(v_path_1756_);
v_a_1793_ = lean_ctor_get(v___x_1788_, 0);
lean_inc(v_a_1793_);
lean_dec_ref_known(v___x_1788_, 1);
v_a_1766_ = v_a_1793_;
goto v___jp_1765_;
}
}
else
{
lean_object* v_a_1794_; 
lean_dec_ref(v_path_1756_);
v_a_1794_ = lean_ctor_get(v___x_1786_, 0);
lean_inc(v_a_1794_);
lean_dec_ref_known(v___x_1786_, 1);
v_a_1766_ = v_a_1794_;
goto v___jp_1765_;
}
}
else
{
lean_dec_ref(v___x_1764_);
lean_dec_ref(v_path_1756_);
return v___x_1784_;
}
v___jp_1765_:
{
lean_object* v___x_1767_; 
v___x_1767_ = lean_io_remove_file(v___x_1764_);
lean_dec_ref(v___x_1764_);
if (lean_obj_tag(v___x_1767_) == 0)
{
lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1774_; 
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1767_);
if (v_isSharedCheck_1774_ == 0)
{
lean_object* v_unused_1775_; 
v_unused_1775_ = lean_ctor_get(v___x_1767_, 0);
lean_dec(v_unused_1775_);
v___x_1769_ = v___x_1767_;
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
else
{
lean_dec(v___x_1767_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1774_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
lean_ctor_set_tag(v___x_1769_, 1);
lean_ctor_set(v___x_1769_, 0, v_a_1766_);
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_a_1766_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
}
else
{
lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1782_; 
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1767_);
if (v_isSharedCheck_1782_ == 0)
{
lean_object* v_unused_1783_; 
v_unused_1783_ = lean_ctor_get(v___x_1767_, 0);
lean_dec(v_unused_1783_);
v___x_1777_ = v___x_1767_;
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
else
{
lean_dec(v___x_1767_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1782_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1780_; 
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v_a_1766_);
v___x_1780_ = v___x_1777_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v_a_1766_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeModuleTimesFile___boxed(lean_object* v_path_1795_, lean_object* v_contents_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l_Lake_writeModuleTimesFile(v_path_1795_, v_contents_1796_);
lean_dec_ref(v_contents_1796_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l_Lake_moduleTimesStamp_x3f(lean_object* v_path_1799_){
_start:
{
lean_object* v___x_1801_; 
v___x_1801_ = lean_io_metadata(v_path_1799_);
if (lean_obj_tag(v___x_1801_) == 0)
{
lean_object* v_a_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1814_; 
v_a_1802_ = lean_ctor_get(v___x_1801_, 0);
v_isSharedCheck_1814_ = !lean_is_exclusive(v___x_1801_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1804_ = v___x_1801_;
v_isShared_1805_ = v_isSharedCheck_1814_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_a_1802_);
lean_dec(v___x_1801_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1814_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v_modified_1806_; uint64_t v_byteSize_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1812_; 
v_modified_1806_ = lean_ctor_get(v_a_1802_, 1);
lean_inc_ref(v_modified_1806_);
v_byteSize_1807_ = lean_ctor_get_uint64(v_a_1802_, sizeof(void*)*3);
lean_dec(v_a_1802_);
v___x_1808_ = lean_box_uint64(v_byteSize_1807_);
v___x_1809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1809_, 0, v___x_1808_);
lean_ctor_set(v___x_1809_, 1, v_modified_1806_);
v___x_1810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1810_, 0, v___x_1809_);
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 0, v___x_1810_);
v___x_1812_ = v___x_1804_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v___x_1810_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
else
{
lean_object* v_a_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1826_; 
v_a_1815_ = lean_ctor_get(v___x_1801_, 0);
v_isSharedCheck_1826_ = !lean_is_exclusive(v___x_1801_);
if (v_isSharedCheck_1826_ == 0)
{
v___x_1817_ = v___x_1801_;
v_isShared_1818_ = v_isSharedCheck_1826_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_a_1815_);
lean_dec(v___x_1801_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1826_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
if (lean_obj_tag(v_a_1815_) == 11)
{
lean_object* v___x_1819_; lean_object* v___x_1821_; 
lean_dec_ref_known(v_a_1815_, 2);
v___x_1819_ = lean_box(0);
if (v_isShared_1818_ == 0)
{
lean_ctor_set_tag(v___x_1817_, 0);
lean_ctor_set(v___x_1817_, 0, v___x_1819_);
v___x_1821_ = v___x_1817_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1822_; 
v_reuseFailAlloc_1822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1822_, 0, v___x_1819_);
v___x_1821_ = v_reuseFailAlloc_1822_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
return v___x_1821_;
}
}
else
{
lean_object* v___x_1824_; 
if (v_isShared_1818_ == 0)
{
v___x_1824_ = v___x_1817_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_a_1815_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
return v___x_1824_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_moduleTimesStamp_x3f___boxed(lean_object* v_path_1827_, lean_object* v_a_1828_){
_start:
{
lean_object* v_res_1829_; 
v_res_1829_ = l_Lake_moduleTimesStamp_x3f(v_path_1827_);
lean_dec_ref(v_path_1827_);
return v_res_1829_;
}
}
static lean_object* _init_l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0(void){
_start:
{
lean_object* v___x_1830_; 
v___x_1830_ = l_Array_instInhabited___redArg();
return v___x_1830_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining(lean_object* v_ms_1831_, lean_object* v_importers_1832_, lean_object* v_n_1833_, lean_object* v_a_1834_){
_start:
{
lean_object* v_rem_1835_; lean_object* v_mark_1836_; lean_object* v___x_1837_; uint8_t v___x_1838_; uint8_t v___x_1839_; uint8_t v___x_1840_; 
v_rem_1835_ = lean_ctor_get(v_a_1834_, 0);
v_mark_1836_ = lean_ctor_get(v_a_1834_, 1);
v___x_1837_ = lean_unsigned_to_nat(0u);
v___x_1838_ = lean_byte_array_get(v_mark_1836_, v_n_1833_);
v___x_1839_ = 2;
v___x_1840_ = lean_uint8_dec_eq(v___x_1838_, v___x_1839_);
if (v___x_1840_ == 0)
{
uint8_t v___x_1841_; uint8_t v___x_1842_; 
v___x_1841_ = 1;
v___x_1842_ = lean_uint8_dec_eq(v___x_1838_, v___x_1841_);
if (v___x_1842_ == 0)
{
lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1877_; 
lean_inc_ref(v_mark_1836_);
lean_inc_ref(v_rem_1835_);
v_isSharedCheck_1877_ = !lean_is_exclusive(v_a_1834_);
if (v_isSharedCheck_1877_ == 0)
{
lean_object* v_unused_1878_; lean_object* v_unused_1879_; 
v_unused_1878_ = lean_ctor_get(v_a_1834_, 1);
lean_dec(v_unused_1878_);
v_unused_1879_ = lean_ctor_get(v_a_1834_, 0);
lean_dec(v_unused_1879_);
v___x_1844_ = v_a_1834_;
v_isShared_1845_ = v_isSharedCheck_1877_;
goto v_resetjp_1843_;
}
else
{
lean_dec(v_a_1834_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1877_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1849_; 
v___x_1846_ = lean_obj_once(&l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0, &l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0_once, _init_l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0);
v___x_1847_ = lean_byte_array_set(v_mark_1836_, v_n_1833_, v___x_1841_);
if (v_isShared_1845_ == 0)
{
lean_ctor_set(v___x_1844_, 1, v___x_1847_);
v___x_1849_ = v___x_1844_;
goto v_reusejp_1848_;
}
else
{
lean_object* v_reuseFailAlloc_1876_; 
v_reuseFailAlloc_1876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1876_, 0, v_rem_1835_);
lean_ctor_set(v_reuseFailAlloc_1876_, 1, v___x_1847_);
v___x_1849_ = v_reuseFailAlloc_1876_;
goto v_reusejp_1848_;
}
v_reusejp_1848_:
{
lean_object* v___x_1850_; size_t v_sz_1851_; size_t v___x_1852_; lean_object* v___x_1853_; lean_object* v_snd_1854_; lean_object* v_fst_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1875_; 
v___x_1850_ = lean_array_get_borrowed(v___x_1846_, v_importers_1832_, v_n_1833_);
v_sz_1851_ = lean_array_size(v___x_1850_);
v___x_1852_ = ((size_t)0ULL);
v___x_1853_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_visitRemaining_spec__0(v_ms_1831_, v_importers_1832_, v___x_1850_, v_sz_1851_, v___x_1852_, v___x_1837_, v___x_1849_);
v_snd_1854_ = lean_ctor_get(v___x_1853_, 1);
v_fst_1855_ = lean_ctor_get(v___x_1853_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v___x_1853_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1857_ = v___x_1853_;
v_isShared_1858_ = v_isSharedCheck_1875_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_snd_1854_);
lean_inc(v_fst_1855_);
lean_dec(v___x_1853_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1875_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v_rem_1859_; lean_object* v_mark_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1874_; 
v_rem_1859_ = lean_ctor_get(v_snd_1854_, 0);
v_mark_1860_ = lean_ctor_get(v_snd_1854_, 1);
v_isSharedCheck_1874_ = !lean_is_exclusive(v_snd_1854_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1862_ = v_snd_1854_;
v_isShared_1863_ = v_isSharedCheck_1874_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_mark_1860_);
lean_inc(v_rem_1859_);
lean_dec(v_snd_1854_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1874_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1869_; 
v___x_1864_ = lean_array_get_borrowed(v___x_1837_, v_ms_1831_, v_n_1833_);
v___x_1865_ = lean_nat_add(v___x_1864_, v_fst_1855_);
lean_dec(v_fst_1855_);
lean_inc(v___x_1865_);
v___x_1866_ = lean_array_set(v_rem_1859_, v_n_1833_, v___x_1865_);
v___x_1867_ = lean_byte_array_set(v_mark_1860_, v_n_1833_, v___x_1839_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 1, v___x_1867_);
lean_ctor_set(v___x_1862_, 0, v___x_1866_);
v___x_1869_ = v___x_1862_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1866_);
lean_ctor_set(v_reuseFailAlloc_1873_, 1, v___x_1867_);
v___x_1869_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
lean_object* v___x_1871_; 
if (v_isShared_1858_ == 0)
{
lean_ctor_set(v___x_1857_, 1, v___x_1869_);
lean_ctor_set(v___x_1857_, 0, v___x_1865_);
v___x_1871_ = v___x_1857_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1865_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v___x_1869_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1880_; 
v___x_1880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1880_, 0, v___x_1837_);
lean_ctor_set(v___x_1880_, 1, v_a_1834_);
return v___x_1880_;
}
}
else
{
lean_object* v___x_1881_; lean_object* v___x_1882_; 
v___x_1881_ = lean_array_get(v___x_1837_, v_rem_1835_, v_n_1833_);
v___x_1882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1882_, 0, v___x_1881_);
lean_ctor_set(v___x_1882_, 1, v_a_1834_);
return v___x_1882_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_visitRemaining_spec__0(lean_object* v_ms_1883_, lean_object* v_importers_1884_, lean_object* v_as_1885_, size_t v_sz_1886_, size_t v_i_1887_, lean_object* v_b_1888_, lean_object* v___y_1889_){
_start:
{
uint8_t v___x_1890_; 
v___x_1890_ = lean_usize_dec_lt(v_i_1887_, v_sz_1886_);
if (v___x_1890_ == 0)
{
lean_object* v___x_1891_; 
v___x_1891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1891_, 0, v_b_1888_);
lean_ctor_set(v___x_1891_, 1, v___y_1889_);
return v___x_1891_;
}
else
{
lean_object* v_a_1892_; lean_object* v___x_1893_; lean_object* v_fst_1894_; lean_object* v_snd_1895_; lean_object* v_a_1897_; uint8_t v___x_1901_; 
v_a_1892_ = lean_array_uget_borrowed(v_as_1885_, v_i_1887_);
v___x_1893_ = l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining(v_ms_1883_, v_importers_1884_, v_a_1892_, v___y_1889_);
v_fst_1894_ = lean_ctor_get(v___x_1893_, 0);
lean_inc(v_fst_1894_);
v_snd_1895_ = lean_ctor_get(v___x_1893_, 1);
lean_inc(v_snd_1895_);
lean_dec_ref(v___x_1893_);
v___x_1901_ = lean_nat_dec_le(v_b_1888_, v_fst_1894_);
if (v___x_1901_ == 0)
{
lean_dec(v_fst_1894_);
v_a_1897_ = v_b_1888_;
goto v___jp_1896_;
}
else
{
lean_dec(v_b_1888_);
v_a_1897_ = v_fst_1894_;
goto v___jp_1896_;
}
v___jp_1896_:
{
size_t v___x_1898_; size_t v___x_1899_; 
v___x_1898_ = ((size_t)1ULL);
v___x_1899_ = lean_usize_add(v_i_1887_, v___x_1898_);
v_i_1887_ = v___x_1899_;
v_b_1888_ = v_a_1897_;
v___y_1889_ = v_snd_1895_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_visitRemaining_spec__0___boxed(lean_object* v_ms_1902_, lean_object* v_importers_1903_, lean_object* v_as_1904_, lean_object* v_sz_1905_, lean_object* v_i_1906_, lean_object* v_b_1907_, lean_object* v___y_1908_){
_start:
{
size_t v_sz_boxed_1909_; size_t v_i_boxed_1910_; lean_object* v_res_1911_; 
v_sz_boxed_1909_ = lean_unbox_usize(v_sz_1905_);
lean_dec(v_sz_1905_);
v_i_boxed_1910_ = lean_unbox_usize(v_i_1906_);
lean_dec(v_i_1906_);
v_res_1911_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_visitRemaining_spec__0(v_ms_1902_, v_importers_1903_, v_as_1904_, v_sz_boxed_1909_, v_i_boxed_1910_, v_b_1907_, v___y_1908_);
lean_dec_ref(v_as_1904_);
lean_dec_ref(v_importers_1903_);
lean_dec_ref(v_ms_1902_);
return v_res_1911_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___boxed(lean_object* v_ms_1912_, lean_object* v_importers_1913_, lean_object* v_n_1914_, lean_object* v_a_1915_){
_start:
{
lean_object* v_res_1916_; 
v_res_1916_ = l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining(v_ms_1912_, v_importers_1913_, v_n_1914_, v_a_1915_);
lean_dec(v_n_1914_);
lean_dec_ref(v_importers_1913_);
lean_dec_ref(v_ms_1912_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg(lean_object* v_ms_1917_, lean_object* v_importers_1918_, lean_object* v_range_1919_, lean_object* v_b_1920_, lean_object* v_i_1921_, lean_object* v___y_1922_){
_start:
{
lean_object* v_stop_1923_; lean_object* v_step_1924_; uint8_t v___x_1925_; 
v_stop_1923_ = lean_ctor_get(v_range_1919_, 1);
v_step_1924_ = lean_ctor_get(v_range_1919_, 2);
v___x_1925_ = lean_nat_dec_lt(v_i_1921_, v_stop_1923_);
if (v___x_1925_ == 0)
{
lean_object* v___x_1926_; 
lean_dec(v_i_1921_);
v___x_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1926_, 0, v_b_1920_);
lean_ctor_set(v___x_1926_, 1, v___y_1922_);
return v___x_1926_;
}
else
{
lean_object* v___x_1927_; lean_object* v_snd_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1927_ = l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining(v_ms_1917_, v_importers_1918_, v_i_1921_, v___y_1922_);
v_snd_1928_ = lean_ctor_get(v___x_1927_, 1);
lean_inc(v_snd_1928_);
lean_dec_ref(v___x_1927_);
v___x_1929_ = lean_box(0);
v___x_1930_ = lean_nat_add(v_i_1921_, v_step_1924_);
lean_dec(v_i_1921_);
v_b_1920_ = v___x_1929_;
v_i_1921_ = v___x_1930_;
v___y_1922_ = v_snd_1928_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg___boxed(lean_object* v_ms_1932_, lean_object* v_importers_1933_, lean_object* v_range_1934_, lean_object* v_b_1935_, lean_object* v_i_1936_, lean_object* v___y_1937_){
_start:
{
lean_object* v_res_1938_; 
v_res_1938_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg(v_ms_1932_, v_importers_1933_, v_range_1934_, v_b_1935_, v_i_1936_, v___y_1937_);
lean_dec_ref(v_range_1934_);
lean_dec_ref(v_importers_1933_);
lean_dec_ref(v_ms_1932_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l_Lake_remainingPaths(lean_object* v_ms_1939_, lean_object* v_importers_1940_){
_start:
{
lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; uint8_t v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v_init_1951_; lean_object* v___x_1952_; lean_object* v_snd_1953_; lean_object* v_rem_1954_; 
v___x_1941_ = lean_unsigned_to_nat(0u);
v___x_1942_ = lean_array_get_size(v_ms_1939_);
v___x_1943_ = lean_unsigned_to_nat(1u);
v___x_1944_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1944_, 0, v___x_1941_);
lean_ctor_set(v___x_1944_, 1, v___x_1942_);
lean_ctor_set(v___x_1944_, 2, v___x_1943_);
v___x_1945_ = lean_box(0);
v___x_1946_ = lean_mk_array(v___x_1942_, v___x_1941_);
v___x_1947_ = 0;
v___x_1948_ = lean_box(v___x_1947_);
v___x_1949_ = lean_mk_array(v___x_1942_, v___x_1948_);
v___x_1950_ = lean_byte_array_mk(v___x_1949_);
v_init_1951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_init_1951_, 0, v___x_1946_);
lean_ctor_set(v_init_1951_, 1, v___x_1950_);
v___x_1952_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg(v_ms_1939_, v_importers_1940_, v___x_1944_, v___x_1945_, v___x_1941_, v_init_1951_);
lean_dec_ref_known(v___x_1944_, 3);
v_snd_1953_ = lean_ctor_get(v___x_1952_, 1);
lean_inc(v_snd_1953_);
lean_dec_ref(v___x_1952_);
v_rem_1954_ = lean_ctor_get(v_snd_1953_, 0);
lean_inc_ref(v_rem_1954_);
lean_dec(v_snd_1953_);
return v_rem_1954_;
}
}
LEAN_EXPORT lean_object* l_Lake_remainingPaths___boxed(lean_object* v_ms_1955_, lean_object* v_importers_1956_){
_start:
{
lean_object* v_res_1957_; 
v_res_1957_ = l_Lake_remainingPaths(v_ms_1955_, v_importers_1956_);
lean_dec_ref(v_importers_1956_);
lean_dec_ref(v_ms_1955_);
return v_res_1957_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0(lean_object* v_ms_1958_, lean_object* v_importers_1959_, lean_object* v_range_1960_, lean_object* v_b_1961_, lean_object* v_i_1962_, lean_object* v_hs_1963_, lean_object* v_hl_1964_, lean_object* v___y_1965_){
_start:
{
lean_object* v___x_1966_; 
v___x_1966_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___redArg(v_ms_1958_, v_importers_1959_, v_range_1960_, v_b_1961_, v_i_1962_, v___y_1965_);
return v___x_1966_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0___boxed(lean_object* v_ms_1967_, lean_object* v_importers_1968_, lean_object* v_range_1969_, lean_object* v_b_1970_, lean_object* v_i_1971_, lean_object* v_hs_1972_, lean_object* v_hl_1973_, lean_object* v___y_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_remainingPaths_spec__0(v_ms_1967_, v_importers_1968_, v_range_1969_, v_b_1970_, v_i_1971_, v_hs_1972_, v_hl_1973_, v___y_1974_);
lean_dec_ref(v_range_1969_);
lean_dec_ref(v_importers_1968_);
lean_dec_ref(v_ms_1967_);
return v_res_1975_;
}
}
static lean_object* _init_l_Lake_maxCompilePrio(void){
_start:
{
lean_object* v___x_1976_; 
v___x_1976_ = lean_unsigned_to_nat(7u);
return v___x_1976_;
}
}
LEAN_EXPORT lean_object* l_Lake_compilePrio(lean_object* v_remainingMs_1977_){
_start:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; uint8_t v___x_1982_; 
v___x_1978_ = lean_unsigned_to_nat(7u);
v___x_1979_ = lean_unsigned_to_nat(1000u);
v___x_1980_ = lean_nat_div(v_remainingMs_1977_, v___x_1979_);
v___x_1981_ = lean_nat_log2(v___x_1980_);
lean_dec(v___x_1980_);
v___x_1982_ = lean_nat_dec_le(v___x_1978_, v___x_1981_);
if (v___x_1982_ == 0)
{
return v___x_1981_;
}
else
{
lean_dec(v___x_1981_);
return v___x_1978_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_compilePrio___boxed(lean_object* v_remainingMs_1983_){
_start:
{
lean_object* v_res_1984_; 
v_res_1984_ = l_Lake_compilePrio(v_remainingMs_1983_);
lean_dec(v_remainingMs_1983_);
return v_res_1984_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2___redArg(lean_object* v_a_1985_, lean_object* v_b_1986_, lean_object* v_x_1987_){
_start:
{
if (lean_obj_tag(v_x_1987_) == 0)
{
lean_dec(v_b_1986_);
lean_dec(v_a_1985_);
return v_x_1987_;
}
else
{
lean_object* v_key_1988_; lean_object* v_value_1989_; lean_object* v_tail_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2002_; 
v_key_1988_ = lean_ctor_get(v_x_1987_, 0);
v_value_1989_ = lean_ctor_get(v_x_1987_, 1);
v_tail_1990_ = lean_ctor_get(v_x_1987_, 2);
v_isSharedCheck_2002_ = !lean_is_exclusive(v_x_1987_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1992_ = v_x_1987_;
v_isShared_1993_ = v_isSharedCheck_2002_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_tail_1990_);
lean_inc(v_value_1989_);
lean_inc(v_key_1988_);
lean_dec(v_x_1987_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2002_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
uint8_t v___x_1994_; 
v___x_1994_ = lean_name_eq(v_key_1988_, v_a_1985_);
if (v___x_1994_ == 0)
{
lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1995_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2___redArg(v_a_1985_, v_b_1986_, v_tail_1990_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 2, v___x_1995_);
v___x_1997_ = v___x_1992_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v_key_1988_);
lean_ctor_set(v_reuseFailAlloc_1998_, 1, v_value_1989_);
lean_ctor_set(v_reuseFailAlloc_1998_, 2, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
else
{
lean_object* v___x_2000_; 
lean_dec(v_value_1989_);
lean_dec(v_key_1988_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 1, v_b_1986_);
lean_ctor_set(v___x_1992_, 0, v_a_1985_);
v___x_2000_ = v___x_1992_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_a_1985_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v_b_1986_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_tail_1990_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_2003_, lean_object* v_x_2004_){
_start:
{
if (lean_obj_tag(v_x_2004_) == 0)
{
return v_x_2003_;
}
else
{
lean_object* v_key_2005_; lean_object* v_value_2006_; lean_object* v_tail_2007_; lean_object* v___x_2009_; uint8_t v_isShared_2010_; uint8_t v_isSharedCheck_2033_; 
v_key_2005_ = lean_ctor_get(v_x_2004_, 0);
v_value_2006_ = lean_ctor_get(v_x_2004_, 1);
v_tail_2007_ = lean_ctor_get(v_x_2004_, 2);
v_isSharedCheck_2033_ = !lean_is_exclusive(v_x_2004_);
if (v_isSharedCheck_2033_ == 0)
{
v___x_2009_ = v_x_2004_;
v_isShared_2010_ = v_isSharedCheck_2033_;
goto v_resetjp_2008_;
}
else
{
lean_inc(v_tail_2007_);
lean_inc(v_value_2006_);
lean_inc(v_key_2005_);
lean_dec(v_x_2004_);
v___x_2009_ = lean_box(0);
v_isShared_2010_ = v_isSharedCheck_2033_;
goto v_resetjp_2008_;
}
v_resetjp_2008_:
{
lean_object* v___x_2011_; uint64_t v___y_2013_; 
v___x_2011_ = lean_array_get_size(v_x_2003_);
if (lean_obj_tag(v_key_2005_) == 0)
{
uint64_t v___x_2031_; 
v___x_2031_ = 1723ULL;
v___y_2013_ = v___x_2031_;
goto v___jp_2012_;
}
else
{
uint64_t v_hash_2032_; 
v_hash_2032_ = lean_ctor_get_uint64(v_key_2005_, sizeof(void*)*2);
v___y_2013_ = v_hash_2032_;
goto v___jp_2012_;
}
v___jp_2012_:
{
uint64_t v___x_2014_; uint64_t v___x_2015_; uint64_t v_fold_2016_; uint64_t v___x_2017_; uint64_t v___x_2018_; uint64_t v___x_2019_; size_t v___x_2020_; size_t v___x_2021_; size_t v___x_2022_; size_t v___x_2023_; size_t v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2027_; 
v___x_2014_ = 32ULL;
v___x_2015_ = lean_uint64_shift_right(v___y_2013_, v___x_2014_);
v_fold_2016_ = lean_uint64_xor(v___y_2013_, v___x_2015_);
v___x_2017_ = 16ULL;
v___x_2018_ = lean_uint64_shift_right(v_fold_2016_, v___x_2017_);
v___x_2019_ = lean_uint64_xor(v_fold_2016_, v___x_2018_);
v___x_2020_ = lean_uint64_to_usize(v___x_2019_);
v___x_2021_ = lean_usize_of_nat(v___x_2011_);
v___x_2022_ = ((size_t)1ULL);
v___x_2023_ = lean_usize_sub(v___x_2021_, v___x_2022_);
v___x_2024_ = lean_usize_land(v___x_2020_, v___x_2023_);
v___x_2025_ = lean_array_uget_borrowed(v_x_2003_, v___x_2024_);
lean_inc(v___x_2025_);
if (v_isShared_2010_ == 0)
{
lean_ctor_set(v___x_2009_, 2, v___x_2025_);
v___x_2027_ = v___x_2009_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2030_; 
v_reuseFailAlloc_2030_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2030_, 0, v_key_2005_);
lean_ctor_set(v_reuseFailAlloc_2030_, 1, v_value_2006_);
lean_ctor_set(v_reuseFailAlloc_2030_, 2, v___x_2025_);
v___x_2027_ = v_reuseFailAlloc_2030_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
lean_object* v___x_2028_; 
v___x_2028_ = lean_array_uset(v_x_2003_, v___x_2024_, v___x_2027_);
v_x_2003_ = v___x_2028_;
v_x_2004_ = v_tail_2007_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2___redArg(lean_object* v_i_2034_, lean_object* v_source_2035_, lean_object* v_target_2036_){
_start:
{
lean_object* v___x_2037_; uint8_t v___x_2038_; 
v___x_2037_ = lean_array_get_size(v_source_2035_);
v___x_2038_ = lean_nat_dec_lt(v_i_2034_, v___x_2037_);
if (v___x_2038_ == 0)
{
lean_dec_ref(v_source_2035_);
lean_dec(v_i_2034_);
return v_target_2036_;
}
else
{
lean_object* v_es_2039_; lean_object* v___x_2040_; lean_object* v_source_2041_; lean_object* v_target_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; 
v_es_2039_ = lean_array_fget(v_source_2035_, v_i_2034_);
v___x_2040_ = lean_box(0);
v_source_2041_ = lean_array_fset(v_source_2035_, v_i_2034_, v___x_2040_);
v_target_2042_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2_spec__4___redArg(v_target_2036_, v_es_2039_);
v___x_2043_ = lean_unsigned_to_nat(1u);
v___x_2044_ = lean_nat_add(v_i_2034_, v___x_2043_);
lean_dec(v_i_2034_);
v_i_2034_ = v___x_2044_;
v_source_2035_ = v_source_2041_;
v_target_2036_ = v_target_2042_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1___redArg(lean_object* v_data_2046_){
_start:
{
lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v_nbuckets_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
v___x_2047_ = lean_array_get_size(v_data_2046_);
v___x_2048_ = lean_unsigned_to_nat(2u);
v_nbuckets_2049_ = lean_nat_mul(v___x_2047_, v___x_2048_);
v___x_2050_ = lean_unsigned_to_nat(0u);
v___x_2051_ = lean_box(0);
v___x_2052_ = lean_mk_array(v_nbuckets_2049_, v___x_2051_);
v___x_2053_ = lean_array_propagate_mark(v_data_2046_, v___x_2052_);
v___x_2054_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2___redArg(v___x_2050_, v_data_2046_, v___x_2053_);
return v___x_2054_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(lean_object* v_a_2055_, lean_object* v_x_2056_){
_start:
{
if (lean_obj_tag(v_x_2056_) == 0)
{
uint8_t v___x_2057_; 
v___x_2057_ = 0;
return v___x_2057_;
}
else
{
lean_object* v_key_2058_; lean_object* v_tail_2059_; uint8_t v___x_2060_; 
v_key_2058_ = lean_ctor_get(v_x_2056_, 0);
v_tail_2059_ = lean_ctor_get(v_x_2056_, 2);
v___x_2060_ = lean_name_eq(v_key_2058_, v_a_2055_);
if (v___x_2060_ == 0)
{
v_x_2056_ = v_tail_2059_;
goto _start;
}
else
{
return v___x_2060_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg___boxed(lean_object* v_a_2062_, lean_object* v_x_2063_){
_start:
{
uint8_t v_res_2064_; lean_object* v_r_2065_; 
v_res_2064_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(v_a_2062_, v_x_2063_);
lean_dec(v_x_2063_);
lean_dec(v_a_2062_);
v_r_2065_ = lean_box(v_res_2064_);
return v_r_2065_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0___redArg(lean_object* v_m_2066_, lean_object* v_a_2067_, lean_object* v_b_2068_){
_start:
{
lean_object* v_size_2069_; lean_object* v_buckets_2070_; lean_object* v___x_2072_; uint8_t v_isShared_2073_; uint8_t v_isSharedCheck_2116_; 
v_size_2069_ = lean_ctor_get(v_m_2066_, 0);
v_buckets_2070_ = lean_ctor_get(v_m_2066_, 1);
v_isSharedCheck_2116_ = !lean_is_exclusive(v_m_2066_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2072_ = v_m_2066_;
v_isShared_2073_ = v_isSharedCheck_2116_;
goto v_resetjp_2071_;
}
else
{
lean_inc(v_buckets_2070_);
lean_inc(v_size_2069_);
lean_dec(v_m_2066_);
v___x_2072_ = lean_box(0);
v_isShared_2073_ = v_isSharedCheck_2116_;
goto v_resetjp_2071_;
}
v_resetjp_2071_:
{
lean_object* v___x_2074_; uint64_t v___y_2076_; 
v___x_2074_ = lean_array_get_size(v_buckets_2070_);
if (lean_obj_tag(v_a_2067_) == 0)
{
uint64_t v___x_2114_; 
v___x_2114_ = 1723ULL;
v___y_2076_ = v___x_2114_;
goto v___jp_2075_;
}
else
{
uint64_t v_hash_2115_; 
v_hash_2115_ = lean_ctor_get_uint64(v_a_2067_, sizeof(void*)*2);
v___y_2076_ = v_hash_2115_;
goto v___jp_2075_;
}
v___jp_2075_:
{
uint64_t v___x_2077_; uint64_t v___x_2078_; uint64_t v_fold_2079_; uint64_t v___x_2080_; uint64_t v___x_2081_; uint64_t v___x_2082_; size_t v___x_2083_; size_t v___x_2084_; size_t v___x_2085_; size_t v___x_2086_; size_t v___x_2087_; lean_object* v_bkt_2088_; uint8_t v___x_2089_; 
v___x_2077_ = 32ULL;
v___x_2078_ = lean_uint64_shift_right(v___y_2076_, v___x_2077_);
v_fold_2079_ = lean_uint64_xor(v___y_2076_, v___x_2078_);
v___x_2080_ = 16ULL;
v___x_2081_ = lean_uint64_shift_right(v_fold_2079_, v___x_2080_);
v___x_2082_ = lean_uint64_xor(v_fold_2079_, v___x_2081_);
v___x_2083_ = lean_uint64_to_usize(v___x_2082_);
v___x_2084_ = lean_usize_of_nat(v___x_2074_);
v___x_2085_ = ((size_t)1ULL);
v___x_2086_ = lean_usize_sub(v___x_2084_, v___x_2085_);
v___x_2087_ = lean_usize_land(v___x_2083_, v___x_2086_);
v_bkt_2088_ = lean_array_uget_borrowed(v_buckets_2070_, v___x_2087_);
v___x_2089_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(v_a_2067_, v_bkt_2088_);
if (v___x_2089_ == 0)
{
lean_object* v___x_2090_; lean_object* v_size_x27_2091_; lean_object* v___x_2092_; lean_object* v_buckets_x27_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; uint8_t v___x_2099_; 
v___x_2090_ = lean_unsigned_to_nat(1u);
v_size_x27_2091_ = lean_nat_add(v_size_2069_, v___x_2090_);
lean_dec(v_size_2069_);
lean_inc(v_bkt_2088_);
v___x_2092_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2092_, 0, v_a_2067_);
lean_ctor_set(v___x_2092_, 1, v_b_2068_);
lean_ctor_set(v___x_2092_, 2, v_bkt_2088_);
v_buckets_x27_2093_ = lean_array_uset(v_buckets_2070_, v___x_2087_, v___x_2092_);
v___x_2094_ = lean_unsigned_to_nat(4u);
v___x_2095_ = lean_nat_mul(v_size_x27_2091_, v___x_2094_);
v___x_2096_ = lean_unsigned_to_nat(3u);
v___x_2097_ = lean_nat_div(v___x_2095_, v___x_2096_);
lean_dec(v___x_2095_);
v___x_2098_ = lean_array_get_size(v_buckets_x27_2093_);
v___x_2099_ = lean_nat_dec_le(v___x_2097_, v___x_2098_);
lean_dec(v___x_2097_);
if (v___x_2099_ == 0)
{
lean_object* v_val_2100_; lean_object* v___x_2102_; 
v_val_2100_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1___redArg(v_buckets_x27_2093_);
if (v_isShared_2073_ == 0)
{
lean_ctor_set(v___x_2072_, 1, v_val_2100_);
lean_ctor_set(v___x_2072_, 0, v_size_x27_2091_);
v___x_2102_ = v___x_2072_;
goto v_reusejp_2101_;
}
else
{
lean_object* v_reuseFailAlloc_2103_; 
v_reuseFailAlloc_2103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2103_, 0, v_size_x27_2091_);
lean_ctor_set(v_reuseFailAlloc_2103_, 1, v_val_2100_);
v___x_2102_ = v_reuseFailAlloc_2103_;
goto v_reusejp_2101_;
}
v_reusejp_2101_:
{
return v___x_2102_;
}
}
else
{
lean_object* v___x_2105_; 
if (v_isShared_2073_ == 0)
{
lean_ctor_set(v___x_2072_, 1, v_buckets_x27_2093_);
lean_ctor_set(v___x_2072_, 0, v_size_x27_2091_);
v___x_2105_ = v___x_2072_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v_size_x27_2091_);
lean_ctor_set(v_reuseFailAlloc_2106_, 1, v_buckets_x27_2093_);
v___x_2105_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
return v___x_2105_;
}
}
}
else
{
lean_object* v___x_2107_; lean_object* v_buckets_x27_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2112_; 
lean_inc(v_bkt_2088_);
v___x_2107_ = lean_box(0);
v_buckets_x27_2108_ = lean_array_uset(v_buckets_2070_, v___x_2087_, v___x_2107_);
v___x_2109_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2___redArg(v_a_2067_, v_b_2068_, v_bkt_2088_);
v___x_2110_ = lean_array_uset(v_buckets_x27_2108_, v___x_2087_, v___x_2109_);
if (v_isShared_2073_ == 0)
{
lean_ctor_set(v___x_2072_, 1, v___x_2110_);
v___x_2112_ = v___x_2072_;
goto v_reusejp_2111_;
}
else
{
lean_object* v_reuseFailAlloc_2113_; 
v_reuseFailAlloc_2113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2113_, 0, v_size_2069_);
lean_ctor_set(v_reuseFailAlloc_2113_, 1, v___x_2110_);
v___x_2112_ = v_reuseFailAlloc_2113_;
goto v_reusejp_2111_;
}
v_reusejp_2111_:
{
return v___x_2112_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_load_spec__1(lean_object* v_as_2117_, size_t v_sz_2118_, size_t v_i_2119_, lean_object* v_b_2120_){
_start:
{
uint8_t v___x_2122_; 
v___x_2122_ = lean_usize_dec_lt(v_i_2119_, v_sz_2118_);
if (v___x_2122_ == 0)
{
lean_object* v___x_2123_; 
v___x_2123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2123_, 0, v_b_2120_);
return v___x_2123_;
}
else
{
lean_object* v_a_2124_; lean_object* v_name_2125_; lean_object* v_rem_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; size_t v___x_2129_; size_t v___x_2130_; 
v_a_2124_ = lean_array_uget_borrowed(v_as_2117_, v_i_2119_);
v_name_2125_ = lean_ctor_get(v_a_2124_, 0);
v_rem_2126_ = lean_ctor_get(v_a_2124_, 2);
v___x_2127_ = l_Lake_compilePrio(v_rem_2126_);
lean_inc(v_name_2125_);
v___x_2128_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0___redArg(v_b_2120_, v_name_2125_, v___x_2127_);
v___x_2129_ = ((size_t)1ULL);
v___x_2130_ = lean_usize_add(v_i_2119_, v___x_2129_);
v_i_2119_ = v___x_2130_;
v_b_2120_ = v___x_2128_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_load_spec__1___boxed(lean_object* v_as_2132_, lean_object* v_sz_2133_, lean_object* v_i_2134_, lean_object* v_b_2135_, lean_object* v___y_2136_){
_start:
{
size_t v_sz_boxed_2137_; size_t v_i_boxed_2138_; lean_object* v_res_2139_; 
v_sz_boxed_2137_ = lean_unbox_usize(v_sz_2133_);
lean_dec(v_sz_2133_);
v_i_boxed_2138_ = lean_unbox_usize(v_i_2134_);
lean_dec(v_i_2134_);
v_res_2139_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_load_spec__1(v_as_2132_, v_sz_boxed_2137_, v_i_boxed_2138_, v_b_2135_);
lean_dec_ref(v_as_2132_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_load(lean_object* v_logger_2140_, lean_object* v_path_2141_){
_start:
{
lean_object* v_fst_2144_; lean_object* v_snd_2145_; lean_object* v_rows_2146_; lean_object* v_a_2181_; lean_object* v___x_2190_; 
v___x_2190_ = l_Lake_moduleTimesStamp_x3f(v_path_2141_);
if (lean_obj_tag(v___x_2190_) == 0)
{
lean_object* v_a_2191_; lean_object* v___x_2192_; 
v_a_2191_ = lean_ctor_get(v___x_2190_, 0);
lean_inc(v_a_2191_);
lean_dec_ref_known(v___x_2190_, 1);
lean_inc_ref(v_path_2141_);
lean_inc_ref(v_logger_2140_);
v___x_2192_ = l_Lake_readModuleTimes(v_logger_2140_, v_path_2141_);
if (lean_obj_tag(v___x_2192_) == 0)
{
lean_object* v_a_2193_; lean_object* v_rows_2194_; 
lean_dec_ref(v_logger_2140_);
v_a_2193_ = lean_ctor_get(v___x_2192_, 0);
lean_inc(v_a_2193_);
lean_dec_ref_known(v___x_2192_, 1);
v_rows_2194_ = lean_ctor_get(v_a_2193_, 1);
lean_inc_ref(v_rows_2194_);
v_fst_2144_ = v_a_2191_;
v_snd_2145_ = v_a_2193_;
v_rows_2146_ = v_rows_2194_;
goto v___jp_2143_;
}
else
{
lean_object* v_a_2195_; 
lean_dec(v_a_2191_);
v_a_2195_ = lean_ctor_get(v___x_2192_, 0);
lean_inc(v_a_2195_);
lean_dec_ref_known(v___x_2192_, 1);
v_a_2181_ = v_a_2195_;
goto v___jp_2180_;
}
}
else
{
lean_object* v_a_2196_; 
v_a_2196_ = lean_ctor_get(v___x_2190_, 0);
lean_inc(v_a_2196_);
lean_dec_ref_known(v___x_2190_, 1);
v_a_2181_ = v_a_2196_;
goto v___jp_2180_;
}
v___jp_2143_:
{
lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; size_t v_sz_2157_; size_t v___x_2158_; lean_object* v___x_2159_; 
v___x_2147_ = lean_array_get_size(v_rows_2146_);
v___x_2148_ = lean_unsigned_to_nat(0u);
v___x_2149_ = lean_unsigned_to_nat(4u);
v___x_2150_ = lean_nat_mul(v___x_2147_, v___x_2149_);
v___x_2151_ = lean_unsigned_to_nat(3u);
v___x_2152_ = lean_nat_div(v___x_2150_, v___x_2151_);
lean_dec(v___x_2150_);
v___x_2153_ = l_Nat_nextPowerOfTwo(v___x_2152_);
lean_dec(v___x_2152_);
v___x_2154_ = lean_box(0);
v___x_2155_ = lean_mk_array(v___x_2153_, v___x_2154_);
v___x_2156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2148_);
lean_ctor_set(v___x_2156_, 1, v___x_2155_);
v_sz_2157_ = lean_array_size(v_rows_2146_);
v___x_2158_ = ((size_t)0ULL);
v___x_2159_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_load_spec__1(v_rows_2146_, v_sz_2157_, v___x_2158_, v___x_2156_);
lean_dec_ref(v_rows_2146_);
if (lean_obj_tag(v___x_2159_) == 0)
{
lean_object* v_a_2160_; lean_object* v___x_2162_; uint8_t v_isShared_2163_; uint8_t v_isSharedCheck_2171_; 
v_a_2160_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2162_ = v___x_2159_;
v_isShared_2163_ = v_isSharedCheck_2171_;
goto v_resetjp_2161_;
}
else
{
lean_inc(v_a_2160_);
lean_dec(v___x_2159_);
v___x_2162_ = lean_box(0);
v_isShared_2163_ = v_isSharedCheck_2171_;
goto v_resetjp_2161_;
}
v_resetjp_2161_:
{
lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2169_; 
v___x_2164_ = lean_box(0);
v___x_2165_ = lean_st_mk_ref(v___x_2164_);
v___x_2166_ = lean_st_mk_ref(v___x_2164_);
v___x_2167_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2167_, 0, v_path_2141_);
lean_ctor_set(v___x_2167_, 1, v_fst_2144_);
lean_ctor_set(v___x_2167_, 2, v_snd_2145_);
lean_ctor_set(v___x_2167_, 3, v_a_2160_);
lean_ctor_set(v___x_2167_, 4, v___x_2165_);
lean_ctor_set(v___x_2167_, 5, v___x_2166_);
if (v_isShared_2163_ == 0)
{
lean_ctor_set(v___x_2162_, 0, v___x_2167_);
v___x_2169_ = v___x_2162_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
else
{
lean_object* v_a_2172_; lean_object* v___x_2174_; uint8_t v_isShared_2175_; uint8_t v_isSharedCheck_2179_; 
lean_dec_ref(v_snd_2145_);
lean_dec(v_fst_2144_);
lean_dec_ref(v_path_2141_);
v_a_2172_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2179_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2179_ == 0)
{
v___x_2174_ = v___x_2159_;
v_isShared_2175_ = v_isSharedCheck_2179_;
goto v_resetjp_2173_;
}
else
{
lean_inc(v_a_2172_);
lean_dec(v___x_2159_);
v___x_2174_ = lean_box(0);
v_isShared_2175_ = v_isSharedCheck_2179_;
goto v_resetjp_2173_;
}
v_resetjp_2173_:
{
lean_object* v___x_2177_; 
if (v_isShared_2175_ == 0)
{
v___x_2177_ = v___x_2174_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2178_; 
v_reuseFailAlloc_2178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2178_, 0, v_a_2172_);
v___x_2177_ = v_reuseFailAlloc_2178_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
return v___x_2177_;
}
}
}
}
v___jp_2180_:
{
lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2182_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes_spec__0___redArg___lam__0___closed__1));
lean_inc_ref(v_path_2141_);
v___x_2183_ = lean_string_append(v_path_2141_, v___x_2182_);
v___x_2184_ = lean_io_error_to_string(v_a_2181_);
v___x_2185_ = lean_string_append(v___x_2183_, v___x_2184_);
lean_dec_ref(v___x_2184_);
v___x_2186_ = l___private_Lake_Build_ModuleTimes_0__Lake_logIgnoredRecord___at___00Lake_readModuleTimes_spec__0(v_logger_2140_, v___x_2185_);
v___x_2187_ = lean_box(0);
v___x_2188_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_parseModuleTimes___closed__1));
v___x_2189_ = ((lean_object*)(l_Lake_readModuleTimes___closed__0));
v_fst_2144_ = v___x_2187_;
v_snd_2145_ = v___x_2189_;
v_rows_2146_ = v___x_2188_;
goto v___jp_2143_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_load___boxed(lean_object* v_logger_2197_, lean_object* v_path_2198_, lean_object* v_a_2199_){
_start:
{
lean_object* v_res_2200_; 
v_res_2200_ = l_Lake_ModuleTimes_load(v_logger_2197_, v_path_2198_);
return v_res_2200_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0(lean_object* v_00_u03b2_2201_, lean_object* v_m_2202_, lean_object* v_a_2203_, lean_object* v_b_2204_){
_start:
{
lean_object* v___x_2205_; 
v___x_2205_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0___redArg(v_m_2202_, v_a_2203_, v_b_2204_);
return v___x_2205_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0(lean_object* v_00_u03b2_2206_, lean_object* v_a_2207_, lean_object* v_x_2208_){
_start:
{
uint8_t v___x_2209_; 
v___x_2209_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(v_a_2207_, v_x_2208_);
return v___x_2209_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2210_, lean_object* v_a_2211_, lean_object* v_x_2212_){
_start:
{
uint8_t v_res_2213_; lean_object* v_r_2214_; 
v_res_2213_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0(v_00_u03b2_2210_, v_a_2211_, v_x_2212_);
lean_dec(v_x_2212_);
lean_dec(v_a_2211_);
v_r_2214_ = lean_box(v_res_2213_);
return v_r_2214_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1(lean_object* v_00_u03b2_2215_, lean_object* v_data_2216_){
_start:
{
lean_object* v___x_2217_; 
v___x_2217_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1___redArg(v_data_2216_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2(lean_object* v_00_u03b2_2218_, lean_object* v_a_2219_, lean_object* v_b_2220_, lean_object* v_x_2221_){
_start:
{
lean_object* v___x_2222_; 
v___x_2222_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__2___redArg(v_a_2219_, v_b_2220_, v_x_2221_);
return v___x_2222_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2223_, lean_object* v_i_2224_, lean_object* v_source_2225_, lean_object* v_target_2226_){
_start:
{
lean_object* v___x_2227_; 
v___x_2227_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2___redArg(v_i_2224_, v_source_2225_, v_target_2226_);
return v___x_2227_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_2228_, lean_object* v_x_2229_, lean_object* v_x_2230_){
_start:
{
lean_object* v___x_2231_; 
v___x_2231_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1_spec__2_spec__4___redArg(v_x_2229_, v_x_2230_);
return v___x_2231_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg(lean_object* v_a_2232_, lean_object* v_fallback_2233_, lean_object* v_x_2234_){
_start:
{
if (lean_obj_tag(v_x_2234_) == 0)
{
lean_inc(v_fallback_2233_);
return v_fallback_2233_;
}
else
{
lean_object* v_key_2235_; lean_object* v_value_2236_; lean_object* v_tail_2237_; uint8_t v___x_2238_; 
v_key_2235_ = lean_ctor_get(v_x_2234_, 0);
v_value_2236_ = lean_ctor_get(v_x_2234_, 1);
v_tail_2237_ = lean_ctor_get(v_x_2234_, 2);
v___x_2238_ = lean_name_eq(v_key_2235_, v_a_2232_);
if (v___x_2238_ == 0)
{
v_x_2234_ = v_tail_2237_;
goto _start;
}
else
{
lean_inc(v_value_2236_);
return v_value_2236_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg___boxed(lean_object* v_a_2240_, lean_object* v_fallback_2241_, lean_object* v_x_2242_){
_start:
{
lean_object* v_res_2243_; 
v_res_2243_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg(v_a_2240_, v_fallback_2241_, v_x_2242_);
lean_dec(v_x_2242_);
lean_dec(v_fallback_2241_);
lean_dec(v_a_2240_);
return v_res_2243_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg(lean_object* v_m_2244_, lean_object* v_a_2245_, lean_object* v_fallback_2246_){
_start:
{
lean_object* v_buckets_2247_; lean_object* v___x_2248_; uint64_t v___y_2250_; 
v_buckets_2247_ = lean_ctor_get(v_m_2244_, 1);
v___x_2248_ = lean_array_get_size(v_buckets_2247_);
if (lean_obj_tag(v_a_2245_) == 0)
{
uint64_t v___x_2264_; 
v___x_2264_ = 1723ULL;
v___y_2250_ = v___x_2264_;
goto v___jp_2249_;
}
else
{
uint64_t v_hash_2265_; 
v_hash_2265_ = lean_ctor_get_uint64(v_a_2245_, sizeof(void*)*2);
v___y_2250_ = v_hash_2265_;
goto v___jp_2249_;
}
v___jp_2249_:
{
uint64_t v___x_2251_; uint64_t v___x_2252_; uint64_t v_fold_2253_; uint64_t v___x_2254_; uint64_t v___x_2255_; uint64_t v___x_2256_; size_t v___x_2257_; size_t v___x_2258_; size_t v___x_2259_; size_t v___x_2260_; size_t v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; 
v___x_2251_ = 32ULL;
v___x_2252_ = lean_uint64_shift_right(v___y_2250_, v___x_2251_);
v_fold_2253_ = lean_uint64_xor(v___y_2250_, v___x_2252_);
v___x_2254_ = 16ULL;
v___x_2255_ = lean_uint64_shift_right(v_fold_2253_, v___x_2254_);
v___x_2256_ = lean_uint64_xor(v_fold_2253_, v___x_2255_);
v___x_2257_ = lean_uint64_to_usize(v___x_2256_);
v___x_2258_ = lean_usize_of_nat(v___x_2248_);
v___x_2259_ = ((size_t)1ULL);
v___x_2260_ = lean_usize_sub(v___x_2258_, v___x_2259_);
v___x_2261_ = lean_usize_land(v___x_2257_, v___x_2260_);
v___x_2262_ = lean_array_uget_borrowed(v_buckets_2247_, v___x_2261_);
v___x_2263_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg(v_a_2245_, v_fallback_2246_, v___x_2262_);
return v___x_2263_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg___boxed(lean_object* v_m_2266_, lean_object* v_a_2267_, lean_object* v_fallback_2268_){
_start:
{
lean_object* v_res_2269_; 
v_res_2269_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg(v_m_2266_, v_a_2267_, v_fallback_2268_);
lean_dec(v_fallback_2268_);
lean_dec(v_a_2267_);
lean_dec_ref(v_m_2266_);
return v_res_2269_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_prio(lean_object* v_self_2270_, lean_object* v_mod_2271_){
_start:
{
lean_object* v_prios_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v_prios_2272_ = lean_ctor_get(v_self_2270_, 3);
v___x_2273_ = lean_unsigned_to_nat(0u);
v___x_2274_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg(v_prios_2272_, v_mod_2271_, v___x_2273_);
return v___x_2274_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_prio___boxed(lean_object* v_self_2275_, lean_object* v_mod_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l_Lake_ModuleTimes_prio(v_self_2275_, v_mod_2276_);
lean_dec(v_mod_2276_);
lean_dec_ref(v_self_2275_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0(lean_object* v_00_u03b2_2278_, lean_object* v_m_2279_, lean_object* v_a_2280_, lean_object* v_fallback_2281_){
_start:
{
lean_object* v___x_2282_; 
v___x_2282_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___redArg(v_m_2279_, v_a_2280_, v_fallback_2281_);
return v___x_2282_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0___boxed(lean_object* v_00_u03b2_2283_, lean_object* v_m_2284_, lean_object* v_a_2285_, lean_object* v_fallback_2286_){
_start:
{
lean_object* v_res_2287_; 
v_res_2287_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0(v_00_u03b2_2283_, v_m_2284_, v_a_2285_, v_fallback_2286_);
lean_dec(v_fallback_2286_);
lean_dec(v_a_2285_);
lean_dec_ref(v_m_2284_);
return v_res_2287_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0(lean_object* v_00_u03b2_2288_, lean_object* v_a_2289_, lean_object* v_fallback_2290_, lean_object* v_x_2291_){
_start:
{
lean_object* v___x_2292_; 
v___x_2292_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___redArg(v_a_2289_, v_fallback_2290_, v_x_2291_);
return v___x_2292_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2293_, lean_object* v_a_2294_, lean_object* v_fallback_2295_, lean_object* v_x_2296_){
_start:
{
lean_object* v_res_2297_; 
v_res_2297_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lake_ModuleTimes_prio_spec__0_spec__0(v_00_u03b2_2293_, v_a_2294_, v_fallback_2295_, v_x_2296_);
lean_dec(v_x_2296_);
lean_dec(v_fallback_2295_);
lean_dec(v_a_2294_);
return v_res_2297_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_record(lean_object* v_self_2298_, lean_object* v_e_2299_){
_start:
{
lean_object* v_new_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; 
v_new_2301_ = lean_ctor_get(v_self_2298_, 4);
v___x_2302_ = lean_st_ref_take(v_new_2301_);
v___x_2303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2303_, 0, v_e_2299_);
lean_ctor_set(v___x_2303_, 1, v___x_2302_);
v___x_2304_ = lean_st_ref_put(v_new_2301_, v___x_2303_);
return v___x_2304_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_record___boxed(lean_object* v_self_2305_, lean_object* v_e_2306_, lean_object* v_a_2307_){
_start:
{
lean_object* v_res_2308_; 
v_res_2308_ = l_Lake_ModuleTimes_record(v_self_2305_, v_e_2306_);
lean_dec_ref(v_self_2305_);
return v_res_2308_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_markSeen(lean_object* v_self_2309_, lean_object* v_mod_2310_){
_start:
{
lean_object* v_seen_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; 
v_seen_2312_ = lean_ctor_get(v_self_2309_, 5);
v___x_2313_ = lean_st_ref_take(v_seen_2312_);
v___x_2314_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2314_, 0, v_mod_2310_);
lean_ctor_set(v___x_2314_, 1, v___x_2313_);
v___x_2315_ = lean_st_ref_put(v_seen_2312_, v___x_2314_);
return v___x_2315_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_markSeen___boxed(lean_object* v_self_2316_, lean_object* v_mod_2317_, lean_object* v_a_2318_){
_start:
{
lean_object* v_res_2319_; 
v_res_2319_ = l_Lake_ModuleTimes_markSeen(v_self_2316_, v_mod_2317_);
lean_dec_ref(v_self_2316_);
return v_res_2319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg(lean_object* v_rows_2320_, lean_object* v_fresh_2321_, lean_object* v_seen_2322_, lean_object* v_sourceOf_2323_, lean_object* v_range_2324_, lean_object* v_b_2325_, lean_object* v_i_2326_){
_start:
{
lean_object* v_stop_2328_; lean_object* v_step_2329_; lean_object* v_a_2331_; uint8_t v___x_2334_; 
v_stop_2328_ = lean_ctor_get(v_range_2324_, 1);
v_step_2329_ = lean_ctor_get(v_range_2324_, 2);
v___x_2334_ = lean_nat_dec_lt(v_i_2326_, v_stop_2328_);
if (v___x_2334_ == 0)
{
lean_dec(v_i_2326_);
lean_dec_ref(v_sourceOf_2323_);
lean_dec_ref(v_seen_2322_);
lean_dec_ref(v_fresh_2321_);
return v_b_2325_;
}
else
{
lean_object* v_snd_2335_; lean_object* v_fst_2336_; lean_object* v___x_2338_; uint8_t v_isShared_2339_; uint8_t v_isSharedCheck_2386_; 
v_snd_2335_ = lean_ctor_get(v_b_2325_, 1);
v_fst_2336_ = lean_ctor_get(v_b_2325_, 0);
v_isSharedCheck_2386_ = !lean_is_exclusive(v_b_2325_);
if (v_isSharedCheck_2386_ == 0)
{
v___x_2338_ = v_b_2325_;
v_isShared_2339_ = v_isSharedCheck_2386_;
goto v_resetjp_2337_;
}
else
{
lean_inc(v_snd_2335_);
lean_inc(v_fst_2336_);
lean_dec(v_b_2325_);
v___x_2338_ = lean_box(0);
v_isShared_2339_ = v_isSharedCheck_2386_;
goto v_resetjp_2337_;
}
v_resetjp_2337_:
{
lean_object* v_fst_2340_; lean_object* v_snd_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2385_; 
v_fst_2340_ = lean_ctor_get(v_snd_2335_, 0);
v_snd_2341_ = lean_ctor_get(v_snd_2335_, 1);
v_isSharedCheck_2385_ = !lean_is_exclusive(v_snd_2335_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2343_ = v_snd_2335_;
v_isShared_2344_ = v_isSharedCheck_2385_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_snd_2341_);
lean_inc(v_fst_2340_);
lean_dec(v_snd_2335_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2385_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2345_; lean_object* v_name_2346_; lean_object* v___x_2347_; uint8_t v___x_2348_; 
v___x_2345_ = lean_array_fget_borrowed(v_rows_2320_, v_i_2326_);
v_name_2346_ = lean_ctor_get(v___x_2345_, 0);
lean_inc_ref(v_fresh_2321_);
lean_inc(v_name_2346_);
v___x_2347_ = lean_apply_1(v_fresh_2321_, v_name_2346_);
v___x_2348_ = lean_unbox(v___x_2347_);
if (v___x_2348_ == 0)
{
lean_object* v___x_2349_; uint8_t v___x_2350_; 
lean_inc_ref(v_seen_2322_);
lean_inc(v_name_2346_);
v___x_2349_ = lean_apply_1(v_seen_2322_, v_name_2346_);
v___x_2350_ = lean_unbox(v___x_2349_);
if (v___x_2350_ == 0)
{
uint8_t v___x_2351_; lean_object* v_flags_2352_; lean_object* v___x_2353_; 
v___x_2351_ = 0;
v_flags_2352_ = lean_byte_array_push(v_fst_2336_, v___x_2351_);
lean_inc_ref(v_sourceOf_2323_);
lean_inc(v_name_2346_);
v___x_2353_ = lean_apply_1(v_sourceOf_2323_, v_name_2346_);
if (lean_obj_tag(v___x_2353_) == 1)
{
lean_object* v_val_2354_; lean_object* v_ask_2355_; lean_object* v_paths_2356_; lean_object* v___x_2358_; 
v_val_2354_ = lean_ctor_get(v___x_2353_, 0);
lean_inc(v_val_2354_);
lean_dec_ref_known(v___x_2353_, 1);
lean_inc(v_i_2326_);
v_ask_2355_ = lean_array_push(v_fst_2340_, v_i_2326_);
v_paths_2356_ = lean_array_push(v_snd_2341_, v_val_2354_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 1, v_paths_2356_);
lean_ctor_set(v___x_2343_, 0, v_ask_2355_);
v___x_2358_ = v___x_2343_;
goto v_reusejp_2357_;
}
else
{
lean_object* v_reuseFailAlloc_2362_; 
v_reuseFailAlloc_2362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2362_, 0, v_ask_2355_);
lean_ctor_set(v_reuseFailAlloc_2362_, 1, v_paths_2356_);
v___x_2358_ = v_reuseFailAlloc_2362_;
goto v_reusejp_2357_;
}
v_reusejp_2357_:
{
lean_object* v___x_2360_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v___x_2358_);
lean_ctor_set(v___x_2338_, 0, v_flags_2352_);
v___x_2360_ = v___x_2338_;
goto v_reusejp_2359_;
}
else
{
lean_object* v_reuseFailAlloc_2361_; 
v_reuseFailAlloc_2361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2361_, 0, v_flags_2352_);
lean_ctor_set(v_reuseFailAlloc_2361_, 1, v___x_2358_);
v___x_2360_ = v_reuseFailAlloc_2361_;
goto v_reusejp_2359_;
}
v_reusejp_2359_:
{
v_a_2331_ = v___x_2360_;
goto v___jp_2330_;
}
}
}
else
{
lean_object* v___x_2364_; 
lean_dec(v___x_2353_);
if (v_isShared_2344_ == 0)
{
v___x_2364_ = v___x_2343_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v_fst_2340_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v_snd_2341_);
v___x_2364_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
lean_object* v___x_2366_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v___x_2364_);
lean_ctor_set(v___x_2338_, 0, v_flags_2352_);
v___x_2366_ = v___x_2338_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v_flags_2352_);
lean_ctor_set(v_reuseFailAlloc_2367_, 1, v___x_2364_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
v_a_2331_ = v___x_2366_;
goto v___jp_2330_;
}
}
}
}
else
{
uint8_t v___x_2369_; lean_object* v_flags_2370_; lean_object* v___x_2372_; 
v___x_2369_ = 1;
v_flags_2370_ = lean_byte_array_push(v_fst_2336_, v___x_2369_);
if (v_isShared_2344_ == 0)
{
v___x_2372_ = v___x_2343_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_fst_2340_);
lean_ctor_set(v_reuseFailAlloc_2376_, 1, v_snd_2341_);
v___x_2372_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
lean_object* v___x_2374_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v___x_2372_);
lean_ctor_set(v___x_2338_, 0, v_flags_2370_);
v___x_2374_ = v___x_2338_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v_flags_2370_);
lean_ctor_set(v_reuseFailAlloc_2375_, 1, v___x_2372_);
v___x_2374_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
v_a_2331_ = v___x_2374_;
goto v___jp_2330_;
}
}
}
}
else
{
uint8_t v___x_2377_; lean_object* v_flags_2378_; lean_object* v___x_2380_; 
v___x_2377_ = 0;
v_flags_2378_ = lean_byte_array_push(v_fst_2336_, v___x_2377_);
if (v_isShared_2344_ == 0)
{
v___x_2380_ = v___x_2343_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v_fst_2340_);
lean_ctor_set(v_reuseFailAlloc_2384_, 1, v_snd_2341_);
v___x_2380_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
lean_object* v___x_2382_; 
if (v_isShared_2339_ == 0)
{
lean_ctor_set(v___x_2338_, 1, v___x_2380_);
lean_ctor_set(v___x_2338_, 0, v_flags_2378_);
v___x_2382_ = v___x_2338_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_flags_2378_);
lean_ctor_set(v_reuseFailAlloc_2383_, 1, v___x_2380_);
v___x_2382_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
v_a_2331_ = v___x_2382_;
goto v___jp_2330_;
}
}
}
}
}
}
v___jp_2330_:
{
lean_object* v___x_2332_; 
v___x_2332_ = lean_nat_add(v_i_2326_, v_step_2329_);
lean_dec(v_i_2326_);
v_b_2325_ = v_a_2331_;
v_i_2326_ = v___x_2332_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg___boxed(lean_object* v_rows_2387_, lean_object* v_fresh_2388_, lean_object* v_seen_2389_, lean_object* v_sourceOf_2390_, lean_object* v_range_2391_, lean_object* v_b_2392_, lean_object* v_i_2393_, lean_object* v___y_2394_){
_start:
{
lean_object* v_res_2395_; 
v_res_2395_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg(v_rows_2387_, v_fresh_2388_, v_seen_2389_, v_sourceOf_2390_, v_range_2391_, v_b_2392_, v_i_2393_);
lean_dec_ref(v_range_2391_);
lean_dec_ref(v_rows_2387_);
return v_res_2395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg(lean_object* v_val_2396_, lean_object* v_fst_2397_, lean_object* v___x_2398_, lean_object* v_range_2399_, lean_object* v_b_2400_, lean_object* v_i_2401_){
_start:
{
lean_object* v_stop_2403_; lean_object* v_step_2404_; lean_object* v_a_2406_; uint8_t v___x_2409_; 
v_stop_2403_ = lean_ctor_get(v_range_2399_, 1);
v_step_2404_ = lean_ctor_get(v_range_2399_, 2);
v___x_2409_ = lean_nat_dec_lt(v_i_2401_, v_stop_2403_);
if (v___x_2409_ == 0)
{
lean_dec(v_i_2401_);
return v_b_2400_;
}
else
{
lean_object* v___x_2410_; uint8_t v___x_2411_; 
v___x_2410_ = lean_array_fget_borrowed(v_val_2396_, v_i_2401_);
v___x_2411_ = lean_unbox(v___x_2410_);
if (v___x_2411_ == 0)
{
v_a_2406_ = v_b_2400_;
goto v___jp_2405_;
}
else
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; lean_object* v___x_2416_; 
v___x_2412_ = lean_unsigned_to_nat(0u);
v___x_2413_ = lean_nat_add(v_fst_2397_, v_i_2401_);
v___x_2414_ = lean_array_get_borrowed(v___x_2412_, v___x_2398_, v___x_2413_);
lean_dec(v___x_2413_);
v___x_2415_ = 1;
v___x_2416_ = lean_byte_array_set(v_b_2400_, v___x_2414_, v___x_2415_);
v_a_2406_ = v___x_2416_;
goto v___jp_2405_;
}
}
v___jp_2405_:
{
lean_object* v___x_2407_; 
v___x_2407_ = lean_nat_add(v_i_2401_, v_step_2404_);
lean_dec(v_i_2401_);
v_b_2400_ = v_a_2406_;
v_i_2401_ = v___x_2407_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg___boxed(lean_object* v_val_2417_, lean_object* v_fst_2418_, lean_object* v___x_2419_, lean_object* v_range_2420_, lean_object* v_b_2421_, lean_object* v_i_2422_, lean_object* v___y_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg(v_val_2417_, v_fst_2418_, v___x_2419_, v_range_2420_, v_b_2421_, v_i_2422_);
lean_dec_ref(v_range_2420_);
lean_dec_ref(v___x_2419_);
lean_dec(v_fst_2418_);
lean_dec_ref(v_val_2417_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__4(lean_object* v___x_2425_, lean_object* v_as_2426_, size_t v_sz_2427_, size_t v_i_2428_, lean_object* v_b_2429_){
_start:
{
uint8_t v___x_2431_; 
v___x_2431_ = lean_usize_dec_lt(v_i_2428_, v_sz_2427_);
if (v___x_2431_ == 0)
{
return v_b_2429_;
}
else
{
lean_object* v_a_2432_; lean_object* v_fst_2433_; lean_object* v_snd_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; size_t v___x_2441_; size_t v___x_2442_; 
v_a_2432_ = lean_array_uget_borrowed(v_as_2426_, v_i_2428_);
v_fst_2433_ = lean_ctor_get(v_a_2432_, 0);
v_snd_2434_ = lean_ctor_get(v_a_2432_, 1);
v___x_2435_ = lean_unsigned_to_nat(0u);
v___x_2436_ = lean_unsigned_to_nat(1u);
lean_inc(v_snd_2434_);
v___x_2437_ = lean_io_wait(v_snd_2434_);
v___x_2438_ = lean_array_get_size(v___x_2437_);
v___x_2439_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2439_, 0, v___x_2435_);
lean_ctor_set(v___x_2439_, 1, v___x_2438_);
lean_ctor_set(v___x_2439_, 2, v___x_2436_);
v___x_2440_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg(v___x_2437_, v_fst_2433_, v___x_2425_, v___x_2439_, v_b_2429_, v___x_2435_);
lean_dec_ref_known(v___x_2439_, 3);
lean_dec(v___x_2437_);
v___x_2441_ = ((size_t)1ULL);
v___x_2442_ = lean_usize_add(v_i_2428_, v___x_2441_);
v_i_2428_ = v___x_2442_;
v_b_2429_ = v___x_2440_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__4___boxed(lean_object* v___x_2444_, lean_object* v_as_2445_, lean_object* v_sz_2446_, lean_object* v_i_2447_, lean_object* v_b_2448_, lean_object* v___y_2449_){
_start:
{
size_t v_sz_boxed_2450_; size_t v_i_boxed_2451_; lean_object* v_res_2452_; 
v_sz_boxed_2450_ = lean_unbox_usize(v_sz_2446_);
lean_dec(v_sz_2446_);
v_i_boxed_2451_ = lean_unbox_usize(v_i_2447_);
lean_dec(v_i_2447_);
v_res_2452_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__4(v___x_2444_, v_as_2445_, v_sz_boxed_2450_, v_i_boxed_2451_, v_b_2448_);
lean_dec_ref(v_as_2445_);
lean_dec_ref(v___x_2444_);
return v_res_2452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__2(size_t v_sz_2453_, size_t v_i_2454_, lean_object* v_bs_2455_){
_start:
{
uint8_t v___x_2457_; 
v___x_2457_ = lean_usize_dec_lt(v_i_2454_, v_sz_2453_);
if (v___x_2457_ == 0)
{
return v_bs_2455_;
}
else
{
lean_object* v_v_2458_; lean_object* v___x_2459_; lean_object* v_bs_x27_2460_; uint8_t v___x_2461_; size_t v___x_2462_; size_t v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
v_v_2458_ = lean_array_uget(v_bs_2455_, v_i_2454_);
v___x_2459_ = lean_unsigned_to_nat(0u);
v_bs_x27_2460_ = lean_array_uset(v_bs_2455_, v_i_2454_, v___x_2459_);
v___x_2461_ = l_System_FilePath_pathExists(v_v_2458_);
lean_dec(v_v_2458_);
v___x_2462_ = ((size_t)1ULL);
v___x_2463_ = lean_usize_add(v_i_2454_, v___x_2462_);
v___x_2464_ = lean_box(v___x_2461_);
v___x_2465_ = lean_array_uset(v_bs_x27_2460_, v_i_2454_, v___x_2464_);
v_i_2454_ = v___x_2463_;
v_bs_2455_ = v___x_2465_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__2___boxed(lean_object* v_sz_2467_, lean_object* v_i_2468_, lean_object* v_bs_2469_, lean_object* v___y_2470_){
_start:
{
size_t v_sz_boxed_2471_; size_t v_i_boxed_2472_; lean_object* v_res_2473_; 
v_sz_boxed_2471_ = lean_unbox_usize(v_sz_2467_);
lean_dec(v_sz_2467_);
v_i_boxed_2472_ = lean_unbox_usize(v_i_2468_);
lean_dec(v_i_2468_);
v_res_2473_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__2(v_sz_boxed_2471_, v_i_boxed_2472_, v_bs_2469_);
return v_res_2473_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg(lean_object* v___x_2476_, lean_object* v_range_2477_, lean_object* v_b_2478_, lean_object* v_i_2479_){
_start:
{
lean_object* v_stop_2481_; lean_object* v_step_2482_; uint8_t v___x_2483_; 
v_stop_2481_ = lean_ctor_get(v_range_2477_, 1);
v_step_2482_ = lean_ctor_get(v_range_2477_, 2);
v___x_2483_ = lean_nat_dec_lt(v_i_2479_, v_stop_2481_);
if (v___x_2483_ == 0)
{
lean_dec(v_i_2479_);
return v_b_2478_;
}
else
{
lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; size_t v_sz_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; 
v___x_2484_ = lean_unsigned_to_nat(512u);
v___x_2485_ = lean_unsigned_to_nat(1u);
v___x_2486_ = lean_nat_mul(v_i_2479_, v___x_2484_);
v___x_2487_ = lean_nat_add(v_i_2479_, v___x_2485_);
v___x_2488_ = lean_nat_mul(v___x_2487_, v___x_2484_);
lean_dec(v___x_2487_);
lean_inc(v___x_2486_);
v___x_2489_ = l_Array_extract___redArg(v___x_2476_, v___x_2486_, v___x_2488_);
v_sz_2490_ = lean_array_size(v___x_2489_);
v___x_2491_ = lean_box_usize(v_sz_2490_);
v___x_2492_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg___boxed__const__1));
v___x_2493_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__2___boxed), 4, 3);
lean_closure_set(v___x_2493_, 0, v___x_2491_);
lean_closure_set(v___x_2493_, 1, v___x_2492_);
lean_closure_set(v___x_2493_, 2, v___x_2489_);
v___x_2494_ = lean_unsigned_to_nat(0u);
v___x_2495_ = lean_io_as_task(v___x_2493_, v___x_2494_);
v___x_2496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2486_);
lean_ctor_set(v___x_2496_, 1, v___x_2495_);
v___x_2497_ = lean_array_push(v_b_2478_, v___x_2496_);
v___x_2498_ = lean_nat_add(v_i_2479_, v_step_2482_);
lean_dec(v_i_2479_);
v_b_2478_ = v___x_2497_;
v_i_2479_ = v___x_2498_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg___boxed(lean_object* v___x_2500_, lean_object* v_range_2501_, lean_object* v_b_2502_, lean_object* v_i_2503_, lean_object* v___y_2504_){
_start:
{
lean_object* v_res_2505_; 
v_res_2505_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg(v___x_2500_, v_range_2501_, v_b_2502_, v_i_2503_);
lean_dec_ref(v_range_2501_);
lean_dec_ref(v___x_2500_);
return v_res_2505_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_keepRows(lean_object* v_rows_2508_, lean_object* v_fresh_2509_, lean_object* v_seen_2510_, lean_object* v_sourceOf_2511_){
_start:
{
lean_object* v___x_2513_; lean_object* v_flags_2514_; lean_object* v___x_2515_; lean_object* v_ask_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v_snd_2522_; lean_object* v_fst_2523_; lean_object* v_fst_2524_; lean_object* v_snd_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; size_t v_sz_2534_; size_t v___x_2535_; lean_object* v___x_2536_; 
v___x_2513_ = lean_array_get_size(v_rows_2508_);
v_flags_2514_ = lean_mk_empty_byte_array(v___x_2513_);
v___x_2515_ = lean_unsigned_to_nat(0u);
v_ask_2516_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2));
v___x_2517_ = lean_unsigned_to_nat(1u);
v___x_2518_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2518_, 0, v___x_2515_);
lean_ctor_set(v___x_2518_, 1, v___x_2513_);
lean_ctor_set(v___x_2518_, 2, v___x_2517_);
v___x_2519_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_keepRows___closed__0));
v___x_2520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2520_, 0, v_flags_2514_);
lean_ctor_set(v___x_2520_, 1, v___x_2519_);
v___x_2521_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg(v_rows_2508_, v_fresh_2509_, v_seen_2510_, v_sourceOf_2511_, v___x_2518_, v___x_2520_, v___x_2515_);
lean_dec_ref_known(v___x_2518_, 3);
v_snd_2522_ = lean_ctor_get(v___x_2521_, 1);
lean_inc(v_snd_2522_);
v_fst_2523_ = lean_ctor_get(v___x_2521_, 0);
lean_inc(v_fst_2523_);
lean_dec_ref(v___x_2521_);
v_fst_2524_ = lean_ctor_get(v_snd_2522_, 0);
lean_inc(v_fst_2524_);
v_snd_2525_ = lean_ctor_get(v_snd_2522_, 1);
lean_inc(v_snd_2525_);
lean_dec(v_snd_2522_);
v___x_2526_ = lean_unsigned_to_nat(512u);
v___x_2527_ = lean_array_get_size(v_snd_2525_);
v___x_2528_ = lean_nat_add(v___x_2527_, v___x_2526_);
v___x_2529_ = lean_nat_sub(v___x_2528_, v___x_2517_);
lean_dec(v___x_2528_);
v___x_2530_ = lean_unsigned_to_nat(9u);
v___x_2531_ = lean_nat_shiftr(v___x_2529_, v___x_2530_);
lean_dec(v___x_2529_);
v___x_2532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2532_, 0, v___x_2515_);
lean_ctor_set(v___x_2532_, 1, v___x_2531_);
lean_ctor_set(v___x_2532_, 2, v___x_2517_);
v___x_2533_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg(v_snd_2525_, v___x_2532_, v_ask_2516_, v___x_2515_);
lean_dec_ref_known(v___x_2532_, 3);
lean_dec(v_snd_2525_);
v_sz_2534_ = lean_array_size(v___x_2533_);
v___x_2535_ = ((size_t)0ULL);
v___x_2536_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__4(v_fst_2524_, v___x_2533_, v_sz_2534_, v___x_2535_, v_fst_2523_);
lean_dec_ref(v___x_2533_);
lean_dec(v_fst_2524_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_keepRows___boxed(lean_object* v_rows_2537_, lean_object* v_fresh_2538_, lean_object* v_seen_2539_, lean_object* v_sourceOf_2540_, lean_object* v_a_2541_){
_start:
{
lean_object* v_res_2542_; 
v_res_2542_ = l___private_Lake_Build_ModuleTimes_0__Lake_keepRows(v_rows_2537_, v_fresh_2538_, v_seen_2539_, v_sourceOf_2540_);
lean_dec_ref(v_rows_2537_);
return v_res_2542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0(lean_object* v_rows_2543_, lean_object* v_fresh_2544_, lean_object* v_seen_2545_, lean_object* v_sourceOf_2546_, lean_object* v_range_2547_, lean_object* v_b_2548_, lean_object* v_i_2549_, lean_object* v_hs_2550_, lean_object* v_hl_2551_){
_start:
{
lean_object* v___x_2553_; 
v___x_2553_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___redArg(v_rows_2543_, v_fresh_2544_, v_seen_2545_, v_sourceOf_2546_, v_range_2547_, v_b_2548_, v_i_2549_);
return v___x_2553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0___boxed(lean_object* v_rows_2554_, lean_object* v_fresh_2555_, lean_object* v_seen_2556_, lean_object* v_sourceOf_2557_, lean_object* v_range_2558_, lean_object* v_b_2559_, lean_object* v_i_2560_, lean_object* v_hs_2561_, lean_object* v_hl_2562_, lean_object* v___y_2563_){
_start:
{
lean_object* v_res_2564_; 
v_res_2564_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__0(v_rows_2554_, v_fresh_2555_, v_seen_2556_, v_sourceOf_2557_, v_range_2558_, v_b_2559_, v_i_2560_, v_hs_2561_, v_hl_2562_);
lean_dec_ref(v_range_2558_);
lean_dec_ref(v_rows_2554_);
return v_res_2564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1(lean_object* v_val_2565_, lean_object* v_fst_2566_, lean_object* v___x_2567_, lean_object* v_range_2568_, lean_object* v_b_2569_, lean_object* v_i_2570_, lean_object* v_hs_2571_, lean_object* v_hl_2572_){
_start:
{
lean_object* v___x_2574_; 
v___x_2574_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___redArg(v_val_2565_, v_fst_2566_, v___x_2567_, v_range_2568_, v_b_2569_, v_i_2570_);
return v___x_2574_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1___boxed(lean_object* v_val_2575_, lean_object* v_fst_2576_, lean_object* v___x_2577_, lean_object* v_range_2578_, lean_object* v_b_2579_, lean_object* v_i_2580_, lean_object* v_hs_2581_, lean_object* v_hl_2582_, lean_object* v___y_2583_){
_start:
{
lean_object* v_res_2584_; 
v_res_2584_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__1(v_val_2575_, v_fst_2576_, v___x_2577_, v_range_2578_, v_b_2579_, v_i_2580_, v_hs_2581_, v_hl_2582_);
lean_dec_ref(v_range_2578_);
lean_dec_ref(v___x_2577_);
lean_dec(v_fst_2576_);
lean_dec_ref(v_val_2575_);
return v_res_2584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3(lean_object* v___x_2585_, lean_object* v_range_2586_, lean_object* v_b_2587_, lean_object* v_i_2588_, lean_object* v_hs_2589_, lean_object* v_hl_2590_){
_start:
{
lean_object* v___x_2592_; 
v___x_2592_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___redArg(v___x_2585_, v_range_2586_, v_b_2587_, v_i_2588_);
return v___x_2592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3___boxed(lean_object* v___x_2593_, lean_object* v_range_2594_, lean_object* v_b_2595_, lean_object* v_i_2596_, lean_object* v_hs_2597_, lean_object* v_hl_2598_, lean_object* v___y_2599_){
_start:
{
lean_object* v_res_2600_; 
v_res_2600_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Build_ModuleTimes_0__Lake_keepRows_spec__3(v___x_2593_, v_range_2594_, v_b_2595_, v_i_2596_, v_hs_2597_, v_hl_2598_);
lean_dec_ref(v_range_2594_);
lean_dec_ref(v___x_2593_);
return v_res_2600_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorIdx___impl(lean_object* v_x_2601_){
_start:
{
lean_object* v___x_2602_; 
v___x_2602_ = lean_obj_tag_nat(v_x_2601_);
return v___x_2602_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorIdx___impl___boxed(lean_object* v_x_2603_){
_start:
{
lean_object* v_res_2604_; 
v_res_2604_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorIdx___impl(v_x_2603_);
lean_dec_ref(v_x_2603_);
return v_res_2604_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(lean_object* v_t_2605_, lean_object* v_k_2606_){
_start:
{
lean_object* v_row_2607_; lean_object* v___x_2608_; 
v_row_2607_ = lean_ctor_get(v_t_2605_, 0);
lean_inc(v_row_2607_);
lean_dec_ref(v_t_2605_);
v___x_2608_ = lean_apply_1(v_k_2606_, v_row_2607_);
return v___x_2608_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim(lean_object* v_motive_2609_, lean_object* v_ctorIdx_2610_, lean_object* v_t_2611_, lean_object* v_h_2612_, lean_object* v_k_2613_){
_start:
{
lean_object* v___x_2614_; 
v___x_2614_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2611_, v_k_2613_);
return v___x_2614_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___boxed(lean_object* v_motive_2615_, lean_object* v_ctorIdx_2616_, lean_object* v_t_2617_, lean_object* v_h_2618_, lean_object* v_k_2619_){
_start:
{
lean_object* v_res_2620_; 
v_res_2620_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim(v_motive_2615_, v_ctorIdx_2616_, v_t_2617_, v_h_2618_, v_k_2619_);
lean_dec(v_ctorIdx_2616_);
return v_res_2620_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_kept_elim___redArg(lean_object* v_t_2621_, lean_object* v_kept_2622_){
_start:
{
lean_object* v___x_2623_; 
v___x_2623_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2621_, v_kept_2622_);
return v___x_2623_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_kept_elim(lean_object* v_motive_2624_, lean_object* v_t_2625_, lean_object* v_h_2626_, lean_object* v_kept_2627_){
_start:
{
lean_object* v___x_2628_; 
v___x_2628_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2625_, v_kept_2627_);
return v___x_2628_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_hollow_elim___redArg(lean_object* v_t_2629_, lean_object* v_hollow_2630_){
_start:
{
lean_object* v___x_2631_; 
v___x_2631_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2629_, v_hollow_2630_);
return v___x_2631_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_hollow_elim(lean_object* v_motive_2632_, lean_object* v_t_2633_, lean_object* v_h_2634_, lean_object* v_hollow_2635_){
_start:
{
lean_object* v___x_2636_; 
v___x_2636_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2633_, v_hollow_2635_);
return v___x_2636_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_fresh_elim___redArg(lean_object* v_t_2637_, lean_object* v_fresh_2638_){
_start:
{
lean_object* v___x_2639_; 
v___x_2639_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2637_, v_fresh_2638_);
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_fresh_elim(lean_object* v_motive_2640_, lean_object* v_t_2641_, lean_object* v_h_2642_, lean_object* v_fresh_2643_){
_start:
{
lean_object* v___x_2644_; 
v___x_2644_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2641_, v_fresh_2643_);
return v___x_2644_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_extra_elim___redArg(lean_object* v_t_2645_, lean_object* v_extra_2646_){
_start:
{
lean_object* v___x_2647_; 
v___x_2647_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2645_, v_extra_2646_);
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_extra_elim(lean_object* v_motive_2648_, lean_object* v_t_2649_, lean_object* v_h_2650_, lean_object* v_extra_2651_){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = l___private_Lake_Build_ModuleTimes_0__Lake_OutLine_ctorElim___redArg(v_t_2649_, v_extra_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_bsearch_spec__0___redArg(lean_object* v_cmp_2657_, lean_object* v_a_2658_){
_start:
{
lean_object* v_snd_2659_; lean_object* v___x_2661_; uint8_t v_isShared_2662_; uint8_t v_isSharedCheck_2705_; 
v_snd_2659_ = lean_ctor_get(v_a_2658_, 1);
v_isSharedCheck_2705_ = !lean_is_exclusive(v_a_2658_);
if (v_isSharedCheck_2705_ == 0)
{
lean_object* v_unused_2706_; 
v_unused_2706_ = lean_ctor_get(v_a_2658_, 0);
lean_dec(v_unused_2706_);
v___x_2661_ = v_a_2658_;
v_isShared_2662_ = v_isSharedCheck_2705_;
goto v_resetjp_2660_;
}
else
{
lean_inc(v_snd_2659_);
lean_dec(v_a_2658_);
v___x_2661_ = lean_box(0);
v_isShared_2662_ = v_isSharedCheck_2705_;
goto v_resetjp_2660_;
}
v_resetjp_2660_:
{
lean_object* v_fst_2663_; lean_object* v_snd_2664_; lean_object* v___x_2666_; uint8_t v_isShared_2667_; uint8_t v_isSharedCheck_2704_; 
v_fst_2663_ = lean_ctor_get(v_snd_2659_, 0);
v_snd_2664_ = lean_ctor_get(v_snd_2659_, 1);
v_isSharedCheck_2704_ = !lean_is_exclusive(v_snd_2659_);
if (v_isSharedCheck_2704_ == 0)
{
v___x_2666_ = v_snd_2659_;
v_isShared_2667_ = v_isSharedCheck_2704_;
goto v_resetjp_2665_;
}
else
{
lean_inc(v_snd_2664_);
lean_inc(v_fst_2663_);
lean_dec(v_snd_2659_);
v___x_2666_ = lean_box(0);
v_isShared_2667_ = v_isSharedCheck_2704_;
goto v_resetjp_2665_;
}
v_resetjp_2665_:
{
lean_object* v___x_2668_; uint8_t v___x_2669_; 
v___x_2668_ = lean_box(0);
v___x_2669_ = lean_nat_dec_lt(v_fst_2663_, v_snd_2664_);
if (v___x_2669_ == 0)
{
lean_object* v___x_2671_; 
lean_dec_ref(v_cmp_2657_);
if (v_isShared_2667_ == 0)
{
v___x_2671_ = v___x_2666_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_fst_2663_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v_snd_2664_);
v___x_2671_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
lean_object* v___x_2673_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 1, v___x_2671_);
lean_ctor_set(v___x_2661_, 0, v___x_2668_);
v___x_2673_ = v___x_2661_;
goto v_reusejp_2672_;
}
else
{
lean_object* v_reuseFailAlloc_2674_; 
v_reuseFailAlloc_2674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2674_, 0, v___x_2668_);
lean_ctor_set(v_reuseFailAlloc_2674_, 1, v___x_2671_);
v___x_2673_ = v_reuseFailAlloc_2674_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
return v___x_2673_;
}
}
}
else
{
lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; uint8_t v___x_2680_; 
v___x_2676_ = lean_nat_add(v_fst_2663_, v_snd_2664_);
v___x_2677_ = lean_unsigned_to_nat(1u);
v___x_2678_ = lean_nat_shiftr(v___x_2676_, v___x_2677_);
lean_dec(v___x_2676_);
lean_inc_ref(v_cmp_2657_);
lean_inc(v___x_2678_);
v___x_2679_ = lean_apply_1(v_cmp_2657_, v___x_2678_);
v___x_2680_ = lean_unbox(v___x_2679_);
switch(v___x_2680_)
{
case 0:
{
lean_object* v___x_2681_; lean_object* v___x_2683_; 
lean_dec(v_fst_2663_);
v___x_2681_ = lean_nat_add(v___x_2678_, v___x_2677_);
lean_dec(v___x_2678_);
if (v_isShared_2667_ == 0)
{
lean_ctor_set(v___x_2666_, 0, v___x_2681_);
v___x_2683_ = v___x_2666_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2688_; 
v_reuseFailAlloc_2688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2688_, 0, v___x_2681_);
lean_ctor_set(v_reuseFailAlloc_2688_, 1, v_snd_2664_);
v___x_2683_ = v_reuseFailAlloc_2688_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
lean_object* v___x_2685_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 1, v___x_2683_);
lean_ctor_set(v___x_2661_, 0, v___x_2668_);
v___x_2685_ = v___x_2661_;
goto v_reusejp_2684_;
}
else
{
lean_object* v_reuseFailAlloc_2687_; 
v_reuseFailAlloc_2687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2687_, 0, v___x_2668_);
lean_ctor_set(v_reuseFailAlloc_2687_, 1, v___x_2683_);
v___x_2685_ = v_reuseFailAlloc_2687_;
goto v_reusejp_2684_;
}
v_reusejp_2684_:
{
v_a_2658_ = v___x_2685_;
goto _start;
}
}
}
case 1:
{
lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2692_; 
lean_dec_ref(v_cmp_2657_);
v___x_2689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2689_, 0, v___x_2678_);
v___x_2690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2690_, 0, v___x_2689_);
if (v_isShared_2667_ == 0)
{
v___x_2692_ = v___x_2666_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v_fst_2663_);
lean_ctor_set(v_reuseFailAlloc_2696_, 1, v_snd_2664_);
v___x_2692_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
lean_object* v___x_2694_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 1, v___x_2692_);
lean_ctor_set(v___x_2661_, 0, v___x_2690_);
v___x_2694_ = v___x_2661_;
goto v_reusejp_2693_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v___x_2690_);
lean_ctor_set(v_reuseFailAlloc_2695_, 1, v___x_2692_);
v___x_2694_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2693_;
}
v_reusejp_2693_:
{
return v___x_2694_;
}
}
}
default: 
{
lean_object* v___x_2698_; 
lean_dec(v_snd_2664_);
if (v_isShared_2667_ == 0)
{
lean_ctor_set(v___x_2666_, 1, v___x_2678_);
v___x_2698_ = v___x_2666_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2703_; 
v_reuseFailAlloc_2703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2703_, 0, v_fst_2663_);
lean_ctor_set(v_reuseFailAlloc_2703_, 1, v___x_2678_);
v___x_2698_ = v_reuseFailAlloc_2703_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
lean_object* v___x_2700_; 
if (v_isShared_2662_ == 0)
{
lean_ctor_set(v___x_2661_, 1, v___x_2698_);
lean_ctor_set(v___x_2661_, 0, v___x_2668_);
v___x_2700_ = v___x_2661_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v___x_2668_);
lean_ctor_set(v_reuseFailAlloc_2702_, 1, v___x_2698_);
v___x_2700_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
v_a_2658_ = v___x_2700_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(lean_object* v_n_2707_, lean_object* v_cmp_2708_){
_start:
{
lean_object* v_lo_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v_fst_2714_; 
v_lo_2709_ = lean_unsigned_to_nat(0u);
v___x_2710_ = lean_box(0);
v___x_2711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2711_, 0, v_lo_2709_);
lean_ctor_set(v___x_2711_, 1, v_n_2707_);
v___x_2712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2712_, 0, v___x_2710_);
lean_ctor_set(v___x_2712_, 1, v___x_2711_);
v___x_2713_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_bsearch_spec__0___redArg(v_cmp_2708_, v___x_2712_);
v_fst_2714_ = lean_ctor_get(v___x_2713_, 0);
lean_inc(v_fst_2714_);
lean_dec_ref(v___x_2713_);
if (lean_obj_tag(v_fst_2714_) == 0)
{
return v___x_2710_;
}
else
{
lean_object* v_val_2715_; 
v_val_2715_ = lean_ctor_get(v_fst_2714_, 0);
lean_inc(v_val_2715_);
lean_dec_ref_known(v_fst_2714_, 1);
return v_val_2715_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_bsearch_spec__0(lean_object* v_cmp_2716_, lean_object* v_inst_2717_, lean_object* v_a_2718_){
_start:
{
lean_object* v___x_2719_; 
v___x_2719_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_ModuleTimes_0__Lake_bsearch_spec__0___redArg(v_cmp_2716_, v_a_2718_);
return v___x_2719_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_ModuleTimes_save_spec__27(lean_object* v_x_2720_, lean_object* v_x_2721_){
_start:
{
if (lean_obj_tag(v_x_2720_) == 0)
{
if (lean_obj_tag(v_x_2721_) == 0)
{
uint8_t v___x_2722_; 
v___x_2722_ = 1;
return v___x_2722_;
}
else
{
uint8_t v___x_2723_; 
v___x_2723_ = 0;
return v___x_2723_;
}
}
else
{
if (lean_obj_tag(v_x_2721_) == 0)
{
uint8_t v___x_2724_; 
v___x_2724_ = 0;
return v___x_2724_;
}
else
{
lean_object* v_val_2725_; lean_object* v_val_2726_; lean_object* v_fst_2727_; lean_object* v_snd_2728_; lean_object* v_fst_2729_; lean_object* v_snd_2730_; uint64_t v___x_2731_; uint64_t v___x_2732_; uint8_t v___x_2733_; 
v_val_2725_ = lean_ctor_get(v_x_2720_, 0);
v_val_2726_ = lean_ctor_get(v_x_2721_, 0);
v_fst_2727_ = lean_ctor_get(v_val_2725_, 0);
v_snd_2728_ = lean_ctor_get(v_val_2725_, 1);
v_fst_2729_ = lean_ctor_get(v_val_2726_, 0);
v_snd_2730_ = lean_ctor_get(v_val_2726_, 1);
v___x_2731_ = lean_unbox_uint64(v_fst_2727_);
v___x_2732_ = lean_unbox_uint64(v_fst_2729_);
v___x_2733_ = lean_uint64_dec_eq(v___x_2731_, v___x_2732_);
if (v___x_2733_ == 0)
{
return v___x_2733_;
}
else
{
uint8_t v___x_2734_; 
v___x_2734_ = l_IO_FS_instBEqSystemTime_beq(v_snd_2728_, v_snd_2730_);
return v___x_2734_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_ModuleTimes_save_spec__27___boxed(lean_object* v_x_2735_, lean_object* v_x_2736_){
_start:
{
uint8_t v_res_2737_; lean_object* v_r_2738_; 
v_res_2737_ = l_instBEqOption_beq___at___00Lake_ModuleTimes_save_spec__27(v_x_2735_, v_x_2736_);
lean_dec(v_x_2736_);
lean_dec(v_x_2735_);
v_r_2738_ = lean_box(v_res_2737_);
return v_r_2738_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg(lean_object* v_m_2739_, lean_object* v_a_2740_){
_start:
{
lean_object* v_buckets_2741_; lean_object* v___x_2742_; uint64_t v___y_2744_; 
v_buckets_2741_ = lean_ctor_get(v_m_2739_, 1);
v___x_2742_ = lean_array_get_size(v_buckets_2741_);
if (lean_obj_tag(v_a_2740_) == 0)
{
uint64_t v___x_2758_; 
v___x_2758_ = 1723ULL;
v___y_2744_ = v___x_2758_;
goto v___jp_2743_;
}
else
{
uint64_t v_hash_2759_; 
v_hash_2759_ = lean_ctor_get_uint64(v_a_2740_, sizeof(void*)*2);
v___y_2744_ = v_hash_2759_;
goto v___jp_2743_;
}
v___jp_2743_:
{
uint64_t v___x_2745_; uint64_t v___x_2746_; uint64_t v_fold_2747_; uint64_t v___x_2748_; uint64_t v___x_2749_; uint64_t v___x_2750_; size_t v___x_2751_; size_t v___x_2752_; size_t v___x_2753_; size_t v___x_2754_; size_t v___x_2755_; lean_object* v___x_2756_; uint8_t v___x_2757_; 
v___x_2745_ = 32ULL;
v___x_2746_ = lean_uint64_shift_right(v___y_2744_, v___x_2745_);
v_fold_2747_ = lean_uint64_xor(v___y_2744_, v___x_2746_);
v___x_2748_ = 16ULL;
v___x_2749_ = lean_uint64_shift_right(v_fold_2747_, v___x_2748_);
v___x_2750_ = lean_uint64_xor(v_fold_2747_, v___x_2749_);
v___x_2751_ = lean_uint64_to_usize(v___x_2750_);
v___x_2752_ = lean_usize_of_nat(v___x_2742_);
v___x_2753_ = ((size_t)1ULL);
v___x_2754_ = lean_usize_sub(v___x_2752_, v___x_2753_);
v___x_2755_ = lean_usize_land(v___x_2751_, v___x_2754_);
v___x_2756_ = lean_array_uget_borrowed(v_buckets_2741_, v___x_2755_);
v___x_2757_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(v_a_2740_, v___x_2756_);
return v___x_2757_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg___boxed(lean_object* v_m_2760_, lean_object* v_a_2761_){
_start:
{
uint8_t v_res_2762_; lean_object* v_r_2763_; 
v_res_2762_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg(v_m_2760_, v_a_2761_);
lean_dec(v_a_2761_);
lean_dec_ref(v_m_2760_);
v_r_2763_ = lean_box(v_res_2762_);
return v_r_2763_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModuleTimes_save___lam__0(lean_object* v___x_2764_, lean_object* v___y_2765_){
_start:
{
uint8_t v___x_2766_; 
v___x_2766_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg(v___x_2764_, v___y_2765_);
return v___x_2766_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save___lam__0___boxed(lean_object* v___x_2767_, lean_object* v___y_2768_){
_start:
{
uint8_t v_res_2769_; lean_object* v_r_2770_; 
v_res_2769_ = l_Lake_ModuleTimes_save___lam__0(v___x_2767_, v___y_2768_);
lean_dec(v___y_2768_);
lean_dec_ref(v___x_2767_);
v_r_2770_ = lean_box(v_res_2769_);
return v_r_2770_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModuleTimes_save___lam__1(lean_object* v___x_2771_, lean_object* v_n_2772_){
_start:
{
uint8_t v___x_2773_; 
v___x_2773_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg(v___x_2771_, v_n_2772_);
return v___x_2773_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save___lam__1___boxed(lean_object* v___x_2774_, lean_object* v_n_2775_){
_start:
{
uint8_t v_res_2776_; lean_object* v_r_2777_; 
v_res_2776_ = l_Lake_ModuleTimes_save___lam__1(v___x_2774_, v_n_2775_);
lean_dec(v_n_2775_);
lean_dec_ref(v___x_2774_);
v_r_2777_ = lean_box(v_res_2776_);
return v_r_2777_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg(lean_object* v_hi_2778_, lean_object* v_pivot_2779_, lean_object* v_as_2780_, lean_object* v_i_2781_, lean_object* v_k_2782_){
_start:
{
uint8_t v___x_2783_; 
v___x_2783_ = lean_nat_dec_lt(v_k_2782_, v_hi_2778_);
if (v___x_2783_ == 0)
{
lean_object* v___x_2784_; lean_object* v___x_2785_; 
lean_dec(v_k_2782_);
v___x_2784_ = lean_array_fswap(v_as_2780_, v_i_2781_, v_hi_2778_);
v___x_2785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2785_, 0, v_i_2781_);
lean_ctor_set(v___x_2785_, 1, v___x_2784_);
return v___x_2785_;
}
else
{
lean_object* v___x_2786_; uint8_t v___x_2787_; 
v___x_2786_ = lean_array_fget_borrowed(v_as_2780_, v_k_2782_);
v___x_2787_ = lean_string_dec_lt(v___x_2786_, v_pivot_2779_);
if (v___x_2787_ == 0)
{
lean_object* v___x_2788_; lean_object* v___x_2789_; 
v___x_2788_ = lean_unsigned_to_nat(1u);
v___x_2789_ = lean_nat_add(v_k_2782_, v___x_2788_);
lean_dec(v_k_2782_);
v_k_2782_ = v___x_2789_;
goto _start;
}
else
{
lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___x_2791_ = lean_array_fswap(v_as_2780_, v_i_2781_, v_k_2782_);
v___x_2792_ = lean_unsigned_to_nat(1u);
v___x_2793_ = lean_nat_add(v_i_2781_, v___x_2792_);
lean_dec(v_i_2781_);
v___x_2794_ = lean_nat_add(v_k_2782_, v___x_2792_);
lean_dec(v_k_2782_);
v_as_2780_ = v___x_2791_;
v_i_2781_ = v___x_2793_;
v_k_2782_ = v___x_2794_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg___boxed(lean_object* v_hi_2796_, lean_object* v_pivot_2797_, lean_object* v_as_2798_, lean_object* v_i_2799_, lean_object* v_k_2800_){
_start:
{
lean_object* v_res_2801_; 
v_res_2801_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg(v_hi_2796_, v_pivot_2797_, v_as_2798_, v_i_2799_, v_k_2800_);
lean_dec_ref(v_pivot_2797_);
lean_dec(v_hi_2796_);
return v_res_2801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg(lean_object* v_n_2802_, lean_object* v_as_2803_, lean_object* v_lo_2804_, lean_object* v_hi_2805_){
_start:
{
lean_object* v___y_2807_; uint8_t v___x_2817_; 
v___x_2817_ = lean_nat_dec_lt(v_lo_2804_, v_hi_2805_);
if (v___x_2817_ == 0)
{
lean_dec(v_lo_2804_);
return v_as_2803_;
}
else
{
lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v_mid_2820_; lean_object* v___y_2822_; lean_object* v___y_2828_; lean_object* v___x_2833_; lean_object* v___x_2834_; uint8_t v___x_2835_; 
v___x_2818_ = lean_nat_add(v_lo_2804_, v_hi_2805_);
v___x_2819_ = lean_unsigned_to_nat(1u);
v_mid_2820_ = lean_nat_shiftr(v___x_2818_, v___x_2819_);
lean_dec(v___x_2818_);
v___x_2833_ = lean_array_fget_borrowed(v_as_2803_, v_mid_2820_);
v___x_2834_ = lean_array_fget_borrowed(v_as_2803_, v_lo_2804_);
v___x_2835_ = lean_string_dec_lt(v___x_2833_, v___x_2834_);
if (v___x_2835_ == 0)
{
v___y_2828_ = v_as_2803_;
goto v___jp_2827_;
}
else
{
lean_object* v___x_2836_; 
v___x_2836_ = lean_array_fswap(v_as_2803_, v_lo_2804_, v_mid_2820_);
v___y_2828_ = v___x_2836_;
goto v___jp_2827_;
}
v___jp_2821_:
{
lean_object* v___x_2823_; lean_object* v___x_2824_; uint8_t v___x_2825_; 
v___x_2823_ = lean_array_fget_borrowed(v___y_2822_, v_mid_2820_);
v___x_2824_ = lean_array_fget_borrowed(v___y_2822_, v_hi_2805_);
v___x_2825_ = lean_string_dec_lt(v___x_2823_, v___x_2824_);
if (v___x_2825_ == 0)
{
lean_dec(v_mid_2820_);
v___y_2807_ = v___y_2822_;
goto v___jp_2806_;
}
else
{
lean_object* v___x_2826_; 
v___x_2826_ = lean_array_fswap(v___y_2822_, v_mid_2820_, v_hi_2805_);
lean_dec(v_mid_2820_);
v___y_2807_ = v___x_2826_;
goto v___jp_2806_;
}
}
v___jp_2827_:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; uint8_t v___x_2831_; 
v___x_2829_ = lean_array_fget_borrowed(v___y_2828_, v_hi_2805_);
v___x_2830_ = lean_array_fget_borrowed(v___y_2828_, v_lo_2804_);
v___x_2831_ = lean_string_dec_lt(v___x_2829_, v___x_2830_);
if (v___x_2831_ == 0)
{
v___y_2822_ = v___y_2828_;
goto v___jp_2821_;
}
else
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_array_fswap(v___y_2828_, v_lo_2804_, v_hi_2805_);
v___y_2822_ = v___x_2832_;
goto v___jp_2821_;
}
}
}
v___jp_2806_:
{
lean_object* v_pivot_2808_; lean_object* v___x_2809_; lean_object* v_fst_2810_; lean_object* v_snd_2811_; uint8_t v___x_2812_; 
v_pivot_2808_ = lean_array_fget(v___y_2807_, v_hi_2805_);
lean_inc_n(v_lo_2804_, 2);
v___x_2809_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg(v_hi_2805_, v_pivot_2808_, v___y_2807_, v_lo_2804_, v_lo_2804_);
lean_dec(v_pivot_2808_);
v_fst_2810_ = lean_ctor_get(v___x_2809_, 0);
lean_inc(v_fst_2810_);
v_snd_2811_ = lean_ctor_get(v___x_2809_, 1);
lean_inc(v_snd_2811_);
lean_dec_ref(v___x_2809_);
v___x_2812_ = lean_nat_dec_le(v_hi_2805_, v_fst_2810_);
if (v___x_2812_ == 0)
{
lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; 
v___x_2813_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg(v_n_2802_, v_snd_2811_, v_lo_2804_, v_fst_2810_);
v___x_2814_ = lean_unsigned_to_nat(1u);
v___x_2815_ = lean_nat_add(v_fst_2810_, v___x_2814_);
lean_dec(v_fst_2810_);
v_as_2803_ = v___x_2813_;
v_lo_2804_ = v___x_2815_;
goto _start;
}
else
{
lean_dec(v_fst_2810_);
lean_dec(v_lo_2804_);
return v_snd_2811_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg___boxed(lean_object* v_n_2837_, lean_object* v_as_2838_, lean_object* v_lo_2839_, lean_object* v_hi_2840_){
_start:
{
lean_object* v_res_2841_; 
v_res_2841_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg(v_n_2837_, v_as_2838_, v_lo_2839_, v_hi_2840_);
lean_dec(v_hi_2840_);
lean_dec(v_n_2837_);
return v_res_2841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__17(lean_object* v_l_2842_, lean_object* v_as_2843_, size_t v_sz_2844_, size_t v_i_2845_, lean_object* v_b_2846_){
_start:
{
lean_object* v_a_2849_; uint8_t v___x_2853_; 
v___x_2853_ = lean_usize_dec_lt(v_i_2845_, v_sz_2844_);
if (v___x_2853_ == 0)
{
lean_object* v___x_2854_; 
lean_dec(v_l_2842_);
v___x_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2854_, 0, v_b_2846_);
return v___x_2854_;
}
else
{
lean_object* v_a_2855_; lean_object* v___x_2856_; uint8_t v___x_2857_; 
v_a_2855_ = lean_array_uget_borrowed(v_as_2843_, v_i_2845_);
v___x_2856_ = lean_array_get_size(v_b_2846_);
v___x_2857_ = lean_nat_dec_lt(v_a_2855_, v___x_2856_);
if (v___x_2857_ == 0)
{
v_a_2849_ = v_b_2846_;
goto v___jp_2848_;
}
else
{
lean_object* v_v_2858_; lean_object* v___x_2859_; lean_object* v_xs_x27_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; 
v_v_2858_ = lean_array_fget(v_b_2846_, v_a_2855_);
v___x_2859_ = lean_box(0);
v_xs_x27_2860_ = lean_array_fset(v_b_2846_, v_a_2855_, v___x_2859_);
lean_inc(v_l_2842_);
v___x_2861_ = lean_array_push(v_v_2858_, v_l_2842_);
v___x_2862_ = lean_array_fset(v_xs_x27_2860_, v_a_2855_, v___x_2861_);
v_a_2849_ = v___x_2862_;
goto v___jp_2848_;
}
}
v___jp_2848_:
{
size_t v___x_2850_; size_t v___x_2851_; 
v___x_2850_ = ((size_t)1ULL);
v___x_2851_ = lean_usize_add(v_i_2845_, v___x_2850_);
v_i_2845_ = v___x_2851_;
v_b_2846_ = v_a_2849_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__17___boxed(lean_object* v_l_2863_, lean_object* v_as_2864_, lean_object* v_sz_2865_, lean_object* v_i_2866_, lean_object* v_b_2867_, lean_object* v___y_2868_){
_start:
{
size_t v_sz_boxed_2869_; size_t v_i_boxed_2870_; lean_object* v_res_2871_; 
v_sz_boxed_2869_ = lean_unbox_usize(v_sz_2865_);
lean_dec(v_sz_2865_);
v_i_boxed_2870_ = lean_unbox_usize(v_i_2866_);
lean_dec(v_i_2866_);
v_res_2871_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__17(v_l_2863_, v_as_2864_, v_sz_boxed_2869_, v_i_boxed_2870_, v_b_2867_);
lean_dec_ref(v_as_2864_);
return v_res_2871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg(lean_object* v___x_2872_, lean_object* v_range_2873_, lean_object* v_b_2874_, lean_object* v_i_2875_){
_start:
{
lean_object* v_stop_2877_; lean_object* v_step_2878_; uint8_t v___x_2879_; 
v_stop_2877_ = lean_ctor_get(v_range_2873_, 1);
v_step_2878_ = lean_ctor_get(v_range_2873_, 2);
v___x_2879_ = lean_nat_dec_lt(v_i_2875_, v_stop_2877_);
if (v___x_2879_ == 0)
{
lean_object* v___x_2880_; 
lean_dec(v_i_2875_);
v___x_2880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2880_, 0, v_b_2874_);
return v___x_2880_;
}
else
{
lean_object* v___x_2881_; size_t v_sz_2882_; size_t v___x_2883_; lean_object* v___x_2884_; 
v___x_2881_ = lean_array_fget_borrowed(v___x_2872_, v_i_2875_);
v_sz_2882_ = lean_array_size(v___x_2881_);
v___x_2883_ = ((size_t)0ULL);
lean_inc(v_i_2875_);
v___x_2884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__17(v_i_2875_, v___x_2881_, v_sz_2882_, v___x_2883_, v_b_2874_);
if (lean_obj_tag(v___x_2884_) == 0)
{
lean_object* v_a_2885_; lean_object* v___x_2886_; 
v_a_2885_ = lean_ctor_get(v___x_2884_, 0);
lean_inc(v_a_2885_);
lean_dec_ref_known(v___x_2884_, 1);
v___x_2886_ = lean_nat_add(v_i_2875_, v_step_2878_);
lean_dec(v_i_2875_);
v_b_2874_ = v_a_2885_;
v_i_2875_ = v___x_2886_;
goto _start;
}
else
{
lean_dec(v_i_2875_);
return v___x_2884_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg___boxed(lean_object* v___x_2888_, lean_object* v_range_2889_, lean_object* v_b_2890_, lean_object* v_i_2891_, lean_object* v___y_2892_){
_start:
{
lean_object* v_res_2893_; 
v_res_2893_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg(v___x_2888_, v_range_2889_, v_b_2890_, v_i_2891_);
lean_dec_ref(v_range_2889_);
lean_dec_ref(v___x_2888_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg(lean_object* v___x_2894_, lean_object* v_range_2895_, lean_object* v_b_2896_, lean_object* v_i_2897_){
_start:
{
lean_object* v_stop_2899_; lean_object* v_step_2900_; lean_object* v_out_2902_; uint8_t v___x_2907_; 
v_stop_2899_ = lean_ctor_get(v_range_2895_, 1);
v_step_2900_ = lean_ctor_get(v_range_2895_, 2);
v___x_2907_ = lean_nat_dec_lt(v_i_2897_, v_stop_2899_);
if (v___x_2907_ == 0)
{
lean_object* v___x_2908_; 
lean_dec(v_i_2897_);
v___x_2908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2908_, 0, v_b_2896_);
return v___x_2908_;
}
else
{
lean_object* v___x_2909_; uint8_t v___x_2910_; 
v___x_2909_ = lean_unsigned_to_nat(0u);
v___x_2910_ = lean_nat_dec_lt(v___x_2909_, v_i_2897_);
if (v___x_2910_ == 0)
{
v_out_2902_ = v_b_2896_;
goto v___jp_2901_;
}
else
{
uint32_t v___x_2911_; lean_object* v___x_2912_; 
v___x_2911_ = 32;
v___x_2912_ = lean_string_push(v_b_2896_, v___x_2911_);
v_out_2902_ = v___x_2912_;
goto v___jp_2901_;
}
}
v___jp_2901_:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; 
v___x_2903_ = lean_array_fget_borrowed(v___x_2894_, v_i_2897_);
v___x_2904_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(v_out_2902_, v___x_2903_);
v___x_2905_ = lean_nat_add(v_i_2897_, v_step_2900_);
lean_dec(v_i_2897_);
v_b_2896_ = v___x_2904_;
v_i_2897_ = v___x_2905_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg___boxed(lean_object* v___x_2913_, lean_object* v_range_2914_, lean_object* v_b_2915_, lean_object* v_i_2916_, lean_object* v___y_2917_){
_start:
{
lean_object* v_res_2918_; 
v_res_2918_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg(v___x_2913_, v_range_2914_, v_b_2915_, v_i_2916_);
lean_dec_ref(v_range_2914_);
lean_dec_ref(v___x_2913_);
return v_res_2918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___lam__0(lean_object* v___x_2919_, lean_object* v___x_2920_, lean_object* v___x_2921_, lean_object* v___x_2922_, lean_object* v_i_2923_){
_start:
{
lean_object* v___x_2924_; lean_object* v_keyStart_2925_; lean_object* v_keyStop_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; 
v___x_2924_ = lean_array_get_borrowed(v___x_2919_, v___x_2920_, v_i_2923_);
v_keyStart_2925_ = lean_ctor_get(v___x_2924_, 3);
v_keyStop_2926_ = lean_ctor_get(v___x_2924_, 4);
v___x_2927_ = lean_string_utf8_extract(v___x_2921_, v_keyStart_2925_, v_keyStop_2926_);
v___x_2928_ = lean_string_append(v___x_2922_, v___x_2927_);
lean_dec_ref(v___x_2927_);
return v___x_2928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___lam__0___boxed(lean_object* v___x_2929_, lean_object* v___x_2930_, lean_object* v___x_2931_, lean_object* v___x_2932_, lean_object* v_i_2933_){
_start:
{
lean_object* v_res_2934_; 
v_res_2934_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___lam__0(v___x_2929_, v___x_2930_, v___x_2931_, v___x_2932_, v_i_2933_);
lean_dec(v_i_2933_);
lean_dec_ref(v___x_2931_);
lean_dec_ref(v___x_2930_);
lean_dec_ref(v___x_2929_);
return v_res_2934_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg(lean_object* v___x_2938_, lean_object* v___x_2939_, lean_object* v___x_2940_, lean_object* v___x_2941_, lean_object* v___x_2942_, lean_object* v___x_2943_, lean_object* v___y_2944_, lean_object* v___y_2945_, lean_object* v_range_2946_, lean_object* v_b_2947_, lean_object* v_i_2948_){
_start:
{
lean_object* v_stop_2950_; lean_object* v_step_2951_; uint8_t v___x_2952_; 
v_stop_2950_ = lean_ctor_get(v_range_2946_, 1);
v_step_2951_ = lean_ctor_get(v_range_2946_, 2);
v___x_2952_ = lean_nat_dec_lt(v_i_2948_, v_stop_2950_);
if (v___x_2952_ == 0)
{
lean_object* v___x_2953_; 
lean_dec(v_i_2948_);
v___x_2953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2953_, 0, v_b_2947_);
return v___x_2953_;
}
else
{
lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; uint32_t v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; uint32_t v___x_2962_; lean_object* v___y_2964_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; 
v___x_2954_ = lean_unsigned_to_nat(0u);
v___x_2955_ = lean_obj_once(&l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0, &l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0_once, _init_l___private_Lake_Build_ModuleTimes_0__Lake_visitRemaining___closed__0);
v___x_2956_ = lean_unsigned_to_nat(1u);
v___x_2957_ = 10;
v___x_2958_ = ((lean_object*)(l_Lake_instInhabitedModuleTimeRow_default));
v___x_2959_ = ((lean_object*)(l_Lake_encodeModuleName___closed__1));
v___x_2960_ = lean_array_get_borrowed(v___x_2954_, v___x_2938_, v_i_2948_);
v___x_2961_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(v_b_2947_, v___x_2960_);
v___x_2962_ = 9;
v___x_2974_ = lean_string_push(v___x_2961_, v___x_2962_);
v___x_2975_ = lean_array_get_borrowed(v___x_2954_, v___x_2940_, v_i_2948_);
v___x_2976_ = l___private_Lake_Build_ModuleTimes_0__Lake_pushNat(v___x_2974_, v___x_2975_);
v___x_2977_ = lean_string_push(v___x_2976_, v___x_2962_);
v___x_2978_ = lean_array_fget_borrowed(v___x_2943_, v_i_2948_);
switch(lean_obj_tag(v___x_2978_))
{
case 2:
{
lean_object* v_entry_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v_fst_2982_; lean_object* v___x_2983_; 
v_entry_2979_ = lean_ctor_get(v___x_2978_, 0);
v___x_2980_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0));
v___x_2981_ = lean_array_get_borrowed(v___x_2980_, v___y_2944_, v_entry_2979_);
v_fst_2982_ = lean_ctor_get(v___x_2981_, 0);
v___x_2983_ = lean_string_append(v___x_2977_, v_fst_2982_);
v___y_2964_ = v___x_2983_;
goto v___jp_2963_;
}
case 3:
{
lean_object* v_name_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; 
v_name_2984_ = lean_ctor_get(v___x_2978_, 0);
v___x_2985_ = lean_array_get_borrowed(v___x_2959_, v___y_2945_, v_name_2984_);
v___x_2986_ = lean_string_append(v___x_2977_, v___x_2985_);
v___y_2964_ = v___x_2986_;
goto v___jp_2963_;
}
default: 
{
lean_object* v_row_2987_; lean_object* v___x_2988_; 
v_row_2987_ = lean_ctor_get(v___x_2978_, 0);
v___x_2988_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___lam__0(v___x_2958_, v___x_2941_, v___x_2942_, v___x_2977_, v_row_2987_);
v___y_2964_ = v___x_2988_;
goto v___jp_2963_;
}
}
v___jp_2963_:
{
lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v_a_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; 
v___x_2965_ = lean_string_push(v___y_2964_, v___x_2962_);
v___x_2966_ = lean_array_get_borrowed(v___x_2955_, v___x_2939_, v_i_2948_);
v___x_2967_ = lean_array_get_size(v___x_2966_);
v___x_2968_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2968_, 0, v___x_2954_);
lean_ctor_set(v___x_2968_, 1, v___x_2967_);
lean_ctor_set(v___x_2968_, 2, v___x_2956_);
v___x_2969_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg(v___x_2966_, v___x_2968_, v___x_2965_, v___x_2954_);
lean_dec_ref_known(v___x_2968_, 3);
v_a_2970_ = lean_ctor_get(v___x_2969_, 0);
lean_inc(v_a_2970_);
lean_dec_ref(v___x_2969_);
v___x_2971_ = lean_string_push(v_a_2970_, v___x_2957_);
v___x_2972_ = lean_nat_add(v_i_2948_, v_step_2951_);
lean_dec(v_i_2948_);
v_b_2947_ = v___x_2971_;
v_i_2948_ = v___x_2972_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___boxed(lean_object* v___x_2989_, lean_object* v___x_2990_, lean_object* v___x_2991_, lean_object* v___x_2992_, lean_object* v___x_2993_, lean_object* v___x_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_, lean_object* v_range_2997_, lean_object* v_b_2998_, lean_object* v_i_2999_, lean_object* v___y_3000_){
_start:
{
lean_object* v_res_3001_; 
v_res_3001_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg(v___x_2989_, v___x_2990_, v___x_2991_, v___x_2992_, v___x_2993_, v___x_2994_, v___y_2995_, v___y_2996_, v_range_2997_, v_b_2998_, v_i_2999_);
lean_dec_ref(v_range_2997_);
lean_dec_ref(v___y_2996_);
lean_dec_ref(v___y_2995_);
lean_dec_ref(v___x_2994_);
lean_dec_ref(v___x_2993_);
lean_dec_ref(v___x_2992_);
lean_dec_ref(v___x_2991_);
lean_dec_ref(v___x_2990_);
lean_dec_ref(v___x_2989_);
return v_res_3001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17(lean_object* v_a_3002_, lean_object* v___x_3003_, lean_object* v_as_3004_, size_t v_i_3005_, size_t v_stop_3006_, lean_object* v_b_3007_){
_start:
{
lean_object* v___y_3009_; uint8_t v___x_3013_; 
v___x_3013_ = lean_usize_dec_eq(v_i_3005_, v_stop_3006_);
if (v___x_3013_ == 0)
{
lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; uint8_t v___x_3017_; 
v___x_3014_ = lean_unsigned_to_nat(0u);
v___x_3015_ = lean_array_uget_borrowed(v_as_3004_, v_i_3005_);
v___x_3016_ = lean_array_get_borrowed(v___x_3014_, v_a_3002_, v___x_3015_);
v___x_3017_ = lean_nat_dec_eq(v___x_3016_, v___x_3003_);
if (v___x_3017_ == 0)
{
lean_object* v___x_3018_; 
lean_inc(v___x_3016_);
v___x_3018_ = lean_array_push(v_b_3007_, v___x_3016_);
v___y_3009_ = v___x_3018_;
goto v___jp_3008_;
}
else
{
v___y_3009_ = v_b_3007_;
goto v___jp_3008_;
}
}
else
{
return v_b_3007_;
}
v___jp_3008_:
{
size_t v___x_3010_; size_t v___x_3011_; 
v___x_3010_ = ((size_t)1ULL);
v___x_3011_ = lean_usize_add(v_i_3005_, v___x_3010_);
v_i_3005_ = v___x_3011_;
v_b_3007_ = v___y_3009_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17___boxed(lean_object* v_a_3019_, lean_object* v___x_3020_, lean_object* v_as_3021_, lean_object* v_i_3022_, lean_object* v_stop_3023_, lean_object* v_b_3024_){
_start:
{
size_t v_i_boxed_3025_; size_t v_stop_boxed_3026_; lean_object* v_res_3027_; 
v_i_boxed_3025_ = lean_unbox_usize(v_i_3022_);
lean_dec(v_i_3022_);
v_stop_boxed_3026_ = lean_unbox_usize(v_stop_3023_);
lean_dec(v_stop_3023_);
v_res_3027_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17(v_a_3019_, v___x_3020_, v_as_3021_, v_i_boxed_3025_, v_stop_boxed_3026_, v_b_3024_);
lean_dec_ref(v_as_3021_);
lean_dec(v___x_3020_);
lean_dec_ref(v_a_3019_);
return v_res_3027_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14(lean_object* v_a_3028_, lean_object* v___x_3029_, lean_object* v_as_3030_, lean_object* v_start_3031_, lean_object* v_stop_3032_){
_start:
{
lean_object* v___x_3033_; uint8_t v___x_3034_; 
v___x_3033_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2));
v___x_3034_ = lean_nat_dec_lt(v_start_3031_, v_stop_3032_);
if (v___x_3034_ == 0)
{
return v___x_3033_;
}
else
{
lean_object* v___x_3035_; uint8_t v___x_3036_; 
v___x_3035_ = lean_array_get_size(v_as_3030_);
v___x_3036_ = lean_nat_dec_le(v_stop_3032_, v___x_3035_);
if (v___x_3036_ == 0)
{
uint8_t v___x_3037_; 
v___x_3037_ = lean_nat_dec_lt(v_start_3031_, v___x_3035_);
if (v___x_3037_ == 0)
{
return v___x_3033_;
}
else
{
size_t v___x_3038_; size_t v___x_3039_; lean_object* v___x_3040_; 
v___x_3038_ = lean_usize_of_nat(v_start_3031_);
v___x_3039_ = lean_usize_of_nat(v___x_3035_);
v___x_3040_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17(v_a_3028_, v___x_3029_, v_as_3030_, v___x_3038_, v___x_3039_, v___x_3033_);
return v___x_3040_;
}
}
else
{
size_t v___x_3041_; size_t v___x_3042_; lean_object* v___x_3043_; 
v___x_3041_ = lean_usize_of_nat(v_start_3031_);
v___x_3042_ = lean_usize_of_nat(v_stop_3032_);
v___x_3043_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14_spec__17(v_a_3028_, v___x_3029_, v_as_3030_, v___x_3041_, v___x_3042_, v___x_3033_);
return v___x_3043_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14___boxed(lean_object* v_a_3044_, lean_object* v___x_3045_, lean_object* v_as_3046_, lean_object* v_start_3047_, lean_object* v_stop_3048_){
_start:
{
lean_object* v_res_3049_; 
v_res_3049_ = l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14(v_a_3044_, v___x_3045_, v_as_3046_, v_start_3047_, v_stop_3048_);
lean_dec(v_stop_3048_);
lean_dec(v_start_3047_);
lean_dec_ref(v_as_3046_);
lean_dec(v___x_3045_);
lean_dec_ref(v_a_3044_);
return v_res_3049_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1(lean_object* v___x_3050_, lean_object* v___x_3051_, lean_object* v___x_3052_, lean_object* v___x_3053_, lean_object* v___x_3054_, lean_object* v_i_3055_){
_start:
{
lean_object* v___x_3056_; lean_object* v_keyStart_3057_; lean_object* v_keyStop_3058_; uint8_t v___x_3059_; 
v___x_3056_ = lean_array_get_borrowed(v___x_3050_, v___x_3051_, v_i_3055_);
v_keyStart_3057_ = lean_ctor_get(v___x_3056_, 3);
v_keyStop_3058_ = lean_ctor_get(v___x_3056_, 4);
lean_inc(v_keyStart_3057_);
v___x_3059_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v___x_3052_, v_keyStart_3057_, v_keyStop_3058_, v___x_3053_, v___x_3054_);
return v___x_3059_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1___boxed(lean_object* v___x_3060_, lean_object* v___x_3061_, lean_object* v___x_3062_, lean_object* v___x_3063_, lean_object* v___x_3064_, lean_object* v_i_3065_){
_start:
{
uint8_t v_res_3066_; lean_object* v_r_3067_; 
v_res_3066_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1(v___x_3060_, v___x_3061_, v___x_3062_, v___x_3063_, v___x_3064_, v_i_3065_);
lean_dec(v_i_3065_);
lean_dec_ref(v___x_3063_);
lean_dec_ref(v___x_3062_);
lean_dec_ref(v___x_3061_);
lean_dec_ref(v___x_3060_);
v_r_3067_ = lean_box(v_res_3066_);
return v_r_3067_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___lam__2(lean_object* v___x_3068_, lean_object* v___y_3069_, lean_object* v___x_3070_, lean_object* v___x_3071_, lean_object* v_x_3072_){
_start:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; uint8_t v___x_3075_; 
v___x_3073_ = lean_array_get_borrowed(v___x_3068_, v___y_3069_, v_x_3072_);
v___x_3074_ = lean_string_utf8_byte_size(v___x_3073_);
lean_inc(v___x_3070_);
v___x_3075_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v___x_3073_, v___x_3070_, v___x_3074_, v___x_3071_, v___x_3070_);
return v___x_3075_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___lam__2___boxed(lean_object* v___x_3076_, lean_object* v___y_3077_, lean_object* v___x_3078_, lean_object* v___x_3079_, lean_object* v_x_3080_){
_start:
{
uint8_t v_res_3081_; lean_object* v_r_3082_; 
v_res_3081_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___lam__2(v___x_3076_, v___y_3077_, v___x_3078_, v___x_3079_, v_x_3080_);
lean_dec(v_x_3080_);
lean_dec_ref(v___x_3079_);
lean_dec_ref(v___y_3077_);
lean_dec_ref(v___x_3076_);
v_r_3082_ = lean_box(v_res_3081_);
return v_r_3082_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0(lean_object* v___x_3083_, lean_object* v___y_3084_, lean_object* v___x_3085_, lean_object* v___x_3086_, lean_object* v_j_3087_){
_start:
{
lean_object* v___x_3088_; lean_object* v_fst_3089_; lean_object* v___x_3090_; uint8_t v___x_3091_; 
v___x_3088_ = lean_array_get_borrowed(v___x_3083_, v___y_3084_, v_j_3087_);
v_fst_3089_ = lean_ctor_get(v___x_3088_, 0);
v___x_3090_ = lean_string_utf8_byte_size(v_fst_3089_);
lean_inc(v___x_3085_);
v___x_3091_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v_fst_3089_, v___x_3085_, v___x_3090_, v___x_3086_, v___x_3085_);
return v___x_3091_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0___boxed(lean_object* v___x_3092_, lean_object* v___y_3093_, lean_object* v___x_3094_, lean_object* v___x_3095_, lean_object* v_j_3096_){
_start:
{
uint8_t v_res_3097_; lean_object* v_r_3098_; 
v_res_3097_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0(v___x_3092_, v___y_3093_, v___x_3094_, v___x_3095_, v_j_3096_);
lean_dec(v_j_3096_);
lean_dec_ref(v___x_3095_);
lean_dec_ref(v___y_3093_);
lean_dec_ref(v___x_3092_);
v_r_3098_ = lean_box(v_res_3097_);
return v_r_3098_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19(lean_object* v___y_3099_, lean_object* v___y_3100_, lean_object* v___x_3101_, lean_object* v___x_3102_, lean_object* v___x_3103_, lean_object* v___x_3104_, lean_object* v___x_3105_, lean_object* v_a_3106_, lean_object* v___x_3107_, lean_object* v___x_3108_, lean_object* v_as_3109_, size_t v_i_3110_, size_t v_stop_3111_, lean_object* v_b_3112_){
_start:
{
lean_object* v___y_3114_; uint8_t v___x_3118_; 
v___x_3118_ = lean_usize_dec_eq(v_i_3110_, v_stop_3111_);
if (v___x_3118_ == 0)
{
lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___f_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; 
v___x_3119_ = ((lean_object*)(l_Lake_encodeModuleName___closed__1));
v___x_3120_ = lean_unsigned_to_nat(0u);
v___x_3121_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0));
v___x_3122_ = lean_array_uget_borrowed(v_as_3109_, v_i_3110_);
v___x_3123_ = l_Lake_encodeModuleName(v___x_3122_);
lean_inc_ref(v___x_3123_);
lean_inc_ref(v___y_3100_);
v___f_3124_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0___boxed), 5, 4);
lean_closure_set(v___f_3124_, 0, v___x_3121_);
lean_closure_set(v___f_3124_, 1, v___y_3100_);
lean_closure_set(v___f_3124_, 2, v___x_3120_);
lean_closure_set(v___f_3124_, 3, v___x_3123_);
v___x_3125_ = lean_array_get_size(v___y_3100_);
v___x_3126_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_3125_, v___f_3124_);
if (lean_obj_tag(v___x_3126_) == 0)
{
lean_object* v___x_3127_; lean_object* v___f_3128_; lean_object* v___x_3129_; 
v___x_3127_ = ((lean_object*)(l_Lake_instInhabitedModuleTimeRow_default));
lean_inc_ref(v___x_3123_);
lean_inc_ref(v___x_3102_);
lean_inc_ref(v___x_3101_);
v___f_3128_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1___boxed), 6, 5);
lean_closure_set(v___f_3128_, 0, v___x_3127_);
lean_closure_set(v___f_3128_, 1, v___x_3101_);
lean_closure_set(v___f_3128_, 2, v___x_3102_);
lean_closure_set(v___f_3128_, 3, v___x_3123_);
lean_closure_set(v___f_3128_, 4, v___x_3120_);
lean_inc(v___x_3103_);
v___x_3129_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_3103_, v___f_3128_);
if (lean_obj_tag(v___x_3129_) == 0)
{
lean_object* v___f_3130_; lean_object* v___x_3131_; 
lean_inc_ref(v___y_3099_);
v___f_3130_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___lam__2___boxed), 5, 4);
lean_closure_set(v___f_3130_, 0, v___x_3119_);
lean_closure_set(v___f_3130_, 1, v___y_3099_);
lean_closure_set(v___f_3130_, 2, v___x_3120_);
lean_closure_set(v___f_3130_, 3, v___x_3123_);
lean_inc(v___x_3104_);
v___x_3131_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_3104_, v___f_3130_);
if (lean_obj_tag(v___x_3131_) == 0)
{
v___y_3114_ = v_b_3112_;
goto v___jp_3113_;
}
else
{
lean_object* v_val_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; 
v_val_3132_ = lean_ctor_get(v___x_3131_, 0);
lean_inc(v_val_3132_);
lean_dec_ref_known(v___x_3131_, 1);
v___x_3133_ = lean_array_get_borrowed(v___x_3120_, v___x_3105_, v_val_3132_);
lean_dec(v_val_3132_);
lean_inc(v___x_3133_);
v___x_3134_ = lean_array_push(v_b_3112_, v___x_3133_);
v___y_3114_ = v___x_3134_;
goto v___jp_3113_;
}
}
else
{
lean_object* v_val_3135_; lean_object* v___x_3136_; uint8_t v___x_3137_; 
lean_dec_ref(v___x_3123_);
v_val_3135_ = lean_ctor_get(v___x_3129_, 0);
lean_inc(v_val_3135_);
lean_dec_ref_known(v___x_3129_, 1);
v___x_3136_ = lean_array_get_borrowed(v___x_3120_, v_a_3106_, v_val_3135_);
lean_dec(v_val_3135_);
v___x_3137_ = lean_nat_dec_eq(v___x_3136_, v___x_3107_);
if (v___x_3137_ == 0)
{
lean_object* v___x_3138_; 
lean_inc(v___x_3136_);
v___x_3138_ = lean_array_push(v_b_3112_, v___x_3136_);
v___y_3114_ = v___x_3138_;
goto v___jp_3113_;
}
else
{
v___y_3114_ = v_b_3112_;
goto v___jp_3113_;
}
}
}
else
{
lean_object* v_val_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
lean_dec_ref(v___x_3123_);
v_val_3139_ = lean_ctor_get(v___x_3126_, 0);
lean_inc(v_val_3139_);
lean_dec_ref_known(v___x_3126_, 1);
v___x_3140_ = lean_array_get_borrowed(v___x_3120_, v___x_3108_, v_val_3139_);
lean_dec(v_val_3139_);
lean_inc(v___x_3140_);
v___x_3141_ = lean_array_push(v_b_3112_, v___x_3140_);
v___y_3114_ = v___x_3141_;
goto v___jp_3113_;
}
}
else
{
lean_dec(v___x_3104_);
lean_dec(v___x_3103_);
lean_dec_ref(v___x_3102_);
lean_dec_ref(v___x_3101_);
lean_dec_ref(v___y_3100_);
lean_dec_ref(v___y_3099_);
return v_b_3112_;
}
v___jp_3113_:
{
size_t v___x_3115_; size_t v___x_3116_; 
v___x_3115_ = ((size_t)1ULL);
v___x_3116_ = lean_usize_add(v_i_3110_, v___x_3115_);
v_i_3110_ = v___x_3116_;
v_b_3112_ = v___y_3114_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19___boxed(lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___x_3144_, lean_object* v___x_3145_, lean_object* v___x_3146_, lean_object* v___x_3147_, lean_object* v___x_3148_, lean_object* v_a_3149_, lean_object* v___x_3150_, lean_object* v___x_3151_, lean_object* v_as_3152_, lean_object* v_i_3153_, lean_object* v_stop_3154_, lean_object* v_b_3155_){
_start:
{
size_t v_i_boxed_3156_; size_t v_stop_boxed_3157_; lean_object* v_res_3158_; 
v_i_boxed_3156_ = lean_unbox_usize(v_i_3153_);
lean_dec(v_i_3153_);
v_stop_boxed_3157_ = lean_unbox_usize(v_stop_3154_);
lean_dec(v_stop_3154_);
v_res_3158_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19(v___y_3142_, v___y_3143_, v___x_3144_, v___x_3145_, v___x_3146_, v___x_3147_, v___x_3148_, v_a_3149_, v___x_3150_, v___x_3151_, v_as_3152_, v_i_boxed_3156_, v_stop_boxed_3157_, v_b_3155_);
lean_dec_ref(v_as_3152_);
lean_dec_ref(v___x_3151_);
lean_dec(v___x_3150_);
lean_dec_ref(v_a_3149_);
lean_dec_ref(v___x_3148_);
return v_res_3158_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15(lean_object* v___y_3159_, lean_object* v___y_3160_, lean_object* v___x_3161_, lean_object* v___x_3162_, lean_object* v___x_3163_, lean_object* v___x_3164_, lean_object* v___x_3165_, lean_object* v_a_3166_, lean_object* v___x_3167_, lean_object* v___x_3168_, lean_object* v_as_3169_, lean_object* v_start_3170_, lean_object* v_stop_3171_){
_start:
{
lean_object* v___x_3172_; uint8_t v___x_3173_; 
v___x_3172_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2));
v___x_3173_ = lean_nat_dec_lt(v_start_3170_, v_stop_3171_);
if (v___x_3173_ == 0)
{
lean_dec(v___x_3164_);
lean_dec(v___x_3163_);
lean_dec_ref(v___x_3162_);
lean_dec_ref(v___x_3161_);
lean_dec_ref(v___y_3160_);
lean_dec_ref(v___y_3159_);
return v___x_3172_;
}
else
{
lean_object* v___x_3174_; uint8_t v___x_3175_; 
v___x_3174_ = lean_array_get_size(v_as_3169_);
v___x_3175_ = lean_nat_dec_le(v_stop_3171_, v___x_3174_);
if (v___x_3175_ == 0)
{
uint8_t v___x_3176_; 
v___x_3176_ = lean_nat_dec_lt(v_start_3170_, v___x_3174_);
if (v___x_3176_ == 0)
{
lean_dec(v___x_3164_);
lean_dec(v___x_3163_);
lean_dec_ref(v___x_3162_);
lean_dec_ref(v___x_3161_);
lean_dec_ref(v___y_3160_);
lean_dec_ref(v___y_3159_);
return v___x_3172_;
}
else
{
size_t v___x_3177_; size_t v___x_3178_; lean_object* v___x_3179_; 
v___x_3177_ = lean_usize_of_nat(v_start_3170_);
v___x_3178_ = lean_usize_of_nat(v___x_3174_);
v___x_3179_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19(v___y_3159_, v___y_3160_, v___x_3161_, v___x_3162_, v___x_3163_, v___x_3164_, v___x_3165_, v_a_3166_, v___x_3167_, v___x_3168_, v_as_3169_, v___x_3177_, v___x_3178_, v___x_3172_);
return v___x_3179_;
}
}
else
{
size_t v___x_3180_; size_t v___x_3181_; lean_object* v___x_3182_; 
v___x_3180_ = lean_usize_of_nat(v_start_3170_);
v___x_3181_ = lean_usize_of_nat(v_stop_3171_);
v___x_3182_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15_spec__19(v___y_3159_, v___y_3160_, v___x_3161_, v___x_3162_, v___x_3163_, v___x_3164_, v___x_3165_, v_a_3166_, v___x_3167_, v___x_3168_, v_as_3169_, v___x_3180_, v___x_3181_, v___x_3172_);
return v___x_3182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15___boxed(lean_object* v___y_3183_, lean_object* v___y_3184_, lean_object* v___x_3185_, lean_object* v___x_3186_, lean_object* v___x_3187_, lean_object* v___x_3188_, lean_object* v___x_3189_, lean_object* v_a_3190_, lean_object* v___x_3191_, lean_object* v___x_3192_, lean_object* v_as_3193_, lean_object* v_start_3194_, lean_object* v_stop_3195_){
_start:
{
lean_object* v_res_3196_; 
v_res_3196_ = l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15(v___y_3183_, v___y_3184_, v___x_3185_, v___x_3186_, v___x_3187_, v___x_3188_, v___x_3189_, v_a_3190_, v___x_3191_, v___x_3192_, v_as_3193_, v_start_3194_, v_stop_3195_);
lean_dec(v_stop_3195_);
lean_dec(v_start_3194_);
lean_dec_ref(v_as_3193_);
lean_dec_ref(v___x_3192_);
lean_dec(v___x_3191_);
lean_dec_ref(v_a_3190_);
lean_dec_ref(v___x_3189_);
return v_res_3196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__16(lean_object* v___x_3197_, lean_object* v___x_3198_, lean_object* v_a_3199_, lean_object* v___x_3200_, lean_object* v___y_3201_, lean_object* v___y_3202_, lean_object* v___x_3203_, lean_object* v___x_3204_, lean_object* v___x_3205_, lean_object* v___x_3206_, lean_object* v_as_3207_, size_t v_sz_3208_, size_t v_i_3209_, lean_object* v_b_3210_){
_start:
{
lean_object* v_a_3213_; uint8_t v___x_3217_; 
v___x_3217_ = lean_usize_dec_lt(v_i_3209_, v_sz_3208_);
if (v___x_3217_ == 0)
{
lean_object* v___x_3218_; 
lean_dec(v___x_3204_);
lean_dec(v___x_3203_);
lean_dec_ref(v___y_3202_);
lean_dec_ref(v___y_3201_);
lean_dec_ref(v___x_3198_);
lean_dec_ref(v___x_3197_);
v___x_3218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3218_, 0, v_b_3210_);
return v___x_3218_;
}
else
{
lean_object* v_fst_3219_; lean_object* v_snd_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3264_; 
v_fst_3219_ = lean_ctor_get(v_b_3210_, 0);
v_snd_3220_ = lean_ctor_get(v_b_3210_, 1);
v_isSharedCheck_3264_ = !lean_is_exclusive(v_b_3210_);
if (v_isSharedCheck_3264_ == 0)
{
v___x_3222_ = v_b_3210_;
v_isShared_3223_ = v_isSharedCheck_3264_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_snd_3220_);
lean_inc(v_fst_3219_);
lean_dec(v_b_3210_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3264_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3224_; lean_object* v_a_3225_; 
v___x_3224_ = lean_unsigned_to_nat(0u);
v_a_3225_ = lean_array_uget_borrowed(v_as_3207_, v_i_3209_);
switch(lean_obj_tag(v_a_3225_))
{
case 0:
{
lean_object* v_row_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v_ms_3229_; lean_object* v_impStart_3230_; lean_object* v_impStop_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3238_; 
v_row_3226_ = lean_ctor_get(v_a_3225_, 0);
v___x_3227_ = ((lean_object*)(l_Lake_instInhabitedModuleTimeRow_default));
v___x_3228_ = lean_array_get_borrowed(v___x_3227_, v___x_3197_, v_row_3226_);
v_ms_3229_ = lean_ctor_get(v___x_3228_, 1);
v_impStart_3230_ = lean_ctor_get(v___x_3228_, 5);
v_impStop_3231_ = lean_ctor_get(v___x_3228_, 6);
lean_inc(v_ms_3229_);
v___x_3232_ = lean_array_push(v_fst_3219_, v_ms_3229_);
lean_inc(v_impStop_3231_);
lean_inc(v_impStart_3230_);
v___x_3233_ = l___private_Lake_Build_ModuleTimes_0__Lake_importIndices(v___x_3198_, v_impStart_3230_, v_impStop_3231_);
v___x_3234_ = lean_array_get_size(v___x_3233_);
v___x_3235_ = l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__14(v_a_3199_, v___x_3200_, v___x_3233_, v___x_3224_, v___x_3234_);
lean_dec_ref(v___x_3233_);
v___x_3236_ = lean_array_push(v_snd_3220_, v___x_3235_);
if (v_isShared_3223_ == 0)
{
lean_ctor_set(v___x_3222_, 1, v___x_3236_);
lean_ctor_set(v___x_3222_, 0, v___x_3232_);
v___x_3238_ = v___x_3222_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v___x_3232_);
lean_ctor_set(v_reuseFailAlloc_3239_, 1, v___x_3236_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
v_a_3213_ = v___x_3238_;
goto v___jp_3212_;
}
}
case 2:
{
lean_object* v_entry_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v_snd_3243_; lean_object* v___x_3245_; uint8_t v_isShared_3246_; uint8_t v_isSharedCheck_3256_; 
lean_del_object(v___x_3222_);
v_entry_3240_ = lean_ctor_get(v_a_3225_, 0);
v___x_3241_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0));
v___x_3242_ = lean_array_get(v___x_3241_, v___y_3201_, v_entry_3240_);
v_snd_3243_ = lean_ctor_get(v___x_3242_, 1);
v_isSharedCheck_3256_ = !lean_is_exclusive(v___x_3242_);
if (v_isSharedCheck_3256_ == 0)
{
lean_object* v_unused_3257_; 
v_unused_3257_ = lean_ctor_get(v___x_3242_, 0);
lean_dec(v_unused_3257_);
v___x_3245_ = v___x_3242_;
v_isShared_3246_ = v_isSharedCheck_3256_;
goto v_resetjp_3244_;
}
else
{
lean_inc(v_snd_3243_);
lean_dec(v___x_3242_);
v___x_3245_ = lean_box(0);
v_isShared_3246_ = v_isSharedCheck_3256_;
goto v_resetjp_3244_;
}
v_resetjp_3244_:
{
lean_object* v_ms_3247_; lean_object* v_imports_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3254_; 
v_ms_3247_ = lean_ctor_get(v_snd_3243_, 1);
lean_inc(v_ms_3247_);
v_imports_3248_ = lean_ctor_get(v_snd_3243_, 2);
lean_inc_ref(v_imports_3248_);
lean_dec(v_snd_3243_);
v___x_3249_ = lean_array_push(v_fst_3219_, v_ms_3247_);
v___x_3250_ = lean_array_get_size(v_imports_3248_);
lean_inc(v___x_3204_);
lean_inc(v___x_3203_);
lean_inc_ref(v___x_3198_);
lean_inc_ref(v___x_3197_);
lean_inc_ref(v___y_3201_);
lean_inc_ref(v___y_3202_);
v___x_3251_ = l_Array_filterMapM___at___00Lake_ModuleTimes_save_spec__15(v___y_3202_, v___y_3201_, v___x_3197_, v___x_3198_, v___x_3203_, v___x_3204_, v___x_3205_, v_a_3199_, v___x_3200_, v___x_3206_, v_imports_3248_, v___x_3224_, v___x_3250_);
lean_dec_ref(v_imports_3248_);
v___x_3252_ = lean_array_push(v_snd_3220_, v___x_3251_);
if (v_isShared_3246_ == 0)
{
lean_ctor_set(v___x_3245_, 1, v___x_3252_);
lean_ctor_set(v___x_3245_, 0, v___x_3249_);
v___x_3254_ = v___x_3245_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v___x_3249_);
lean_ctor_set(v_reuseFailAlloc_3255_, 1, v___x_3252_);
v___x_3254_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
v_a_3213_ = v___x_3254_;
goto v___jp_3212_;
}
}
}
default: 
{
lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3260_; lean_object* v___x_3262_; 
v___x_3258_ = lean_array_push(v_fst_3219_, v___x_3224_);
v___x_3259_ = ((lean_object*)(l___private_Lake_Build_ModuleTimes_0__Lake_decodeKey___closed__2));
v___x_3260_ = lean_array_push(v_snd_3220_, v___x_3259_);
if (v_isShared_3223_ == 0)
{
lean_ctor_set(v___x_3222_, 1, v___x_3260_);
lean_ctor_set(v___x_3222_, 0, v___x_3258_);
v___x_3262_ = v___x_3222_;
goto v_reusejp_3261_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v___x_3258_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v___x_3260_);
v___x_3262_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3261_;
}
v_reusejp_3261_:
{
v_a_3213_ = v___x_3262_;
goto v___jp_3212_;
}
}
}
}
}
v___jp_3212_:
{
size_t v___x_3214_; size_t v___x_3215_; 
v___x_3214_ = ((size_t)1ULL);
v___x_3215_ = lean_usize_add(v_i_3209_, v___x_3214_);
v_i_3209_ = v___x_3215_;
v_b_3210_ = v_a_3213_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__16___boxed(lean_object* v___x_3265_, lean_object* v___x_3266_, lean_object* v_a_3267_, lean_object* v___x_3268_, lean_object* v___y_3269_, lean_object* v___y_3270_, lean_object* v___x_3271_, lean_object* v___x_3272_, lean_object* v___x_3273_, lean_object* v___x_3274_, lean_object* v_as_3275_, lean_object* v_sz_3276_, lean_object* v_i_3277_, lean_object* v_b_3278_, lean_object* v___y_3279_){
_start:
{
size_t v_sz_boxed_3280_; size_t v_i_boxed_3281_; lean_object* v_res_3282_; 
v_sz_boxed_3280_ = lean_unbox_usize(v_sz_3276_);
lean_dec(v_sz_3276_);
v_i_boxed_3281_ = lean_unbox_usize(v_i_3277_);
lean_dec(v_i_3277_);
v_res_3282_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__16(v___x_3265_, v___x_3266_, v_a_3267_, v___x_3268_, v___y_3269_, v___y_3270_, v___x_3271_, v___x_3272_, v___x_3273_, v___x_3274_, v_as_3275_, v_sz_boxed_3280_, v_i_boxed_3281_, v_b_3278_);
lean_dec_ref(v_as_3275_);
lean_dec_ref(v___x_3274_);
lean_dec_ref(v___x_3273_);
lean_dec(v___x_3268_);
lean_dec_ref(v_a_3267_);
return v_res_3282_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg(lean_object* v___x_3283_, lean_object* v___x_3284_, lean_object* v_a_3285_){
_start:
{
uint8_t v___x_3287_; 
v___x_3287_ = lean_nat_dec_lt(v_a_3285_, v___x_3283_);
if (v___x_3287_ == 0)
{
lean_object* v___x_3288_; 
v___x_3288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3288_, 0, v_a_3285_);
return v___x_3288_;
}
else
{
uint8_t v___x_3289_; uint8_t v___x_3290_; uint8_t v___x_3291_; 
v___x_3289_ = lean_byte_array_get(v___x_3284_, v_a_3285_);
v___x_3290_ = 1;
v___x_3291_ = lean_uint8_dec_eq(v___x_3289_, v___x_3290_);
if (v___x_3291_ == 0)
{
uint8_t v___x_3292_; uint8_t v___x_3293_; 
v___x_3292_ = 3;
v___x_3293_ = lean_uint8_dec_eq(v___x_3289_, v___x_3292_);
if (v___x_3293_ == 0)
{
lean_object* v___x_3294_; lean_object* v___x_3295_; 
v___x_3294_ = lean_unsigned_to_nat(1u);
v___x_3295_ = lean_nat_add(v_a_3285_, v___x_3294_);
lean_dec(v_a_3285_);
v_a_3285_ = v___x_3295_;
goto _start;
}
else
{
lean_object* v___x_3297_; 
v___x_3297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3297_, 0, v_a_3285_);
return v___x_3297_;
}
}
else
{
lean_object* v___x_3298_; 
v___x_3298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3298_, 0, v_a_3285_);
return v___x_3298_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg___boxed(lean_object* v___x_3299_, lean_object* v___x_3300_, lean_object* v_a_3301_, lean_object* v___y_3302_){
_start:
{
lean_object* v_res_3303_; 
v_res_3303_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg(v___x_3299_, v___x_3300_, v_a_3301_);
lean_dec_ref(v___x_3300_);
lean_dec(v___x_3299_);
return v_res_3303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0(lean_object* v_fst_3304_, lean_object* v_a_3305_, lean_object* v___x_3306_, lean_object* v_fst_3307_, lean_object* v_snd_3308_, lean_object* v_fst_3309_, lean_object* v_fst_3310_, lean_object* v___x_3311_, lean_object* v_fst_3312_, lean_object* v___x_3313_, lean_object* v___x_3314_, lean_object* v___y_3315_, lean_object* v___x_3316_, lean_object* v___y_3317_, lean_object* v___x_3318_, lean_object* v___x_3319_, lean_object* v___x_3320_, lean_object* v___x_3321_, lean_object* v___x_3322_, lean_object* v_____r_3323_, lean_object* v_pick_3324_){
_start:
{
lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v_pick_3340_; lean_object* v___y_3389_; uint8_t v___y_3390_; lean_object* v_pick_3392_; uint8_t v___x_3413_; 
v___x_3413_ = lean_nat_dec_lt(v_fst_3307_, v___x_3321_);
if (v___x_3413_ == 0)
{
v_pick_3392_ = v_pick_3324_;
goto v___jp_3391_;
}
else
{
uint8_t v___x_3414_; 
v___x_3414_ = lean_nat_dec_eq(v_pick_3324_, v___x_3322_);
if (v___x_3414_ == 0)
{
lean_object* v___x_3415_; lean_object* v_keyStart_3416_; lean_object* v_keyStop_3417_; lean_object* v___x_3418_; lean_object* v_fst_3419_; uint8_t v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; uint8_t v___x_3424_; 
v___x_3415_ = lean_array_get_borrowed(v___x_3318_, v___x_3319_, v_a_3305_);
v_keyStart_3416_ = lean_ctor_get(v___x_3415_, 3);
v_keyStop_3417_ = lean_ctor_get(v___x_3415_, 4);
v___x_3418_ = lean_array_fget_borrowed(v___y_3317_, v_fst_3307_);
v_fst_3419_ = lean_ctor_get(v___x_3418_, 0);
lean_inc(v___x_3311_);
lean_inc(v_keyStart_3416_);
v___x_3420_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v___x_3320_, v_keyStart_3416_, v_keyStop_3417_, v_fst_3419_, v___x_3311_);
v___x_3421_ = lean_box(v___x_3420_);
v___x_3422_ = lean_obj_tag_nat(v___x_3421_);
lean_dec(v___x_3421_);
v___x_3423_ = lean_unsigned_to_nat(2u);
v___x_3424_ = lean_nat_dec_eq(v___x_3422_, v___x_3423_);
if (v___x_3424_ == 0)
{
v_pick_3392_ = v_pick_3324_;
goto v___jp_3391_;
}
else
{
v_pick_3392_ = v___x_3306_;
goto v___jp_3391_;
}
}
else
{
v_pick_3392_ = v___x_3306_;
goto v___jp_3391_;
}
}
v___jp_3326_:
{
lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3329_ = lean_array_push(v_fst_3304_, v___y_3328_);
v___x_3330_ = lean_nat_add(v_a_3305_, v___x_3306_);
lean_dec(v_a_3305_);
v___x_3331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3331_, 0, v_fst_3307_);
lean_ctor_set(v___x_3331_, 1, v_snd_3308_);
v___x_3332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3332_, 0, v___x_3330_);
lean_ctor_set(v___x_3332_, 1, v___x_3331_);
v___x_3333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3333_, 0, v_fst_3309_);
lean_ctor_set(v___x_3333_, 1, v___x_3332_);
v___x_3334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3334_, 0, v_fst_3310_);
lean_ctor_set(v___x_3334_, 1, v___x_3333_);
v___x_3335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___y_3327_);
lean_ctor_set(v___x_3335_, 1, v___x_3334_);
v___x_3336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3329_);
lean_ctor_set(v___x_3336_, 1, v___x_3335_);
v___x_3337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3337_, 0, v___x_3336_);
v___x_3338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3338_, 0, v___x_3337_);
return v___x_3338_;
}
v___jp_3339_:
{
uint8_t v___x_3341_; 
v___x_3341_ = lean_nat_dec_eq(v_pick_3340_, v___x_3311_);
lean_dec(v___x_3311_);
if (v___x_3341_ == 0)
{
uint8_t v___x_3342_; 
v___x_3342_ = lean_nat_dec_eq(v_pick_3340_, v___x_3306_);
if (v___x_3342_ == 0)
{
lean_object* v___x_3343_; uint8_t v___x_3344_; 
v___x_3343_ = lean_unsigned_to_nat(2u);
v___x_3344_ = lean_nat_dec_eq(v_pick_3340_, v___x_3343_);
if (v___x_3344_ == 0)
{
lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; 
v___x_3345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3345_, 0, v_fst_3307_);
lean_ctor_set(v___x_3345_, 1, v_snd_3308_);
v___x_3346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3346_, 0, v_a_3305_);
lean_ctor_set(v___x_3346_, 1, v___x_3345_);
v___x_3347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3347_, 0, v_fst_3309_);
lean_ctor_set(v___x_3347_, 1, v___x_3346_);
v___x_3348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3348_, 0, v_fst_3310_);
lean_ctor_set(v___x_3348_, 1, v___x_3347_);
v___x_3349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3349_, 0, v_fst_3312_);
lean_ctor_set(v___x_3349_, 1, v___x_3348_);
v___x_3350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3350_, 0, v_fst_3304_);
lean_ctor_set(v___x_3350_, 1, v___x_3349_);
v___x_3351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3350_);
v___x_3352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3352_, 0, v___x_3351_);
return v___x_3352_;
}
else
{
lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; 
v___x_3353_ = lean_array_get_size(v_fst_3304_);
v___x_3354_ = lean_array_set(v_fst_3309_, v_snd_3308_, v___x_3353_);
lean_inc(v_snd_3308_);
v___x_3355_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3355_, 0, v_snd_3308_);
v___x_3356_ = lean_array_push(v_fst_3304_, v___x_3355_);
v___x_3357_ = lean_nat_add(v_snd_3308_, v___x_3306_);
lean_dec(v_snd_3308_);
v___x_3358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3358_, 0, v_fst_3307_);
lean_ctor_set(v___x_3358_, 1, v___x_3357_);
v___x_3359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3359_, 0, v_a_3305_);
lean_ctor_set(v___x_3359_, 1, v___x_3358_);
v___x_3360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3360_, 0, v___x_3354_);
lean_ctor_set(v___x_3360_, 1, v___x_3359_);
v___x_3361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3361_, 0, v_fst_3310_);
lean_ctor_set(v___x_3361_, 1, v___x_3360_);
v___x_3362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3362_, 0, v_fst_3312_);
lean_ctor_set(v___x_3362_, 1, v___x_3361_);
v___x_3363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3363_, 0, v___x_3356_);
lean_ctor_set(v___x_3363_, 1, v___x_3362_);
v___x_3364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3364_, 0, v___x_3363_);
v___x_3365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3364_);
return v___x_3365_;
}
}
else
{
lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; 
v___x_3366_ = lean_array_get_size(v_fst_3304_);
v___x_3367_ = lean_array_set(v_fst_3310_, v_fst_3307_, v___x_3366_);
lean_inc(v_fst_3307_);
v___x_3368_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3368_, 0, v_fst_3307_);
v___x_3369_ = lean_array_push(v_fst_3304_, v___x_3368_);
v___x_3370_ = lean_nat_add(v_fst_3307_, v___x_3306_);
lean_dec(v_fst_3307_);
v___x_3371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3371_, 0, v___x_3370_);
lean_ctor_set(v___x_3371_, 1, v_snd_3308_);
v___x_3372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3372_, 0, v_a_3305_);
lean_ctor_set(v___x_3372_, 1, v___x_3371_);
v___x_3373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3373_, 0, v_fst_3309_);
lean_ctor_set(v___x_3373_, 1, v___x_3372_);
v___x_3374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3374_, 0, v___x_3367_);
lean_ctor_set(v___x_3374_, 1, v___x_3373_);
v___x_3375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3375_, 0, v_fst_3312_);
lean_ctor_set(v___x_3375_, 1, v___x_3374_);
v___x_3376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3376_, 0, v___x_3369_);
lean_ctor_set(v___x_3376_, 1, v___x_3375_);
v___x_3377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3376_);
v___x_3378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3378_, 0, v___x_3377_);
return v___x_3378_;
}
}
else
{
lean_object* v___x_3379_; lean_object* v___x_3380_; uint8_t v___x_3381_; uint8_t v___x_3382_; uint8_t v___x_3383_; 
v___x_3379_ = lean_array_get_size(v_fst_3304_);
v___x_3380_ = lean_array_set(v_fst_3312_, v_a_3305_, v___x_3379_);
v___x_3381_ = lean_byte_array_get(v___x_3313_, v_a_3305_);
v___x_3382_ = 1;
v___x_3383_ = lean_uint8_dec_eq(v___x_3381_, v___x_3382_);
if (v___x_3383_ == 0)
{
lean_object* v___x_3384_; 
lean_inc(v_a_3305_);
v___x_3384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3384_, 0, v_a_3305_);
v___y_3327_ = v___x_3380_;
v___y_3328_ = v___x_3384_;
goto v___jp_3326_;
}
else
{
lean_object* v___x_3385_; 
lean_inc(v_a_3305_);
v___x_3385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3385_, 0, v_a_3305_);
v___y_3327_ = v___x_3380_;
v___y_3328_ = v___x_3385_;
goto v___jp_3326_;
}
}
}
v___jp_3386_:
{
lean_object* v___x_3387_; 
v___x_3387_ = lean_unsigned_to_nat(2u);
v_pick_3340_ = v___x_3387_;
goto v___jp_3339_;
}
v___jp_3388_:
{
if (v___y_3390_ == 0)
{
v_pick_3340_ = v___y_3389_;
goto v___jp_3339_;
}
else
{
goto v___jp_3386_;
}
}
v___jp_3391_:
{
uint8_t v___x_3393_; 
v___x_3393_ = lean_nat_dec_lt(v_snd_3308_, v___x_3314_);
if (v___x_3393_ == 0)
{
v_pick_3340_ = v_pick_3392_;
goto v___jp_3339_;
}
else
{
lean_object* v___x_3394_; uint8_t v___x_3395_; 
v___x_3394_ = lean_array_fget_borrowed(v___y_3315_, v_snd_3308_);
v___x_3395_ = lean_nat_dec_eq(v_pick_3392_, v___x_3311_);
if (v___x_3395_ == 0)
{
uint8_t v___x_3396_; 
v___x_3396_ = lean_nat_dec_eq(v_pick_3392_, v___x_3306_);
if (v___x_3396_ == 0)
{
goto v___jp_3386_;
}
else
{
lean_object* v___x_3397_; lean_object* v_fst_3398_; lean_object* v___x_3399_; uint8_t v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; uint8_t v___x_3404_; 
v___x_3397_ = lean_array_get_borrowed(v___x_3316_, v___y_3317_, v_fst_3307_);
v_fst_3398_ = lean_ctor_get(v___x_3397_, 0);
v___x_3399_ = lean_string_utf8_byte_size(v_fst_3398_);
lean_inc_n(v___x_3311_, 2);
v___x_3400_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v_fst_3398_, v___x_3311_, v___x_3399_, v___x_3394_, v___x_3311_);
v___x_3401_ = lean_box(v___x_3400_);
v___x_3402_ = lean_obj_tag_nat(v___x_3401_);
lean_dec(v___x_3401_);
v___x_3403_ = lean_unsigned_to_nat(2u);
v___x_3404_ = lean_nat_dec_eq(v___x_3402_, v___x_3403_);
v___y_3389_ = v_pick_3392_;
v___y_3390_ = v___x_3404_;
goto v___jp_3388_;
}
}
else
{
lean_object* v___x_3405_; lean_object* v_keyStart_3406_; lean_object* v_keyStop_3407_; uint8_t v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; uint8_t v___x_3412_; 
v___x_3405_ = lean_array_get_borrowed(v___x_3318_, v___x_3319_, v_a_3305_);
v_keyStart_3406_ = lean_ctor_get(v___x_3405_, 3);
v_keyStop_3407_ = lean_ctor_get(v___x_3405_, 4);
lean_inc(v___x_3311_);
lean_inc(v_keyStart_3406_);
v___x_3408_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v___x_3320_, v_keyStart_3406_, v_keyStop_3407_, v___x_3394_, v___x_3311_);
v___x_3409_ = lean_box(v___x_3408_);
v___x_3410_ = lean_obj_tag_nat(v___x_3409_);
lean_dec(v___x_3409_);
v___x_3411_ = lean_unsigned_to_nat(2u);
v___x_3412_ = lean_nat_dec_eq(v___x_3410_, v___x_3411_);
v___y_3389_ = v_pick_3392_;
v___y_3390_ = v___x_3412_;
goto v___jp_3388_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_fst_3425_ = _args[0];
lean_object* v_a_3426_ = _args[1];
lean_object* v___x_3427_ = _args[2];
lean_object* v_fst_3428_ = _args[3];
lean_object* v_snd_3429_ = _args[4];
lean_object* v_fst_3430_ = _args[5];
lean_object* v_fst_3431_ = _args[6];
lean_object* v___x_3432_ = _args[7];
lean_object* v_fst_3433_ = _args[8];
lean_object* v___x_3434_ = _args[9];
lean_object* v___x_3435_ = _args[10];
lean_object* v___y_3436_ = _args[11];
lean_object* v___x_3437_ = _args[12];
lean_object* v___y_3438_ = _args[13];
lean_object* v___x_3439_ = _args[14];
lean_object* v___x_3440_ = _args[15];
lean_object* v___x_3441_ = _args[16];
lean_object* v___x_3442_ = _args[17];
lean_object* v___x_3443_ = _args[18];
lean_object* v_____r_3444_ = _args[19];
lean_object* v_pick_3445_ = _args[20];
lean_object* v___y_3446_ = _args[21];
_start:
{
lean_object* v_res_3447_; 
v_res_3447_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0(v_fst_3425_, v_a_3426_, v___x_3427_, v_fst_3428_, v_snd_3429_, v_fst_3430_, v_fst_3431_, v___x_3432_, v_fst_3433_, v___x_3434_, v___x_3435_, v___y_3436_, v___x_3437_, v___y_3438_, v___x_3439_, v___x_3440_, v___x_3441_, v___x_3442_, v___x_3443_, v_____r_3444_, v_pick_3445_);
lean_dec(v_pick_3445_);
lean_dec(v___x_3443_);
lean_dec(v___x_3442_);
lean_dec_ref(v___x_3441_);
lean_dec_ref(v___x_3440_);
lean_dec_ref(v___x_3439_);
lean_dec_ref(v___y_3438_);
lean_dec_ref(v___x_3437_);
lean_dec_ref(v___y_3436_);
lean_dec(v___x_3435_);
lean_dec_ref(v___x_3434_);
lean_dec(v___x_3427_);
return v_res_3447_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg(lean_object* v___x_3448_, lean_object* v___x_3449_, lean_object* v___x_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___x_3453_, lean_object* v___x_3454_, lean_object* v___x_3455_, lean_object* v_a_3456_){
_start:
{
lean_object* v___y_3459_; lean_object* v_snd_3479_; lean_object* v_snd_3480_; lean_object* v_snd_3481_; lean_object* v_snd_3482_; lean_object* v_snd_3483_; lean_object* v_fst_3484_; lean_object* v_fst_3485_; lean_object* v_fst_3486_; lean_object* v_fst_3487_; lean_object* v_fst_3488_; lean_object* v_fst_3489_; lean_object* v_snd_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; 
v_snd_3479_ = lean_ctor_get(v_a_3456_, 1);
lean_inc(v_snd_3479_);
v_snd_3480_ = lean_ctor_get(v_snd_3479_, 1);
lean_inc(v_snd_3480_);
v_snd_3481_ = lean_ctor_get(v_snd_3480_, 1);
lean_inc(v_snd_3481_);
v_snd_3482_ = lean_ctor_get(v_snd_3481_, 1);
lean_inc(v_snd_3482_);
v_snd_3483_ = lean_ctor_get(v_snd_3482_, 1);
lean_inc(v_snd_3483_);
v_fst_3484_ = lean_ctor_get(v_a_3456_, 0);
lean_inc(v_fst_3484_);
lean_dec_ref(v_a_3456_);
v_fst_3485_ = lean_ctor_get(v_snd_3479_, 0);
lean_inc(v_fst_3485_);
lean_dec(v_snd_3479_);
v_fst_3486_ = lean_ctor_get(v_snd_3480_, 0);
lean_inc(v_fst_3486_);
lean_dec(v_snd_3480_);
v_fst_3487_ = lean_ctor_get(v_snd_3481_, 0);
lean_inc(v_fst_3487_);
lean_dec(v_snd_3481_);
v_fst_3488_ = lean_ctor_get(v_snd_3482_, 0);
lean_inc(v_fst_3488_);
lean_dec(v_snd_3482_);
v_fst_3489_ = lean_ctor_get(v_snd_3483_, 0);
lean_inc(v_fst_3489_);
v_snd_3490_ = lean_ctor_get(v_snd_3483_, 1);
lean_inc(v_snd_3490_);
lean_dec(v_snd_3483_);
v___x_3491_ = lean_unsigned_to_nat(0u);
v___x_3492_ = lean_unsigned_to_nat(1u);
v___x_3493_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0));
v___x_3494_ = ((lean_object*)(l_Lake_instInhabitedModuleTimeRow_default));
v___x_3495_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg(v___x_3448_, v___x_3449_, v_fst_3488_);
if (lean_obj_tag(v___x_3495_) == 0)
{
lean_object* v_a_3496_; lean_object* v___x_3497_; uint8_t v___x_3498_; 
v_a_3496_ = lean_ctor_get(v___x_3495_, 0);
lean_inc(v_a_3496_);
lean_dec_ref_known(v___x_3495_, 1);
v___x_3497_ = lean_unsigned_to_nat(3u);
v___x_3498_ = lean_nat_dec_lt(v_a_3496_, v___x_3448_);
if (v___x_3498_ == 0)
{
lean_object* v___x_3499_; lean_object* v___x_3500_; 
v___x_3499_ = lean_box(0);
v___x_3500_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0(v_fst_3484_, v_a_3496_, v___x_3492_, v_fst_3489_, v_snd_3490_, v_fst_3487_, v_fst_3486_, v___x_3491_, v_fst_3485_, v___x_3449_, v___x_3450_, v___y_3451_, v___x_3493_, v___y_3452_, v___x_3494_, v___x_3453_, v___x_3454_, v___x_3455_, v___x_3497_, v___x_3499_, v___x_3497_);
v___y_3459_ = v___x_3500_;
goto v___jp_3458_;
}
else
{
lean_object* v___x_3501_; lean_object* v___x_3502_; 
v___x_3501_ = lean_box(0);
v___x_3502_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___lam__0(v_fst_3484_, v_a_3496_, v___x_3492_, v_fst_3489_, v_snd_3490_, v_fst_3487_, v_fst_3486_, v___x_3491_, v_fst_3485_, v___x_3449_, v___x_3450_, v___y_3451_, v___x_3493_, v___y_3452_, v___x_3494_, v___x_3453_, v___x_3454_, v___x_3455_, v___x_3497_, v___x_3501_, v___x_3491_);
v___y_3459_ = v___x_3502_;
goto v___jp_3458_;
}
}
else
{
lean_object* v_a_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3510_; 
lean_dec(v_snd_3490_);
lean_dec(v_fst_3489_);
lean_dec(v_fst_3487_);
lean_dec(v_fst_3486_);
lean_dec(v_fst_3485_);
lean_dec(v_fst_3484_);
v_a_3503_ = lean_ctor_get(v___x_3495_, 0);
v_isSharedCheck_3510_ = !lean_is_exclusive(v___x_3495_);
if (v_isSharedCheck_3510_ == 0)
{
v___x_3505_ = v___x_3495_;
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_a_3503_);
lean_dec(v___x_3495_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3510_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3508_; 
if (v_isShared_3506_ == 0)
{
v___x_3508_ = v___x_3505_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_a_3503_);
v___x_3508_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
return v___x_3508_;
}
}
}
v___jp_3458_:
{
if (lean_obj_tag(v___y_3459_) == 0)
{
lean_object* v_a_3460_; lean_object* v___x_3462_; uint8_t v_isShared_3463_; uint8_t v_isSharedCheck_3470_; 
v_a_3460_ = lean_ctor_get(v___y_3459_, 0);
v_isSharedCheck_3470_ = !lean_is_exclusive(v___y_3459_);
if (v_isSharedCheck_3470_ == 0)
{
v___x_3462_ = v___y_3459_;
v_isShared_3463_ = v_isSharedCheck_3470_;
goto v_resetjp_3461_;
}
else
{
lean_inc(v_a_3460_);
lean_dec(v___y_3459_);
v___x_3462_ = lean_box(0);
v_isShared_3463_ = v_isSharedCheck_3470_;
goto v_resetjp_3461_;
}
v_resetjp_3461_:
{
if (lean_obj_tag(v_a_3460_) == 0)
{
lean_object* v_a_3464_; lean_object* v___x_3466_; 
v_a_3464_ = lean_ctor_get(v_a_3460_, 0);
lean_inc(v_a_3464_);
lean_dec_ref_known(v_a_3460_, 1);
if (v_isShared_3463_ == 0)
{
lean_ctor_set(v___x_3462_, 0, v_a_3464_);
v___x_3466_ = v___x_3462_;
goto v_reusejp_3465_;
}
else
{
lean_object* v_reuseFailAlloc_3467_; 
v_reuseFailAlloc_3467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3467_, 0, v_a_3464_);
v___x_3466_ = v_reuseFailAlloc_3467_;
goto v_reusejp_3465_;
}
v_reusejp_3465_:
{
return v___x_3466_;
}
}
else
{
lean_object* v_a_3468_; 
lean_del_object(v___x_3462_);
v_a_3468_ = lean_ctor_get(v_a_3460_, 0);
lean_inc(v_a_3468_);
lean_dec_ref_known(v_a_3460_, 1);
v_a_3456_ = v_a_3468_;
goto _start;
}
}
}
else
{
lean_object* v_a_3471_; lean_object* v___x_3473_; uint8_t v_isShared_3474_; uint8_t v_isSharedCheck_3478_; 
v_a_3471_ = lean_ctor_get(v___y_3459_, 0);
v_isSharedCheck_3478_ = !lean_is_exclusive(v___y_3459_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3473_ = v___y_3459_;
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
else
{
lean_inc(v_a_3471_);
lean_dec(v___y_3459_);
v___x_3473_ = lean_box(0);
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
v_resetjp_3472_:
{
lean_object* v___x_3476_; 
if (v_isShared_3474_ == 0)
{
v___x_3476_ = v___x_3473_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v_a_3471_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg___boxed(lean_object* v___x_3511_, lean_object* v___x_3512_, lean_object* v___x_3513_, lean_object* v___y_3514_, lean_object* v___y_3515_, lean_object* v___x_3516_, lean_object* v___x_3517_, lean_object* v___x_3518_, lean_object* v_a_3519_, lean_object* v___y_3520_){
_start:
{
lean_object* v_res_3521_; 
v_res_3521_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg(v___x_3511_, v___x_3512_, v___x_3513_, v___y_3514_, v___y_3515_, v___x_3516_, v___x_3517_, v___x_3518_, v_a_3519_);
lean_dec(v___x_3518_);
lean_dec_ref(v___x_3517_);
lean_dec_ref(v___x_3516_);
lean_dec_ref(v___y_3515_);
lean_dec_ref(v___y_3514_);
lean_dec(v___x_3513_);
lean_dec_ref(v___x_3512_);
lean_dec(v___x_3511_);
return v_res_3521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0___redArg(lean_object* v_m_3522_, lean_object* v_a_3523_, lean_object* v_b_3524_){
_start:
{
lean_object* v_size_3525_; lean_object* v_buckets_3526_; lean_object* v___x_3527_; uint64_t v___y_3529_; 
v_size_3525_ = lean_ctor_get(v_m_3522_, 0);
v_buckets_3526_ = lean_ctor_get(v_m_3522_, 1);
v___x_3527_ = lean_array_get_size(v_buckets_3526_);
if (lean_obj_tag(v_a_3523_) == 0)
{
uint64_t v___x_3566_; 
v___x_3566_ = 1723ULL;
v___y_3529_ = v___x_3566_;
goto v___jp_3528_;
}
else
{
uint64_t v_hash_3567_; 
v_hash_3567_ = lean_ctor_get_uint64(v_a_3523_, sizeof(void*)*2);
v___y_3529_ = v_hash_3567_;
goto v___jp_3528_;
}
v___jp_3528_:
{
uint64_t v___x_3530_; uint64_t v___x_3531_; uint64_t v_fold_3532_; uint64_t v___x_3533_; uint64_t v___x_3534_; uint64_t v___x_3535_; size_t v___x_3536_; size_t v___x_3537_; size_t v___x_3538_; size_t v___x_3539_; size_t v___x_3540_; lean_object* v_bkt_3541_; uint8_t v___x_3542_; 
v___x_3530_ = 32ULL;
v___x_3531_ = lean_uint64_shift_right(v___y_3529_, v___x_3530_);
v_fold_3532_ = lean_uint64_xor(v___y_3529_, v___x_3531_);
v___x_3533_ = 16ULL;
v___x_3534_ = lean_uint64_shift_right(v_fold_3532_, v___x_3533_);
v___x_3535_ = lean_uint64_xor(v_fold_3532_, v___x_3534_);
v___x_3536_ = lean_uint64_to_usize(v___x_3535_);
v___x_3537_ = lean_usize_of_nat(v___x_3527_);
v___x_3538_ = ((size_t)1ULL);
v___x_3539_ = lean_usize_sub(v___x_3537_, v___x_3538_);
v___x_3540_ = lean_usize_land(v___x_3536_, v___x_3539_);
v_bkt_3541_ = lean_array_uget_borrowed(v_buckets_3526_, v___x_3540_);
v___x_3542_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__0___redArg(v_a_3523_, v_bkt_3541_);
if (v___x_3542_ == 0)
{
lean_object* v___x_3544_; uint8_t v_isShared_3545_; uint8_t v_isSharedCheck_3563_; 
lean_inc_ref(v_buckets_3526_);
lean_inc(v_size_3525_);
v_isSharedCheck_3563_ = !lean_is_exclusive(v_m_3522_);
if (v_isSharedCheck_3563_ == 0)
{
lean_object* v_unused_3564_; lean_object* v_unused_3565_; 
v_unused_3564_ = lean_ctor_get(v_m_3522_, 1);
lean_dec(v_unused_3564_);
v_unused_3565_ = lean_ctor_get(v_m_3522_, 0);
lean_dec(v_unused_3565_);
v___x_3544_ = v_m_3522_;
v_isShared_3545_ = v_isSharedCheck_3563_;
goto v_resetjp_3543_;
}
else
{
lean_dec(v_m_3522_);
v___x_3544_ = lean_box(0);
v_isShared_3545_ = v_isSharedCheck_3563_;
goto v_resetjp_3543_;
}
v_resetjp_3543_:
{
lean_object* v___x_3546_; lean_object* v_size_x27_3547_; lean_object* v___x_3548_; lean_object* v_buckets_x27_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; uint8_t v___x_3555_; 
v___x_3546_ = lean_unsigned_to_nat(1u);
v_size_x27_3547_ = lean_nat_add(v_size_3525_, v___x_3546_);
lean_dec(v_size_3525_);
lean_inc(v_bkt_3541_);
v___x_3548_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3548_, 0, v_a_3523_);
lean_ctor_set(v___x_3548_, 1, v_b_3524_);
lean_ctor_set(v___x_3548_, 2, v_bkt_3541_);
v_buckets_x27_3549_ = lean_array_uset(v_buckets_3526_, v___x_3540_, v___x_3548_);
v___x_3550_ = lean_unsigned_to_nat(4u);
v___x_3551_ = lean_nat_mul(v_size_x27_3547_, v___x_3550_);
v___x_3552_ = lean_unsigned_to_nat(3u);
v___x_3553_ = lean_nat_div(v___x_3551_, v___x_3552_);
lean_dec(v___x_3551_);
v___x_3554_ = lean_array_get_size(v_buckets_x27_3549_);
v___x_3555_ = lean_nat_dec_le(v___x_3553_, v___x_3554_);
lean_dec(v___x_3553_);
if (v___x_3555_ == 0)
{
lean_object* v_val_3556_; lean_object* v___x_3558_; 
v_val_3556_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_ModuleTimes_load_spec__0_spec__1___redArg(v_buckets_x27_3549_);
if (v_isShared_3545_ == 0)
{
lean_ctor_set(v___x_3544_, 1, v_val_3556_);
lean_ctor_set(v___x_3544_, 0, v_size_x27_3547_);
v___x_3558_ = v___x_3544_;
goto v_reusejp_3557_;
}
else
{
lean_object* v_reuseFailAlloc_3559_; 
v_reuseFailAlloc_3559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3559_, 0, v_size_x27_3547_);
lean_ctor_set(v_reuseFailAlloc_3559_, 1, v_val_3556_);
v___x_3558_ = v_reuseFailAlloc_3559_;
goto v_reusejp_3557_;
}
v_reusejp_3557_:
{
return v___x_3558_;
}
}
else
{
lean_object* v___x_3561_; 
if (v_isShared_3545_ == 0)
{
lean_ctor_set(v___x_3544_, 1, v_buckets_x27_3549_);
lean_ctor_set(v___x_3544_, 0, v_size_x27_3547_);
v___x_3561_ = v___x_3544_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v_size_x27_3547_);
lean_ctor_set(v_reuseFailAlloc_3562_, 1, v_buckets_x27_3549_);
v___x_3561_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
return v___x_3561_;
}
}
}
}
else
{
lean_dec(v_b_3524_);
lean_dec(v_a_3523_);
return v_m_3522_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_ModuleTimes_save_spec__3(lean_object* v_x_3568_, lean_object* v_x_3569_){
_start:
{
if (lean_obj_tag(v_x_3569_) == 0)
{
return v_x_3568_;
}
else
{
lean_object* v_head_3570_; lean_object* v_tail_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; 
v_head_3570_ = lean_ctor_get(v_x_3569_, 0);
lean_inc(v_head_3570_);
v_tail_3571_ = lean_ctor_get(v_x_3569_, 1);
lean_inc(v_tail_3571_);
lean_dec_ref_known(v_x_3569_, 2);
v___x_3572_ = lean_box(0);
v___x_3573_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0___redArg(v_x_3568_, v_head_3570_, v___x_3572_);
v_x_3568_ = v___x_3573_;
v_x_3569_ = v_tail_3571_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0(lean_object* v_x1_3575_, lean_object* v_x2_3576_){
_start:
{
lean_object* v_fst_3577_; lean_object* v_fst_3578_; uint8_t v___x_3579_; 
v_fst_3577_ = lean_ctor_get(v_x1_3575_, 0);
v_fst_3578_ = lean_ctor_get(v_x2_3576_, 0);
v___x_3579_ = lean_string_dec_lt(v_fst_3577_, v_fst_3578_);
return v___x_3579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0___boxed(lean_object* v_x1_3580_, lean_object* v_x2_3581_){
_start:
{
uint8_t v_res_3582_; lean_object* v_r_3583_; 
v_res_3582_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0(v_x1_3580_, v_x2_3581_);
lean_dec_ref(v_x2_3581_);
lean_dec_ref(v_x1_3580_);
v_r_3583_ = lean_box(v_res_3582_);
return v_r_3583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg(lean_object* v_hi_3584_, lean_object* v_pivot_3585_, lean_object* v_as_3586_, lean_object* v_i_3587_, lean_object* v_k_3588_){
_start:
{
uint8_t v___x_3589_; 
v___x_3589_ = lean_nat_dec_lt(v_k_3588_, v_hi_3584_);
if (v___x_3589_ == 0)
{
lean_object* v___x_3590_; lean_object* v___x_3591_; 
lean_dec(v_k_3588_);
v___x_3590_ = lean_array_fswap(v_as_3586_, v_i_3587_, v_hi_3584_);
v___x_3591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3591_, 0, v_i_3587_);
lean_ctor_set(v___x_3591_, 1, v___x_3590_);
return v___x_3591_;
}
else
{
lean_object* v___x_3592_; lean_object* v_fst_3593_; lean_object* v_fst_3594_; uint8_t v___x_3595_; 
v___x_3592_ = lean_array_fget_borrowed(v_as_3586_, v_k_3588_);
v_fst_3593_ = lean_ctor_get(v___x_3592_, 0);
v_fst_3594_ = lean_ctor_get(v_pivot_3585_, 0);
v___x_3595_ = lean_string_dec_lt(v_fst_3593_, v_fst_3594_);
if (v___x_3595_ == 0)
{
lean_object* v___x_3596_; lean_object* v___x_3597_; 
v___x_3596_ = lean_unsigned_to_nat(1u);
v___x_3597_ = lean_nat_add(v_k_3588_, v___x_3596_);
lean_dec(v_k_3588_);
v_k_3588_ = v___x_3597_;
goto _start;
}
else
{
lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; 
v___x_3599_ = lean_array_fswap(v_as_3586_, v_i_3587_, v_k_3588_);
v___x_3600_ = lean_unsigned_to_nat(1u);
v___x_3601_ = lean_nat_add(v_i_3587_, v___x_3600_);
lean_dec(v_i_3587_);
v___x_3602_ = lean_nat_add(v_k_3588_, v___x_3600_);
lean_dec(v_k_3588_);
v_as_3586_ = v___x_3599_;
v_i_3587_ = v___x_3601_;
v_k_3588_ = v___x_3602_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg___boxed(lean_object* v_hi_3604_, lean_object* v_pivot_3605_, lean_object* v_as_3606_, lean_object* v_i_3607_, lean_object* v_k_3608_){
_start:
{
lean_object* v_res_3609_; 
v_res_3609_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg(v_hi_3604_, v_pivot_3605_, v_as_3606_, v_i_3607_, v_k_3608_);
lean_dec_ref(v_pivot_3605_);
lean_dec(v_hi_3604_);
return v_res_3609_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg(lean_object* v_n_3610_, lean_object* v_as_3611_, lean_object* v_lo_3612_, lean_object* v_hi_3613_){
_start:
{
lean_object* v___y_3615_; uint8_t v___x_3625_; 
v___x_3625_ = lean_nat_dec_lt(v_lo_3612_, v_hi_3613_);
if (v___x_3625_ == 0)
{
lean_dec(v_lo_3612_);
return v_as_3611_;
}
else
{
lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v_mid_3628_; lean_object* v___y_3630_; lean_object* v___y_3636_; lean_object* v___x_3641_; lean_object* v___x_3642_; uint8_t v___x_3643_; 
v___x_3626_ = lean_nat_add(v_lo_3612_, v_hi_3613_);
v___x_3627_ = lean_unsigned_to_nat(1u);
v_mid_3628_ = lean_nat_shiftr(v___x_3626_, v___x_3627_);
lean_dec(v___x_3626_);
v___x_3641_ = lean_array_fget_borrowed(v_as_3611_, v_mid_3628_);
v___x_3642_ = lean_array_fget_borrowed(v_as_3611_, v_lo_3612_);
v___x_3643_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0(v___x_3641_, v___x_3642_);
if (v___x_3643_ == 0)
{
v___y_3636_ = v_as_3611_;
goto v___jp_3635_;
}
else
{
lean_object* v___x_3644_; 
v___x_3644_ = lean_array_fswap(v_as_3611_, v_lo_3612_, v_mid_3628_);
v___y_3636_ = v___x_3644_;
goto v___jp_3635_;
}
v___jp_3629_:
{
lean_object* v___x_3631_; lean_object* v___x_3632_; uint8_t v___x_3633_; 
v___x_3631_ = lean_array_fget_borrowed(v___y_3630_, v_mid_3628_);
v___x_3632_ = lean_array_fget_borrowed(v___y_3630_, v_hi_3613_);
v___x_3633_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0(v___x_3631_, v___x_3632_);
if (v___x_3633_ == 0)
{
lean_dec(v_mid_3628_);
v___y_3615_ = v___y_3630_;
goto v___jp_3614_;
}
else
{
lean_object* v___x_3634_; 
v___x_3634_ = lean_array_fswap(v___y_3630_, v_mid_3628_, v_hi_3613_);
lean_dec(v_mid_3628_);
v___y_3615_ = v___x_3634_;
goto v___jp_3614_;
}
}
v___jp_3635_:
{
lean_object* v___x_3637_; lean_object* v___x_3638_; uint8_t v___x_3639_; 
v___x_3637_ = lean_array_fget_borrowed(v___y_3636_, v_hi_3613_);
v___x_3638_ = lean_array_fget_borrowed(v___y_3636_, v_lo_3612_);
v___x_3639_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___lam__0(v___x_3637_, v___x_3638_);
if (v___x_3639_ == 0)
{
v___y_3630_ = v___y_3636_;
goto v___jp_3629_;
}
else
{
lean_object* v___x_3640_; 
v___x_3640_ = lean_array_fswap(v___y_3636_, v_lo_3612_, v_hi_3613_);
v___y_3630_ = v___x_3640_;
goto v___jp_3629_;
}
}
}
v___jp_3614_:
{
lean_object* v_pivot_3616_; lean_object* v___x_3617_; lean_object* v_fst_3618_; lean_object* v_snd_3619_; uint8_t v___x_3620_; 
v_pivot_3616_ = lean_array_fget(v___y_3615_, v_hi_3613_);
lean_inc_n(v_lo_3612_, 2);
v___x_3617_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg(v_hi_3613_, v_pivot_3616_, v___y_3615_, v_lo_3612_, v_lo_3612_);
lean_dec(v_pivot_3616_);
v_fst_3618_ = lean_ctor_get(v___x_3617_, 0);
lean_inc(v_fst_3618_);
v_snd_3619_ = lean_ctor_get(v___x_3617_, 1);
lean_inc(v_snd_3619_);
lean_dec_ref(v___x_3617_);
v___x_3620_ = lean_nat_dec_le(v_hi_3613_, v_fst_3618_);
if (v___x_3620_ == 0)
{
lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; 
v___x_3621_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg(v_n_3610_, v_snd_3619_, v_lo_3612_, v_fst_3618_);
v___x_3622_ = lean_unsigned_to_nat(1u);
v___x_3623_ = lean_nat_add(v_fst_3618_, v___x_3622_);
lean_dec(v_fst_3618_);
v_as_3611_ = v___x_3621_;
v_lo_3612_ = v___x_3623_;
goto _start;
}
else
{
lean_dec(v_fst_3618_);
lean_dec(v_lo_3612_);
return v_snd_3619_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg___boxed(lean_object* v_n_3645_, lean_object* v_as_3646_, lean_object* v_lo_3647_, lean_object* v_hi_3648_){
_start:
{
lean_object* v_res_3649_; 
v_res_3649_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg(v_n_3645_, v_as_3646_, v_lo_3647_, v_hi_3648_);
lean_dec(v_hi_3648_);
lean_dec(v_n_3645_);
return v_res_3649_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__25(lean_object* v_x_3650_, lean_object* v_x_3651_){
_start:
{
if (lean_obj_tag(v_x_3651_) == 0)
{
return v_x_3650_;
}
else
{
lean_object* v_value_3652_; lean_object* v_tail_3653_; lean_object* v_name_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3657_; 
v_value_3652_ = lean_ctor_get(v_x_3651_, 1);
v_tail_3653_ = lean_ctor_get(v_x_3651_, 2);
v_name_3654_ = lean_ctor_get(v_value_3652_, 0);
v___x_3655_ = l_Lake_encodeModuleName(v_name_3654_);
lean_inc(v_value_3652_);
v___x_3656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3656_, 0, v___x_3655_);
lean_ctor_set(v___x_3656_, 1, v_value_3652_);
v___x_3657_ = lean_array_push(v_x_3650_, v___x_3656_);
v_x_3650_ = v___x_3657_;
v_x_3651_ = v_tail_3653_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__25___boxed(lean_object* v_x_3659_, lean_object* v_x_3660_){
_start:
{
lean_object* v_res_3661_; 
v_res_3661_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__25(v_x_3659_, v_x_3660_);
lean_dec(v_x_3660_);
return v_res_3661_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__26(lean_object* v_as_3662_, size_t v_i_3663_, size_t v_stop_3664_, lean_object* v_b_3665_){
_start:
{
uint8_t v___x_3666_; 
v___x_3666_ = lean_usize_dec_eq(v_i_3663_, v_stop_3664_);
if (v___x_3666_ == 0)
{
lean_object* v___x_3667_; lean_object* v___x_3668_; size_t v___x_3669_; size_t v___x_3670_; 
v___x_3667_ = lean_array_uget_borrowed(v_as_3662_, v_i_3663_);
v___x_3668_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__25(v_b_3665_, v___x_3667_);
v___x_3669_ = ((size_t)1ULL);
v___x_3670_ = lean_usize_add(v_i_3663_, v___x_3669_);
v_i_3663_ = v___x_3670_;
v_b_3665_ = v___x_3668_;
goto _start;
}
else
{
return v_b_3665_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__26___boxed(lean_object* v_as_3672_, lean_object* v_i_3673_, lean_object* v_stop_3674_, lean_object* v_b_3675_){
_start:
{
size_t v_i_boxed_3676_; size_t v_stop_boxed_3677_; lean_object* v_res_3678_; 
v_i_boxed_3676_ = lean_unbox_usize(v_i_3673_);
lean_dec(v_i_3673_);
v_stop_boxed_3677_ = lean_unbox_usize(v_stop_3674_);
lean_dec(v_stop_3674_);
v_res_3678_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__26(v_as_3672_, v_i_boxed_3676_, v_stop_boxed_3677_, v_b_3675_);
lean_dec_ref(v_as_3672_);
return v_res_3678_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_ModuleTimes_save_spec__1(lean_object* v_x_3679_, lean_object* v_x_3680_){
_start:
{
if (lean_obj_tag(v_x_3680_) == 0)
{
return v_x_3679_;
}
else
{
lean_object* v_head_3681_; lean_object* v_tail_3682_; lean_object* v_name_3683_; lean_object* v___x_3684_; 
v_head_3681_ = lean_ctor_get(v_x_3680_, 0);
lean_inc(v_head_3681_);
v_tail_3682_ = lean_ctor_get(v_x_3680_, 1);
lean_inc(v_tail_3682_);
lean_dec_ref_known(v_x_3680_, 2);
v_name_3683_ = lean_ctor_get(v_head_3681_, 0);
lean_inc(v_name_3683_);
v___x_3684_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0___redArg(v_x_3679_, v_name_3683_, v_head_3681_);
v_x_3679_ = v___x_3684_;
v_x_3680_ = v_tail_3682_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg(lean_object* v___y_3686_, lean_object* v___x_3687_, lean_object* v___x_3688_, lean_object* v_a_3689_){
_start:
{
lean_object* v_fst_3691_; lean_object* v_snd_3692_; lean_object* v___x_3694_; uint8_t v_isShared_3695_; uint8_t v_isSharedCheck_3729_; 
v_fst_3691_ = lean_ctor_get(v_a_3689_, 0);
v_snd_3692_ = lean_ctor_get(v_a_3689_, 1);
v_isSharedCheck_3729_ = !lean_is_exclusive(v_a_3689_);
if (v_isSharedCheck_3729_ == 0)
{
v___x_3694_ = v_a_3689_;
v_isShared_3695_ = v_isSharedCheck_3729_;
goto v_resetjp_3693_;
}
else
{
lean_inc(v_snd_3692_);
lean_inc(v_fst_3691_);
lean_dec(v_a_3689_);
v___x_3694_ = lean_box(0);
v_isShared_3695_ = v_isSharedCheck_3729_;
goto v_resetjp_3693_;
}
v_resetjp_3693_:
{
lean_object* v___x_3696_; uint8_t v___x_3697_; 
v___x_3696_ = lean_array_get_size(v___y_3686_);
v___x_3697_ = lean_nat_dec_lt(v_fst_3691_, v___x_3696_);
if (v___x_3697_ == 0)
{
lean_object* v___x_3699_; 
lean_dec_ref(v___x_3687_);
if (v_isShared_3695_ == 0)
{
v___x_3699_ = v___x_3694_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3701_; 
v_reuseFailAlloc_3701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3701_, 0, v_fst_3691_);
lean_ctor_set(v_reuseFailAlloc_3701_, 1, v_snd_3692_);
v___x_3699_ = v_reuseFailAlloc_3701_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
lean_object* v___x_3700_; 
v___x_3700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3699_);
return v___x_3700_;
}
}
else
{
lean_object* v_keyStart_3702_; lean_object* v_keyStop_3703_; lean_object* v___x_3704_; lean_object* v_fst_3705_; lean_object* v___x_3707_; uint8_t v_isShared_3708_; uint8_t v_isSharedCheck_3727_; 
lean_del_object(v___x_3694_);
lean_dec(v_snd_3692_);
v_keyStart_3702_ = lean_ctor_get(v___x_3687_, 3);
v_keyStop_3703_ = lean_ctor_get(v___x_3687_, 4);
v___x_3704_ = lean_array_fget(v___y_3686_, v_fst_3691_);
v_fst_3705_ = lean_ctor_get(v___x_3704_, 0);
v_isSharedCheck_3727_ = !lean_is_exclusive(v___x_3704_);
if (v_isSharedCheck_3727_ == 0)
{
lean_object* v_unused_3728_; 
v_unused_3728_ = lean_ctor_get(v___x_3704_, 1);
lean_dec(v_unused_3728_);
v___x_3707_ = v___x_3704_;
v_isShared_3708_ = v_isSharedCheck_3727_;
goto v_resetjp_3706_;
}
else
{
lean_inc(v_fst_3705_);
lean_dec(v___x_3704_);
v___x_3707_ = lean_box(0);
v_isShared_3708_ = v_isSharedCheck_3727_;
goto v_resetjp_3706_;
}
v_resetjp_3706_:
{
lean_object* v___x_3709_; uint8_t v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; uint8_t v___x_3714_; 
v___x_3709_ = lean_unsigned_to_nat(0u);
lean_inc(v_keyStart_3702_);
v___x_3710_ = l___private_Lake_Build_ModuleTimes_0__Lake_compareRange(v___x_3688_, v_keyStart_3702_, v_keyStop_3703_, v_fst_3705_, v___x_3709_);
lean_dec(v_fst_3705_);
v___x_3711_ = lean_box(v___x_3710_);
v___x_3712_ = lean_obj_tag_nat(v___x_3711_);
lean_dec(v___x_3711_);
v___x_3713_ = lean_unsigned_to_nat(2u);
v___x_3714_ = lean_nat_dec_eq(v___x_3712_, v___x_3713_);
if (v___x_3714_ == 0)
{
lean_object* v___x_3715_; lean_object* v___x_3717_; 
lean_dec_ref(v___x_3687_);
v___x_3715_ = lean_box(v___x_3710_);
if (v_isShared_3708_ == 0)
{
lean_ctor_set(v___x_3707_, 1, v___x_3715_);
lean_ctor_set(v___x_3707_, 0, v_fst_3691_);
v___x_3717_ = v___x_3707_;
goto v_reusejp_3716_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_fst_3691_);
lean_ctor_set(v_reuseFailAlloc_3719_, 1, v___x_3715_);
v___x_3717_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3716_;
}
v_reusejp_3716_:
{
lean_object* v___x_3718_; 
v___x_3718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3718_, 0, v___x_3717_);
return v___x_3718_;
}
}
else
{
lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3724_; 
v___x_3720_ = lean_unsigned_to_nat(1u);
v___x_3721_ = lean_nat_add(v_fst_3691_, v___x_3720_);
lean_dec(v_fst_3691_);
v___x_3722_ = lean_box(v___x_3710_);
if (v_isShared_3708_ == 0)
{
lean_ctor_set(v___x_3707_, 1, v___x_3722_);
lean_ctor_set(v___x_3707_, 0, v___x_3721_);
v___x_3724_ = v___x_3707_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v___x_3721_);
lean_ctor_set(v_reuseFailAlloc_3726_, 1, v___x_3722_);
v___x_3724_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
v_a_3689_ = v___x_3724_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg___boxed(lean_object* v___y_3730_, lean_object* v___x_3731_, lean_object* v___x_3732_, lean_object* v_a_3733_, lean_object* v___y_3734_){
_start:
{
lean_object* v_res_3735_; 
v_res_3735_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg(v___y_3730_, v___x_3731_, v___x_3732_, v_a_3733_);
lean_dec_ref(v___x_3732_);
lean_dec_ref(v___y_3730_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg(lean_object* v___x_3736_, lean_object* v___y_3737_, lean_object* v___x_3738_, lean_object* v_val_3739_, uint8_t v___x_3740_, lean_object* v_range_3741_, lean_object* v_b_3742_, lean_object* v_i_3743_){
_start:
{
lean_object* v_stop_3745_; lean_object* v_step_3746_; lean_object* v_a_3748_; uint8_t v___x_3751_; 
v_stop_3745_ = lean_ctor_get(v_range_3741_, 1);
v_step_3746_ = lean_ctor_get(v_range_3741_, 2);
v___x_3751_ = lean_nat_dec_lt(v_i_3743_, v_stop_3745_);
if (v___x_3751_ == 0)
{
lean_object* v___x_3752_; 
lean_dec(v_i_3743_);
v___x_3752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3752_, 0, v_b_3742_);
return v___x_3752_;
}
else
{
lean_object* v_snd_3753_; lean_object* v_fst_3754_; lean_object* v___x_3756_; uint8_t v_isShared_3757_; uint8_t v_isSharedCheck_3816_; 
v_snd_3753_ = lean_ctor_get(v_b_3742_, 1);
v_fst_3754_ = lean_ctor_get(v_b_3742_, 0);
v_isSharedCheck_3816_ = !lean_is_exclusive(v_b_3742_);
if (v_isSharedCheck_3816_ == 0)
{
v___x_3756_ = v_b_3742_;
v_isShared_3757_ = v_isSharedCheck_3816_;
goto v_resetjp_3755_;
}
else
{
lean_inc(v_snd_3753_);
lean_inc(v_fst_3754_);
lean_dec(v_b_3742_);
v___x_3756_ = lean_box(0);
v_isShared_3757_ = v_isSharedCheck_3816_;
goto v_resetjp_3755_;
}
v_resetjp_3755_:
{
lean_object* v_fst_3758_; lean_object* v_snd_3759_; lean_object* v___x_3761_; uint8_t v_isShared_3762_; uint8_t v_isSharedCheck_3815_; 
v_fst_3758_ = lean_ctor_get(v_snd_3753_, 0);
v_snd_3759_ = lean_ctor_get(v_snd_3753_, 1);
v_isSharedCheck_3815_ = !lean_is_exclusive(v_snd_3753_);
if (v_isSharedCheck_3815_ == 0)
{
v___x_3761_ = v_snd_3753_;
v_isShared_3762_ = v_isSharedCheck_3815_;
goto v_resetjp_3760_;
}
else
{
lean_inc(v_snd_3759_);
lean_inc(v_fst_3758_);
lean_dec(v_snd_3753_);
v___x_3761_ = lean_box(0);
v_isShared_3762_ = v_isSharedCheck_3815_;
goto v_resetjp_3760_;
}
v_resetjp_3760_:
{
lean_object* v___x_3763_; uint8_t v___x_3764_; lean_object* v___x_3765_; uint8_t v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3769_; 
v___x_3763_ = lean_unsigned_to_nat(0u);
v___x_3764_ = 0;
v___x_3765_ = lean_array_fget_borrowed(v___x_3736_, v_i_3743_);
v___x_3766_ = 0;
v___x_3767_ = lean_box(v___x_3766_);
if (v_isShared_3762_ == 0)
{
lean_ctor_set(v___x_3761_, 1, v___x_3767_);
lean_ctor_set(v___x_3761_, 0, v_snd_3759_);
v___x_3769_ = v___x_3761_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3814_; 
v_reuseFailAlloc_3814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3814_, 0, v_snd_3759_);
lean_ctor_set(v_reuseFailAlloc_3814_, 1, v___x_3767_);
v___x_3769_ = v_reuseFailAlloc_3814_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
lean_object* v___x_3770_; 
lean_inc(v___x_3765_);
v___x_3770_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg(v___y_3737_, v___x_3765_, v___x_3738_, v___x_3769_);
if (lean_obj_tag(v___x_3770_) == 0)
{
lean_object* v_a_3771_; lean_object* v_fst_3772_; lean_object* v_snd_3773_; lean_object* v___x_3775_; uint8_t v_isShared_3776_; uint8_t v_isSharedCheck_3805_; 
v_a_3771_ = lean_ctor_get(v___x_3770_, 0);
lean_inc(v_a_3771_);
lean_dec_ref_known(v___x_3770_, 1);
v_fst_3772_ = lean_ctor_get(v_a_3771_, 0);
v_snd_3773_ = lean_ctor_get(v_a_3771_, 1);
v_isSharedCheck_3805_ = !lean_is_exclusive(v_a_3771_);
if (v_isSharedCheck_3805_ == 0)
{
v___x_3775_ = v_a_3771_;
v_isShared_3776_ = v_isSharedCheck_3805_;
goto v_resetjp_3774_;
}
else
{
lean_inc(v_snd_3773_);
lean_inc(v_fst_3772_);
lean_dec(v_a_3771_);
v___x_3775_ = lean_box(0);
v_isShared_3776_ = v_isSharedCheck_3805_;
goto v_resetjp_3774_;
}
v_resetjp_3774_:
{
uint8_t v___y_3792_; lean_object* v___x_3795_; uint8_t v___x_3796_; 
v___x_3795_ = lean_array_get_size(v___y_3737_);
v___x_3796_ = lean_nat_dec_lt(v_fst_3772_, v___x_3795_);
if (v___x_3796_ == 0)
{
lean_dec(v_snd_3773_);
v___y_3792_ = v___x_3740_;
goto v___jp_3791_;
}
else
{
lean_object* v___x_3797_; lean_object* v___x_3798_; uint8_t v___x_3799_; 
v___x_3797_ = lean_obj_tag_nat(v_snd_3773_);
lean_dec(v_snd_3773_);
v___x_3798_ = lean_unsigned_to_nat(1u);
v___x_3799_ = lean_nat_dec_eq(v___x_3797_, v___x_3798_);
if (v___x_3799_ == 0)
{
v___y_3792_ = v___x_3799_;
goto v___jp_3791_;
}
else
{
uint8_t v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; 
lean_del_object(v___x_3775_);
lean_del_object(v___x_3756_);
v___x_3800_ = 2;
v___x_3801_ = lean_byte_array_set(v_fst_3754_, v_i_3743_, v___x_3800_);
lean_inc(v_fst_3772_);
v___x_3802_ = lean_array_set(v_fst_3758_, v_i_3743_, v_fst_3772_);
v___x_3803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3803_, 0, v___x_3802_);
lean_ctor_set(v___x_3803_, 1, v_fst_3772_);
v___x_3804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3804_, 0, v___x_3801_);
lean_ctor_set(v___x_3804_, 1, v___x_3803_);
v_a_3748_ = v___x_3804_;
goto v___jp_3747_;
}
}
v___jp_3777_:
{
lean_object* v___x_3779_; 
if (v_isShared_3776_ == 0)
{
lean_ctor_set(v___x_3775_, 1, v_fst_3772_);
lean_ctor_set(v___x_3775_, 0, v_fst_3758_);
v___x_3779_ = v___x_3775_;
goto v_reusejp_3778_;
}
else
{
lean_object* v_reuseFailAlloc_3783_; 
v_reuseFailAlloc_3783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3783_, 0, v_fst_3758_);
lean_ctor_set(v_reuseFailAlloc_3783_, 1, v_fst_3772_);
v___x_3779_ = v_reuseFailAlloc_3783_;
goto v_reusejp_3778_;
}
v_reusejp_3778_:
{
lean_object* v___x_3781_; 
if (v_isShared_3757_ == 0)
{
lean_ctor_set(v___x_3756_, 1, v___x_3779_);
v___x_3781_ = v___x_3756_;
goto v_reusejp_3780_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v_fst_3754_);
lean_ctor_set(v_reuseFailAlloc_3782_, 1, v___x_3779_);
v___x_3781_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3780_;
}
v_reusejp_3780_:
{
v_a_3748_ = v___x_3781_;
goto v___jp_3747_;
}
}
}
v___jp_3784_:
{
lean_object* v_ms_3785_; uint8_t v___x_3786_; 
v_ms_3785_ = lean_ctor_get(v___x_3765_, 1);
v___x_3786_ = lean_nat_dec_lt(v___x_3763_, v_ms_3785_);
if (v___x_3786_ == 0)
{
goto v___jp_3777_;
}
else
{
uint8_t v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; 
lean_del_object(v___x_3775_);
lean_del_object(v___x_3756_);
v___x_3787_ = 1;
v___x_3788_ = lean_byte_array_set(v_fst_3754_, v_i_3743_, v___x_3787_);
v___x_3789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3789_, 0, v_fst_3758_);
lean_ctor_set(v___x_3789_, 1, v_fst_3772_);
v___x_3790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3790_, 0, v___x_3788_);
lean_ctor_set(v___x_3790_, 1, v___x_3789_);
v_a_3748_ = v___x_3790_;
goto v___jp_3747_;
}
}
v___jp_3791_:
{
uint8_t v___x_3793_; uint8_t v___x_3794_; 
v___x_3793_ = lean_byte_array_get(v_val_3739_, v_i_3743_);
v___x_3794_ = lean_uint8_dec_eq(v___x_3793_, v___x_3764_);
if (v___x_3794_ == 0)
{
goto v___jp_3784_;
}
else
{
if (v___y_3792_ == 0)
{
goto v___jp_3777_;
}
else
{
goto v___jp_3784_;
}
}
}
}
}
else
{
lean_object* v_a_3806_; lean_object* v___x_3808_; uint8_t v_isShared_3809_; uint8_t v_isSharedCheck_3813_; 
lean_dec(v_fst_3758_);
lean_del_object(v___x_3756_);
lean_dec(v_fst_3754_);
lean_dec(v_i_3743_);
v_a_3806_ = lean_ctor_get(v___x_3770_, 0);
v_isSharedCheck_3813_ = !lean_is_exclusive(v___x_3770_);
if (v_isSharedCheck_3813_ == 0)
{
v___x_3808_ = v___x_3770_;
v_isShared_3809_ = v_isSharedCheck_3813_;
goto v_resetjp_3807_;
}
else
{
lean_inc(v_a_3806_);
lean_dec(v___x_3770_);
v___x_3808_ = lean_box(0);
v_isShared_3809_ = v_isSharedCheck_3813_;
goto v_resetjp_3807_;
}
v_resetjp_3807_:
{
lean_object* v___x_3811_; 
if (v_isShared_3809_ == 0)
{
v___x_3811_ = v___x_3808_;
goto v_reusejp_3810_;
}
else
{
lean_object* v_reuseFailAlloc_3812_; 
v_reuseFailAlloc_3812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3812_, 0, v_a_3806_);
v___x_3811_ = v_reuseFailAlloc_3812_;
goto v_reusejp_3810_;
}
v_reusejp_3810_:
{
return v___x_3811_;
}
}
}
}
}
}
}
v___jp_3747_:
{
lean_object* v___x_3749_; 
v___x_3749_ = lean_nat_add(v_i_3743_, v_step_3746_);
lean_dec(v_i_3743_);
v_b_3742_ = v_a_3748_;
v_i_3743_ = v___x_3749_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg___boxed(lean_object* v___x_3817_, lean_object* v___y_3818_, lean_object* v___x_3819_, lean_object* v_val_3820_, lean_object* v___x_3821_, lean_object* v_range_3822_, lean_object* v_b_3823_, lean_object* v_i_3824_, lean_object* v___y_3825_){
_start:
{
uint8_t v___x_19361__boxed_3826_; lean_object* v_res_3827_; 
v___x_19361__boxed_3826_ = lean_unbox(v___x_3821_);
v_res_3827_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg(v___x_3817_, v___y_3818_, v___x_3819_, v_val_3820_, v___x_19361__boxed_3826_, v_range_3822_, v_b_3823_, v_i_3824_);
lean_dec_ref(v_range_3822_);
lean_dec_ref(v_val_3820_);
lean_dec_ref(v___x_3819_);
lean_dec_ref(v___y_3818_);
lean_dec_ref(v___x_3817_);
return v_res_3827_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__22(lean_object* v_x_3828_, lean_object* v_x_3829_){
_start:
{
if (lean_obj_tag(v_x_3829_) == 0)
{
return v_x_3828_;
}
else
{
lean_object* v_key_3830_; lean_object* v_tail_3831_; lean_object* v___x_3832_; 
v_key_3830_ = lean_ctor_get(v_x_3829_, 0);
lean_inc(v_key_3830_);
v_tail_3831_ = lean_ctor_get(v_x_3829_, 2);
lean_inc(v_tail_3831_);
lean_dec_ref_known(v_x_3829_, 3);
v___x_3832_ = lean_array_push(v_x_3828_, v_key_3830_);
v_x_3828_ = v___x_3832_;
v_x_3829_ = v_tail_3831_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__23(lean_object* v_as_3834_, size_t v_i_3835_, size_t v_stop_3836_, lean_object* v_b_3837_){
_start:
{
uint8_t v___x_3838_; 
v___x_3838_ = lean_usize_dec_eq(v_i_3835_, v_stop_3836_);
if (v___x_3838_ == 0)
{
lean_object* v___x_3839_; lean_object* v___x_3840_; size_t v___x_3841_; size_t v___x_3842_; 
v___x_3839_ = lean_array_uget_borrowed(v_as_3834_, v_i_3835_);
lean_inc(v___x_3839_);
v___x_3840_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_ModuleTimes_save_spec__22(v_b_3837_, v___x_3839_);
v___x_3841_ = ((size_t)1ULL);
v___x_3842_ = lean_usize_add(v_i_3835_, v___x_3841_);
v_i_3835_ = v___x_3842_;
v_b_3837_ = v___x_3840_;
goto _start;
}
else
{
return v_b_3837_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__23___boxed(lean_object* v_as_3844_, lean_object* v_i_3845_, lean_object* v_stop_3846_, lean_object* v_b_3847_){
_start:
{
size_t v_i_boxed_3848_; size_t v_stop_boxed_3849_; lean_object* v_res_3850_; 
v_i_boxed_3848_ = lean_unbox_usize(v_i_3845_);
lean_dec(v_i_3845_);
v_stop_boxed_3849_ = lean_unbox_usize(v_stop_3846_);
lean_dec(v_stop_3846_);
v_res_3850_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__23(v_as_3844_, v_i_boxed_3848_, v_stop_boxed_3849_, v_b_3847_);
lean_dec_ref(v_as_3844_);
return v_res_3850_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg(lean_object* v___x_3851_, lean_object* v___x_3852_, lean_object* v___x_3853_, lean_object* v_range_3854_, lean_object* v_b_3855_, lean_object* v_i_3856_){
_start:
{
lean_object* v_stop_3858_; lean_object* v_step_3859_; lean_object* v_a_3861_; uint8_t v___x_3864_; 
v_stop_3858_ = lean_ctor_get(v_range_3854_, 1);
v_step_3859_ = lean_ctor_get(v_range_3854_, 2);
v___x_3864_ = lean_nat_dec_lt(v_i_3856_, v_stop_3858_);
if (v___x_3864_ == 0)
{
lean_object* v___x_3865_; 
lean_dec(v_i_3856_);
v___x_3865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3865_, 0, v_b_3855_);
return v___x_3865_;
}
else
{
uint8_t v___x_3866_; uint8_t v___x_3867_; uint8_t v___x_3868_; 
v___x_3866_ = lean_byte_array_get(v___x_3851_, v_i_3856_);
v___x_3867_ = 2;
v___x_3868_ = lean_uint8_dec_eq(v___x_3866_, v___x_3867_);
if (v___x_3868_ == 0)
{
v_a_3861_ = v_b_3855_;
goto v___jp_3860_;
}
else
{
lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; 
v___x_3869_ = lean_unsigned_to_nat(0u);
v___x_3870_ = lean_array_get_borrowed(v___x_3869_, v___x_3852_, v_i_3856_);
v___x_3871_ = lean_array_get_borrowed(v___x_3869_, v___x_3853_, v___x_3870_);
lean_inc(v___x_3871_);
v___x_3872_ = lean_array_set(v_b_3855_, v_i_3856_, v___x_3871_);
v_a_3861_ = v___x_3872_;
goto v___jp_3860_;
}
}
v___jp_3860_:
{
lean_object* v___x_3862_; 
v___x_3862_ = lean_nat_add(v_i_3856_, v_step_3859_);
lean_dec(v_i_3856_);
v_b_3855_ = v_a_3861_;
v_i_3856_ = v___x_3862_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg___boxed(lean_object* v___x_3873_, lean_object* v___x_3874_, lean_object* v___x_3875_, lean_object* v_range_3876_, lean_object* v_b_3877_, lean_object* v_i_3878_, lean_object* v___y_3879_){
_start:
{
lean_object* v_res_3880_; 
v_res_3880_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg(v___x_3873_, v___x_3874_, v___x_3875_, v_range_3876_, v_b_3877_, v_i_3878_);
lean_dec_ref(v_range_3876_);
lean_dec_ref(v___x_3875_);
lean_dec_ref(v___x_3874_);
lean_dec_ref(v___x_3873_);
return v_res_3880_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg(lean_object* v_a_3881_, lean_object* v_x_3882_){
_start:
{
if (lean_obj_tag(v_x_3882_) == 0)
{
uint8_t v___x_3883_; 
v___x_3883_ = 0;
return v___x_3883_;
}
else
{
lean_object* v_key_3884_; lean_object* v_tail_3885_; uint8_t v___x_3886_; 
v_key_3884_ = lean_ctor_get(v_x_3882_, 0);
v_tail_3885_ = lean_ctor_get(v_x_3882_, 2);
v___x_3886_ = lean_string_dec_eq(v_key_3884_, v_a_3881_);
if (v___x_3886_ == 0)
{
v_x_3882_ = v_tail_3885_;
goto _start;
}
else
{
return v___x_3886_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg___boxed(lean_object* v_a_3888_, lean_object* v_x_3889_){
_start:
{
uint8_t v_res_3890_; lean_object* v_r_3891_; 
v_res_3890_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg(v_a_3888_, v_x_3889_);
lean_dec(v_x_3889_);
lean_dec_ref(v_a_3888_);
v_r_3891_ = lean_box(v_res_3890_);
return v_r_3891_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9_spec__30___redArg(lean_object* v_x_3892_, lean_object* v_x_3893_){
_start:
{
if (lean_obj_tag(v_x_3893_) == 0)
{
return v_x_3892_;
}
else
{
lean_object* v_key_3894_; lean_object* v_value_3895_; lean_object* v_tail_3896_; lean_object* v___x_3898_; uint8_t v_isShared_3899_; uint8_t v_isSharedCheck_3919_; 
v_key_3894_ = lean_ctor_get(v_x_3893_, 0);
v_value_3895_ = lean_ctor_get(v_x_3893_, 1);
v_tail_3896_ = lean_ctor_get(v_x_3893_, 2);
v_isSharedCheck_3919_ = !lean_is_exclusive(v_x_3893_);
if (v_isSharedCheck_3919_ == 0)
{
v___x_3898_ = v_x_3893_;
v_isShared_3899_ = v_isSharedCheck_3919_;
goto v_resetjp_3897_;
}
else
{
lean_inc(v_tail_3896_);
lean_inc(v_value_3895_);
lean_inc(v_key_3894_);
lean_dec(v_x_3893_);
v___x_3898_ = lean_box(0);
v_isShared_3899_ = v_isSharedCheck_3919_;
goto v_resetjp_3897_;
}
v_resetjp_3897_:
{
lean_object* v___x_3900_; uint64_t v___x_3901_; uint64_t v___x_3902_; uint64_t v___x_3903_; uint64_t v_fold_3904_; uint64_t v___x_3905_; uint64_t v___x_3906_; uint64_t v___x_3907_; size_t v___x_3908_; size_t v___x_3909_; size_t v___x_3910_; size_t v___x_3911_; size_t v___x_3912_; lean_object* v___x_3913_; lean_object* v___x_3915_; 
v___x_3900_ = lean_array_get_size(v_x_3892_);
v___x_3901_ = lean_string_hash(v_key_3894_);
v___x_3902_ = 32ULL;
v___x_3903_ = lean_uint64_shift_right(v___x_3901_, v___x_3902_);
v_fold_3904_ = lean_uint64_xor(v___x_3901_, v___x_3903_);
v___x_3905_ = 16ULL;
v___x_3906_ = lean_uint64_shift_right(v_fold_3904_, v___x_3905_);
v___x_3907_ = lean_uint64_xor(v_fold_3904_, v___x_3906_);
v___x_3908_ = lean_uint64_to_usize(v___x_3907_);
v___x_3909_ = lean_usize_of_nat(v___x_3900_);
v___x_3910_ = ((size_t)1ULL);
v___x_3911_ = lean_usize_sub(v___x_3909_, v___x_3910_);
v___x_3912_ = lean_usize_land(v___x_3908_, v___x_3911_);
v___x_3913_ = lean_array_uget_borrowed(v_x_3892_, v___x_3912_);
lean_inc(v___x_3913_);
if (v_isShared_3899_ == 0)
{
lean_ctor_set(v___x_3898_, 2, v___x_3913_);
v___x_3915_ = v___x_3898_;
goto v_reusejp_3914_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v_key_3894_);
lean_ctor_set(v_reuseFailAlloc_3918_, 1, v_value_3895_);
lean_ctor_set(v_reuseFailAlloc_3918_, 2, v___x_3913_);
v___x_3915_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3914_;
}
v_reusejp_3914_:
{
lean_object* v___x_3916_; 
v___x_3916_ = lean_array_uset(v_x_3892_, v___x_3912_, v___x_3915_);
v_x_3892_ = v___x_3916_;
v_x_3893_ = v_tail_3896_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9___redArg(lean_object* v_i_3920_, lean_object* v_source_3921_, lean_object* v_target_3922_){
_start:
{
lean_object* v___x_3923_; uint8_t v___x_3924_; 
v___x_3923_ = lean_array_get_size(v_source_3921_);
v___x_3924_ = lean_nat_dec_lt(v_i_3920_, v___x_3923_);
if (v___x_3924_ == 0)
{
lean_dec_ref(v_source_3921_);
lean_dec(v_i_3920_);
return v_target_3922_;
}
else
{
lean_object* v_es_3925_; lean_object* v___x_3926_; lean_object* v_source_3927_; lean_object* v_target_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; 
v_es_3925_ = lean_array_fget(v_source_3921_, v_i_3920_);
v___x_3926_ = lean_box(0);
v_source_3927_ = lean_array_fset(v_source_3921_, v_i_3920_, v___x_3926_);
v_target_3928_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9_spec__30___redArg(v_target_3922_, v_es_3925_);
v___x_3929_ = lean_unsigned_to_nat(1u);
v___x_3930_ = lean_nat_add(v_i_3920_, v___x_3929_);
lean_dec(v_i_3920_);
v_i_3920_ = v___x_3930_;
v_source_3921_ = v_source_3927_;
v_target_3922_ = v_target_3928_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7___redArg(lean_object* v_data_3932_){
_start:
{
lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v_nbuckets_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; 
v___x_3933_ = lean_array_get_size(v_data_3932_);
v___x_3934_ = lean_unsigned_to_nat(2u);
v_nbuckets_3935_ = lean_nat_mul(v___x_3933_, v___x_3934_);
v___x_3936_ = lean_unsigned_to_nat(0u);
v___x_3937_ = lean_box(0);
v___x_3938_ = lean_mk_array(v_nbuckets_3935_, v___x_3937_);
v___x_3939_ = lean_array_propagate_mark(v_data_3932_, v___x_3938_);
v___x_3940_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9___redArg(v___x_3936_, v_data_3932_, v___x_3939_);
return v___x_3940_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6___redArg(lean_object* v_m_3941_, lean_object* v_a_3942_, lean_object* v_b_3943_){
_start:
{
lean_object* v_size_3944_; lean_object* v_buckets_3945_; lean_object* v___x_3946_; uint64_t v___x_3947_; uint64_t v___x_3948_; uint64_t v___x_3949_; uint64_t v_fold_3950_; uint64_t v___x_3951_; uint64_t v___x_3952_; uint64_t v___x_3953_; size_t v___x_3954_; size_t v___x_3955_; size_t v___x_3956_; size_t v___x_3957_; size_t v___x_3958_; lean_object* v_bkt_3959_; uint8_t v___x_3960_; 
v_size_3944_ = lean_ctor_get(v_m_3941_, 0);
v_buckets_3945_ = lean_ctor_get(v_m_3941_, 1);
v___x_3946_ = lean_array_get_size(v_buckets_3945_);
v___x_3947_ = lean_string_hash(v_a_3942_);
v___x_3948_ = 32ULL;
v___x_3949_ = lean_uint64_shift_right(v___x_3947_, v___x_3948_);
v_fold_3950_ = lean_uint64_xor(v___x_3947_, v___x_3949_);
v___x_3951_ = 16ULL;
v___x_3952_ = lean_uint64_shift_right(v_fold_3950_, v___x_3951_);
v___x_3953_ = lean_uint64_xor(v_fold_3950_, v___x_3952_);
v___x_3954_ = lean_uint64_to_usize(v___x_3953_);
v___x_3955_ = lean_usize_of_nat(v___x_3946_);
v___x_3956_ = ((size_t)1ULL);
v___x_3957_ = lean_usize_sub(v___x_3955_, v___x_3956_);
v___x_3958_ = lean_usize_land(v___x_3954_, v___x_3957_);
v_bkt_3959_ = lean_array_uget_borrowed(v_buckets_3945_, v___x_3958_);
v___x_3960_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg(v_a_3942_, v_bkt_3959_);
if (v___x_3960_ == 0)
{
lean_object* v___x_3962_; uint8_t v_isShared_3963_; uint8_t v_isSharedCheck_3981_; 
lean_inc_ref(v_buckets_3945_);
lean_inc(v_size_3944_);
v_isSharedCheck_3981_ = !lean_is_exclusive(v_m_3941_);
if (v_isSharedCheck_3981_ == 0)
{
lean_object* v_unused_3982_; lean_object* v_unused_3983_; 
v_unused_3982_ = lean_ctor_get(v_m_3941_, 1);
lean_dec(v_unused_3982_);
v_unused_3983_ = lean_ctor_get(v_m_3941_, 0);
lean_dec(v_unused_3983_);
v___x_3962_ = v_m_3941_;
v_isShared_3963_ = v_isSharedCheck_3981_;
goto v_resetjp_3961_;
}
else
{
lean_dec(v_m_3941_);
v___x_3962_ = lean_box(0);
v_isShared_3963_ = v_isSharedCheck_3981_;
goto v_resetjp_3961_;
}
v_resetjp_3961_:
{
lean_object* v___x_3964_; lean_object* v_size_x27_3965_; lean_object* v___x_3966_; lean_object* v_buckets_x27_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; uint8_t v___x_3973_; 
v___x_3964_ = lean_unsigned_to_nat(1u);
v_size_x27_3965_ = lean_nat_add(v_size_3944_, v___x_3964_);
lean_dec(v_size_3944_);
lean_inc(v_bkt_3959_);
v___x_3966_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3966_, 0, v_a_3942_);
lean_ctor_set(v___x_3966_, 1, v_b_3943_);
lean_ctor_set(v___x_3966_, 2, v_bkt_3959_);
v_buckets_x27_3967_ = lean_array_uset(v_buckets_3945_, v___x_3958_, v___x_3966_);
v___x_3968_ = lean_unsigned_to_nat(4u);
v___x_3969_ = lean_nat_mul(v_size_x27_3965_, v___x_3968_);
v___x_3970_ = lean_unsigned_to_nat(3u);
v___x_3971_ = lean_nat_div(v___x_3969_, v___x_3970_);
lean_dec(v___x_3969_);
v___x_3972_ = lean_array_get_size(v_buckets_x27_3967_);
v___x_3973_ = lean_nat_dec_le(v___x_3971_, v___x_3972_);
lean_dec(v___x_3971_);
if (v___x_3973_ == 0)
{
lean_object* v_val_3974_; lean_object* v___x_3976_; 
v_val_3974_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7___redArg(v_buckets_x27_3967_);
if (v_isShared_3963_ == 0)
{
lean_ctor_set(v___x_3962_, 1, v_val_3974_);
lean_ctor_set(v___x_3962_, 0, v_size_x27_3965_);
v___x_3976_ = v___x_3962_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v_size_x27_3965_);
lean_ctor_set(v_reuseFailAlloc_3977_, 1, v_val_3974_);
v___x_3976_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
return v___x_3976_;
}
}
else
{
lean_object* v___x_3979_; 
if (v_isShared_3963_ == 0)
{
lean_ctor_set(v___x_3962_, 1, v_buckets_x27_3967_);
lean_ctor_set(v___x_3962_, 0, v_size_x27_3965_);
v___x_3979_ = v___x_3962_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3980_; 
v_reuseFailAlloc_3980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3980_, 0, v_size_x27_3965_);
lean_ctor_set(v_reuseFailAlloc_3980_, 1, v_buckets_x27_3967_);
v___x_3979_ = v_reuseFailAlloc_3980_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
return v___x_3979_;
}
}
}
}
else
{
lean_dec(v_b_3943_);
lean_dec_ref(v_a_3942_);
return v_m_3941_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7_spec__9(lean_object* v___y_3984_, lean_object* v___x_3985_, lean_object* v___x_3986_, lean_object* v___x_3987_, lean_object* v_val_3988_, lean_object* v_as_3989_, size_t v_sz_3990_, size_t v_i_3991_, lean_object* v_b_3992_){
_start:
{
lean_object* v_a_3995_; uint8_t v___x_3999_; 
v___x_3999_ = lean_usize_dec_lt(v_i_3991_, v_sz_3990_);
if (v___x_3999_ == 0)
{
lean_object* v___x_4000_; 
lean_dec(v___x_3987_);
lean_dec_ref(v___x_3986_);
lean_dec_ref(v___x_3985_);
lean_dec_ref(v___y_3984_);
v___x_4000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4000_, 0, v_b_3992_);
return v___x_4000_;
}
else
{
lean_object* v_fst_4001_; lean_object* v_snd_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4033_; 
v_fst_4001_ = lean_ctor_get(v_b_3992_, 0);
v_snd_4002_ = lean_ctor_get(v_b_3992_, 1);
v_isSharedCheck_4033_ = !lean_is_exclusive(v_b_3992_);
if (v_isSharedCheck_4033_ == 0)
{
v___x_4004_ = v_b_3992_;
v_isShared_4005_ = v_isSharedCheck_4033_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_snd_4002_);
lean_inc(v_fst_4001_);
lean_dec(v_b_3992_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4033_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v___x_4010_; lean_object* v___x_4011_; lean_object* v_a_4012_; lean_object* v___x_4013_; lean_object* v___f_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; 
v___x_4010_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0));
v___x_4011_ = lean_unsigned_to_nat(0u);
v_a_4012_ = lean_array_uget_borrowed(v_as_3989_, v_i_3991_);
v___x_4013_ = l_Lake_encodeModuleName(v_a_4012_);
lean_inc_ref(v___x_4013_);
lean_inc_ref(v___y_3984_);
v___f_4014_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4014_, 0, v___x_4010_);
lean_closure_set(v___f_4014_, 1, v___y_3984_);
lean_closure_set(v___f_4014_, 2, v___x_4011_);
lean_closure_set(v___f_4014_, 3, v___x_4013_);
v___x_4015_ = lean_array_get_size(v___y_3984_);
v___x_4016_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_4015_, v___f_4014_);
if (lean_obj_tag(v___x_4016_) == 0)
{
lean_object* v___x_4017_; lean_object* v___f_4018_; lean_object* v___x_4019_; 
v___x_4017_ = ((lean_object*)(l_Lake_instInhabitedModuleTimeRow_default));
lean_inc_ref(v___x_4013_);
lean_inc_ref(v___x_3986_);
lean_inc_ref(v___x_3985_);
v___f_4018_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1___boxed), 6, 5);
lean_closure_set(v___f_4018_, 0, v___x_4017_);
lean_closure_set(v___f_4018_, 1, v___x_3985_);
lean_closure_set(v___f_4018_, 2, v___x_3986_);
lean_closure_set(v___f_4018_, 3, v___x_4013_);
lean_closure_set(v___f_4018_, 4, v___x_4011_);
lean_inc(v___x_3987_);
v___x_4019_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_3987_, v___f_4018_);
if (lean_obj_tag(v___x_4019_) == 0)
{
lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; 
lean_del_object(v___x_4004_);
v___x_4020_ = lean_box(0);
v___x_4021_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6___redArg(v_snd_4002_, v___x_4013_, v___x_4020_);
v___x_4022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4022_, 0, v_fst_4001_);
lean_ctor_set(v___x_4022_, 1, v___x_4021_);
v_a_3995_ = v___x_4022_;
goto v___jp_3994_;
}
else
{
lean_object* v_val_4023_; uint8_t v___x_4024_; uint8_t v___x_4025_; uint8_t v___x_4026_; 
lean_dec_ref(v___x_4013_);
v_val_4023_ = lean_ctor_get(v___x_4019_, 0);
lean_inc(v_val_4023_);
lean_dec_ref_known(v___x_4019_, 1);
v___x_4024_ = 0;
v___x_4025_ = lean_byte_array_get(v_fst_4001_, v_val_4023_);
v___x_4026_ = lean_uint8_dec_eq(v___x_4025_, v___x_4024_);
if (v___x_4026_ == 0)
{
lean_dec(v_val_4023_);
goto v___jp_4006_;
}
else
{
uint8_t v___x_4027_; uint8_t v___x_4028_; 
v___x_4027_ = lean_byte_array_get(v_val_3988_, v_val_4023_);
v___x_4028_ = lean_uint8_dec_eq(v___x_4027_, v___x_4024_);
if (v___x_4028_ == 0)
{
uint8_t v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; 
lean_del_object(v___x_4004_);
v___x_4029_ = 3;
v___x_4030_ = lean_byte_array_set(v_fst_4001_, v_val_4023_, v___x_4029_);
lean_dec(v_val_4023_);
v___x_4031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4031_, 0, v___x_4030_);
lean_ctor_set(v___x_4031_, 1, v_snd_4002_);
v_a_3995_ = v___x_4031_;
goto v___jp_3994_;
}
else
{
lean_dec(v_val_4023_);
goto v___jp_4006_;
}
}
}
}
else
{
lean_object* v___x_4032_; 
lean_dec_ref_known(v___x_4016_, 1);
lean_dec_ref(v___x_4013_);
lean_del_object(v___x_4004_);
v___x_4032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4032_, 0, v_fst_4001_);
lean_ctor_set(v___x_4032_, 1, v_snd_4002_);
v_a_3995_ = v___x_4032_;
goto v___jp_3994_;
}
v___jp_4006_:
{
lean_object* v___x_4008_; 
if (v_isShared_4005_ == 0)
{
v___x_4008_ = v___x_4004_;
goto v_reusejp_4007_;
}
else
{
lean_object* v_reuseFailAlloc_4009_; 
v_reuseFailAlloc_4009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4009_, 0, v_fst_4001_);
lean_ctor_set(v_reuseFailAlloc_4009_, 1, v_snd_4002_);
v___x_4008_ = v_reuseFailAlloc_4009_;
goto v_reusejp_4007_;
}
v_reusejp_4007_:
{
v_a_3995_ = v___x_4008_;
goto v___jp_3994_;
}
}
}
}
v___jp_3994_:
{
size_t v___x_3996_; size_t v___x_3997_; 
v___x_3996_ = ((size_t)1ULL);
v___x_3997_ = lean_usize_add(v_i_3991_, v___x_3996_);
v_i_3991_ = v___x_3997_;
v_b_3992_ = v_a_3995_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7_spec__9___boxed(lean_object* v___y_4034_, lean_object* v___x_4035_, lean_object* v___x_4036_, lean_object* v___x_4037_, lean_object* v_val_4038_, lean_object* v_as_4039_, lean_object* v_sz_4040_, lean_object* v_i_4041_, lean_object* v_b_4042_, lean_object* v___y_4043_){
_start:
{
size_t v_sz_boxed_4044_; size_t v_i_boxed_4045_; lean_object* v_res_4046_; 
v_sz_boxed_4044_ = lean_unbox_usize(v_sz_4040_);
lean_dec(v_sz_4040_);
v_i_boxed_4045_ = lean_unbox_usize(v_i_4041_);
lean_dec(v_i_4041_);
v_res_4046_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7_spec__9(v___y_4034_, v___x_4035_, v___x_4036_, v___x_4037_, v_val_4038_, v_as_4039_, v_sz_boxed_4044_, v_i_boxed_4045_, v_b_4042_);
lean_dec_ref(v_as_4039_);
lean_dec_ref(v_val_4038_);
return v_res_4046_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7(lean_object* v___y_4047_, lean_object* v___x_4048_, lean_object* v___x_4049_, lean_object* v___x_4050_, lean_object* v_val_4051_, lean_object* v_as_4052_, size_t v_sz_4053_, size_t v_i_4054_, lean_object* v_b_4055_){
_start:
{
lean_object* v_a_4058_; uint8_t v___x_4062_; 
v___x_4062_ = lean_usize_dec_lt(v_i_4054_, v_sz_4053_);
if (v___x_4062_ == 0)
{
lean_object* v___x_4063_; 
lean_dec(v___x_4050_);
lean_dec_ref(v___x_4049_);
lean_dec_ref(v___x_4048_);
lean_dec_ref(v___y_4047_);
v___x_4063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4063_, 0, v_b_4055_);
return v___x_4063_;
}
else
{
lean_object* v_fst_4064_; lean_object* v_snd_4065_; lean_object* v___x_4067_; uint8_t v_isShared_4068_; uint8_t v_isSharedCheck_4096_; 
v_fst_4064_ = lean_ctor_get(v_b_4055_, 0);
v_snd_4065_ = lean_ctor_get(v_b_4055_, 1);
v_isSharedCheck_4096_ = !lean_is_exclusive(v_b_4055_);
if (v_isSharedCheck_4096_ == 0)
{
v___x_4067_ = v_b_4055_;
v_isShared_4068_ = v_isSharedCheck_4096_;
goto v_resetjp_4066_;
}
else
{
lean_inc(v_snd_4065_);
lean_inc(v_fst_4064_);
lean_dec(v_b_4055_);
v___x_4067_ = lean_box(0);
v_isShared_4068_ = v_isSharedCheck_4096_;
goto v_resetjp_4066_;
}
v_resetjp_4066_:
{
lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v_a_4075_; lean_object* v___x_4076_; lean_object* v___f_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; 
v___x_4073_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg___closed__0));
v___x_4074_ = lean_unsigned_to_nat(0u);
v_a_4075_ = lean_array_uget_borrowed(v_as_4052_, v_i_4054_);
v___x_4076_ = l_Lake_encodeModuleName(v_a_4075_);
lean_inc_ref(v___x_4076_);
lean_inc_ref(v___y_4047_);
v___f_4077_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__0___boxed), 5, 4);
lean_closure_set(v___f_4077_, 0, v___x_4073_);
lean_closure_set(v___f_4077_, 1, v___y_4047_);
lean_closure_set(v___f_4077_, 2, v___x_4074_);
lean_closure_set(v___f_4077_, 3, v___x_4076_);
v___x_4078_ = lean_array_get_size(v___y_4047_);
v___x_4079_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_4078_, v___f_4077_);
if (lean_obj_tag(v___x_4079_) == 0)
{
lean_object* v___x_4080_; lean_object* v___f_4081_; lean_object* v___x_4082_; 
v___x_4080_ = ((lean_object*)(l_Lake_instInhabitedModuleTimeRow_default));
lean_inc_ref(v___x_4076_);
lean_inc_ref(v___x_4049_);
lean_inc_ref(v___x_4048_);
v___f_4081_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___lam__1___boxed), 6, 5);
lean_closure_set(v___f_4081_, 0, v___x_4080_);
lean_closure_set(v___f_4081_, 1, v___x_4048_);
lean_closure_set(v___f_4081_, 2, v___x_4049_);
lean_closure_set(v___f_4081_, 3, v___x_4076_);
lean_closure_set(v___f_4081_, 4, v___x_4074_);
lean_inc(v___x_4050_);
v___x_4082_ = l___private_Lake_Build_ModuleTimes_0__Lake_bsearch(v___x_4050_, v___f_4081_);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_object* v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; 
lean_del_object(v___x_4067_);
v___x_4083_ = lean_box(0);
v___x_4084_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6___redArg(v_snd_4065_, v___x_4076_, v___x_4083_);
v___x_4085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4085_, 0, v_fst_4064_);
lean_ctor_set(v___x_4085_, 1, v___x_4084_);
v_a_4058_ = v___x_4085_;
goto v___jp_4057_;
}
else
{
lean_object* v_val_4086_; uint8_t v___x_4087_; uint8_t v___x_4088_; uint8_t v___x_4089_; 
lean_dec_ref(v___x_4076_);
v_val_4086_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_val_4086_);
lean_dec_ref_known(v___x_4082_, 1);
v___x_4087_ = 0;
v___x_4088_ = lean_byte_array_get(v_fst_4064_, v_val_4086_);
v___x_4089_ = lean_uint8_dec_eq(v___x_4088_, v___x_4087_);
if (v___x_4089_ == 0)
{
lean_dec(v_val_4086_);
goto v___jp_4069_;
}
else
{
uint8_t v___x_4090_; uint8_t v___x_4091_; 
v___x_4090_ = lean_byte_array_get(v_val_4051_, v_val_4086_);
v___x_4091_ = lean_uint8_dec_eq(v___x_4090_, v___x_4087_);
if (v___x_4091_ == 0)
{
uint8_t v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; 
lean_del_object(v___x_4067_);
v___x_4092_ = 3;
v___x_4093_ = lean_byte_array_set(v_fst_4064_, v_val_4086_, v___x_4092_);
lean_dec(v_val_4086_);
v___x_4094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4094_, 0, v___x_4093_);
lean_ctor_set(v___x_4094_, 1, v_snd_4065_);
v_a_4058_ = v___x_4094_;
goto v___jp_4057_;
}
else
{
lean_dec(v_val_4086_);
goto v___jp_4069_;
}
}
}
}
else
{
lean_object* v___x_4095_; 
lean_dec_ref_known(v___x_4079_, 1);
lean_dec_ref(v___x_4076_);
lean_del_object(v___x_4067_);
v___x_4095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4095_, 0, v_fst_4064_);
lean_ctor_set(v___x_4095_, 1, v_snd_4065_);
v_a_4058_ = v___x_4095_;
goto v___jp_4057_;
}
v___jp_4069_:
{
lean_object* v___x_4071_; 
if (v_isShared_4068_ == 0)
{
v___x_4071_ = v___x_4067_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4072_; 
v_reuseFailAlloc_4072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4072_, 0, v_fst_4064_);
lean_ctor_set(v_reuseFailAlloc_4072_, 1, v_snd_4065_);
v___x_4071_ = v_reuseFailAlloc_4072_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
v_a_4058_ = v___x_4071_;
goto v___jp_4057_;
}
}
}
}
v___jp_4057_:
{
size_t v___x_4059_; size_t v___x_4060_; lean_object* v___x_4061_; 
v___x_4059_ = ((size_t)1ULL);
v___x_4060_ = lean_usize_add(v_i_4054_, v___x_4059_);
v___x_4061_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7_spec__9(v___y_4047_, v___x_4048_, v___x_4049_, v___x_4050_, v_val_4051_, v_as_4052_, v_sz_4053_, v___x_4060_, v_a_4058_);
return v___x_4061_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7___boxed(lean_object* v___y_4097_, lean_object* v___x_4098_, lean_object* v___x_4099_, lean_object* v___x_4100_, lean_object* v_val_4101_, lean_object* v_as_4102_, lean_object* v_sz_4103_, lean_object* v_i_4104_, lean_object* v_b_4105_, lean_object* v___y_4106_){
_start:
{
size_t v_sz_boxed_4107_; size_t v_i_boxed_4108_; lean_object* v_res_4109_; 
v_sz_boxed_4107_ = lean_unbox_usize(v_sz_4103_);
lean_dec(v_sz_4103_);
v_i_boxed_4108_ = lean_unbox_usize(v_i_4104_);
lean_dec(v_i_4104_);
v_res_4109_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7(v___y_4097_, v___x_4098_, v___x_4099_, v___x_4100_, v_val_4101_, v_as_4102_, v_sz_boxed_4107_, v_i_boxed_4108_, v_b_4105_);
lean_dec_ref(v_as_4102_);
lean_dec_ref(v_val_4101_);
return v_res_4109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__10(lean_object* v___y_4110_, lean_object* v___x_4111_, lean_object* v___x_4112_, lean_object* v___x_4113_, lean_object* v_val_4114_, lean_object* v_as_4115_, size_t v_sz_4116_, size_t v_i_4117_, lean_object* v_b_4118_){
_start:
{
uint8_t v___x_4120_; 
v___x_4120_ = lean_usize_dec_lt(v_i_4117_, v_sz_4116_);
if (v___x_4120_ == 0)
{
lean_object* v___x_4121_; 
lean_dec(v___x_4113_);
lean_dec_ref(v___x_4112_);
lean_dec_ref(v___x_4111_);
lean_dec_ref(v___y_4110_);
v___x_4121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4121_, 0, v_b_4118_);
return v___x_4121_;
}
else
{
lean_object* v_a_4122_; lean_object* v_snd_4123_; lean_object* v_fst_4124_; lean_object* v_snd_4125_; lean_object* v___x_4127_; uint8_t v_isShared_4128_; uint8_t v_isSharedCheck_4149_; 
v_a_4122_ = lean_array_uget_borrowed(v_as_4115_, v_i_4117_);
v_snd_4123_ = lean_ctor_get(v_a_4122_, 1);
v_fst_4124_ = lean_ctor_get(v_b_4118_, 0);
v_snd_4125_ = lean_ctor_get(v_b_4118_, 1);
v_isSharedCheck_4149_ = !lean_is_exclusive(v_b_4118_);
if (v_isSharedCheck_4149_ == 0)
{
v___x_4127_ = v_b_4118_;
v_isShared_4128_ = v_isSharedCheck_4149_;
goto v_resetjp_4126_;
}
else
{
lean_inc(v_snd_4125_);
lean_inc(v_fst_4124_);
lean_dec(v_b_4118_);
v___x_4127_ = lean_box(0);
v_isShared_4128_ = v_isSharedCheck_4149_;
goto v_resetjp_4126_;
}
v_resetjp_4126_:
{
lean_object* v_imports_4129_; lean_object* v___x_4131_; 
v_imports_4129_ = lean_ctor_get(v_snd_4123_, 2);
if (v_isShared_4128_ == 0)
{
v___x_4131_ = v___x_4127_;
goto v_reusejp_4130_;
}
else
{
lean_object* v_reuseFailAlloc_4148_; 
v_reuseFailAlloc_4148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4148_, 0, v_fst_4124_);
lean_ctor_set(v_reuseFailAlloc_4148_, 1, v_snd_4125_);
v___x_4131_ = v_reuseFailAlloc_4148_;
goto v_reusejp_4130_;
}
v_reusejp_4130_:
{
size_t v_sz_4132_; size_t v___x_4133_; lean_object* v___x_4134_; 
v_sz_4132_ = lean_array_size(v_imports_4129_);
v___x_4133_ = ((size_t)0ULL);
lean_inc(v___x_4113_);
lean_inc_ref(v___x_4112_);
lean_inc_ref(v___x_4111_);
lean_inc_ref(v___y_4110_);
v___x_4134_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__7(v___y_4110_, v___x_4111_, v___x_4112_, v___x_4113_, v_val_4114_, v_imports_4129_, v_sz_4132_, v___x_4133_, v___x_4131_);
if (lean_obj_tag(v___x_4134_) == 0)
{
lean_object* v_a_4135_; lean_object* v_fst_4136_; lean_object* v_snd_4137_; lean_object* v___x_4139_; uint8_t v_isShared_4140_; uint8_t v_isSharedCheck_4147_; 
v_a_4135_ = lean_ctor_get(v___x_4134_, 0);
lean_inc(v_a_4135_);
lean_dec_ref_known(v___x_4134_, 1);
v_fst_4136_ = lean_ctor_get(v_a_4135_, 0);
v_snd_4137_ = lean_ctor_get(v_a_4135_, 1);
v_isSharedCheck_4147_ = !lean_is_exclusive(v_a_4135_);
if (v_isSharedCheck_4147_ == 0)
{
v___x_4139_ = v_a_4135_;
v_isShared_4140_ = v_isSharedCheck_4147_;
goto v_resetjp_4138_;
}
else
{
lean_inc(v_snd_4137_);
lean_inc(v_fst_4136_);
lean_dec(v_a_4135_);
v___x_4139_ = lean_box(0);
v_isShared_4140_ = v_isSharedCheck_4147_;
goto v_resetjp_4138_;
}
v_resetjp_4138_:
{
lean_object* v___x_4142_; 
if (v_isShared_4140_ == 0)
{
v___x_4142_ = v___x_4139_;
goto v_reusejp_4141_;
}
else
{
lean_object* v_reuseFailAlloc_4146_; 
v_reuseFailAlloc_4146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4146_, 0, v_fst_4136_);
lean_ctor_set(v_reuseFailAlloc_4146_, 1, v_snd_4137_);
v___x_4142_ = v_reuseFailAlloc_4146_;
goto v_reusejp_4141_;
}
v_reusejp_4141_:
{
size_t v___x_4143_; size_t v___x_4144_; 
v___x_4143_ = ((size_t)1ULL);
v___x_4144_ = lean_usize_add(v_i_4117_, v___x_4143_);
v_i_4117_ = v___x_4144_;
v_b_4118_ = v___x_4142_;
goto _start;
}
}
}
else
{
lean_dec(v___x_4113_);
lean_dec_ref(v___x_4112_);
lean_dec_ref(v___x_4111_);
lean_dec_ref(v___y_4110_);
return v___x_4134_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__10___boxed(lean_object* v___y_4150_, lean_object* v___x_4151_, lean_object* v___x_4152_, lean_object* v___x_4153_, lean_object* v_val_4154_, lean_object* v_as_4155_, lean_object* v_sz_4156_, lean_object* v_i_4157_, lean_object* v_b_4158_, lean_object* v___y_4159_){
_start:
{
size_t v_sz_boxed_4160_; size_t v_i_boxed_4161_; lean_object* v_res_4162_; 
v_sz_boxed_4160_ = lean_unbox_usize(v_sz_4156_);
lean_dec(v_sz_4156_);
v_i_boxed_4161_ = lean_unbox_usize(v_i_4157_);
lean_dec(v_i_4157_);
v_res_4162_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__10(v___y_4150_, v___x_4151_, v___x_4152_, v___x_4153_, v_val_4154_, v_as_4155_, v_sz_boxed_4160_, v_i_boxed_4161_, v_b_4158_);
lean_dec_ref(v_as_4155_);
lean_dec_ref(v_val_4154_);
return v_res_4162_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__5(lean_object* v_val_4163_, lean_object* v_as_4164_, size_t v_sz_4165_, size_t v_i_4166_, lean_object* v_b_4167_){
_start:
{
lean_object* v_a_4170_; uint8_t v___x_4174_; 
v___x_4174_ = lean_usize_dec_lt(v_i_4166_, v_sz_4165_);
if (v___x_4174_ == 0)
{
lean_object* v___x_4175_; 
v___x_4175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4175_, 0, v_b_4167_);
return v___x_4175_;
}
else
{
uint8_t v___x_4176_; lean_object* v_a_4177_; uint8_t v___x_4178_; uint8_t v___x_4179_; 
v___x_4176_ = 0;
v_a_4177_ = lean_array_uget_borrowed(v_as_4164_, v_i_4166_);
v___x_4178_ = lean_byte_array_get(v_b_4167_, v_a_4177_);
v___x_4179_ = lean_uint8_dec_eq(v___x_4178_, v___x_4176_);
if (v___x_4179_ == 0)
{
v_a_4170_ = v_b_4167_;
goto v___jp_4169_;
}
else
{
uint8_t v___x_4180_; uint8_t v___x_4181_; 
v___x_4180_ = lean_byte_array_get(v_val_4163_, v_a_4177_);
v___x_4181_ = lean_uint8_dec_eq(v___x_4180_, v___x_4176_);
if (v___x_4181_ == 0)
{
uint8_t v___x_4182_; lean_object* v___x_4183_; 
v___x_4182_ = 3;
v___x_4183_ = lean_byte_array_set(v_b_4167_, v_a_4177_, v___x_4182_);
v_a_4170_ = v___x_4183_;
goto v___jp_4169_;
}
else
{
v_a_4170_ = v_b_4167_;
goto v___jp_4169_;
}
}
}
v___jp_4169_:
{
size_t v___x_4171_; size_t v___x_4172_; 
v___x_4171_ = ((size_t)1ULL);
v___x_4172_ = lean_usize_add(v_i_4166_, v___x_4171_);
v_i_4166_ = v___x_4172_;
v_b_4167_ = v_a_4170_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__5___boxed(lean_object* v_val_4184_, lean_object* v_as_4185_, lean_object* v_sz_4186_, lean_object* v_i_4187_, lean_object* v_b_4188_, lean_object* v___y_4189_){
_start:
{
size_t v_sz_boxed_4190_; size_t v_i_boxed_4191_; lean_object* v_res_4192_; 
v_sz_boxed_4190_ = lean_unbox_usize(v_sz_4186_);
lean_dec(v_sz_4186_);
v_i_boxed_4191_ = lean_unbox_usize(v_i_4187_);
lean_dec(v_i_4187_);
v_res_4192_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__5(v_val_4184_, v_as_4185_, v_sz_boxed_4190_, v_i_boxed_4191_, v_b_4188_);
lean_dec_ref(v_as_4185_);
lean_dec_ref(v_val_4184_);
return v_res_4192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg(lean_object* v___x_4193_, lean_object* v___x_4194_, lean_object* v_val_4195_, lean_object* v_range_4196_, lean_object* v_b_4197_, lean_object* v_i_4198_){
_start:
{
lean_object* v_stop_4200_; lean_object* v_step_4201_; lean_object* v_a_4203_; uint8_t v___x_4206_; 
v_stop_4200_ = lean_ctor_get(v_range_4196_, 1);
v_step_4201_ = lean_ctor_get(v_range_4196_, 2);
v___x_4206_ = lean_nat_dec_lt(v_i_4198_, v_stop_4200_);
if (v___x_4206_ == 0)
{
lean_object* v___x_4207_; 
lean_dec(v_i_4198_);
v___x_4207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4207_, 0, v_b_4197_);
return v___x_4207_;
}
else
{
uint8_t v___x_4208_; uint8_t v___x_4209_; uint8_t v___x_4210_; 
v___x_4208_ = lean_byte_array_get(v_b_4197_, v_i_4198_);
v___x_4209_ = 1;
v___x_4210_ = lean_uint8_dec_eq(v___x_4208_, v___x_4209_);
if (v___x_4210_ == 0)
{
v_a_4203_ = v_b_4197_;
goto v___jp_4202_;
}
else
{
lean_object* v___x_4211_; lean_object* v_impStart_4212_; lean_object* v_impStop_4213_; lean_object* v___x_4214_; size_t v_sz_4215_; size_t v___x_4216_; lean_object* v___x_4217_; 
v___x_4211_ = lean_array_fget_borrowed(v___x_4193_, v_i_4198_);
v_impStart_4212_ = lean_ctor_get(v___x_4211_, 5);
v_impStop_4213_ = lean_ctor_get(v___x_4211_, 6);
lean_inc(v_impStop_4213_);
lean_inc(v_impStart_4212_);
v___x_4214_ = l___private_Lake_Build_ModuleTimes_0__Lake_importIndices(v___x_4194_, v_impStart_4212_, v_impStop_4213_);
v_sz_4215_ = lean_array_size(v___x_4214_);
v___x_4216_ = ((size_t)0ULL);
v___x_4217_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__5(v_val_4195_, v___x_4214_, v_sz_4215_, v___x_4216_, v_b_4197_);
lean_dec_ref(v___x_4214_);
if (lean_obj_tag(v___x_4217_) == 0)
{
lean_object* v_a_4218_; 
v_a_4218_ = lean_ctor_get(v___x_4217_, 0);
lean_inc(v_a_4218_);
lean_dec_ref_known(v___x_4217_, 1);
v_a_4203_ = v_a_4218_;
goto v___jp_4202_;
}
else
{
lean_dec(v_i_4198_);
return v___x_4217_;
}
}
}
v___jp_4202_:
{
lean_object* v___x_4204_; 
v___x_4204_ = lean_nat_add(v_i_4198_, v_step_4201_);
lean_dec(v_i_4198_);
v_b_4197_ = v_a_4203_;
v_i_4198_ = v___x_4204_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg___boxed(lean_object* v___x_4219_, lean_object* v___x_4220_, lean_object* v_val_4221_, lean_object* v_range_4222_, lean_object* v_b_4223_, lean_object* v_i_4224_, lean_object* v___y_4225_){
_start:
{
lean_object* v_res_4226_; 
v_res_4226_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg(v___x_4219_, v___x_4220_, v_val_4221_, v_range_4222_, v_b_4223_, v_i_4224_);
lean_dec_ref(v_range_4222_);
lean_dec_ref(v_val_4221_);
lean_dec_ref(v___x_4220_);
lean_dec_ref(v___x_4219_);
return v_res_4226_;
}
}
static lean_object* _init_l_Lake_ModuleTimes_save___closed__1(void){
_start:
{
lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; 
v___x_4228_ = lean_box(0);
v___x_4229_ = lean_unsigned_to_nat(16u);
v___x_4230_ = lean_mk_array(v___x_4229_, v___x_4228_);
return v___x_4230_;
}
}
static lean_object* _init_l_Lake_ModuleTimes_save___closed__2(void){
_start:
{
lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; 
v___x_4231_ = lean_obj_once(&l_Lake_ModuleTimes_save___closed__1, &l_Lake_ModuleTimes_save___closed__1_once, _init_l_Lake_ModuleTimes_save___closed__1);
v___x_4232_ = lean_unsigned_to_nat(0u);
v___x_4233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4233_, 0, v___x_4232_);
lean_ctor_set(v___x_4233_, 1, v___x_4231_);
return v___x_4233_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save(lean_object* v_logger_4236_, lean_object* v_self_4237_, lean_object* v_sourceOf_4238_){
_start:
{
lean_object* v_path_4240_; lean_object* v_stamp_x3f_4241_; lean_object* v_file_4242_; lean_object* v_new_4243_; lean_object* v_seen_4244_; lean_object* v___x_4245_; lean_object* v___y_4247_; lean_object* v___y_4248_; lean_object* v___y_4249_; lean_object* v___y_4250_; lean_object* v___y_4251_; lean_object* v___y_4252_; lean_object* v___y_4253_; lean_object* v___y_4254_; lean_object* v___y_4255_; size_t v___y_4256_; lean_object* v___y_4257_; lean_object* v___y_4352_; lean_object* v___y_4353_; lean_object* v___y_4354_; lean_object* v___y_4355_; lean_object* v___y_4356_; lean_object* v___y_4357_; size_t v___y_4358_; lean_object* v___y_4359_; lean_object* v___y_4360_; lean_object* v___y_4361_; lean_object* v___y_4362_; lean_object* v___y_4363_; lean_object* v___y_4364_; lean_object* v___y_4365_; lean_object* v___y_4368_; lean_object* v___y_4369_; lean_object* v___y_4370_; lean_object* v___y_4371_; lean_object* v___y_4372_; lean_object* v___y_4373_; size_t v___y_4374_; lean_object* v___y_4375_; lean_object* v___y_4376_; lean_object* v___y_4377_; lean_object* v___y_4378_; lean_object* v___y_4379_; lean_object* v___y_4380_; lean_object* v___y_4381_; lean_object* v___y_4384_; lean_object* v___y_4385_; lean_object* v___y_4386_; lean_object* v___y_4387_; lean_object* v___y_4388_; lean_object* v___y_4389_; lean_object* v___y_4390_; lean_object* v___y_4391_; size_t v___y_4392_; lean_object* v___y_4393_; lean_object* v___y_4394_; uint8_t v___x_4399_; lean_object* v___y_4401_; lean_object* v___y_4402_; lean_object* v___y_4403_; lean_object* v___y_4404_; lean_object* v___y_4405_; lean_object* v___y_4406_; lean_object* v___y_4407_; lean_object* v___y_4477_; lean_object* v___y_4478_; lean_object* v___y_4479_; lean_object* v___y_4480_; lean_object* v___y_4481_; lean_object* v___y_4482_; lean_object* v___y_4483_; lean_object* v___y_4484_; lean_object* v___y_4485_; lean_object* v___y_4486_; lean_object* v___y_4489_; lean_object* v___y_4490_; lean_object* v___y_4491_; lean_object* v___y_4492_; lean_object* v___y_4493_; lean_object* v___y_4494_; lean_object* v___y_4495_; lean_object* v___y_4496_; lean_object* v___y_4497_; lean_object* v___y_4498_; lean_object* v___y_4501_; lean_object* v___y_4502_; lean_object* v___y_4503_; lean_object* v___y_4504_; lean_object* v___y_4505_; lean_object* v___y_4506_; lean_object* v_file_4513_; 
v_path_4240_ = lean_ctor_get(v_self_4237_, 0);
lean_inc_ref(v_path_4240_);
v_stamp_x3f_4241_ = lean_ctor_get(v_self_4237_, 1);
lean_inc(v_stamp_x3f_4241_);
v_file_4242_ = lean_ctor_get(v_self_4237_, 2);
lean_inc_ref(v_file_4242_);
v_new_4243_ = lean_ctor_get(v_self_4237_, 4);
lean_inc(v_new_4243_);
v_seen_4244_ = lean_ctor_get(v_self_4237_, 5);
lean_inc(v_seen_4244_);
lean_dec_ref(v_self_4237_);
v___x_4245_ = lean_st_ref_get(v_new_4243_);
lean_dec(v_new_4243_);
v___x_4399_ = l_List_isEmpty___redArg(v___x_4245_);
if (v___x_4399_ == 0)
{
lean_object* v___x_4528_; 
v___x_4528_ = l_Lake_moduleTimesStamp_x3f(v_path_4240_);
if (lean_obj_tag(v___x_4528_) == 0)
{
lean_object* v_a_4529_; uint8_t v___x_4530_; 
v_a_4529_ = lean_ctor_get(v___x_4528_, 0);
lean_inc(v_a_4529_);
lean_dec_ref_known(v___x_4528_, 1);
v___x_4530_ = l_instBEqOption_beq___at___00Lake_ModuleTimes_save_spec__27(v_a_4529_, v_stamp_x3f_4241_);
lean_dec(v_stamp_x3f_4241_);
lean_dec(v_a_4529_);
if (v___x_4530_ == 0)
{
lean_object* v___x_4531_; 
lean_dec_ref(v_file_4242_);
lean_inc_ref(v_path_4240_);
v___x_4531_ = l_Lake_readModuleTimes(v_logger_4236_, v_path_4240_);
if (lean_obj_tag(v___x_4531_) == 0)
{
lean_object* v_a_4532_; 
v_a_4532_ = lean_ctor_get(v___x_4531_, 0);
lean_inc(v_a_4532_);
lean_dec_ref_known(v___x_4531_, 1);
v_file_4513_ = v_a_4532_;
goto v___jp_4512_;
}
else
{
lean_object* v_a_4533_; lean_object* v___x_4535_; uint8_t v_isShared_4536_; uint8_t v_isSharedCheck_4540_; 
lean_dec(v___x_4245_);
lean_dec(v_seen_4244_);
lean_dec_ref(v_path_4240_);
lean_dec_ref(v_sourceOf_4238_);
v_a_4533_ = lean_ctor_get(v___x_4531_, 0);
v_isSharedCheck_4540_ = !lean_is_exclusive(v___x_4531_);
if (v_isSharedCheck_4540_ == 0)
{
v___x_4535_ = v___x_4531_;
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
else
{
lean_inc(v_a_4533_);
lean_dec(v___x_4531_);
v___x_4535_ = lean_box(0);
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
v_resetjp_4534_:
{
lean_object* v___x_4538_; 
if (v_isShared_4536_ == 0)
{
v___x_4538_ = v___x_4535_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4533_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
}
}
else
{
lean_dec_ref(v_logger_4236_);
v_file_4513_ = v_file_4242_;
goto v___jp_4512_;
}
}
else
{
lean_object* v_a_4541_; lean_object* v___x_4543_; uint8_t v_isShared_4544_; uint8_t v_isSharedCheck_4548_; 
lean_dec(v___x_4245_);
lean_dec(v_seen_4244_);
lean_dec_ref(v_file_4242_);
lean_dec(v_stamp_x3f_4241_);
lean_dec_ref(v_path_4240_);
lean_dec_ref(v_sourceOf_4238_);
lean_dec_ref(v_logger_4236_);
v_a_4541_ = lean_ctor_get(v___x_4528_, 0);
v_isSharedCheck_4548_ = !lean_is_exclusive(v___x_4528_);
if (v_isSharedCheck_4548_ == 0)
{
v___x_4543_ = v___x_4528_;
v_isShared_4544_ = v_isSharedCheck_4548_;
goto v_resetjp_4542_;
}
else
{
lean_inc(v_a_4541_);
lean_dec(v___x_4528_);
v___x_4543_ = lean_box(0);
v_isShared_4544_ = v_isSharedCheck_4548_;
goto v_resetjp_4542_;
}
v_resetjp_4542_:
{
lean_object* v___x_4546_; 
if (v_isShared_4544_ == 0)
{
v___x_4546_ = v___x_4543_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4547_; 
v_reuseFailAlloc_4547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4547_, 0, v_a_4541_);
v___x_4546_ = v_reuseFailAlloc_4547_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
return v___x_4546_;
}
}
}
}
else
{
lean_object* v___x_4549_; lean_object* v___x_4550_; 
lean_dec(v___x_4245_);
lean_dec(v_seen_4244_);
lean_dec_ref(v_file_4242_);
lean_dec(v_stamp_x3f_4241_);
lean_dec_ref(v_path_4240_);
lean_dec_ref(v_sourceOf_4238_);
lean_dec_ref(v_logger_4236_);
v___x_4549_ = lean_unsigned_to_nat(0u);
v___x_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4550_, 0, v___x_4549_);
return v___x_4550_;
}
v___jp_4246_:
{
lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; 
v___x_4258_ = lean_array_get_size(v___y_4253_);
v___x_4259_ = lean_nat_add(v___y_4251_, v___x_4258_);
v___x_4260_ = lean_array_get_size(v___y_4257_);
v___x_4261_ = lean_nat_add(v___x_4259_, v___x_4260_);
lean_dec(v___x_4259_);
v___x_4262_ = lean_mk_empty_array_with_capacity(v___x_4261_);
lean_inc_n(v___x_4261_, 3);
lean_inc(v___y_4251_);
v___x_4263_ = lean_mk_array(v___y_4251_, v___x_4261_);
v___x_4264_ = lean_mk_array(v___x_4258_, v___x_4261_);
v___x_4265_ = lean_mk_array(v___x_4260_, v___x_4261_);
lean_inc_n(v___y_4252_, 3);
v___x_4266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4266_, 0, v___y_4252_);
lean_ctor_set(v___x_4266_, 1, v___y_4252_);
v___x_4267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4267_, 0, v___y_4252_);
lean_ctor_set(v___x_4267_, 1, v___x_4266_);
v___x_4268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4268_, 0, v___x_4265_);
lean_ctor_set(v___x_4268_, 1, v___x_4267_);
v___x_4269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4269_, 0, v___x_4264_);
lean_ctor_set(v___x_4269_, 1, v___x_4268_);
v___x_4270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4270_, 0, v___x_4263_);
lean_ctor_set(v___x_4270_, 1, v___x_4269_);
v___x_4271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4271_, 0, v___x_4262_);
lean_ctor_set(v___x_4271_, 1, v___x_4270_);
v___x_4272_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg(v___y_4251_, v___y_4249_, v___x_4260_, v___y_4257_, v___y_4253_, v___y_4250_, v___y_4248_, v___x_4258_, v___x_4271_);
if (lean_obj_tag(v___x_4272_) == 0)
{
lean_object* v_a_4273_; lean_object* v_snd_4274_; lean_object* v_snd_4275_; lean_object* v_snd_4276_; lean_object* v_fst_4277_; lean_object* v_fst_4278_; lean_object* v_fst_4279_; lean_object* v_fst_4280_; lean_object* v___x_4282_; uint8_t v_isShared_4283_; uint8_t v_isSharedCheck_4341_; 
v_a_4273_ = lean_ctor_get(v___x_4272_, 0);
lean_inc(v_a_4273_);
lean_dec_ref_known(v___x_4272_, 1);
v_snd_4274_ = lean_ctor_get(v_a_4273_, 1);
lean_inc(v_snd_4274_);
v_snd_4275_ = lean_ctor_get(v_snd_4274_, 1);
lean_inc(v_snd_4275_);
v_snd_4276_ = lean_ctor_get(v_snd_4275_, 1);
lean_inc(v_snd_4276_);
v_fst_4277_ = lean_ctor_get(v_a_4273_, 0);
lean_inc(v_fst_4277_);
lean_dec(v_a_4273_);
v_fst_4278_ = lean_ctor_get(v_snd_4274_, 0);
lean_inc(v_fst_4278_);
lean_dec(v_snd_4274_);
v_fst_4279_ = lean_ctor_get(v_snd_4275_, 0);
lean_inc(v_fst_4279_);
lean_dec(v_snd_4275_);
v_fst_4280_ = lean_ctor_get(v_snd_4276_, 0);
v_isSharedCheck_4341_ = !lean_is_exclusive(v_snd_4276_);
if (v_isSharedCheck_4341_ == 0)
{
lean_object* v_unused_4342_; 
v_unused_4342_ = lean_ctor_get(v_snd_4276_, 1);
lean_dec(v_unused_4342_);
v___x_4282_ = v_snd_4276_;
v_isShared_4283_ = v_isSharedCheck_4341_;
goto v_resetjp_4281_;
}
else
{
lean_inc(v_fst_4280_);
lean_dec(v_snd_4276_);
v___x_4282_ = lean_box(0);
v_isShared_4283_ = v_isSharedCheck_4341_;
goto v_resetjp_4281_;
}
v_resetjp_4281_:
{
lean_object* v___x_4284_; lean_object* v_a_4285_; lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4289_; 
lean_inc(v___y_4252_);
v___x_4284_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg(v___y_4249_, v___y_4254_, v_fst_4279_, v___y_4247_, v_fst_4278_, v___y_4252_);
lean_dec_ref(v___y_4247_);
lean_dec(v___y_4254_);
lean_dec(v___y_4249_);
v_a_4285_ = lean_ctor_get(v___x_4284_, 0);
lean_inc(v_a_4285_);
lean_dec_ref(v___x_4284_);
v___x_4286_ = lean_array_get_size(v_fst_4277_);
v___x_4287_ = lean_mk_empty_array_with_capacity(v___x_4286_);
lean_inc_ref(v___x_4287_);
if (v_isShared_4283_ == 0)
{
lean_ctor_set(v___x_4282_, 1, v___x_4287_);
lean_ctor_set(v___x_4282_, 0, v___x_4287_);
v___x_4289_ = v___x_4282_;
goto v_reusejp_4288_;
}
else
{
lean_object* v_reuseFailAlloc_4340_; 
v_reuseFailAlloc_4340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4340_, 0, v___x_4287_);
lean_ctor_set(v_reuseFailAlloc_4340_, 1, v___x_4287_);
v___x_4289_ = v_reuseFailAlloc_4340_;
goto v_reusejp_4288_;
}
v_reusejp_4288_:
{
size_t v_sz_4290_; lean_object* v___x_4291_; 
v_sz_4290_ = lean_array_size(v_fst_4277_);
lean_inc_ref(v___y_4257_);
lean_inc_ref(v___y_4253_);
lean_inc_ref(v___y_4248_);
lean_inc_ref(v___y_4250_);
v___x_4291_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__16(v___y_4250_, v___y_4248_, v_a_4285_, v___x_4261_, v___y_4253_, v___y_4257_, v___y_4251_, v___x_4260_, v_fst_4280_, v_fst_4279_, v_fst_4277_, v_sz_4290_, v___y_4256_, v___x_4289_);
lean_dec(v_fst_4279_);
lean_dec(v_fst_4280_);
lean_dec(v___x_4261_);
lean_dec(v_a_4285_);
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_object* v_a_4292_; lean_object* v_fst_4293_; lean_object* v_snd_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; 
v_a_4292_ = lean_ctor_get(v___x_4291_, 0);
lean_inc(v_a_4292_);
lean_dec_ref_known(v___x_4291_, 1);
v_fst_4293_ = lean_ctor_get(v_a_4292_, 0);
lean_inc(v_fst_4293_);
v_snd_4294_ = lean_ctor_get(v_a_4292_, 1);
lean_inc(v_snd_4294_);
lean_dec(v_a_4292_);
v___x_4295_ = lean_mk_empty_array_with_capacity(v___y_4252_);
v___x_4296_ = lean_mk_array(v___x_4286_, v___x_4295_);
v___x_4297_ = lean_array_get_size(v_snd_4294_);
lean_inc(v___y_4255_);
lean_inc_n(v___y_4252_, 2);
v___x_4298_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4298_, 0, v___y_4252_);
lean_ctor_set(v___x_4298_, 1, v___x_4297_);
lean_ctor_set(v___x_4298_, 2, v___y_4255_);
v___x_4299_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg(v_snd_4294_, v___x_4298_, v___x_4296_, v___y_4252_);
lean_dec_ref_known(v___x_4298_, 3);
if (lean_obj_tag(v___x_4299_) == 0)
{
lean_object* v_a_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v_a_4305_; lean_object* v___x_4306_; 
v_a_4300_ = lean_ctor_get(v___x_4299_, 0);
lean_inc(v_a_4300_);
lean_dec_ref_known(v___x_4299_, 1);
v___x_4301_ = l_Lake_remainingPaths(v_fst_4293_, v_a_4300_);
lean_dec(v_a_4300_);
v___x_4302_ = ((lean_object*)(l_Lake_ModuleTimes_save___closed__0));
lean_inc(v___y_4252_);
v___x_4303_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4303_, 0, v___y_4252_);
lean_ctor_set(v___x_4303_, 1, v___x_4286_);
lean_ctor_set(v___x_4303_, 2, v___y_4255_);
v___x_4304_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg(v_fst_4293_, v_snd_4294_, v___x_4301_, v___y_4250_, v___y_4248_, v_fst_4277_, v___y_4253_, v___y_4257_, v___x_4303_, v___x_4302_, v___y_4252_);
lean_dec_ref_known(v___x_4303_, 3);
lean_dec_ref(v___y_4257_);
lean_dec_ref(v___y_4253_);
lean_dec(v_fst_4277_);
lean_dec_ref(v___y_4248_);
lean_dec_ref(v___y_4250_);
lean_dec_ref(v___x_4301_);
lean_dec(v_snd_4294_);
lean_dec(v_fst_4293_);
v_a_4305_ = lean_ctor_get(v___x_4304_, 0);
lean_inc(v_a_4305_);
lean_dec_ref(v___x_4304_);
v___x_4306_ = l_Lake_writeModuleTimesFile(v_path_4240_, v_a_4305_);
lean_dec(v_a_4305_);
if (lean_obj_tag(v___x_4306_) == 0)
{
lean_object* v___x_4308_; uint8_t v_isShared_4309_; uint8_t v_isSharedCheck_4314_; 
v_isSharedCheck_4314_ = !lean_is_exclusive(v___x_4306_);
if (v_isSharedCheck_4314_ == 0)
{
lean_object* v_unused_4315_; 
v_unused_4315_ = lean_ctor_get(v___x_4306_, 0);
lean_dec(v_unused_4315_);
v___x_4308_ = v___x_4306_;
v_isShared_4309_ = v_isSharedCheck_4314_;
goto v_resetjp_4307_;
}
else
{
lean_dec(v___x_4306_);
v___x_4308_ = lean_box(0);
v_isShared_4309_ = v_isSharedCheck_4314_;
goto v_resetjp_4307_;
}
v_resetjp_4307_:
{
lean_object* v___x_4310_; lean_object* v___x_4312_; 
v___x_4310_ = l_List_lengthTR___redArg(v___x_4245_);
lean_dec(v___x_4245_);
if (v_isShared_4309_ == 0)
{
lean_ctor_set(v___x_4308_, 0, v___x_4310_);
v___x_4312_ = v___x_4308_;
goto v_reusejp_4311_;
}
else
{
lean_object* v_reuseFailAlloc_4313_; 
v_reuseFailAlloc_4313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4313_, 0, v___x_4310_);
v___x_4312_ = v_reuseFailAlloc_4313_;
goto v_reusejp_4311_;
}
v_reusejp_4311_:
{
return v___x_4312_;
}
}
}
else
{
lean_object* v_a_4316_; lean_object* v___x_4318_; uint8_t v_isShared_4319_; uint8_t v_isSharedCheck_4323_; 
lean_dec(v___x_4245_);
v_a_4316_ = lean_ctor_get(v___x_4306_, 0);
v_isSharedCheck_4323_ = !lean_is_exclusive(v___x_4306_);
if (v_isSharedCheck_4323_ == 0)
{
v___x_4318_ = v___x_4306_;
v_isShared_4319_ = v_isSharedCheck_4323_;
goto v_resetjp_4317_;
}
else
{
lean_inc(v_a_4316_);
lean_dec(v___x_4306_);
v___x_4318_ = lean_box(0);
v_isShared_4319_ = v_isSharedCheck_4323_;
goto v_resetjp_4317_;
}
v_resetjp_4317_:
{
lean_object* v___x_4321_; 
if (v_isShared_4319_ == 0)
{
v___x_4321_ = v___x_4318_;
goto v_reusejp_4320_;
}
else
{
lean_object* v_reuseFailAlloc_4322_; 
v_reuseFailAlloc_4322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4322_, 0, v_a_4316_);
v___x_4321_ = v_reuseFailAlloc_4322_;
goto v_reusejp_4320_;
}
v_reusejp_4320_:
{
return v___x_4321_;
}
}
}
}
else
{
lean_object* v_a_4324_; lean_object* v___x_4326_; uint8_t v_isShared_4327_; uint8_t v_isSharedCheck_4331_; 
lean_dec(v_snd_4294_);
lean_dec(v_fst_4293_);
lean_dec(v_fst_4277_);
lean_dec_ref(v___y_4257_);
lean_dec(v___y_4255_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4252_);
lean_dec_ref(v___y_4250_);
lean_dec_ref(v___y_4248_);
lean_dec(v___x_4245_);
lean_dec_ref(v_path_4240_);
v_a_4324_ = lean_ctor_get(v___x_4299_, 0);
v_isSharedCheck_4331_ = !lean_is_exclusive(v___x_4299_);
if (v_isSharedCheck_4331_ == 0)
{
v___x_4326_ = v___x_4299_;
v_isShared_4327_ = v_isSharedCheck_4331_;
goto v_resetjp_4325_;
}
else
{
lean_inc(v_a_4324_);
lean_dec(v___x_4299_);
v___x_4326_ = lean_box(0);
v_isShared_4327_ = v_isSharedCheck_4331_;
goto v_resetjp_4325_;
}
v_resetjp_4325_:
{
lean_object* v___x_4329_; 
if (v_isShared_4327_ == 0)
{
v___x_4329_ = v___x_4326_;
goto v_reusejp_4328_;
}
else
{
lean_object* v_reuseFailAlloc_4330_; 
v_reuseFailAlloc_4330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4330_, 0, v_a_4324_);
v___x_4329_ = v_reuseFailAlloc_4330_;
goto v_reusejp_4328_;
}
v_reusejp_4328_:
{
return v___x_4329_;
}
}
}
}
else
{
lean_object* v_a_4332_; lean_object* v___x_4334_; uint8_t v_isShared_4335_; uint8_t v_isSharedCheck_4339_; 
lean_dec(v_fst_4277_);
lean_dec_ref(v___y_4257_);
lean_dec(v___y_4255_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4252_);
lean_dec_ref(v___y_4250_);
lean_dec_ref(v___y_4248_);
lean_dec(v___x_4245_);
lean_dec_ref(v_path_4240_);
v_a_4332_ = lean_ctor_get(v___x_4291_, 0);
v_isSharedCheck_4339_ = !lean_is_exclusive(v___x_4291_);
if (v_isSharedCheck_4339_ == 0)
{
v___x_4334_ = v___x_4291_;
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
else
{
lean_inc(v_a_4332_);
lean_dec(v___x_4291_);
v___x_4334_ = lean_box(0);
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
v_resetjp_4333_:
{
lean_object* v___x_4337_; 
if (v_isShared_4335_ == 0)
{
v___x_4337_ = v___x_4334_;
goto v_reusejp_4336_;
}
else
{
lean_object* v_reuseFailAlloc_4338_; 
v_reuseFailAlloc_4338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4338_, 0, v_a_4332_);
v___x_4337_ = v_reuseFailAlloc_4338_;
goto v_reusejp_4336_;
}
v_reusejp_4336_:
{
return v___x_4337_;
}
}
}
}
}
}
else
{
lean_object* v_a_4343_; lean_object* v___x_4345_; uint8_t v_isShared_4346_; uint8_t v_isSharedCheck_4350_; 
lean_dec(v___x_4261_);
lean_dec_ref(v___y_4257_);
lean_dec(v___y_4255_);
lean_dec(v___y_4254_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4252_);
lean_dec(v___y_4251_);
lean_dec_ref(v___y_4250_);
lean_dec(v___y_4249_);
lean_dec_ref(v___y_4248_);
lean_dec_ref(v___y_4247_);
lean_dec(v___x_4245_);
lean_dec_ref(v_path_4240_);
v_a_4343_ = lean_ctor_get(v___x_4272_, 0);
v_isSharedCheck_4350_ = !lean_is_exclusive(v___x_4272_);
if (v_isSharedCheck_4350_ == 0)
{
v___x_4345_ = v___x_4272_;
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
else
{
lean_inc(v_a_4343_);
lean_dec(v___x_4272_);
v___x_4345_ = lean_box(0);
v_isShared_4346_ = v_isSharedCheck_4350_;
goto v_resetjp_4344_;
}
v_resetjp_4344_:
{
lean_object* v___x_4348_; 
if (v_isShared_4346_ == 0)
{
v___x_4348_ = v___x_4345_;
goto v_reusejp_4347_;
}
else
{
lean_object* v_reuseFailAlloc_4349_; 
v_reuseFailAlloc_4349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4349_, 0, v_a_4343_);
v___x_4348_ = v_reuseFailAlloc_4349_;
goto v_reusejp_4347_;
}
v_reusejp_4347_:
{
return v___x_4348_;
}
}
}
}
v___jp_4351_:
{
lean_object* v___x_4366_; 
v___x_4366_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg(v___y_4363_, v___y_4352_, v___y_4355_, v___y_4365_);
lean_dec(v___y_4365_);
lean_dec(v___y_4363_);
v___y_4247_ = v___y_4359_;
v___y_4248_ = v___y_4353_;
v___y_4249_ = v___y_4354_;
v___y_4250_ = v___y_4360_;
v___y_4251_ = v___y_4356_;
v___y_4252_ = v___y_4357_;
v___y_4253_ = v___y_4361_;
v___y_4254_ = v___y_4362_;
v___y_4255_ = v___y_4364_;
v___y_4256_ = v___y_4358_;
v___y_4257_ = v___x_4366_;
goto v___jp_4246_;
}
v___jp_4367_:
{
uint8_t v___x_4382_; 
v___x_4382_ = lean_nat_dec_le(v___y_4381_, v___y_4373_);
if (v___x_4382_ == 0)
{
lean_dec(v___y_4373_);
lean_inc(v___y_4381_);
v___y_4352_ = v___y_4368_;
v___y_4353_ = v___y_4369_;
v___y_4354_ = v___y_4370_;
v___y_4355_ = v___y_4381_;
v___y_4356_ = v___y_4371_;
v___y_4357_ = v___y_4372_;
v___y_4358_ = v___y_4374_;
v___y_4359_ = v___y_4375_;
v___y_4360_ = v___y_4376_;
v___y_4361_ = v___y_4377_;
v___y_4362_ = v___y_4378_;
v___y_4363_ = v___y_4379_;
v___y_4364_ = v___y_4380_;
v___y_4365_ = v___y_4381_;
goto v___jp_4351_;
}
else
{
v___y_4352_ = v___y_4368_;
v___y_4353_ = v___y_4369_;
v___y_4354_ = v___y_4370_;
v___y_4355_ = v___y_4381_;
v___y_4356_ = v___y_4371_;
v___y_4357_ = v___y_4372_;
v___y_4358_ = v___y_4374_;
v___y_4359_ = v___y_4375_;
v___y_4360_ = v___y_4376_;
v___y_4361_ = v___y_4377_;
v___y_4362_ = v___y_4378_;
v___y_4363_ = v___y_4379_;
v___y_4364_ = v___y_4380_;
v___y_4365_ = v___y_4373_;
goto v___jp_4351_;
}
}
v___jp_4383_:
{
lean_object* v___x_4395_; uint8_t v___x_4396_; 
v___x_4395_ = lean_array_get_size(v___y_4394_);
v___x_4396_ = lean_nat_dec_eq(v___x_4395_, v___y_4389_);
if (v___x_4396_ == 0)
{
lean_object* v___x_4397_; uint8_t v___x_4398_; 
v___x_4397_ = lean_nat_sub(v___x_4395_, v___y_4393_);
v___x_4398_ = lean_nat_dec_le(v___y_4389_, v___x_4397_);
if (v___x_4398_ == 0)
{
lean_inc(v___x_4397_);
v___y_4368_ = v___y_4394_;
v___y_4369_ = v___y_4385_;
v___y_4370_ = v___y_4386_;
v___y_4371_ = v___y_4388_;
v___y_4372_ = v___y_4389_;
v___y_4373_ = v___x_4397_;
v___y_4374_ = v___y_4392_;
v___y_4375_ = v___y_4384_;
v___y_4376_ = v___y_4387_;
v___y_4377_ = v___y_4390_;
v___y_4378_ = v___y_4391_;
v___y_4379_ = v___x_4395_;
v___y_4380_ = v___y_4393_;
v___y_4381_ = v___x_4397_;
goto v___jp_4367_;
}
else
{
lean_inc(v___y_4389_);
v___y_4368_ = v___y_4394_;
v___y_4369_ = v___y_4385_;
v___y_4370_ = v___y_4386_;
v___y_4371_ = v___y_4388_;
v___y_4372_ = v___y_4389_;
v___y_4373_ = v___x_4397_;
v___y_4374_ = v___y_4392_;
v___y_4375_ = v___y_4384_;
v___y_4376_ = v___y_4387_;
v___y_4377_ = v___y_4390_;
v___y_4378_ = v___y_4391_;
v___y_4379_ = v___x_4395_;
v___y_4380_ = v___y_4393_;
v___y_4381_ = v___y_4389_;
goto v___jp_4367_;
}
}
else
{
v___y_4247_ = v___y_4384_;
v___y_4248_ = v___y_4385_;
v___y_4249_ = v___y_4386_;
v___y_4250_ = v___y_4387_;
v___y_4251_ = v___y_4388_;
v___y_4252_ = v___y_4389_;
v___y_4253_ = v___y_4390_;
v___y_4254_ = v___y_4391_;
v___y_4255_ = v___y_4393_;
v___y_4256_ = v___y_4392_;
v___y_4257_ = v___y_4394_;
goto v___jp_4246_;
}
}
v___jp_4400_:
{
lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___f_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; uint8_t v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; 
v___x_4408_ = lean_st_ref_get(v_seen_4244_);
lean_dec(v_seen_4244_);
v___x_4409_ = lean_box(0);
v___x_4410_ = lean_mk_array(v___y_4402_, v___x_4409_);
lean_inc_n(v___y_4405_, 5);
v___x_4411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4411_, 0, v___y_4405_);
lean_ctor_set(v___x_4411_, 1, v___x_4410_);
lean_inc_ref(v___x_4411_);
v___x_4412_ = l_List_foldl___at___00Lake_ModuleTimes_save_spec__3(v___x_4411_, v___x_4408_);
v___f_4413_ = lean_alloc_closure((void*)(l_Lake_ModuleTimes_save___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4413_, 0, v___x_4412_);
v___x_4414_ = l___private_Lake_Build_ModuleTimes_0__Lake_keepRows(v___y_4404_, v___y_4403_, v___f_4413_, v_sourceOf_4238_);
v___x_4415_ = lean_array_get_size(v___y_4404_);
v___x_4416_ = 0;
v___x_4417_ = lean_box(v___x_4416_);
v___x_4418_ = lean_mk_array(v___x_4415_, v___x_4417_);
v___x_4419_ = lean_byte_array_mk(v___x_4418_);
v___x_4420_ = lean_mk_array(v___x_4415_, v___y_4405_);
lean_inc(v___y_4406_);
v___x_4421_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4421_, 0, v___y_4405_);
lean_ctor_set(v___x_4421_, 1, v___x_4415_);
lean_ctor_set(v___x_4421_, 2, v___y_4406_);
v___x_4422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4422_, 0, v___x_4420_);
lean_ctor_set(v___x_4422_, 1, v___y_4405_);
v___x_4423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4423_, 0, v___x_4419_);
lean_ctor_set(v___x_4423_, 1, v___x_4422_);
v___x_4424_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg(v___y_4404_, v___y_4407_, v___y_4401_, v___x_4414_, v___x_4399_, v___x_4421_, v___x_4423_, v___y_4405_);
if (lean_obj_tag(v___x_4424_) == 0)
{
lean_object* v_a_4425_; lean_object* v_snd_4426_; lean_object* v_fst_4427_; lean_object* v_fst_4428_; lean_object* v___x_4430_; uint8_t v_isShared_4431_; uint8_t v_isSharedCheck_4466_; 
v_a_4425_ = lean_ctor_get(v___x_4424_, 0);
lean_inc(v_a_4425_);
lean_dec_ref_known(v___x_4424_, 1);
v_snd_4426_ = lean_ctor_get(v_a_4425_, 1);
lean_inc(v_snd_4426_);
v_fst_4427_ = lean_ctor_get(v_a_4425_, 0);
lean_inc(v_fst_4427_);
lean_dec(v_a_4425_);
v_fst_4428_ = lean_ctor_get(v_snd_4426_, 0);
v_isSharedCheck_4466_ = !lean_is_exclusive(v_snd_4426_);
if (v_isSharedCheck_4466_ == 0)
{
lean_object* v_unused_4467_; 
v_unused_4467_ = lean_ctor_get(v_snd_4426_, 1);
lean_dec(v_unused_4467_);
v___x_4430_ = v_snd_4426_;
v_isShared_4431_ = v_isSharedCheck_4466_;
goto v_resetjp_4429_;
}
else
{
lean_inc(v_fst_4428_);
lean_dec(v_snd_4426_);
v___x_4430_ = lean_box(0);
v_isShared_4431_ = v_isSharedCheck_4466_;
goto v_resetjp_4429_;
}
v_resetjp_4429_:
{
lean_object* v___x_4432_; 
lean_inc(v___y_4405_);
v___x_4432_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg(v___y_4404_, v___y_4401_, v___x_4414_, v___x_4421_, v_fst_4427_, v___y_4405_);
if (lean_obj_tag(v___x_4432_) == 0)
{
lean_object* v_a_4433_; lean_object* v___x_4435_; 
v_a_4433_ = lean_ctor_get(v___x_4432_, 0);
lean_inc(v_a_4433_);
lean_dec_ref_known(v___x_4432_, 1);
if (v_isShared_4431_ == 0)
{
lean_ctor_set(v___x_4430_, 1, v___x_4411_);
lean_ctor_set(v___x_4430_, 0, v_a_4433_);
v___x_4435_ = v___x_4430_;
goto v_reusejp_4434_;
}
else
{
lean_object* v_reuseFailAlloc_4457_; 
v_reuseFailAlloc_4457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4457_, 0, v_a_4433_);
lean_ctor_set(v_reuseFailAlloc_4457_, 1, v___x_4411_);
v___x_4435_ = v_reuseFailAlloc_4457_;
goto v_reusejp_4434_;
}
v_reusejp_4434_:
{
size_t v_sz_4436_; size_t v___x_4437_; lean_object* v___x_4438_; 
v_sz_4436_ = lean_array_size(v___y_4407_);
v___x_4437_ = ((size_t)0ULL);
lean_inc_ref(v___y_4401_);
lean_inc_ref(v___y_4404_);
lean_inc_ref(v___y_4407_);
v___x_4438_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_ModuleTimes_save_spec__10(v___y_4407_, v___y_4404_, v___y_4401_, v___x_4415_, v___x_4414_, v___y_4407_, v_sz_4436_, v___x_4437_, v___x_4435_);
lean_dec_ref(v___x_4414_);
if (lean_obj_tag(v___x_4438_) == 0)
{
lean_object* v_a_4439_; lean_object* v_snd_4440_; lean_object* v_fst_4441_; lean_object* v_size_4442_; lean_object* v_buckets_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; uint8_t v___x_4446_; 
v_a_4439_ = lean_ctor_get(v___x_4438_, 0);
lean_inc(v_a_4439_);
lean_dec_ref_known(v___x_4438_, 1);
v_snd_4440_ = lean_ctor_get(v_a_4439_, 1);
lean_inc(v_snd_4440_);
v_fst_4441_ = lean_ctor_get(v_a_4439_, 0);
lean_inc(v_fst_4441_);
lean_dec(v_a_4439_);
v_size_4442_ = lean_ctor_get(v_snd_4440_, 0);
lean_inc(v_size_4442_);
v_buckets_4443_ = lean_ctor_get(v_snd_4440_, 1);
lean_inc_ref(v_buckets_4443_);
lean_dec(v_snd_4440_);
v___x_4444_ = lean_mk_empty_array_with_capacity(v_size_4442_);
lean_dec(v_size_4442_);
v___x_4445_ = lean_array_get_size(v_buckets_4443_);
v___x_4446_ = lean_nat_dec_lt(v___y_4405_, v___x_4445_);
if (v___x_4446_ == 0)
{
lean_dec_ref(v_buckets_4443_);
v___y_4384_ = v___x_4421_;
v___y_4385_ = v___y_4401_;
v___y_4386_ = v_fst_4441_;
v___y_4387_ = v___y_4404_;
v___y_4388_ = v___x_4415_;
v___y_4389_ = v___y_4405_;
v___y_4390_ = v___y_4407_;
v___y_4391_ = v_fst_4428_;
v___y_4392_ = v___x_4437_;
v___y_4393_ = v___y_4406_;
v___y_4394_ = v___x_4444_;
goto v___jp_4383_;
}
else
{
size_t v___x_4447_; lean_object* v___x_4448_; 
v___x_4447_ = lean_usize_of_nat(v___x_4445_);
v___x_4448_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__23(v_buckets_4443_, v___x_4437_, v___x_4447_, v___x_4444_);
lean_dec_ref(v_buckets_4443_);
v___y_4384_ = v___x_4421_;
v___y_4385_ = v___y_4401_;
v___y_4386_ = v_fst_4441_;
v___y_4387_ = v___y_4404_;
v___y_4388_ = v___x_4415_;
v___y_4389_ = v___y_4405_;
v___y_4390_ = v___y_4407_;
v___y_4391_ = v_fst_4428_;
v___y_4392_ = v___x_4437_;
v___y_4393_ = v___y_4406_;
v___y_4394_ = v___x_4448_;
goto v___jp_4383_;
}
}
else
{
lean_object* v_a_4449_; lean_object* v___x_4451_; uint8_t v_isShared_4452_; uint8_t v_isSharedCheck_4456_; 
lean_dec(v_fst_4428_);
lean_dec_ref_known(v___x_4421_, 3);
lean_dec_ref(v___y_4407_);
lean_dec(v___y_4406_);
lean_dec(v___y_4405_);
lean_dec_ref(v___y_4404_);
lean_dec_ref(v___y_4401_);
lean_dec(v___x_4245_);
lean_dec_ref(v_path_4240_);
v_a_4449_ = lean_ctor_get(v___x_4438_, 0);
v_isSharedCheck_4456_ = !lean_is_exclusive(v___x_4438_);
if (v_isSharedCheck_4456_ == 0)
{
v___x_4451_ = v___x_4438_;
v_isShared_4452_ = v_isSharedCheck_4456_;
goto v_resetjp_4450_;
}
else
{
lean_inc(v_a_4449_);
lean_dec(v___x_4438_);
v___x_4451_ = lean_box(0);
v_isShared_4452_ = v_isSharedCheck_4456_;
goto v_resetjp_4450_;
}
v_resetjp_4450_:
{
lean_object* v___x_4454_; 
if (v_isShared_4452_ == 0)
{
v___x_4454_ = v___x_4451_;
goto v_reusejp_4453_;
}
else
{
lean_object* v_reuseFailAlloc_4455_; 
v_reuseFailAlloc_4455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4455_, 0, v_a_4449_);
v___x_4454_ = v_reuseFailAlloc_4455_;
goto v_reusejp_4453_;
}
v_reusejp_4453_:
{
return v___x_4454_;
}
}
}
}
}
else
{
lean_object* v_a_4458_; lean_object* v___x_4460_; uint8_t v_isShared_4461_; uint8_t v_isSharedCheck_4465_; 
lean_del_object(v___x_4430_);
lean_dec(v_fst_4428_);
lean_dec_ref_known(v___x_4421_, 3);
lean_dec_ref(v___x_4414_);
lean_dec_ref_known(v___x_4411_, 2);
lean_dec_ref(v___y_4407_);
lean_dec(v___y_4406_);
lean_dec(v___y_4405_);
lean_dec_ref(v___y_4404_);
lean_dec_ref(v___y_4401_);
lean_dec(v___x_4245_);
lean_dec_ref(v_path_4240_);
v_a_4458_ = lean_ctor_get(v___x_4432_, 0);
v_isSharedCheck_4465_ = !lean_is_exclusive(v___x_4432_);
if (v_isSharedCheck_4465_ == 0)
{
v___x_4460_ = v___x_4432_;
v_isShared_4461_ = v_isSharedCheck_4465_;
goto v_resetjp_4459_;
}
else
{
lean_inc(v_a_4458_);
lean_dec(v___x_4432_);
v___x_4460_ = lean_box(0);
v_isShared_4461_ = v_isSharedCheck_4465_;
goto v_resetjp_4459_;
}
v_resetjp_4459_:
{
lean_object* v___x_4463_; 
if (v_isShared_4461_ == 0)
{
v___x_4463_ = v___x_4460_;
goto v_reusejp_4462_;
}
else
{
lean_object* v_reuseFailAlloc_4464_; 
v_reuseFailAlloc_4464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4464_, 0, v_a_4458_);
v___x_4463_ = v_reuseFailAlloc_4464_;
goto v_reusejp_4462_;
}
v_reusejp_4462_:
{
return v___x_4463_;
}
}
}
}
}
else
{
lean_object* v_a_4468_; lean_object* v___x_4470_; uint8_t v_isShared_4471_; uint8_t v_isSharedCheck_4475_; 
lean_dec_ref_known(v___x_4421_, 3);
lean_dec_ref(v___x_4414_);
lean_dec_ref_known(v___x_4411_, 2);
lean_dec_ref(v___y_4407_);
lean_dec(v___y_4406_);
lean_dec(v___y_4405_);
lean_dec_ref(v___y_4404_);
lean_dec_ref(v___y_4401_);
lean_dec(v___x_4245_);
lean_dec_ref(v_path_4240_);
v_a_4468_ = lean_ctor_get(v___x_4424_, 0);
v_isSharedCheck_4475_ = !lean_is_exclusive(v___x_4424_);
if (v_isSharedCheck_4475_ == 0)
{
v___x_4470_ = v___x_4424_;
v_isShared_4471_ = v_isSharedCheck_4475_;
goto v_resetjp_4469_;
}
else
{
lean_inc(v_a_4468_);
lean_dec(v___x_4424_);
v___x_4470_ = lean_box(0);
v_isShared_4471_ = v_isSharedCheck_4475_;
goto v_resetjp_4469_;
}
v_resetjp_4469_:
{
lean_object* v___x_4473_; 
if (v_isShared_4471_ == 0)
{
v___x_4473_ = v___x_4470_;
goto v_reusejp_4472_;
}
else
{
lean_object* v_reuseFailAlloc_4474_; 
v_reuseFailAlloc_4474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4474_, 0, v_a_4468_);
v___x_4473_ = v_reuseFailAlloc_4474_;
goto v_reusejp_4472_;
}
v_reusejp_4472_:
{
return v___x_4473_;
}
}
}
}
v___jp_4476_:
{
lean_object* v___x_4487_; 
v___x_4487_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg(v___y_4483_, v___y_4477_, v___y_4480_, v___y_4486_);
lean_dec(v___y_4486_);
lean_dec(v___y_4483_);
v___y_4401_ = v___y_4479_;
v___y_4402_ = v___y_4478_;
v___y_4403_ = v___y_4482_;
v___y_4404_ = v___y_4481_;
v___y_4405_ = v___y_4484_;
v___y_4406_ = v___y_4485_;
v___y_4407_ = v___x_4487_;
goto v___jp_4400_;
}
v___jp_4488_:
{
uint8_t v___x_4499_; 
v___x_4499_ = lean_nat_dec_le(v___y_4498_, v___y_4495_);
if (v___x_4499_ == 0)
{
lean_dec(v___y_4495_);
lean_inc(v___y_4498_);
v___y_4477_ = v___y_4489_;
v___y_4478_ = v___y_4491_;
v___y_4479_ = v___y_4490_;
v___y_4480_ = v___y_4498_;
v___y_4481_ = v___y_4493_;
v___y_4482_ = v___y_4492_;
v___y_4483_ = v___y_4494_;
v___y_4484_ = v___y_4496_;
v___y_4485_ = v___y_4497_;
v___y_4486_ = v___y_4498_;
goto v___jp_4476_;
}
else
{
v___y_4477_ = v___y_4489_;
v___y_4478_ = v___y_4491_;
v___y_4479_ = v___y_4490_;
v___y_4480_ = v___y_4498_;
v___y_4481_ = v___y_4493_;
v___y_4482_ = v___y_4492_;
v___y_4483_ = v___y_4494_;
v___y_4484_ = v___y_4496_;
v___y_4485_ = v___y_4497_;
v___y_4486_ = v___y_4495_;
goto v___jp_4476_;
}
}
v___jp_4500_:
{
lean_object* v___x_4507_; lean_object* v___x_4508_; uint8_t v___x_4509_; 
v___x_4507_ = lean_unsigned_to_nat(1u);
v___x_4508_ = lean_array_get_size(v___y_4506_);
v___x_4509_ = lean_nat_dec_eq(v___x_4508_, v___y_4505_);
if (v___x_4509_ == 0)
{
lean_object* v___x_4510_; uint8_t v___x_4511_; 
v___x_4510_ = lean_nat_sub(v___x_4508_, v___x_4507_);
v___x_4511_ = lean_nat_dec_le(v___y_4505_, v___x_4510_);
if (v___x_4511_ == 0)
{
lean_inc(v___x_4510_);
v___y_4489_ = v___y_4506_;
v___y_4490_ = v___y_4502_;
v___y_4491_ = v___y_4501_;
v___y_4492_ = v___y_4504_;
v___y_4493_ = v___y_4503_;
v___y_4494_ = v___x_4508_;
v___y_4495_ = v___x_4510_;
v___y_4496_ = v___y_4505_;
v___y_4497_ = v___x_4507_;
v___y_4498_ = v___x_4510_;
goto v___jp_4488_;
}
else
{
lean_inc(v___y_4505_);
v___y_4489_ = v___y_4506_;
v___y_4490_ = v___y_4502_;
v___y_4491_ = v___y_4501_;
v___y_4492_ = v___y_4504_;
v___y_4493_ = v___y_4503_;
v___y_4494_ = v___x_4508_;
v___y_4495_ = v___x_4510_;
v___y_4496_ = v___y_4505_;
v___y_4497_ = v___x_4507_;
v___y_4498_ = v___y_4505_;
goto v___jp_4488_;
}
}
else
{
v___y_4401_ = v___y_4502_;
v___y_4402_ = v___y_4501_;
v___y_4403_ = v___y_4504_;
v___y_4404_ = v___y_4503_;
v___y_4405_ = v___y_4505_;
v___y_4406_ = v___x_4507_;
v___y_4407_ = v___y_4506_;
goto v___jp_4400_;
}
}
v___jp_4512_:
{
lean_object* v_contents_4514_; lean_object* v_rows_4515_; lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v_buckets_4520_; lean_object* v___f_4521_; lean_object* v___x_4522_; lean_object* v___x_4523_; uint8_t v___x_4524_; 
v_contents_4514_ = lean_ctor_get(v_file_4513_, 0);
lean_inc_ref(v_contents_4514_);
v_rows_4515_ = lean_ctor_get(v_file_4513_, 1);
lean_inc_ref(v_rows_4515_);
lean_dec_ref(v_file_4513_);
v___x_4516_ = lean_unsigned_to_nat(0u);
v___x_4517_ = lean_unsigned_to_nat(16u);
v___x_4518_ = lean_obj_once(&l_Lake_ModuleTimes_save___closed__2, &l_Lake_ModuleTimes_save___closed__2_once, _init_l_Lake_ModuleTimes_save___closed__2);
lean_inc(v___x_4245_);
v___x_4519_ = l_List_foldl___at___00Lake_ModuleTimes_save_spec__1(v___x_4518_, v___x_4245_);
v_buckets_4520_ = lean_ctor_get(v___x_4519_, 1);
lean_inc_ref(v_buckets_4520_);
v___f_4521_ = lean_alloc_closure((void*)(l_Lake_ModuleTimes_save___lam__1___boxed), 2, 1);
lean_closure_set(v___f_4521_, 0, v___x_4519_);
v___x_4522_ = ((lean_object*)(l_Lake_ModuleTimes_save___closed__3));
v___x_4523_ = lean_array_get_size(v_buckets_4520_);
v___x_4524_ = lean_nat_dec_lt(v___x_4516_, v___x_4523_);
if (v___x_4524_ == 0)
{
lean_dec_ref(v_buckets_4520_);
v___y_4501_ = v___x_4517_;
v___y_4502_ = v_contents_4514_;
v___y_4503_ = v_rows_4515_;
v___y_4504_ = v___f_4521_;
v___y_4505_ = v___x_4516_;
v___y_4506_ = v___x_4522_;
goto v___jp_4500_;
}
else
{
size_t v___x_4525_; size_t v___x_4526_; lean_object* v___x_4527_; 
v___x_4525_ = ((size_t)0ULL);
v___x_4526_ = lean_usize_of_nat(v___x_4523_);
v___x_4527_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_ModuleTimes_save_spec__26(v_buckets_4520_, v___x_4525_, v___x_4526_, v___x_4522_);
lean_dec_ref(v_buckets_4520_);
v___y_4501_ = v___x_4517_;
v___y_4502_ = v_contents_4514_;
v___y_4503_ = v_rows_4515_;
v___y_4504_ = v___f_4521_;
v___y_4505_ = v___x_4516_;
v___y_4506_ = v___x_4527_;
goto v___jp_4500_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleTimes_save___boxed(lean_object* v_logger_4551_, lean_object* v_self_4552_, lean_object* v_sourceOf_4553_, lean_object* v_a_4554_){
_start:
{
lean_object* v_res_4555_; 
v_res_4555_ = l_Lake_ModuleTimes_save(v_logger_4551_, v_self_4552_, v_sourceOf_4553_);
return v_res_4555_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0(lean_object* v_00_u03b2_4556_, lean_object* v_m_4557_, lean_object* v_a_4558_, lean_object* v_b_4559_){
_start:
{
lean_object* v___x_4560_; 
v___x_4560_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__0___redArg(v_m_4557_, v_a_4558_, v_b_4559_);
return v___x_4560_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2(lean_object* v_00_u03b2_4561_, lean_object* v_m_4562_, lean_object* v_a_4563_){
_start:
{
uint8_t v___x_4564_; 
v___x_4564_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___redArg(v_m_4562_, v_a_4563_);
return v___x_4564_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2___boxed(lean_object* v_00_u03b2_4565_, lean_object* v_m_4566_, lean_object* v_a_4567_){
_start:
{
uint8_t v_res_4568_; lean_object* v_r_4569_; 
v_res_4568_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_ModuleTimes_save_spec__2(v_00_u03b2_4565_, v_m_4566_, v_a_4567_);
lean_dec(v_a_4567_);
lean_dec_ref(v_m_4566_);
v_r_4569_ = lean_box(v_res_4568_);
return v_r_4569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4(lean_object* v___y_4570_, lean_object* v___x_4571_, lean_object* v___x_4572_, lean_object* v_inst_4573_, lean_object* v_a_4574_){
_start:
{
lean_object* v___x_4576_; 
v___x_4576_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___redArg(v___y_4570_, v___x_4571_, v___x_4572_, v_a_4574_);
return v___x_4576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4___boxed(lean_object* v___y_4577_, lean_object* v___x_4578_, lean_object* v___x_4579_, lean_object* v_inst_4580_, lean_object* v_a_4581_, lean_object* v___y_4582_){
_start:
{
lean_object* v_res_4583_; 
v_res_4583_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__4(v___y_4577_, v___x_4578_, v___x_4579_, v_inst_4580_, v_a_4581_);
lean_dec_ref(v___x_4579_);
lean_dec_ref(v___y_4577_);
return v_res_4583_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6(lean_object* v_00_u03b2_4584_, lean_object* v_m_4585_, lean_object* v_a_4586_, lean_object* v_b_4587_){
_start:
{
lean_object* v___x_4588_; 
v___x_4588_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6___redArg(v_m_4585_, v_a_4586_, v_b_4587_);
return v___x_4588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8(lean_object* v___x_4589_, lean_object* v___y_4590_, lean_object* v___x_4591_, lean_object* v_val_4592_, uint8_t v___x_4593_, lean_object* v_range_4594_, lean_object* v_b_4595_, lean_object* v_i_4596_, lean_object* v_hs_4597_, lean_object* v_hl_4598_){
_start:
{
lean_object* v___x_4600_; 
v___x_4600_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___redArg(v___x_4589_, v___y_4590_, v___x_4591_, v_val_4592_, v___x_4593_, v_range_4594_, v_b_4595_, v_i_4596_);
return v___x_4600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8___boxed(lean_object* v___x_4601_, lean_object* v___y_4602_, lean_object* v___x_4603_, lean_object* v_val_4604_, lean_object* v___x_4605_, lean_object* v_range_4606_, lean_object* v_b_4607_, lean_object* v_i_4608_, lean_object* v_hs_4609_, lean_object* v_hl_4610_, lean_object* v___y_4611_){
_start:
{
uint8_t v___x_20696__boxed_4612_; lean_object* v_res_4613_; 
v___x_20696__boxed_4612_ = lean_unbox(v___x_4605_);
v_res_4613_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__8(v___x_4601_, v___y_4602_, v___x_4603_, v_val_4604_, v___x_20696__boxed_4612_, v_range_4606_, v_b_4607_, v_i_4608_, v_hs_4609_, v_hl_4610_);
lean_dec_ref(v_range_4606_);
lean_dec_ref(v_val_4604_);
lean_dec_ref(v___x_4603_);
lean_dec_ref(v___y_4602_);
lean_dec_ref(v___x_4601_);
return v_res_4613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9(lean_object* v___x_4614_, lean_object* v___x_4615_, lean_object* v_val_4616_, lean_object* v_range_4617_, lean_object* v_b_4618_, lean_object* v_i_4619_, lean_object* v_hs_4620_, lean_object* v_hl_4621_){
_start:
{
lean_object* v___x_4623_; 
v___x_4623_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___redArg(v___x_4614_, v___x_4615_, v_val_4616_, v_range_4617_, v_b_4618_, v_i_4619_);
return v___x_4623_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9___boxed(lean_object* v___x_4624_, lean_object* v___x_4625_, lean_object* v_val_4626_, lean_object* v_range_4627_, lean_object* v_b_4628_, lean_object* v_i_4629_, lean_object* v_hs_4630_, lean_object* v_hl_4631_, lean_object* v___y_4632_){
_start:
{
lean_object* v_res_4633_; 
v_res_4633_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__9(v___x_4624_, v___x_4625_, v_val_4626_, v_range_4627_, v_b_4628_, v_i_4629_, v_hs_4630_, v_hl_4631_);
lean_dec_ref(v_range_4627_);
lean_dec_ref(v_val_4626_);
lean_dec_ref(v___x_4625_);
lean_dec_ref(v___x_4624_);
return v_res_4633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11(lean_object* v___x_4634_, lean_object* v___x_4635_, lean_object* v_inst_4636_, lean_object* v_a_4637_){
_start:
{
lean_object* v___x_4639_; 
v___x_4639_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___redArg(v___x_4634_, v___x_4635_, v_a_4637_);
return v___x_4639_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11___boxed(lean_object* v___x_4640_, lean_object* v___x_4641_, lean_object* v_inst_4642_, lean_object* v_a_4643_, lean_object* v___y_4644_){
_start:
{
lean_object* v_res_4645_; 
v_res_4645_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__11(v___x_4640_, v___x_4641_, v_inst_4642_, v_a_4643_);
lean_dec_ref(v___x_4641_);
lean_dec(v___x_4640_);
return v_res_4645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12(lean_object* v___x_4646_, lean_object* v___x_4647_, lean_object* v___x_4648_, lean_object* v___y_4649_, lean_object* v___y_4650_, lean_object* v___x_4651_, lean_object* v___x_4652_, lean_object* v___x_4653_, lean_object* v_inst_4654_, lean_object* v_a_4655_){
_start:
{
lean_object* v___x_4657_; 
v___x_4657_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___redArg(v___x_4646_, v___x_4647_, v___x_4648_, v___y_4649_, v___y_4650_, v___x_4651_, v___x_4652_, v___x_4653_, v_a_4655_);
return v___x_4657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12___boxed(lean_object* v___x_4658_, lean_object* v___x_4659_, lean_object* v___x_4660_, lean_object* v___y_4661_, lean_object* v___y_4662_, lean_object* v___x_4663_, lean_object* v___x_4664_, lean_object* v___x_4665_, lean_object* v_inst_4666_, lean_object* v_a_4667_, lean_object* v___y_4668_){
_start:
{
lean_object* v_res_4669_; 
v_res_4669_ = l___private_Init_While_0__repeatM_erased___at___00Lake_ModuleTimes_save_spec__12(v___x_4658_, v___x_4659_, v___x_4660_, v___y_4661_, v___y_4662_, v___x_4663_, v___x_4664_, v___x_4665_, v_inst_4666_, v_a_4667_);
lean_dec(v___x_4665_);
lean_dec_ref(v___x_4664_);
lean_dec_ref(v___x_4663_);
lean_dec_ref(v___y_4662_);
lean_dec_ref(v___y_4661_);
lean_dec(v___x_4660_);
lean_dec_ref(v___x_4659_);
lean_dec(v___x_4658_);
return v_res_4669_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13(lean_object* v___x_4670_, lean_object* v___x_4671_, lean_object* v___x_4672_, lean_object* v_range_4673_, lean_object* v_b_4674_, lean_object* v_i_4675_, lean_object* v_hs_4676_, lean_object* v_hl_4677_){
_start:
{
lean_object* v___x_4679_; 
v___x_4679_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___redArg(v___x_4670_, v___x_4671_, v___x_4672_, v_range_4673_, v_b_4674_, v_i_4675_);
return v___x_4679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13___boxed(lean_object* v___x_4680_, lean_object* v___x_4681_, lean_object* v___x_4682_, lean_object* v_range_4683_, lean_object* v_b_4684_, lean_object* v_i_4685_, lean_object* v_hs_4686_, lean_object* v_hl_4687_, lean_object* v___y_4688_){
_start:
{
lean_object* v_res_4689_; 
v_res_4689_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__13(v___x_4680_, v___x_4681_, v___x_4682_, v_range_4683_, v_b_4684_, v_i_4685_, v_hs_4686_, v_hl_4687_);
lean_dec_ref(v_range_4683_);
lean_dec_ref(v___x_4682_);
lean_dec_ref(v___x_4681_);
lean_dec_ref(v___x_4680_);
return v_res_4689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18(lean_object* v___x_4690_, lean_object* v_range_4691_, lean_object* v_b_4692_, lean_object* v_i_4693_, lean_object* v_hs_4694_, lean_object* v_hl_4695_){
_start:
{
lean_object* v___x_4697_; 
v___x_4697_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___redArg(v___x_4690_, v_range_4691_, v_b_4692_, v_i_4693_);
return v___x_4697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18___boxed(lean_object* v___x_4698_, lean_object* v_range_4699_, lean_object* v_b_4700_, lean_object* v_i_4701_, lean_object* v_hs_4702_, lean_object* v_hl_4703_, lean_object* v___y_4704_){
_start:
{
lean_object* v_res_4705_; 
v_res_4705_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__18(v___x_4698_, v_range_4699_, v_b_4700_, v_i_4701_, v_hs_4702_, v_hl_4703_);
lean_dec_ref(v_range_4699_);
lean_dec_ref(v___x_4698_);
return v_res_4705_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19(lean_object* v___x_4706_, lean_object* v_range_4707_, lean_object* v_b_4708_, lean_object* v_i_4709_, lean_object* v_hs_4710_, lean_object* v_hl_4711_){
_start:
{
lean_object* v___x_4713_; 
v___x_4713_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___redArg(v___x_4706_, v_range_4707_, v_b_4708_, v_i_4709_);
return v___x_4713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19___boxed(lean_object* v___x_4714_, lean_object* v_range_4715_, lean_object* v_b_4716_, lean_object* v_i_4717_, lean_object* v_hs_4718_, lean_object* v_hl_4719_, lean_object* v___y_4720_){
_start:
{
lean_object* v_res_4721_; 
v_res_4721_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__19(v___x_4714_, v_range_4715_, v_b_4716_, v_i_4717_, v_hs_4718_, v_hl_4719_);
lean_dec_ref(v_range_4715_);
lean_dec_ref(v___x_4714_);
return v_res_4721_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20(lean_object* v___x_4722_, lean_object* v___x_4723_, lean_object* v___x_4724_, lean_object* v___x_4725_, lean_object* v___x_4726_, lean_object* v___x_4727_, lean_object* v___y_4728_, lean_object* v___y_4729_, lean_object* v_range_4730_, lean_object* v_b_4731_, lean_object* v_i_4732_, lean_object* v_hs_4733_, lean_object* v_hl_4734_){
_start:
{
lean_object* v___x_4736_; 
v___x_4736_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___redArg(v___x_4722_, v___x_4723_, v___x_4724_, v___x_4725_, v___x_4726_, v___x_4727_, v___y_4728_, v___y_4729_, v_range_4730_, v_b_4731_, v_i_4732_);
return v___x_4736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20___boxed(lean_object* v___x_4737_, lean_object* v___x_4738_, lean_object* v___x_4739_, lean_object* v___x_4740_, lean_object* v___x_4741_, lean_object* v___x_4742_, lean_object* v___y_4743_, lean_object* v___y_4744_, lean_object* v_range_4745_, lean_object* v_b_4746_, lean_object* v_i_4747_, lean_object* v_hs_4748_, lean_object* v_hl_4749_, lean_object* v___y_4750_){
_start:
{
lean_object* v_res_4751_; 
v_res_4751_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_ModuleTimes_save_spec__20(v___x_4737_, v___x_4738_, v___x_4739_, v___x_4740_, v___x_4741_, v___x_4742_, v___y_4743_, v___y_4744_, v_range_4745_, v_b_4746_, v_i_4747_, v_hs_4748_, v_hl_4749_);
lean_dec_ref(v_range_4745_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v___y_4743_);
lean_dec_ref(v___x_4742_);
lean_dec_ref(v___x_4741_);
lean_dec_ref(v___x_4740_);
lean_dec_ref(v___x_4739_);
lean_dec_ref(v___x_4738_);
lean_dec_ref(v___x_4737_);
return v_res_4751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21(lean_object* v_n_4752_, lean_object* v_as_4753_, lean_object* v_lo_4754_, lean_object* v_hi_4755_, lean_object* v_w_4756_, lean_object* v_hlo_4757_, lean_object* v_hhi_4758_){
_start:
{
lean_object* v___x_4759_; 
v___x_4759_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___redArg(v_n_4752_, v_as_4753_, v_lo_4754_, v_hi_4755_);
return v___x_4759_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21___boxed(lean_object* v_n_4760_, lean_object* v_as_4761_, lean_object* v_lo_4762_, lean_object* v_hi_4763_, lean_object* v_w_4764_, lean_object* v_hlo_4765_, lean_object* v_hhi_4766_){
_start:
{
lean_object* v_res_4767_; 
v_res_4767_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21(v_n_4760_, v_as_4761_, v_lo_4762_, v_hi_4763_, v_w_4764_, v_hlo_4765_, v_hhi_4766_);
lean_dec(v_hi_4763_);
lean_dec(v_n_4760_);
return v_res_4767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24(lean_object* v_n_4768_, lean_object* v_as_4769_, lean_object* v_lo_4770_, lean_object* v_hi_4771_, lean_object* v_w_4772_, lean_object* v_hlo_4773_, lean_object* v_hhi_4774_){
_start:
{
lean_object* v___x_4775_; 
v___x_4775_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___redArg(v_n_4768_, v_as_4769_, v_lo_4770_, v_hi_4771_);
return v___x_4775_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24___boxed(lean_object* v_n_4776_, lean_object* v_as_4777_, lean_object* v_lo_4778_, lean_object* v_hi_4779_, lean_object* v_w_4780_, lean_object* v_hlo_4781_, lean_object* v_hhi_4782_){
_start:
{
lean_object* v_res_4783_; 
v_res_4783_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24(v_n_4776_, v_as_4777_, v_lo_4778_, v_hi_4779_, v_w_4780_, v_hlo_4781_, v_hhi_4782_);
lean_dec(v_hi_4779_);
lean_dec(v_n_4776_);
return v_res_4783_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6(lean_object* v_00_u03b2_4784_, lean_object* v_a_4785_, lean_object* v_x_4786_){
_start:
{
uint8_t v___x_4787_; 
v___x_4787_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___redArg(v_a_4785_, v_x_4786_);
return v___x_4787_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6___boxed(lean_object* v_00_u03b2_4788_, lean_object* v_a_4789_, lean_object* v_x_4790_){
_start:
{
uint8_t v_res_4791_; lean_object* v_r_4792_; 
v_res_4791_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__6(v_00_u03b2_4788_, v_a_4789_, v_x_4790_);
lean_dec(v_x_4790_);
lean_dec_ref(v_a_4789_);
v_r_4792_ = lean_box(v_res_4791_);
return v_r_4792_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7(lean_object* v_00_u03b2_4793_, lean_object* v_data_4794_){
_start:
{
lean_object* v___x_4795_; 
v___x_4795_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7___redArg(v_data_4794_);
return v___x_4795_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26(lean_object* v_n_4796_, lean_object* v_lo_4797_, lean_object* v_hi_4798_, lean_object* v_hhi_4799_, lean_object* v_pivot_4800_, lean_object* v_as_4801_, lean_object* v_i_4802_, lean_object* v_k_4803_, lean_object* v_ilo_4804_, lean_object* v_ik_4805_, lean_object* v_w_4806_){
_start:
{
lean_object* v___x_4807_; 
v___x_4807_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___redArg(v_hi_4798_, v_pivot_4800_, v_as_4801_, v_i_4802_, v_k_4803_);
return v___x_4807_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26___boxed(lean_object* v_n_4808_, lean_object* v_lo_4809_, lean_object* v_hi_4810_, lean_object* v_hhi_4811_, lean_object* v_pivot_4812_, lean_object* v_as_4813_, lean_object* v_i_4814_, lean_object* v_k_4815_, lean_object* v_ilo_4816_, lean_object* v_ik_4817_, lean_object* v_w_4818_){
_start:
{
lean_object* v_res_4819_; 
v_res_4819_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__21_spec__26(v_n_4808_, v_lo_4809_, v_hi_4810_, v_hhi_4811_, v_pivot_4812_, v_as_4813_, v_i_4814_, v_k_4815_, v_ilo_4816_, v_ik_4817_, v_w_4818_);
lean_dec_ref(v_pivot_4812_);
lean_dec(v_hi_4810_);
lean_dec(v_lo_4809_);
lean_dec(v_n_4808_);
return v_res_4819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30(lean_object* v_n_4820_, lean_object* v_lo_4821_, lean_object* v_hi_4822_, lean_object* v_hhi_4823_, lean_object* v_pivot_4824_, lean_object* v_as_4825_, lean_object* v_i_4826_, lean_object* v_k_4827_, lean_object* v_ilo_4828_, lean_object* v_ik_4829_, lean_object* v_w_4830_){
_start:
{
lean_object* v___x_4831_; 
v___x_4831_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___redArg(v_hi_4822_, v_pivot_4824_, v_as_4825_, v_i_4826_, v_k_4827_);
return v___x_4831_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30___boxed(lean_object* v_n_4832_, lean_object* v_lo_4833_, lean_object* v_hi_4834_, lean_object* v_hhi_4835_, lean_object* v_pivot_4836_, lean_object* v_as_4837_, lean_object* v_i_4838_, lean_object* v_k_4839_, lean_object* v_ilo_4840_, lean_object* v_ik_4841_, lean_object* v_w_4842_){
_start:
{
lean_object* v_res_4843_; 
v_res_4843_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_ModuleTimes_save_spec__24_spec__30(v_n_4832_, v_lo_4833_, v_hi_4834_, v_hhi_4835_, v_pivot_4836_, v_as_4837_, v_i_4838_, v_k_4839_, v_ilo_4840_, v_ik_4841_, v_w_4842_);
lean_dec_ref(v_pivot_4836_);
lean_dec(v_hi_4834_);
lean_dec(v_lo_4833_);
lean_dec(v_n_4832_);
return v_res_4843_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9(lean_object* v_00_u03b2_4844_, lean_object* v_i_4845_, lean_object* v_source_4846_, lean_object* v_target_4847_){
_start:
{
lean_object* v___x_4848_; 
v___x_4848_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9___redArg(v_i_4845_, v_source_4846_, v_target_4847_);
return v___x_4848_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9_spec__30(lean_object* v_00_u03b2_4849_, lean_object* v_x_4850_, lean_object* v_x_4851_){
_start:
{
lean_object* v___x_4852_; 
v___x_4852_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_ModuleTimes_save_spec__6_spec__7_spec__9_spec__30___redArg(v_x_4850_, v_x_4851_);
return v___x_4852_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Compare(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_ModuleTimes(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_maxCompilePrio = _init_l_Lake_maxCompilePrio();
lean_mark_persistent(l_Lake_maxCompilePrio);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_ModuleTimes(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Init_Data_String_Compare(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_ModuleTimes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleTimes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_ModuleTimes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_ModuleTimes(builtin);
}
#ifdef __cplusplus
}
#endif
