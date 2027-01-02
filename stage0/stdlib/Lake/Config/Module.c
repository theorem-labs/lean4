// Lean compiler output
// Module: Lake.Config.Module
// Imports: public import Lake.Config.LeanLib public import Init.Data.Array.QSort public import Lean.Compiler.Options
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
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
extern uint32_t l_System_FilePath_pathSeparator;
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t l_Lean_Name_cmp(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lake_LeanLibConfig_isBuildableModule___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
lean_object* l_Lake_OrdHashSet_empty___redArg();
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l_Lake_BuildType_leanOptions(uint8_t);
lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
lean_object* l_Lean_LeanOptions_append(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_appendArray(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_instOrdBuildType_ord(uint8_t, uint8_t);
lean_object* l_Lake_Package_id_x3f(lean_object*);
lean_object* l_Lean_mkModuleInitializationStem(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lake_sharedLibExt;
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_System_FilePath_components(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_Backend_orPreferLeft(uint8_t, uint8_t);
lean_object* l_Lean_Name_getString_x21(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_Lake_BuildType_leanArgs___redArg();
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t lean_internal_has_llvm_backend(lean_object*);
lean_object* l_Lake_BuildType_leancArgs(uint8_t);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_relPathFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_keyName(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_keyName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToJsonModule___lam__0(lean_object*);
static const lean_closure_object l_Lake_instToJsonModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonModule___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonModule___closed__0 = (const lean_object*)&l_Lake_instToJsonModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonModule = (const lean_object*)&l_Lake_instToJsonModule___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instToStringModule___lam__0(lean_object*);
static const lean_closure_object l_Lake_instToStringModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToStringModule___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToStringModule___closed__0 = (const lean_object*)&l_Lake_instToStringModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringModule = (const lean_object*)&l_Lake_instToStringModule___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_instHashableModule___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instHashableModule___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instHashableModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instHashableModule___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instHashableModule___closed__0 = (const lean_object*)&l_Lake_instHashableModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instHashableModule = (const lean_object*)&l_Lake_instHashableModule___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instBEqModule___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqModule___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqModule___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqModule___closed__0 = (const lean_object*)&l_Lake_instBEqModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqModule = (const lean_object*)&l_Lake_instBEqModule___closed__0_value;
static lean_once_cell_t l_Lake_ModuleSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModuleSet_empty___closed__0;
static lean_once_cell_t l_Lake_ModuleSet_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModuleSet_empty___closed__1;
LEAN_EXPORT lean_object* l_Lake_ModuleSet_empty;
static lean_once_cell_t l_Lake_OrdModuleSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdModuleSet_empty___closed__0;
LEAN_EXPORT lean_object* l_Lake_OrdModuleSet_empty;
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lean"};
static const lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0_value;
static lean_once_cell_t l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1;
static lean_once_cell_t l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModuleBySrc_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ownerOf_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__0_value;
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__1 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__1_value;
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__2 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__2_value;
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__3 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__3_value;
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__4 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__4_value;
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__5 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__5_value;
static const lean_closure_object l_Lake_ownerOf_x3f___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__6 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__6_value;
static const lean_ctor_object l_Lake_ownerOf_x3f___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__0_value),((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__1_value)}};
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__7 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__7_value;
static const lean_ctor_object l_Lake_ownerOf_x3f___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__7_value),((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__2_value),((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__3_value),((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__4_value),((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__5_value)}};
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__8 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__8_value;
static const lean_ctor_object l_Lake_ownerOf_x3f___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__8_value),((lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__6_value)}};
static const lean_object* l_Lake_ownerOf_x3f___redArg___closed__9 = (const lean_object*)&l_Lake_ownerOf_x3f___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_ownerOf_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ownerOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_findModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_libraryModules___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_libraryModules___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_libraryModules___redArg___closed__0 = (const lean_object*)&l_Lake_libraryModules___redArg___closed__0_value;
static const lean_closure_object l_Lake_libraryModules___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_libraryModules___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_libraryModules___redArg___closed__1 = (const lean_object*)&l_Lake_libraryModules___redArg___closed__1_value;
static const lean_closure_object l_Lake_libraryModules___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_libraryModules___redArg___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_libraryModules___redArg___closed__1_value)} };
static const lean_object* l_Lake_libraryModules___redArg___closed__2 = (const lean_object*)&l_Lake_libraryModules___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_libraryModules(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LeanLib_getModuleArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LeanLib_getModuleArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__2(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_rootModules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_pkg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_pkg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_rootDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_fileName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_fileName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_filePath(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_filePath___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_srcPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_srcPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_relLeanFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanLibDir(lean_object*);
static const lean_string_object l_Lake_Module_oleanFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lake_Module_oleanFile___closed__0 = (const lean_object*)&l_Lake_Module_oleanFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_oleanFile(lean_object*);
static const lean_string_object l_Lake_Module_readsFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "reads.json"};
static const lean_object* l_Lake_Module_readsFile___closed__0 = (const lean_object*)&l_Lake_Module_readsFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_readsFile(lean_object*);
static const lean_string_object l_Lake_Module_serviceReadsFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "service-reads.json"};
static const lean_object* l_Lake_Module_serviceReadsFile___closed__0 = (const lean_object*)&l_Lake_Module_serviceReadsFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_serviceReadsFile(lean_object*);
static const lean_string_object l_Lake_Module_qkeysFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "qkeys"};
static const lean_object* l_Lake_Module_qkeysFile___closed__0 = (const lean_object*)&l_Lake_Module_qkeysFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_qkeysFile(lean_object*);
static const lean_string_object l_Lake_Module_qtraceFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtrace"};
static const lean_object* l_Lake_Module_qtraceFile___closed__0 = (const lean_object*)&l_Lake_Module_qtraceFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_qtraceFile(lean_object*);
static const lean_string_object l_Lake_Module_qcontribFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l_Lake_Module_qcontribFile___closed__0 = (const lean_object*)&l_Lake_Module_qcontribFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_qcontribFile(lean_object*);
static const lean_string_object l_Lake_Module_qtimesFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtimes"};
static const lean_object* l_Lake_Module_qtimesFile___closed__0 = (const lean_object*)&l_Lake_Module_qtimesFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_qtimesFile(lean_object*);
static const lean_string_object l_Lake_Module_oleanServerFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l_Lake_Module_oleanServerFile___closed__0 = (const lean_object*)&l_Lake_Module_oleanServerFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_oleanServerFile(lean_object*);
static const lean_string_object l_Lake_Module_oleanPrivateFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l_Lake_Module_oleanPrivateFile___closed__0 = (const lean_object*)&l_Lake_Module_oleanPrivateFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_oleanPrivateFile(lean_object*);
static const lean_string_object l_Lake_Module_ileanFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l_Lake_Module_ileanFile___closed__0 = (const lean_object*)&l_Lake_Module_ileanFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_ileanFile(lean_object*);
static const lean_string_object l_Lake_Module_irSigFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l_Lake_Module_irSigFile___closed__0 = (const lean_object*)&l_Lake_Module_irSigFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irSigFile(lean_object*);
static const lean_string_object l_Lake_Module_irFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lake_Module_irFile___closed__0 = (const lean_object*)&l_Lake_Module_irFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irFile(lean_object*);
static const lean_string_object l_Lake_Module_traceFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lake_Module_traceFile___closed__0 = (const lean_object*)&l_Lake_Module_traceFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_traceFile(lean_object*);
static const lean_string_object l_Lake_Module_sourceStampFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "source.stamps"};
static const lean_object* l_Lake_Module_sourceStampFile___closed__0 = (const lean_object*)&l_Lake_Module_sourceStampFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_sourceStampFile(lean_object*);
static const lean_string_object l_Lake_Module_irTraceFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "ir.trace"};
static const lean_object* l_Lake_Module_irTraceFile___closed__0 = (const lean_object*)&l_Lake_Module_irTraceFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irTraceFile(lean_object*);
static const lean_string_object l_Lake_Module_outputsStampFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "outputs.stamps"};
static const lean_object* l_Lake_Module_outputsStampFile___closed__0 = (const lean_object*)&l_Lake_Module_outputsStampFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_outputsStampFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irDir(lean_object*);
static const lean_string_object l_Lake_Module_setupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "setup.json"};
static const lean_object* l_Lake_Module_setupFile___closed__0 = (const lean_object*)&l_Lake_Module_setupFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_setupFile(lean_object*);
static const lean_string_object l_Lake_Module_irSetupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "irsetup.json"};
static const lean_object* l_Lake_Module_irSetupFile___closed__0 = (const lean_object*)&l_Lake_Module_irSetupFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irSetupFile(lean_object*);
static const lean_string_object l_Lake_Module_cFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lake_Module_cFile___closed__0 = (const lean_object*)&l_Lake_Module_cFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_cFile(lean_object*);
static const lean_string_object l_Lake_Module_coExportFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "c.o.export"};
static const lean_object* l_Lake_Module_coExportFile___closed__0 = (const lean_object*)&l_Lake_Module_coExportFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_coExportFile(lean_object*);
static const lean_string_object l_Lake_Module_coNoExportFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "c.o.noexport"};
static const lean_object* l_Lake_Module_coNoExportFile___closed__0 = (const lean_object*)&l_Lake_Module_coNoExportFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_coNoExportFile(lean_object*);
static const lean_string_object l_Lake_Module_bcFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l_Lake_Module_bcFile___closed__0 = (const lean_object*)&l_Lake_Module_bcFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_bcFile(lean_object*);
static lean_once_cell_t l_Lake_Module_bcFile_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_Module_bcFile_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lake_Module_bcFile_x3f(lean_object*);
static const lean_string_object l_Lake_Module_bcoFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bc.o"};
static const lean_object* l_Lake_Module_bcoFile___closed__0 = (const lean_object*)&l_Lake_Module_bcoFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_bcoFile(lean_object*);
static const lean_string_object l_Lake_Module_ltarFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ltar"};
static const lean_object* l_Lake_Module_ltarFile___closed__0 = (const lean_object*)&l_Lake_Module_ltarFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_ltarFile(lean_object*);
static const lean_string_object l_Lake_Module_dynlibSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-1"};
static const lean_object* l_Lake_Module_dynlibSuffix___closed__0 = (const lean_object*)&l_Lake_Module_dynlibSuffix___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Module_dynlibSuffix = (const lean_object*)&l_Lake_Module_dynlibSuffix___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_dynlibName(lean_object*);
static const lean_string_object l_Lake_Module_dynlibFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Module_dynlibFile___closed__0 = (const lean_object*)&l_Lake_Module_dynlibFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_dynlibFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_buildType(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_buildType___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_backend(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_backend___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_allowImportAll(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_allowImportAll___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_requiresModuleSystem(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_requiresModuleSystem___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_allowNonModules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_allowNonModules___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_dynlibs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_plugins(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_postponeCompile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_postponeCompile___boxed(lean_object*);
static lean_once_cell_t l_Lake_Module_leanArgs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Module_leanArgs___closed__0;
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_weakLeanArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_weakLeancArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_linkArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_weakLinkArgs(lean_object*);
static const lean_string_object l_Lake_Module_leanIncludeDir_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "include"};
static const lean_object* l_Lake_Module_leanIncludeDir_x3f___closed__0 = (const lean_object*)&l_Lake_Module_leanIncludeDir_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_leanIncludeDir_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompileImports(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompileImports___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompile___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_keyName(lean_object* v_self_1_){
_start:
{
lean_object* v_name_2_; 
v_name_2_ = lean_ctor_get(v_self_1_, 1);
lean_inc(v_name_2_);
return v_name_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_keyName___boxed(lean_object* v_self_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_Module_keyName(v_self_3_);
lean_dec_ref(v_self_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonModule___lam__0(lean_object* v_x_5_){
_start:
{
lean_object* v_name_6_; uint8_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_name_6_ = lean_ctor_get(v_x_5_, 1);
lean_inc(v_name_6_);
lean_dec_ref(v_x_5_);
v___x_7_ = 1;
v___x_8_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_6_, v___x_7_);
v___x_9_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToStringModule___lam__0(lean_object* v_x_12_){
_start:
{
lean_object* v_name_13_; uint8_t v___x_14_; lean_object* v___x_15_; 
v_name_13_ = lean_ctor_get(v_x_12_, 1);
lean_inc(v_name_13_);
lean_dec_ref(v_x_12_);
v___x_14_ = 1;
v___x_15_ = l_Lean_Name_toString(v_name_13_, v___x_14_);
return v___x_15_;
}
}
LEAN_EXPORT uint64_t l_Lake_instHashableModule___lam__0(lean_object* v_m_18_){
_start:
{
lean_object* v_name_19_; 
v_name_19_ = lean_ctor_get(v_m_18_, 1);
if (lean_obj_tag(v_name_19_) == 0)
{
uint64_t v___x_20_; 
v___x_20_ = 1723ULL;
return v___x_20_;
}
else
{
uint64_t v_hash_21_; 
v_hash_21_ = lean_ctor_get_uint64(v_name_19_, sizeof(void*)*2);
return v_hash_21_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instHashableModule___lam__0___boxed(lean_object* v_m_22_){
_start:
{
uint64_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l_Lake_instHashableModule___lam__0(v_m_22_);
lean_dec_ref(v_m_22_);
v_r_24_ = lean_box_uint64(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqModule___lam__0(lean_object* v_m_27_, lean_object* v_n_28_){
_start:
{
lean_object* v_name_29_; lean_object* v_name_30_; uint8_t v___x_31_; 
v_name_29_ = lean_ctor_get(v_m_27_, 1);
v_name_30_ = lean_ctor_get(v_n_28_, 1);
v___x_31_ = lean_name_eq(v_name_29_, v_name_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqModule___lam__0___boxed(lean_object* v_m_32_, lean_object* v_n_33_){
_start:
{
uint8_t v_res_34_; lean_object* v_r_35_; 
v_res_34_ = l_Lake_instBEqModule___lam__0(v_m_32_, v_n_33_);
lean_dec_ref(v_n_33_);
lean_dec_ref(v_m_32_);
v_r_35_ = lean_box(v_res_34_);
return v_r_35_;
}
}
static lean_object* _init_l_Lake_ModuleSet_empty___closed__0(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_38_ = lean_box(0);
v___x_39_ = lean_unsigned_to_nat(16u);
v___x_40_ = lean_mk_array(v___x_39_, v___x_38_);
return v___x_40_;
}
}
static lean_object* _init_l_Lake_ModuleSet_empty___closed__1(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = lean_obj_once(&l_Lake_ModuleSet_empty___closed__0, &l_Lake_ModuleSet_empty___closed__0_once, _init_l_Lake_ModuleSet_empty___closed__0);
v___x_42_ = lean_unsigned_to_nat(0u);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v___x_41_);
return v___x_43_;
}
}
static lean_object* _init_l_Lake_ModuleSet_empty(void){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = lean_obj_once(&l_Lake_ModuleSet_empty___closed__1, &l_Lake_ModuleSet_empty___closed__1_once, _init_l_Lake_ModuleSet_empty___closed__1);
return v___x_44_;
}
}
static lean_object* _init_l_Lake_OrdModuleSet_empty___closed__0(void){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lake_OrdHashSet_empty___redArg();
return v___x_45_;
}
}
static lean_object* _init_l_Lake_OrdModuleSet_empty(void){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_obj_once(&l_Lake_OrdModuleSet_empty___closed__0, &l_Lake_OrdModuleSet_empty___closed__0_once, _init_l_Lake_OrdModuleSet_empty___closed__0);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg(){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = lean_box(1);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg___boxed(lean_object* v___dummy_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_ModuleMap_empty___redArg();
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty(lean_object* v_00_u03b1_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = lean_box(1);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModule_x3f(lean_object* v_mod_53_, lean_object* v_self_54_){
_start:
{
lean_object* v_config_55_; uint8_t v___x_56_; 
v_config_55_ = lean_ctor_get(v_self_54_, 2);
v___x_56_ = l_Lake_LeanLibConfig_isBuildableModule___redArg(v_mod_53_, v_config_55_);
if (v___x_56_ == 0)
{
lean_object* v___x_57_; 
lean_dec_ref(v_self_54_);
lean_dec(v_mod_53_);
v___x_57_ = lean_box(0);
return v___x_57_;
}
else
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_58_, 0, v_self_54_);
lean_ctor_set(v___x_58_, 1, v_mod_53_);
v___x_59_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
return v___x_59_;
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(lean_object* v___x_60_, lean_object* v_s_61_){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_62_ = lean_string_utf8_byte_size(v_s_61_);
v___x_63_ = lean_string_utf8_byte_size(v___x_60_);
v___x_64_ = lean_nat_dec_le(v___x_63_, v___x_62_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; 
lean_dec_ref(v_s_61_);
v___x_65_ = lean_box(0);
return v___x_65_;
}
else
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(0u);
v___x_67_ = lean_string_memcmp(v_s_61_, v___x_60_, v___x_66_, v___x_66_, v___x_63_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; 
lean_dec_ref(v_s_61_);
v___x_68_ = lean_box(0);
return v___x_68_;
}
else
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
lean_inc_ref(v_s_61_);
v___x_69_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_69_, 0, v_s_61_);
lean_ctor_set(v___x_69_, 1, v___x_66_);
lean_ctor_set(v___x_69_, 2, v___x_62_);
v___x_70_ = l_String_Slice_pos_x21(v___x_69_, v___x_63_);
lean_dec_ref_known(v___x_69_, 3);
v___x_71_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_71_, 0, v_s_61_);
lean_ctor_set(v___x_71_, 1, v___x_70_);
lean_ctor_set(v___x_71_, 2, v___x_62_);
v___x_72_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_72_, 0, v___x_71_);
return v___x_72_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg___boxed(lean_object* v___x_73_, lean_object* v_s_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(v___x_73_, v_s_74_);
lean_dec_ref(v___x_73_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1(lean_object* v___x_76_, lean_object* v_s_77_, lean_object* v_pat_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(v___x_76_, v_s_77_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___boxed(lean_object* v___x_80_, lean_object* v_s_81_, lean_object* v_pat_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1(v___x_80_, v_s_81_, v_pat_82_);
lean_dec_ref(v_pat_82_);
lean_dec_ref(v___x_80_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(lean_object* v_s_85_){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_86_ = lean_string_utf8_byte_size(v_s_85_);
v___x_87_ = lean_unsigned_to_nat(5u);
v___x_88_ = lean_nat_dec_le(v___x_87_, v___x_86_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; 
lean_dec_ref(v_s_85_);
v___x_89_ = lean_box(0);
return v___x_89_;
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_90_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0));
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_nat_sub(v___x_86_, v___x_87_);
v___x_93_ = lean_string_memcmp(v_s_85_, v___x_90_, v___x_92_, v___x_91_, v___x_87_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; 
lean_dec(v___x_92_);
lean_dec_ref(v_s_85_);
v___x_94_ = lean_box(0);
return v___x_94_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
lean_inc_ref(v_s_85_);
v___x_95_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_95_, 0, v_s_85_);
lean_ctor_set(v___x_95_, 1, v___x_91_);
lean_ctor_set(v___x_95_, 2, v___x_86_);
v___x_96_ = l_String_Slice_pos_x21(v___x_95_, v___x_92_);
lean_dec(v___x_92_);
lean_dec_ref_known(v___x_95_, 3);
v___x_97_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_97_, 0, v_s_85_);
lean_ctor_set(v___x_97_, 1, v___x_91_);
lean_ctor_set(v___x_97_, 2, v___x_96_);
v___x_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
return v___x_98_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2(lean_object* v_s_99_, lean_object* v_pat_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(v_s_99_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___boxed(lean_object* v_s_102_, lean_object* v_pat_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2(v_s_102_, v_pat_103_);
lean_dec_ref(v_pat_103_);
return v_res_104_;
}
}
static lean_object* _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1(void){
_start:
{
uint32_t v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_106_ = l_System_FilePath_pathSeparator;
v___x_107_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_108_ = lean_string_push(v___x_107_, v___x_106_);
return v___x_108_;
}
}
static lean_object* _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2(void){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_109_ = lean_obj_once(&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1, &l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1_once, _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1);
v___x_110_ = lean_string_utf8_byte_size(v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(lean_object* v_s_111_){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_112_ = lean_obj_once(&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1, &l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1_once, _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1);
v___x_113_ = lean_string_utf8_byte_size(v_s_111_);
v___x_114_ = lean_obj_once(&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2, &l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2_once, _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2);
v___x_115_ = lean_nat_dec_le(v___x_114_, v___x_113_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
lean_dec_ref(v_s_111_);
v___x_116_ = lean_box(0);
return v___x_116_;
}
else
{
lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_sub(v___x_113_, v___x_114_);
v___x_119_ = lean_string_memcmp(v_s_111_, v___x_112_, v___x_118_, v___x_117_, v___x_114_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; 
lean_dec(v___x_118_);
lean_dec_ref(v_s_111_);
v___x_120_ = lean_box(0);
return v___x_120_;
}
else
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
lean_inc_ref(v_s_111_);
v___x_121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_121_, 0, v_s_111_);
lean_ctor_set(v___x_121_, 1, v___x_117_);
lean_ctor_set(v___x_121_, 2, v___x_113_);
v___x_122_ = l_String_Slice_pos_x21(v___x_121_, v___x_118_);
lean_dec(v___x_118_);
lean_dec_ref_known(v___x_121_, 3);
v___x_123_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_123_, 0, v_s_111_);
lean_ctor_set(v___x_123_, 1, v___x_117_);
lean_ctor_set(v___x_123_, 2, v___x_122_);
v___x_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_124_, 0, v___x_123_);
return v___x_124_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3(lean_object* v_s_125_, lean_object* v_pat_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(v_s_125_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___boxed(lean_object* v_s_128_, lean_object* v_pat_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3(v_s_128_, v_pat_129_);
lean_dec_ref(v_pat_129_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__0(lean_object* v_x_131_, lean_object* v_x_132_){
_start:
{
if (lean_obj_tag(v_x_132_) == 0)
{
return v_x_131_;
}
else
{
lean_object* v_head_133_; lean_object* v_tail_134_; lean_object* v___x_135_; 
v_head_133_ = lean_ctor_get(v_x_132_, 0);
lean_inc(v_head_133_);
v_tail_134_ = lean_ctor_get(v_x_132_, 1);
lean_inc(v_tail_134_);
lean_dec_ref_known(v_x_132_, 2);
v___x_135_ = l_Lean_Name_str___override(v_x_131_, v_head_133_);
v_x_131_ = v___x_135_;
v_x_132_ = v_tail_134_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModuleBySrc_x3f(lean_object* v_path_137_, lean_object* v_self_138_){
_start:
{
lean_object* v_val_140_; lean_object* v_pkg_146_; lean_object* v_config_147_; lean_object* v_config_148_; lean_object* v_dir_149_; lean_object* v_srcDir_150_; lean_object* v_srcDir_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v_pkg_146_ = lean_ctor_get(v_self_138_, 0);
v_config_147_ = lean_ctor_get(v_pkg_146_, 6);
v_config_148_ = lean_ctor_get(v_self_138_, 2);
v_dir_149_ = lean_ctor_get(v_pkg_146_, 4);
v_srcDir_150_ = lean_ctor_get(v_config_147_, 4);
v_srcDir_151_ = lean_ctor_get(v_config_148_, 1);
lean_inc_ref(v_srcDir_150_);
v___x_152_ = l_System_FilePath_normalize(v_srcDir_150_);
lean_inc_ref(v_dir_149_);
v___x_153_ = l_Lake_joinRelative(v_dir_149_, v___x_152_);
lean_inc_ref(v_srcDir_151_);
v___x_154_ = l_System_FilePath_normalize(v_srcDir_151_);
v___x_155_ = l_Lake_joinRelative(v___x_153_, v___x_154_);
v___x_156_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(v___x_155_, v_path_137_);
lean_dec_ref(v___x_155_);
if (lean_obj_tag(v___x_156_) == 0)
{
lean_object* v___x_157_; 
lean_dec_ref(v_self_138_);
v___x_157_ = lean_box(0);
return v___x_157_;
}
else
{
lean_object* v_val_158_; lean_object* v_str_159_; lean_object* v_startInclusive_160_; lean_object* v_endExclusive_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_178_; 
v_val_158_ = lean_ctor_get(v___x_156_, 0);
lean_inc(v_val_158_);
lean_dec_ref_known(v___x_156_, 1);
v_str_159_ = lean_ctor_get(v_val_158_, 0);
lean_inc_ref(v_str_159_);
v_startInclusive_160_ = lean_ctor_get(v_val_158_, 1);
lean_inc(v_startInclusive_160_);
v_endExclusive_161_ = lean_ctor_get(v_val_158_, 2);
lean_inc(v_endExclusive_161_);
v___x_162_ = lean_unsigned_to_nat(1u);
v___x_163_ = lean_unsigned_to_nat(0u);
v___x_164_ = l_String_Slice_Pos_nextn(v_val_158_, v___x_163_, v___x_162_);
v_isSharedCheck_178_ = !lean_is_exclusive(v_val_158_);
if (v_isSharedCheck_178_ == 0)
{
lean_object* v_unused_179_; lean_object* v_unused_180_; lean_object* v_unused_181_; 
v_unused_179_ = lean_ctor_get(v_val_158_, 2);
lean_dec(v_unused_179_);
v_unused_180_ = lean_ctor_get(v_val_158_, 1);
lean_dec(v_unused_180_);
v_unused_181_ = lean_ctor_get(v_val_158_, 0);
lean_dec(v_unused_181_);
v___x_166_ = v_val_158_;
v_isShared_167_ = v_isSharedCheck_178_;
goto v_resetjp_165_;
}
else
{
lean_dec(v_val_158_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_178_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_168_; lean_object* v___x_170_; 
v___x_168_ = lean_nat_add(v_startInclusive_160_, v___x_164_);
lean_dec(v___x_164_);
lean_dec(v_startInclusive_160_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 1, v___x_168_);
v___x_170_ = v___x_166_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_str_159_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v___x_168_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v_endExclusive_161_);
v___x_170_ = v_reuseFailAlloc_177_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = l_String_Slice_toString(v___x_170_);
lean_dec_ref(v___x_170_);
lean_inc_ref(v___x_171_);
v___x_172_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(v___x_171_);
if (lean_obj_tag(v___x_172_) == 0)
{
lean_object* v___x_173_; 
v___x_173_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(v___x_171_);
if (lean_obj_tag(v___x_173_) == 0)
{
lean_object* v___x_174_; 
lean_dec_ref(v_self_138_);
v___x_174_ = lean_box(0);
return v___x_174_;
}
else
{
lean_object* v_val_175_; 
v_val_175_ = lean_ctor_get(v___x_173_, 0);
lean_inc(v_val_175_);
lean_dec_ref_known(v___x_173_, 1);
v_val_140_ = v_val_175_;
goto v___jp_139_;
}
}
else
{
lean_object* v_val_176_; 
lean_dec_ref(v___x_171_);
v_val_176_ = lean_ctor_get(v___x_172_, 0);
lean_inc(v_val_176_);
lean_dec_ref_known(v___x_172_, 1);
v_val_140_ = v_val_176_;
goto v___jp_139_;
}
}
}
}
v___jp_139_:
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_141_ = lean_box(0);
v___x_142_ = l_String_Slice_toString(v_val_140_);
lean_dec_ref(v_val_140_);
v___x_143_ = l_System_FilePath_components(v___x_142_);
v___x_144_ = l_List_foldl___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__0(v___x_141_, v___x_143_);
v___x_145_ = l_Lake_LeanLib_findModule_x3f(v___x_144_, v_self_138_);
return v___x_145_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ownerOf_x3f___redArg___lam__0(lean_object* v_lib_x3f_182_, lean_object* v_buildable_183_, lean_object* v_mod_184_, lean_object* v_mk_185_, lean_object* v_x_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = lean_apply_1(v_lib_x3f_182_, v_x_186_);
if (lean_obj_tag(v___x_187_) == 0)
{
lean_object* v___x_188_; 
lean_dec(v_mk_185_);
lean_dec(v_mod_184_);
lean_dec_ref(v_buildable_183_);
v___x_188_ = lean_box(0);
return v___x_188_;
}
else
{
lean_object* v_val_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_200_; 
v_val_189_ = lean_ctor_get(v___x_187_, 0);
v_isSharedCheck_200_ = !lean_is_exclusive(v___x_187_);
if (v_isSharedCheck_200_ == 0)
{
v___x_191_ = v___x_187_;
v_isShared_192_ = v_isSharedCheck_200_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_val_189_);
lean_dec(v___x_187_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_200_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___x_193_; uint8_t v___x_194_; 
lean_inc(v_mod_184_);
lean_inc(v_val_189_);
v___x_193_ = lean_apply_2(v_buildable_183_, v_val_189_, v_mod_184_);
v___x_194_ = lean_unbox(v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; 
lean_del_object(v___x_191_);
lean_dec(v_val_189_);
lean_dec(v_mk_185_);
lean_dec(v_mod_184_);
v___x_195_ = lean_box(0);
return v___x_195_;
}
else
{
lean_object* v___x_196_; lean_object* v___x_198_; 
v___x_196_ = lean_apply_2(v_mk_185_, v_val_189_, v_mod_184_);
if (v_isShared_192_ == 0)
{
lean_ctor_set(v___x_191_, 0, v___x_196_);
v___x_198_ = v___x_191_;
goto v_reusejp_197_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v___x_196_);
v___x_198_ = v_reuseFailAlloc_199_;
goto v_reusejp_197_;
}
v_reusejp_197_:
{
return v___x_198_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ownerOf_x3f___redArg(lean_object* v_mod_220_, lean_object* v_decls_221_, lean_object* v_lib_x3f_222_, lean_object* v_buildable_223_, lean_object* v_mk_224_){
_start:
{
lean_object* v___f_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___f_225_ = lean_alloc_closure((void*)(l_Lake_ownerOf_x3f___redArg___lam__0), 5, 4);
lean_closure_set(v___f_225_, 0, v_lib_x3f_222_);
lean_closure_set(v___f_225_, 1, v_buildable_223_);
lean_closure_set(v___f_225_, 2, v_mod_220_);
lean_closure_set(v___f_225_, 3, v_mk_224_);
v___x_226_ = ((lean_object*)(l_Lake_ownerOf_x3f___redArg___closed__9));
v___x_227_ = lean_array_get_size(v_decls_221_);
v___x_228_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_box(0), lean_box(0), lean_box(0), v___x_226_, v___f_225_, v_decls_221_, v___x_227_, lean_box(0));
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Lake_ownerOf_x3f(lean_object* v_00_u03b4_229_, lean_object* v_00_u03ba_230_, lean_object* v_00_u03c1_231_, lean_object* v_mod_232_, lean_object* v_decls_233_, lean_object* v_lib_x3f_234_, lean_object* v_buildable_235_, lean_object* v_mk_236_){
_start:
{
lean_object* v___f_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___f_237_ = lean_alloc_closure((void*)(l_Lake_ownerOf_x3f___redArg___lam__0), 5, 4);
lean_closure_set(v___f_237_, 0, v_lib_x3f_234_);
lean_closure_set(v___f_237_, 1, v_buildable_235_);
lean_closure_set(v___f_237_, 2, v_mod_232_);
lean_closure_set(v___f_237_, 3, v_mk_236_);
v___x_238_ = ((lean_object*)(l_Lake_ownerOf_x3f___redArg___closed__9));
v___x_239_ = lean_array_get_size(v_decls_233_);
v___x_240_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_box(0), lean_box(0), lean_box(0), v___x_238_, v___f_237_, v_decls_233_, v___x_239_, lean_box(0));
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(lean_object* v_mod_244_, lean_object* v_self_245_, lean_object* v_as_246_, lean_object* v_i_247_){
_start:
{
lean_object* v_zero_248_; uint8_t v_isZero_249_; 
v_zero_248_ = lean_unsigned_to_nat(0u);
v_isZero_249_ = lean_nat_dec_eq(v_i_247_, v_zero_248_);
if (v_isZero_249_ == 1)
{
lean_object* v___x_250_; 
lean_dec(v_i_247_);
lean_dec_ref(v_self_245_);
lean_dec(v_mod_244_);
v___x_250_ = lean_box(0);
return v___x_250_;
}
else
{
lean_object* v_one_251_; lean_object* v_n_252_; lean_object* v_toConfigDecl_253_; lean_object* v_name_254_; lean_object* v_kind_255_; lean_object* v_config_256_; lean_object* v___x_257_; uint8_t v___x_258_; 
v_one_251_ = lean_unsigned_to_nat(1u);
v_n_252_ = lean_nat_sub(v_i_247_, v_one_251_);
lean_dec(v_i_247_);
v_toConfigDecl_253_ = lean_array_fget_borrowed(v_as_246_, v_n_252_);
v_name_254_ = lean_ctor_get(v_toConfigDecl_253_, 1);
v_kind_255_ = lean_ctor_get(v_toConfigDecl_253_, 2);
v_config_256_ = lean_ctor_get(v_toConfigDecl_253_, 3);
v___x_257_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___closed__1));
v___x_258_ = lean_name_eq(v_kind_255_, v___x_257_);
if (v___x_258_ == 0)
{
v_i_247_ = v_n_252_;
goto _start;
}
else
{
uint8_t v___x_260_; 
v___x_260_ = l_Lake_LeanLibConfig_isBuildableModule___redArg(v_mod_244_, v_config_256_);
if (v___x_260_ == 0)
{
v_i_247_ = v_n_252_;
goto _start;
}
else
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
lean_dec(v_n_252_);
lean_inc(v_config_256_);
lean_inc(v_name_254_);
v___x_262_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_262_, 0, v_self_245_);
lean_ctor_set(v___x_262_, 1, v_name_254_);
lean_ctor_set(v___x_262_, 2, v_config_256_);
v___x_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_262_);
lean_ctor_set(v___x_263_, 1, v_mod_244_);
v___x_264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_264_, 0, v___x_263_);
return v___x_264_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___boxed(lean_object* v_mod_265_, lean_object* v_self_266_, lean_object* v_as_267_, lean_object* v_i_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(v_mod_265_, v_self_266_, v_as_267_, v_i_268_);
lean_dec_ref(v_as_267_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_findModule_x3f(lean_object* v_mod_270_, lean_object* v_self_271_){
_start:
{
lean_object* v_targetDecls_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v_targetDecls_272_ = lean_ctor_get(v_self_271_, 15);
lean_inc_ref(v_targetDecls_272_);
v___x_273_ = lean_array_get_size(v_targetDecls_272_);
v___x_274_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(v_mod_270_, v_self_271_, v_targetDecls_272_, v___x_273_);
lean_dec_ref(v_targetDecls_272_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0(lean_object* v_mod_275_, lean_object* v_self_276_, lean_object* v_as_277_, lean_object* v_i_278_, lean_object* v_a_279_){
_start:
{
lean_object* v___x_280_; 
v___x_280_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(v_mod_275_, v_self_276_, v_as_277_, v_i_278_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___boxed(lean_object* v_mod_281_, lean_object* v_self_282_, lean_object* v_as_283_, lean_object* v_i_284_, lean_object* v_a_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0(v_mod_281_, v_self_282_, v_as_283_, v_i_284_, v_a_285_);
lean_dec_ref(v_as_283_);
return v_res_286_;
}
}
LEAN_EXPORT uint8_t l_Lake_libraryModules___redArg___lam__0(lean_object* v_a_287_, lean_object* v_b_288_){
_start:
{
uint8_t v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_289_ = l_Lean_Name_cmp(v_a_287_, v_b_288_);
v___x_290_ = lean_box(v___x_289_);
v___x_291_ = lean_obj_tag_nat(v___x_290_);
lean_dec(v___x_290_);
v___x_292_ = lean_unsigned_to_nat(0u);
v___x_293_ = lean_nat_dec_eq(v___x_291_, v___x_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__0___boxed(lean_object* v_a_294_, lean_object* v_b_295_){
_start:
{
uint8_t v_res_296_; lean_object* v_r_297_; 
v_res_296_ = l_Lake_libraryModules___redArg___lam__0(v_a_294_, v_b_295_);
lean_dec(v_b_295_);
lean_dec(v_a_294_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__1(lean_object* v___f_298_, lean_object* v_ns_299_){
_start:
{
lean_object* v___x_300_; lean_object* v___x_301_; uint8_t v___x_302_; 
v___x_300_ = lean_array_get_size(v_ns_299_);
v___x_301_ = lean_unsigned_to_nat(0u);
v___x_302_ = lean_nat_dec_eq(v___x_300_, v___x_301_);
if (v___x_302_ == 0)
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___y_306_; uint8_t v___x_310_; 
v___x_303_ = lean_unsigned_to_nat(1u);
v___x_304_ = lean_nat_sub(v___x_300_, v___x_303_);
v___x_310_ = lean_nat_dec_le(v___x_301_, v___x_304_);
if (v___x_310_ == 0)
{
lean_inc(v___x_304_);
v___y_306_ = v___x_304_;
goto v___jp_305_;
}
else
{
v___y_306_ = v___x_301_;
goto v___jp_305_;
}
v___jp_305_:
{
uint8_t v___x_307_; 
v___x_307_ = lean_nat_dec_le(v___y_306_, v___x_304_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; 
lean_dec(v___x_304_);
lean_inc(v___y_306_);
v___x_308_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_298_, v___x_300_, v_ns_299_, v___y_306_, v___y_306_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_306_);
return v___x_308_;
}
else
{
lean_object* v___x_309_; 
v___x_309_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_298_, v___x_300_, v_ns_299_, v___y_306_, v___x_304_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___x_304_);
return v___x_309_;
}
}
}
else
{
lean_dec_ref(v___f_298_);
return v_ns_299_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__2(lean_object* v_sorted_311_, lean_object* v_out_312_, lean_object* v_toPure_313_, lean_object* v_____do__lift_314_){
_start:
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_315_ = lean_apply_1(v_sorted_311_, v_____do__lift_314_);
v___x_316_ = l_Array_append___redArg(v_out_312_, v___x_315_);
lean_dec_ref(v___x_315_);
v___x_317_ = lean_apply_2(v_toPure_313_, lean_box(0), v___x_316_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__3(lean_object* v_out_318_, lean_object* v_a_319_, lean_object* v_sorted_320_, lean_object* v_toPure_321_, lean_object* v_____do__lift_322_){
_start:
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_323_ = lean_array_push(v_out_318_, v_a_319_);
v___x_324_ = lean_apply_1(v_sorted_320_, v_____do__lift_322_);
v___x_325_ = l_Array_append___redArg(v___x_323_, v___x_324_);
lean_dec_ref(v___x_324_);
v___x_326_ = lean_apply_2(v_toPure_321_, lean_box(0), v___x_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg___lam__4(lean_object* v_toPure_327_, lean_object* v_sorted_328_, lean_object* v_submodulesOf_329_, lean_object* v_toBind_330_, lean_object* v_out_331_, lean_object* v_glob_332_){
_start:
{
switch(lean_obj_tag(v_glob_332_))
{
case 0:
{
lean_object* v_a_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
lean_dec(v_toBind_330_);
lean_dec(v_submodulesOf_329_);
lean_dec_ref(v_sorted_328_);
v_a_333_ = lean_ctor_get(v_glob_332_, 0);
lean_inc(v_a_333_);
lean_dec_ref_known(v_glob_332_, 1);
v___x_334_ = lean_array_push(v_out_331_, v_a_333_);
v___x_335_ = lean_apply_2(v_toPure_327_, lean_box(0), v___x_334_);
return v___x_335_;
}
case 1:
{
lean_object* v_a_336_; lean_object* v___f_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v_a_336_ = lean_ctor_get(v_glob_332_, 0);
lean_inc(v_a_336_);
lean_dec_ref_known(v_glob_332_, 1);
v___f_337_ = lean_alloc_closure((void*)(l_Lake_libraryModules___redArg___lam__2), 4, 3);
lean_closure_set(v___f_337_, 0, v_sorted_328_);
lean_closure_set(v___f_337_, 1, v_out_331_);
lean_closure_set(v___f_337_, 2, v_toPure_327_);
v___x_338_ = lean_apply_1(v_submodulesOf_329_, v_a_336_);
v___x_339_ = lean_apply_4(v_toBind_330_, lean_box(0), lean_box(0), v___x_338_, v___f_337_);
return v___x_339_;
}
default: 
{
lean_object* v_a_340_; lean_object* v___f_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v_a_340_ = lean_ctor_get(v_glob_332_, 0);
lean_inc_n(v_a_340_, 2);
lean_dec_ref_known(v_glob_332_, 1);
v___f_341_ = lean_alloc_closure((void*)(l_Lake_libraryModules___redArg___lam__3), 5, 4);
lean_closure_set(v___f_341_, 0, v_out_331_);
lean_closure_set(v___f_341_, 1, v_a_340_);
lean_closure_set(v___f_341_, 2, v_sorted_328_);
lean_closure_set(v___f_341_, 3, v_toPure_327_);
v___x_342_ = lean_apply_1(v_submodulesOf_329_, v_a_340_);
v___x_343_ = lean_apply_4(v_toBind_330_, lean_box(0), lean_box(0), v___x_342_, v___f_341_);
return v___x_343_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules___redArg(lean_object* v_inst_349_, lean_object* v_globs_350_, lean_object* v_submodulesOf_351_){
_start:
{
lean_object* v_toApplicative_352_; lean_object* v_toBind_353_; lean_object* v_toPure_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; 
v_toApplicative_352_ = lean_ctor_get(v_inst_349_, 0);
v_toBind_353_ = lean_ctor_get(v_inst_349_, 1);
v_toPure_354_ = lean_ctor_get(v_toApplicative_352_, 1);
v___x_355_ = lean_unsigned_to_nat(0u);
v___x_356_ = ((lean_object*)(l_Lake_libraryModules___redArg___closed__0));
v___x_357_ = lean_array_get_size(v_globs_350_);
v___x_358_ = lean_nat_dec_lt(v___x_355_, v___x_357_);
if (v___x_358_ == 0)
{
lean_object* v___x_359_; 
lean_inc(v_toPure_354_);
lean_dec(v_submodulesOf_351_);
lean_dec_ref(v_globs_350_);
lean_dec_ref(v_inst_349_);
v___x_359_ = lean_apply_2(v_toPure_354_, lean_box(0), v___x_356_);
return v___x_359_;
}
else
{
lean_object* v_sorted_360_; lean_object* v___f_361_; size_t v___x_362_; size_t v___x_363_; lean_object* v___x_364_; 
v_sorted_360_ = ((lean_object*)(l_Lake_libraryModules___redArg___closed__2));
lean_inc(v_toBind_353_);
lean_inc(v_toPure_354_);
v___f_361_ = lean_alloc_closure((void*)(l_Lake_libraryModules___redArg___lam__4), 6, 4);
lean_closure_set(v___f_361_, 0, v_toPure_354_);
lean_closure_set(v___f_361_, 1, v_sorted_360_);
lean_closure_set(v___f_361_, 2, v_submodulesOf_351_);
lean_closure_set(v___f_361_, 3, v_toBind_353_);
v___x_362_ = ((size_t)0ULL);
v___x_363_ = lean_usize_of_nat(v___x_357_);
v___x_364_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_349_, v___f_361_, v_globs_350_, v___x_362_, v___x_363_, v___x_356_);
return v___x_364_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_libraryModules(lean_object* v_m_365_, lean_object* v_inst_366_, lean_object* v_globs_367_, lean_object* v_submodulesOf_368_){
_start:
{
lean_object* v_toApplicative_369_; lean_object* v_toBind_370_; lean_object* v_toPure_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; uint8_t v___x_375_; 
v_toApplicative_369_ = lean_ctor_get(v_inst_366_, 0);
v_toBind_370_ = lean_ctor_get(v_inst_366_, 1);
v_toPure_371_ = lean_ctor_get(v_toApplicative_369_, 1);
v___x_372_ = lean_unsigned_to_nat(0u);
v___x_373_ = ((lean_object*)(l_Lake_libraryModules___redArg___closed__0));
v___x_374_ = lean_array_get_size(v_globs_367_);
v___x_375_ = lean_nat_dec_lt(v___x_372_, v___x_374_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; 
lean_inc(v_toPure_371_);
lean_dec(v_submodulesOf_368_);
lean_dec_ref(v_globs_367_);
lean_dec_ref(v_inst_366_);
v___x_376_ = lean_apply_2(v_toPure_371_, lean_box(0), v___x_373_);
return v___x_376_;
}
else
{
lean_object* v_sorted_377_; lean_object* v___f_378_; size_t v___x_379_; size_t v___x_380_; lean_object* v___x_381_; 
v_sorted_377_ = ((lean_object*)(l_Lake_libraryModules___redArg___closed__2));
lean_inc(v_toBind_370_);
lean_inc(v_toPure_371_);
v___f_378_ = lean_alloc_closure((void*)(l_Lake_libraryModules___redArg___lam__4), 6, 4);
lean_closure_set(v___f_378_, 0, v_toPure_371_);
lean_closure_set(v___f_378_, 1, v_sorted_377_);
lean_closure_set(v___f_378_, 2, v_submodulesOf_368_);
lean_closure_set(v___f_378_, 3, v_toBind_370_);
v___x_379_ = ((size_t)0ULL);
v___x_380_ = lean_usize_of_nat(v___x_374_);
v___x_381_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_366_, v___f_378_, v_globs_367_, v___x_379_, v___x_380_, v___x_373_);
return v___x_381_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LeanLib_getModuleArray_spec__0(lean_object* v_self_382_, size_t v_sz_383_, size_t v_i_384_, lean_object* v_bs_385_){
_start:
{
uint8_t v___x_386_; 
v___x_386_ = lean_usize_dec_lt(v_i_384_, v_sz_383_);
if (v___x_386_ == 0)
{
lean_dec_ref(v_self_382_);
return v_bs_385_;
}
else
{
lean_object* v_v_387_; lean_object* v___x_388_; lean_object* v_bs_x27_389_; lean_object* v___x_390_; size_t v___x_391_; size_t v___x_392_; lean_object* v___x_393_; 
v_v_387_ = lean_array_uget(v_bs_385_, v_i_384_);
v___x_388_ = lean_unsigned_to_nat(0u);
v_bs_x27_389_ = lean_array_uset(v_bs_385_, v_i_384_, v___x_388_);
lean_inc_ref(v_self_382_);
v___x_390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_390_, 0, v_self_382_);
lean_ctor_set(v___x_390_, 1, v_v_387_);
v___x_391_ = ((size_t)1ULL);
v___x_392_ = lean_usize_add(v_i_384_, v___x_391_);
v___x_393_ = lean_array_uset(v_bs_x27_389_, v_i_384_, v___x_390_);
v_i_384_ = v___x_392_;
v_bs_385_ = v___x_393_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LeanLib_getModuleArray_spec__0___boxed(lean_object* v_self_395_, lean_object* v_sz_396_, lean_object* v_i_397_, lean_object* v_bs_398_){
_start:
{
size_t v_sz_boxed_399_; size_t v_i_boxed_400_; lean_object* v_res_401_; 
v_sz_boxed_399_ = lean_unbox_usize(v_sz_396_);
lean_dec(v_sz_396_);
v_i_boxed_400_ = lean_unbox_usize(v_i_397_);
lean_dec(v_i_397_);
v_res_401_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LeanLib_getModuleArray_spec__0(v_self_395_, v_sz_boxed_399_, v_i_boxed_400_, v_bs_398_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg(lean_object* v_hi_402_, lean_object* v_pivot_403_, lean_object* v_as_404_, lean_object* v_i_405_, lean_object* v_k_406_){
_start:
{
uint8_t v___x_407_; 
v___x_407_ = lean_nat_dec_lt(v_k_406_, v_hi_402_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; lean_object* v___x_409_; 
lean_dec(v_k_406_);
v___x_408_ = lean_array_fswap(v_as_404_, v_i_405_, v_hi_402_);
v___x_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_409_, 0, v_i_405_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
return v___x_409_;
}
else
{
lean_object* v___x_410_; uint8_t v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; uint8_t v___x_415_; 
v___x_410_ = lean_array_fget_borrowed(v_as_404_, v_k_406_);
v___x_411_ = l_Lean_Name_cmp(v___x_410_, v_pivot_403_);
v___x_412_ = lean_box(v___x_411_);
v___x_413_ = lean_obj_tag_nat(v___x_412_);
lean_dec(v___x_412_);
v___x_414_ = lean_unsigned_to_nat(0u);
v___x_415_ = lean_nat_dec_eq(v___x_413_, v___x_414_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_416_ = lean_unsigned_to_nat(1u);
v___x_417_ = lean_nat_add(v_k_406_, v___x_416_);
lean_dec(v_k_406_);
v_k_406_ = v___x_417_;
goto _start;
}
else
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_419_ = lean_array_fswap(v_as_404_, v_i_405_, v_k_406_);
v___x_420_ = lean_unsigned_to_nat(1u);
v___x_421_ = lean_nat_add(v_i_405_, v___x_420_);
lean_dec(v_i_405_);
v___x_422_ = lean_nat_add(v_k_406_, v___x_420_);
lean_dec(v_k_406_);
v_as_404_ = v___x_419_;
v_i_405_ = v___x_421_;
v_k_406_ = v___x_422_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg___boxed(lean_object* v_hi_424_, lean_object* v_pivot_425_, lean_object* v_as_426_, lean_object* v_i_427_, lean_object* v_k_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg(v_hi_424_, v_pivot_425_, v_as_426_, v_i_427_, v_k_428_);
lean_dec(v_pivot_425_);
lean_dec(v_hi_424_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(lean_object* v_n_430_, lean_object* v_as_431_, lean_object* v_lo_432_, lean_object* v_hi_433_){
_start:
{
lean_object* v___y_435_; uint8_t v___x_445_; 
v___x_445_ = lean_nat_dec_lt(v_lo_432_, v_hi_433_);
if (v___x_445_ == 0)
{
lean_dec(v_lo_432_);
return v_as_431_;
}
else
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v_mid_448_; lean_object* v___y_450_; lean_object* v___y_456_; lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_446_ = lean_nat_add(v_lo_432_, v_hi_433_);
v___x_447_ = lean_unsigned_to_nat(1u);
v_mid_448_ = lean_nat_shiftr(v___x_446_, v___x_447_);
lean_dec(v___x_446_);
v___x_461_ = lean_array_fget_borrowed(v_as_431_, v_mid_448_);
v___x_462_ = lean_array_fget_borrowed(v_as_431_, v_lo_432_);
v___x_463_ = l_Lake_libraryModules___redArg___lam__0(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
v___y_456_ = v_as_431_;
goto v___jp_455_;
}
else
{
lean_object* v___x_464_; 
v___x_464_ = lean_array_fswap(v_as_431_, v_lo_432_, v_mid_448_);
v___y_456_ = v___x_464_;
goto v___jp_455_;
}
v___jp_449_:
{
lean_object* v___x_451_; lean_object* v___x_452_; uint8_t v___x_453_; 
v___x_451_ = lean_array_fget_borrowed(v___y_450_, v_mid_448_);
v___x_452_ = lean_array_fget_borrowed(v___y_450_, v_hi_433_);
v___x_453_ = l_Lake_libraryModules___redArg___lam__0(v___x_451_, v___x_452_);
if (v___x_453_ == 0)
{
lean_dec(v_mid_448_);
v___y_435_ = v___y_450_;
goto v___jp_434_;
}
else
{
lean_object* v___x_454_; 
v___x_454_ = lean_array_fswap(v___y_450_, v_mid_448_, v_hi_433_);
lean_dec(v_mid_448_);
v___y_435_ = v___x_454_;
goto v___jp_434_;
}
}
v___jp_455_:
{
lean_object* v___x_457_; lean_object* v___x_458_; uint8_t v___x_459_; 
v___x_457_ = lean_array_fget_borrowed(v___y_456_, v_hi_433_);
v___x_458_ = lean_array_fget_borrowed(v___y_456_, v_lo_432_);
v___x_459_ = l_Lake_libraryModules___redArg___lam__0(v___x_457_, v___x_458_);
if (v___x_459_ == 0)
{
v___y_450_ = v___y_456_;
goto v___jp_449_;
}
else
{
lean_object* v___x_460_; 
v___x_460_ = lean_array_fswap(v___y_456_, v_lo_432_, v_hi_433_);
v___y_450_ = v___x_460_;
goto v___jp_449_;
}
}
}
v___jp_434_:
{
lean_object* v_pivot_436_; lean_object* v___x_437_; lean_object* v_fst_438_; lean_object* v_snd_439_; uint8_t v___x_440_; 
v_pivot_436_ = lean_array_fget(v___y_435_, v_hi_433_);
lean_inc_n(v_lo_432_, 2);
v___x_437_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg(v_hi_433_, v_pivot_436_, v___y_435_, v_lo_432_, v_lo_432_);
lean_dec(v_pivot_436_);
v_fst_438_ = lean_ctor_get(v___x_437_, 0);
lean_inc(v_fst_438_);
v_snd_439_ = lean_ctor_get(v___x_437_, 1);
lean_inc(v_snd_439_);
lean_dec_ref(v___x_437_);
v___x_440_ = lean_nat_dec_le(v_hi_433_, v_fst_438_);
if (v___x_440_ == 0)
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_441_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(v_n_430_, v_snd_439_, v_lo_432_, v_fst_438_);
v___x_442_ = lean_unsigned_to_nat(1u);
v___x_443_ = lean_nat_add(v_fst_438_, v___x_442_);
lean_dec(v_fst_438_);
v_as_431_ = v___x_441_;
v_lo_432_ = v___x_443_;
goto _start;
}
else
{
lean_dec(v_fst_438_);
lean_dec(v_lo_432_);
return v_snd_439_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg___boxed(lean_object* v_n_465_, lean_object* v_as_466_, lean_object* v_lo_467_, lean_object* v_hi_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(v_n_465_, v_as_466_, v_lo_467_, v_hi_468_);
lean_dec(v_hi_468_);
lean_dec(v_n_465_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__2(lean_object* v_ns_470_){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; uint8_t v___x_473_; 
v___x_471_ = lean_array_get_size(v_ns_470_);
v___x_472_ = lean_unsigned_to_nat(0u);
v___x_473_ = lean_nat_dec_eq(v___x_471_, v___x_472_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___y_477_; uint8_t v___x_481_; 
v___x_474_ = lean_unsigned_to_nat(1u);
v___x_475_ = lean_nat_sub(v___x_471_, v___x_474_);
v___x_481_ = lean_nat_dec_le(v___x_472_, v___x_475_);
if (v___x_481_ == 0)
{
lean_inc(v___x_475_);
v___y_477_ = v___x_475_;
goto v___jp_476_;
}
else
{
v___y_477_ = v___x_472_;
goto v___jp_476_;
}
v___jp_476_:
{
uint8_t v___x_478_; 
v___x_478_ = lean_nat_dec_le(v___y_477_, v___x_475_);
if (v___x_478_ == 0)
{
lean_object* v___x_479_; 
lean_dec(v___x_475_);
lean_inc(v___y_477_);
v___x_479_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(v___x_471_, v_ns_470_, v___y_477_, v___y_477_);
lean_dec(v___y_477_);
return v___x_479_;
}
else
{
lean_object* v___x_480_; 
v___x_480_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(v___x_471_, v_ns_470_, v___y_477_, v___x_475_);
lean_dec(v___x_475_);
return v___x_480_;
}
}
}
else
{
return v_ns_470_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__3(lean_object* v_x_482_, lean_object* v_x_483_){
_start:
{
if (lean_obj_tag(v_x_482_) == 0)
{
if (lean_obj_tag(v_x_483_) == 0)
{
uint8_t v___x_484_; 
v___x_484_ = 1;
return v___x_484_;
}
else
{
uint8_t v___x_485_; 
v___x_485_ = 0;
return v___x_485_;
}
}
else
{
if (lean_obj_tag(v_x_483_) == 0)
{
uint8_t v___x_486_; 
v___x_486_ = 0;
return v___x_486_;
}
else
{
lean_object* v_val_487_; lean_object* v_val_488_; uint8_t v___x_489_; 
v_val_487_ = lean_ctor_get(v_x_482_, 0);
v_val_488_ = lean_ctor_get(v_x_483_, 0);
v___x_489_ = lean_string_dec_eq(v_val_487_, v_val_488_);
return v___x_489_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__3___boxed(lean_object* v_x_490_, lean_object* v_x_491_){
_start:
{
uint8_t v_res_492_; lean_object* v_r_493_; 
v_res_492_ = l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__3(v_x_490_, v_x_491_);
lean_dec(v_x_491_);
lean_dec(v_x_490_);
v_r_493_ = lean_box(v_res_492_);
return v_r_493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___lam__0(lean_object* v___x_494_, lean_object* v_f_495_, lean_object* v_x_496_, lean_object* v___y_497_){
_start:
{
lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_499_ = l_Lean_Name_append(v___x_494_, v_x_496_);
v___x_500_ = lean_apply_3(v_f_495_, v___x_499_, v___y_497_, lean_box(0));
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___lam__0___boxed(lean_object* v___x_501_, lean_object* v_f_502_, lean_object* v_x_503_, lean_object* v___y_504_, lean_object* v___y_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___lam__0(v___x_501_, v_f_502_, v_x_503_, v___y_504_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4(lean_object* v_f_510_, lean_object* v_as_511_, size_t v_sz_512_, size_t v_i_513_, lean_object* v_b_514_, lean_object* v___y_515_){
_start:
{
lean_object* v_a_518_; lean_object* v_snd_519_; uint8_t v___x_523_; 
v___x_523_ = lean_usize_dec_lt(v_i_513_, v_sz_512_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; lean_object* v___x_525_; 
lean_dec_ref(v_f_510_);
v___x_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_524_, 0, v_b_514_);
lean_ctor_set(v___x_524_, 1, v___y_515_);
v___x_525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_525_, 0, v___x_524_);
return v___x_525_;
}
else
{
lean_object* v___x_526_; lean_object* v_a_527_; lean_object* v___x_528_; uint8_t v___x_529_; 
v___x_526_ = lean_box(0);
v_a_527_ = lean_array_uget_borrowed(v_as_511_, v_i_513_);
lean_inc(v_a_527_);
v___x_528_ = l_IO_FS_DirEntry_path(v_a_527_);
v___x_529_ = l_System_FilePath_isDir(v___x_528_);
if (v___x_529_ == 0)
{
lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v___x_530_ = l_System_FilePath_extension(v___x_528_);
v___x_531_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__1));
v___x_532_ = l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__3(v___x_530_, v___x_531_);
lean_dec(v___x_530_);
if (v___x_532_ == 0)
{
v_a_518_ = v___x_526_;
v_snd_519_ = v___y_515_;
goto v___jp_517_;
}
else
{
lean_object* v_fileName_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v_fileName_533_ = lean_ctor_get(v_a_527_, 1);
v___x_534_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
lean_inc_ref(v_fileName_533_);
v___x_535_ = l_System_FilePath_withExtension(v_fileName_533_, v___x_534_);
v___x_536_ = lean_box(0);
v___x_537_ = l_Lean_Name_str___override(v___x_536_, v___x_535_);
lean_inc_ref(v_f_510_);
v___x_538_ = lean_apply_3(v_f_510_, v___x_537_, v___y_515_, lean_box(0));
if (lean_obj_tag(v___x_538_) == 0)
{
lean_object* v_a_539_; lean_object* v_snd_540_; 
v_a_539_ = lean_ctor_get(v___x_538_, 0);
lean_inc(v_a_539_);
lean_dec_ref_known(v___x_538_, 1);
v_snd_540_ = lean_ctor_get(v_a_539_, 1);
lean_inc(v_snd_540_);
lean_dec(v_a_539_);
v_a_518_ = v___x_526_;
v_snd_519_ = v_snd_540_;
goto v___jp_517_;
}
else
{
lean_dec_ref(v_f_510_);
return v___x_538_;
}
}
}
else
{
lean_object* v_fileName_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___f_544_; lean_object* v___x_545_; 
v_fileName_541_ = lean_ctor_get(v_a_527_, 1);
v___x_542_ = lean_box(0);
lean_inc_ref(v_fileName_541_);
v___x_543_ = l_Lean_Name_str___override(v___x_542_, v_fileName_541_);
lean_inc_ref(v_f_510_);
v___f_544_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___lam__0___boxed), 5, 2);
lean_closure_set(v___f_544_, 0, v___x_543_);
lean_closure_set(v___f_544_, 1, v_f_510_);
v___x_545_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2(v___x_528_, v___f_544_, v___y_515_);
lean_dec_ref(v___x_528_);
if (lean_obj_tag(v___x_545_) == 0)
{
lean_object* v_a_546_; lean_object* v_snd_547_; 
v_a_546_ = lean_ctor_get(v___x_545_, 0);
lean_inc(v_a_546_);
lean_dec_ref_known(v___x_545_, 1);
v_snd_547_ = lean_ctor_get(v_a_546_, 1);
lean_inc(v_snd_547_);
lean_dec(v_a_546_);
v_a_518_ = v___x_526_;
v_snd_519_ = v_snd_547_;
goto v___jp_517_;
}
else
{
lean_dec_ref(v_f_510_);
return v___x_545_;
}
}
}
v___jp_517_:
{
size_t v___x_520_; size_t v___x_521_; 
v___x_520_ = ((size_t)1ULL);
v___x_521_ = lean_usize_add(v_i_513_, v___x_520_);
v_i_513_ = v___x_521_;
v_b_514_ = v_a_518_;
v___y_515_ = v_snd_519_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2(lean_object* v_dir_548_, lean_object* v_f_549_, lean_object* v___y_550_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = lean_io_read_dir(v_dir_548_);
if (lean_obj_tag(v___x_552_) == 0)
{
lean_object* v_a_553_; lean_object* v___x_554_; size_t v_sz_555_; size_t v___x_556_; lean_object* v___x_557_; 
v_a_553_ = lean_ctor_get(v___x_552_, 0);
lean_inc(v_a_553_);
lean_dec_ref_known(v___x_552_, 1);
v___x_554_ = lean_box(0);
v_sz_555_ = lean_array_size(v_a_553_);
v___x_556_ = ((size_t)0ULL);
v___x_557_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4(v_f_549_, v_a_553_, v_sz_555_, v___x_556_, v___x_554_, v___y_550_);
lean_dec(v_a_553_);
if (lean_obj_tag(v___x_557_) == 0)
{
lean_object* v_a_558_; lean_object* v___x_560_; uint8_t v_isShared_561_; uint8_t v_isSharedCheck_574_; 
v_a_558_ = lean_ctor_get(v___x_557_, 0);
v_isSharedCheck_574_ = !lean_is_exclusive(v___x_557_);
if (v_isSharedCheck_574_ == 0)
{
v___x_560_ = v___x_557_;
v_isShared_561_ = v_isSharedCheck_574_;
goto v_resetjp_559_;
}
else
{
lean_inc(v_a_558_);
lean_dec(v___x_557_);
v___x_560_ = lean_box(0);
v_isShared_561_ = v_isSharedCheck_574_;
goto v_resetjp_559_;
}
v_resetjp_559_:
{
lean_object* v_snd_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_572_; 
v_snd_562_ = lean_ctor_get(v_a_558_, 1);
v_isSharedCheck_572_ = !lean_is_exclusive(v_a_558_);
if (v_isSharedCheck_572_ == 0)
{
lean_object* v_unused_573_; 
v_unused_573_ = lean_ctor_get(v_a_558_, 0);
lean_dec(v_unused_573_);
v___x_564_ = v_a_558_;
v_isShared_565_ = v_isSharedCheck_572_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_snd_562_);
lean_dec(v_a_558_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_572_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_567_; 
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_554_);
v___x_567_ = v___x_564_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v___x_554_);
lean_ctor_set(v_reuseFailAlloc_571_, 1, v_snd_562_);
v___x_567_ = v_reuseFailAlloc_571_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_569_; 
if (v_isShared_561_ == 0)
{
lean_ctor_set(v___x_560_, 0, v___x_567_);
v___x_569_ = v___x_560_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_567_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
return v___x_569_;
}
}
}
}
}
else
{
return v___x_557_;
}
}
else
{
lean_object* v_a_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_582_; 
lean_dec_ref(v___y_550_);
lean_dec_ref(v_f_549_);
v_a_575_ = lean_ctor_get(v___x_552_, 0);
v_isSharedCheck_582_ = !lean_is_exclusive(v___x_552_);
if (v_isSharedCheck_582_ == 0)
{
v___x_577_ = v___x_552_;
v_isShared_578_ = v_isSharedCheck_582_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_a_575_);
lean_dec(v___x_552_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_582_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_580_; 
if (v_isShared_578_ == 0)
{
v___x_580_ = v___x_577_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v_a_575_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
return v___x_580_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2___boxed(lean_object* v_dir_583_, lean_object* v_f_584_, lean_object* v___y_585_, lean_object* v___y_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2(v_dir_583_, v_f_584_, v___y_585_);
lean_dec_ref(v_dir_583_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___boxed(lean_object* v_f_588_, lean_object* v_as_589_, lean_object* v_sz_590_, lean_object* v_i_591_, lean_object* v_b_592_, lean_object* v___y_593_, lean_object* v___y_594_){
_start:
{
size_t v_sz_boxed_595_; size_t v_i_boxed_596_; lean_object* v_res_597_; 
v_sz_boxed_595_ = lean_unbox_usize(v_sz_590_);
lean_dec(v_sz_590_);
v_i_boxed_596_ = lean_unbox_usize(v_i_591_);
lean_dec(v_i_591_);
v_res_597_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4(v_f_588_, v_as_589_, v_sz_boxed_595_, v_i_boxed_596_, v_b_592_, v___y_593_);
lean_dec_ref(v_as_589_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__0(lean_object* v_n_598_, lean_object* v_mod_599_, lean_object* v___y_600_){
_start:
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_602_ = lean_box(0);
v___x_603_ = l_Lean_Name_append(v_n_598_, v_mod_599_);
v___x_604_ = lean_array_push(v___y_600_, v___x_603_);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v___x_602_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v___x_606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_606_, 0, v___x_605_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__0___boxed(lean_object* v_n_607_, lean_object* v_mod_608_, lean_object* v___y_609_, lean_object* v___y_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__0(v_n_607_, v_mod_608_, v___y_609_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1(lean_object* v_self_612_, lean_object* v_n_613_){
_start:
{
lean_object* v_pkg_615_; lean_object* v_config_616_; lean_object* v_config_617_; lean_object* v_dir_618_; lean_object* v_srcDir_619_; lean_object* v_srcDir_620_; lean_object* v___f_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v_pkg_615_ = lean_ctor_get(v_self_612_, 0);
lean_inc_ref(v_pkg_615_);
v_config_616_ = lean_ctor_get(v_pkg_615_, 6);
lean_inc_ref(v_config_616_);
v_config_617_ = lean_ctor_get(v_self_612_, 2);
lean_inc(v_config_617_);
lean_dec_ref(v_self_612_);
v_dir_618_ = lean_ctor_get(v_pkg_615_, 4);
lean_inc_ref(v_dir_618_);
lean_dec_ref(v_pkg_615_);
v_srcDir_619_ = lean_ctor_get(v_config_616_, 4);
lean_inc_ref(v_srcDir_619_);
lean_dec_ref(v_config_616_);
v_srcDir_620_ = lean_ctor_get(v_config_617_, 1);
lean_inc_ref(v_srcDir_620_);
lean_dec(v_config_617_);
lean_inc(v_n_613_);
v___f_621_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__0___boxed), 4, 1);
lean_closure_set(v___f_621_, 0, v_n_613_);
v___x_622_ = l_System_FilePath_normalize(v_srcDir_619_);
v___x_623_ = l_Lake_joinRelative(v_dir_618_, v___x_622_);
v___x_624_ = l_System_FilePath_normalize(v_srcDir_620_);
v___x_625_ = l_Lake_joinRelative(v___x_623_, v___x_624_);
v___x_626_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_627_ = l_Lean_modToFilePath(v___x_625_, v_n_613_, v___x_626_);
lean_dec_ref(v___x_625_);
v___x_628_ = ((lean_object*)(l_Lake_libraryModules___redArg___closed__0));
v___x_629_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2(v___x_627_, v___f_621_, v___x_628_);
lean_dec_ref(v___x_627_);
if (lean_obj_tag(v___x_629_) == 0)
{
lean_object* v_a_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_638_; 
v_a_630_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_638_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_638_ == 0)
{
v___x_632_ = v___x_629_;
v_isShared_633_ = v_isSharedCheck_638_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_a_630_);
lean_dec(v___x_629_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_638_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v_snd_634_; lean_object* v___x_636_; 
v_snd_634_ = lean_ctor_get(v_a_630_, 1);
lean_inc(v_snd_634_);
lean_dec(v_a_630_);
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 0, v_snd_634_);
v___x_636_ = v___x_632_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v_snd_634_);
v___x_636_ = v_reuseFailAlloc_637_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
return v___x_636_;
}
}
}
else
{
lean_object* v_a_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_646_; 
v_a_639_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_646_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_646_ == 0)
{
v___x_641_ = v___x_629_;
v_isShared_642_ = v_isSharedCheck_646_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_a_639_);
lean_dec(v___x_629_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_646_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_644_; 
if (v_isShared_642_ == 0)
{
v___x_644_ = v___x_641_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v_a_639_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1___boxed(lean_object* v_self_647_, lean_object* v_n_648_, lean_object* v___y_649_){
_start:
{
lean_object* v_res_650_; 
v_res_650_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1(v_self_647_, v_n_648_);
return v_res_650_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3(lean_object* v_self_651_, lean_object* v_as_652_, size_t v_i_653_, size_t v_stop_654_, lean_object* v_b_655_){
_start:
{
lean_object* v_a_658_; uint8_t v___x_662_; 
v___x_662_ = lean_usize_dec_eq(v_i_653_, v_stop_654_);
if (v___x_662_ == 0)
{
lean_object* v___x_663_; 
v___x_663_ = lean_array_uget_borrowed(v_as_652_, v_i_653_);
switch(lean_obj_tag(v___x_663_))
{
case 0:
{
lean_object* v_a_664_; lean_object* v___x_665_; 
v_a_664_ = lean_ctor_get(v___x_663_, 0);
lean_inc(v_a_664_);
v___x_665_ = lean_array_push(v_b_655_, v_a_664_);
v_a_658_ = v___x_665_;
goto v___jp_657_;
}
case 1:
{
lean_object* v_a_666_; lean_object* v___x_667_; 
v_a_666_ = lean_ctor_get(v___x_663_, 0);
lean_inc(v_a_666_);
lean_inc_ref(v_self_651_);
v___x_667_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1(v_self_651_, v_a_666_);
if (lean_obj_tag(v___x_667_) == 0)
{
lean_object* v_a_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v_a_668_ = lean_ctor_get(v___x_667_, 0);
lean_inc(v_a_668_);
lean_dec_ref_known(v___x_667_, 1);
v___x_669_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__2(v_a_668_);
v___x_670_ = l_Array_append___redArg(v_b_655_, v___x_669_);
lean_dec_ref(v___x_669_);
v_a_658_ = v___x_670_;
goto v___jp_657_;
}
else
{
lean_dec_ref(v_b_655_);
lean_dec_ref(v_self_651_);
return v___x_667_;
}
}
default: 
{
lean_object* v_a_671_; lean_object* v___x_672_; 
v_a_671_ = lean_ctor_get(v___x_663_, 0);
lean_inc(v_a_671_);
lean_inc_ref(v_self_651_);
v___x_672_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__1(v_self_651_, v_a_671_);
if (lean_obj_tag(v___x_672_) == 0)
{
lean_object* v_a_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
v_a_673_ = lean_ctor_get(v___x_672_, 0);
lean_inc(v_a_673_);
lean_dec_ref_known(v___x_672_, 1);
lean_inc(v_a_671_);
v___x_674_ = lean_array_push(v_b_655_, v_a_671_);
v___x_675_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___lam__2(v_a_673_);
v___x_676_ = l_Array_append___redArg(v___x_674_, v___x_675_);
lean_dec_ref(v___x_675_);
v_a_658_ = v___x_676_;
goto v___jp_657_;
}
else
{
lean_dec_ref(v_b_655_);
lean_dec_ref(v_self_651_);
return v___x_672_;
}
}
}
}
else
{
lean_object* v___x_677_; 
lean_dec_ref(v_self_651_);
v___x_677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_677_, 0, v_b_655_);
return v___x_677_;
}
v___jp_657_:
{
size_t v___x_659_; size_t v___x_660_; 
v___x_659_ = ((size_t)1ULL);
v___x_660_ = lean_usize_add(v_i_653_, v___x_659_);
v_i_653_ = v___x_660_;
v_b_655_ = v_a_658_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3___boxed(lean_object* v_self_678_, lean_object* v_as_679_, lean_object* v_i_680_, lean_object* v_stop_681_, lean_object* v_b_682_, lean_object* v___y_683_){
_start:
{
size_t v_i_boxed_684_; size_t v_stop_boxed_685_; lean_object* v_res_686_; 
v_i_boxed_684_ = lean_unbox_usize(v_i_680_);
lean_dec(v_i_680_);
v_stop_boxed_685_ = lean_unbox_usize(v_stop_681_);
lean_dec(v_stop_681_);
v_res_686_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3(v_self_678_, v_as_679_, v_i_boxed_684_, v_stop_boxed_685_, v_b_682_);
lean_dec_ref(v_as_679_);
return v_res_686_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray(lean_object* v_self_687_){
_start:
{
lean_object* v_a_690_; lean_object* v_config_695_; lean_object* v_globs_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; uint8_t v___x_700_; 
v_config_695_ = lean_ctor_get(v_self_687_, 2);
v_globs_696_ = lean_ctor_get(v_config_695_, 3);
v___x_697_ = lean_unsigned_to_nat(0u);
v___x_698_ = ((lean_object*)(l_Lake_libraryModules___redArg___closed__0));
v___x_699_ = lean_array_get_size(v_globs_696_);
v___x_700_ = lean_nat_dec_lt(v___x_697_, v___x_699_);
if (v___x_700_ == 0)
{
v_a_690_ = v___x_698_;
goto v___jp_689_;
}
else
{
size_t v___x_701_; size_t v___x_702_; lean_object* v___x_703_; 
v___x_701_ = ((size_t)0ULL);
v___x_702_ = lean_usize_of_nat(v___x_699_);
lean_inc_ref(v_self_687_);
v___x_703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__3(v_self_687_, v_globs_696_, v___x_701_, v___x_702_, v___x_698_);
if (lean_obj_tag(v___x_703_) == 0)
{
lean_object* v_a_704_; 
v_a_704_ = lean_ctor_get(v___x_703_, 0);
lean_inc(v_a_704_);
lean_dec_ref_known(v___x_703_, 1);
v_a_690_ = v_a_704_;
goto v___jp_689_;
}
else
{
lean_object* v_a_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_712_; 
lean_dec_ref(v_self_687_);
v_a_705_ = lean_ctor_get(v___x_703_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_703_);
if (v_isSharedCheck_712_ == 0)
{
v___x_707_ = v___x_703_;
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_a_705_);
lean_dec(v___x_703_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_710_; 
if (v_isShared_708_ == 0)
{
v___x_710_ = v___x_707_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_a_705_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
v___jp_689_:
{
size_t v_sz_691_; size_t v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
v_sz_691_ = lean_array_size(v_a_690_);
v___x_692_ = ((size_t)0ULL);
v___x_693_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LeanLib_getModuleArray_spec__0(v_self_687_, v_sz_691_, v___x_692_, v_a_690_);
v___x_694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_694_, 0, v___x_693_);
return v___x_694_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray___boxed(lean_object* v_self_713_, lean_object* v_a_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Lake_LeanLib_getModuleArray(v_self_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1(lean_object* v_n_716_, lean_object* v_as_717_, lean_object* v_lo_718_, lean_object* v_hi_719_, lean_object* v_w_720_, lean_object* v_hlo_721_, lean_object* v_hhi_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___redArg(v_n_716_, v_as_717_, v_lo_718_, v_hi_719_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1___boxed(lean_object* v_n_724_, lean_object* v_as_725_, lean_object* v_lo_726_, lean_object* v_hi_727_, lean_object* v_w_728_, lean_object* v_hlo_729_, lean_object* v_hhi_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1(v_n_724_, v_as_725_, v_lo_726_, v_hi_727_, v_w_728_, v_hlo_729_, v_hhi_730_);
lean_dec(v_hi_727_);
lean_dec(v_n_724_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1(lean_object* v_n_732_, lean_object* v_lo_733_, lean_object* v_hi_734_, lean_object* v_hhi_735_, lean_object* v_pivot_736_, lean_object* v_as_737_, lean_object* v_i_738_, lean_object* v_k_739_, lean_object* v_ilo_740_, lean_object* v_ik_741_, lean_object* v_w_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___redArg(v_hi_734_, v_pivot_736_, v_as_737_, v_i_738_, v_k_739_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1___boxed(lean_object* v_n_744_, lean_object* v_lo_745_, lean_object* v_hi_746_, lean_object* v_hhi_747_, lean_object* v_pivot_748_, lean_object* v_as_749_, lean_object* v_i_750_, lean_object* v_k_751_, lean_object* v_ilo_752_, lean_object* v_ik_753_, lean_object* v_w_754_){
_start:
{
lean_object* v_res_755_; 
v_res_755_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_LeanLib_getModuleArray_spec__1_spec__1(v_n_744_, v_lo_745_, v_hi_746_, v_hhi_747_, v_pivot_748_, v_as_749_, v_i_750_, v_k_751_, v_ilo_752_, v_ik_753_, v_w_754_);
lean_dec(v_pivot_748_);
lean_dec(v_hi_746_);
lean_dec(v_lo_745_);
lean_dec(v_n_744_);
return v_res_755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(lean_object* v_self_756_, lean_object* v_as_757_, size_t v_i_758_, size_t v_stop_759_, lean_object* v_b_760_){
_start:
{
lean_object* v___y_762_; uint8_t v___x_766_; 
v___x_766_ = lean_usize_dec_eq(v_i_758_, v_stop_759_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; lean_object* v___x_768_; 
v___x_767_ = lean_array_uget_borrowed(v_as_757_, v_i_758_);
lean_inc_ref(v_self_756_);
lean_inc(v___x_767_);
v___x_768_ = l_Lake_LeanLib_findModule_x3f(v___x_767_, v_self_756_);
if (lean_obj_tag(v___x_768_) == 0)
{
v___y_762_ = v_b_760_;
goto v___jp_761_;
}
else
{
lean_object* v_val_769_; lean_object* v___x_770_; 
v_val_769_ = lean_ctor_get(v___x_768_, 0);
lean_inc(v_val_769_);
lean_dec_ref_known(v___x_768_, 1);
v___x_770_ = lean_array_push(v_b_760_, v_val_769_);
v___y_762_ = v___x_770_;
goto v___jp_761_;
}
}
else
{
lean_dec_ref(v_self_756_);
return v_b_760_;
}
v___jp_761_:
{
size_t v___x_763_; size_t v___x_764_; 
v___x_763_ = ((size_t)1ULL);
v___x_764_ = lean_usize_add(v_i_758_, v___x_763_);
v_i_758_ = v___x_764_;
v_b_760_ = v___y_762_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0___boxed(lean_object* v_self_771_, lean_object* v_as_772_, lean_object* v_i_773_, lean_object* v_stop_774_, lean_object* v_b_775_){
_start:
{
size_t v_i_boxed_776_; size_t v_stop_boxed_777_; lean_object* v_res_778_; 
v_i_boxed_776_ = lean_unbox_usize(v_i_773_);
lean_dec(v_i_773_);
v_stop_boxed_777_ = lean_unbox_usize(v_stop_774_);
lean_dec(v_stop_774_);
v_res_778_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(v_self_771_, v_as_772_, v_i_boxed_776_, v_stop_boxed_777_, v_b_775_);
lean_dec_ref(v_as_772_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(lean_object* v_self_781_, lean_object* v_as_782_, lean_object* v_start_783_, lean_object* v_stop_784_){
_start:
{
lean_object* v___x_785_; uint8_t v___x_786_; 
v___x_785_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___closed__0));
v___x_786_ = lean_nat_dec_lt(v_start_783_, v_stop_784_);
if (v___x_786_ == 0)
{
lean_dec_ref(v_self_781_);
return v___x_785_;
}
else
{
lean_object* v___x_787_; uint8_t v___x_788_; 
v___x_787_ = lean_array_get_size(v_as_782_);
v___x_788_ = lean_nat_dec_le(v_stop_784_, v___x_787_);
if (v___x_788_ == 0)
{
uint8_t v___x_789_; 
v___x_789_ = lean_nat_dec_lt(v_start_783_, v___x_787_);
if (v___x_789_ == 0)
{
lean_dec_ref(v_self_781_);
return v___x_785_;
}
else
{
size_t v___x_790_; size_t v___x_791_; lean_object* v___x_792_; 
v___x_790_ = lean_usize_of_nat(v_start_783_);
v___x_791_ = lean_usize_of_nat(v___x_787_);
v___x_792_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(v_self_781_, v_as_782_, v___x_790_, v___x_791_, v___x_785_);
return v___x_792_;
}
}
else
{
size_t v___x_793_; size_t v___x_794_; lean_object* v___x_795_; 
v___x_793_ = lean_usize_of_nat(v_start_783_);
v___x_794_ = lean_usize_of_nat(v_stop_784_);
v___x_795_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(v_self_781_, v_as_782_, v___x_793_, v___x_794_, v___x_785_);
return v___x_795_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___boxed(lean_object* v_self_796_, lean_object* v_as_797_, lean_object* v_start_798_, lean_object* v_stop_799_){
_start:
{
lean_object* v_res_800_; 
v_res_800_ = l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(v_self_796_, v_as_797_, v_start_798_, v_stop_799_);
lean_dec(v_stop_799_);
lean_dec(v_start_798_);
lean_dec_ref(v_as_797_);
return v_res_800_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_rootModules(lean_object* v_self_801_){
_start:
{
lean_object* v_config_802_; lean_object* v_roots_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
v_config_802_ = lean_ctor_get(v_self_801_, 2);
v_roots_803_ = lean_ctor_get(v_config_802_, 2);
lean_inc_ref(v_roots_803_);
v___x_804_ = lean_unsigned_to_nat(0u);
v___x_805_ = lean_array_get_size(v_roots_803_);
v___x_806_ = l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(v_self_801_, v_roots_803_, v___x_804_, v___x_805_);
lean_dec_ref(v_roots_803_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_pkg(lean_object* v_self_807_){
_start:
{
lean_object* v_lib_808_; lean_object* v_pkg_809_; 
v_lib_808_ = lean_ctor_get(v_self_807_, 0);
v_pkg_809_ = lean_ctor_get(v_lib_808_, 0);
lean_inc_ref(v_pkg_809_);
return v_pkg_809_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_pkg___boxed(lean_object* v_self_810_){
_start:
{
lean_object* v_res_811_; 
v_res_811_ = l_Lake_Module_pkg(v_self_810_);
lean_dec_ref(v_self_810_);
return v_res_811_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_rootDir(lean_object* v_self_812_){
_start:
{
lean_object* v_lib_813_; lean_object* v_pkg_814_; lean_object* v_config_815_; lean_object* v_config_816_; lean_object* v_dir_817_; lean_object* v_srcDir_818_; lean_object* v_srcDir_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v_lib_813_ = lean_ctor_get(v_self_812_, 0);
lean_inc_ref(v_lib_813_);
lean_dec_ref(v_self_812_);
v_pkg_814_ = lean_ctor_get(v_lib_813_, 0);
lean_inc_ref(v_pkg_814_);
v_config_815_ = lean_ctor_get(v_pkg_814_, 6);
lean_inc_ref(v_config_815_);
v_config_816_ = lean_ctor_get(v_lib_813_, 2);
lean_inc(v_config_816_);
lean_dec_ref(v_lib_813_);
v_dir_817_ = lean_ctor_get(v_pkg_814_, 4);
lean_inc_ref(v_dir_817_);
lean_dec_ref(v_pkg_814_);
v_srcDir_818_ = lean_ctor_get(v_config_815_, 4);
lean_inc_ref(v_srcDir_818_);
lean_dec_ref(v_config_815_);
v_srcDir_819_ = lean_ctor_get(v_config_816_, 1);
lean_inc_ref(v_srcDir_819_);
lean_dec(v_config_816_);
v___x_820_ = l_System_FilePath_normalize(v_srcDir_818_);
v___x_821_ = l_Lake_joinRelative(v_dir_817_, v___x_820_);
v___x_822_ = l_System_FilePath_normalize(v_srcDir_819_);
v___x_823_ = l_Lake_joinRelative(v___x_821_, v___x_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_fileName(lean_object* v_ext_824_, lean_object* v_self_825_){
_start:
{
lean_object* v_name_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v_name_826_ = lean_ctor_get(v_self_825_, 1);
v___x_827_ = l_Lean_Name_getString_x21(v_name_826_);
v___x_828_ = l_System_FilePath_addExtension(v___x_827_, v_ext_824_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_fileName___boxed(lean_object* v_ext_829_, lean_object* v_self_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_Lake_Module_fileName(v_ext_829_, v_self_830_);
lean_dec_ref(v_self_830_);
lean_dec_ref(v_ext_829_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_filePath(lean_object* v_dir_832_, lean_object* v_ext_833_, lean_object* v_self_834_){
_start:
{
lean_object* v_name_835_; lean_object* v___x_836_; 
v_name_835_ = lean_ctor_get(v_self_834_, 1);
lean_inc(v_name_835_);
lean_dec_ref(v_self_834_);
v___x_836_ = l_Lean_modToFilePath(v_dir_832_, v_name_835_, v_ext_833_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_filePath___boxed(lean_object* v_dir_837_, lean_object* v_ext_838_, lean_object* v_self_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Lake_Module_filePath(v_dir_837_, v_ext_838_, v_self_839_);
lean_dec_ref(v_ext_838_);
lean_dec_ref(v_dir_837_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_srcPath(lean_object* v_ext_841_, lean_object* v_self_842_){
_start:
{
lean_object* v_lib_843_; lean_object* v_pkg_844_; lean_object* v_config_845_; lean_object* v_config_846_; lean_object* v_name_847_; lean_object* v_dir_848_; lean_object* v_srcDir_849_; lean_object* v_srcDir_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_lib_843_ = lean_ctor_get(v_self_842_, 0);
v_pkg_844_ = lean_ctor_get(v_lib_843_, 0);
lean_inc_ref(v_pkg_844_);
v_config_845_ = lean_ctor_get(v_pkg_844_, 6);
lean_inc_ref(v_config_845_);
v_config_846_ = lean_ctor_get(v_lib_843_, 2);
lean_inc(v_config_846_);
v_name_847_ = lean_ctor_get(v_self_842_, 1);
lean_inc(v_name_847_);
lean_dec_ref(v_self_842_);
v_dir_848_ = lean_ctor_get(v_pkg_844_, 4);
lean_inc_ref(v_dir_848_);
lean_dec_ref(v_pkg_844_);
v_srcDir_849_ = lean_ctor_get(v_config_845_, 4);
lean_inc_ref(v_srcDir_849_);
lean_dec_ref(v_config_845_);
v_srcDir_850_ = lean_ctor_get(v_config_846_, 1);
lean_inc_ref(v_srcDir_850_);
lean_dec(v_config_846_);
v___x_851_ = l_System_FilePath_normalize(v_srcDir_849_);
v___x_852_ = l_Lake_joinRelative(v_dir_848_, v___x_851_);
v___x_853_ = l_System_FilePath_normalize(v_srcDir_850_);
v___x_854_ = l_Lake_joinRelative(v___x_852_, v___x_853_);
v___x_855_ = l_Lean_modToFilePath(v___x_854_, v_name_847_, v_ext_841_);
lean_dec_ref(v___x_854_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_srcPath___boxed(lean_object* v_ext_856_, lean_object* v_self_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lake_Module_srcPath(v_ext_856_, v_self_857_);
lean_dec_ref(v_ext_856_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanFile(lean_object* v_self_859_){
_start:
{
lean_object* v_lib_860_; lean_object* v_pkg_861_; lean_object* v_config_862_; lean_object* v_config_863_; lean_object* v_name_864_; lean_object* v_dir_865_; lean_object* v_srcDir_866_; lean_object* v_srcDir_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v_lib_860_ = lean_ctor_get(v_self_859_, 0);
v_pkg_861_ = lean_ctor_get(v_lib_860_, 0);
lean_inc_ref(v_pkg_861_);
v_config_862_ = lean_ctor_get(v_pkg_861_, 6);
lean_inc_ref(v_config_862_);
v_config_863_ = lean_ctor_get(v_lib_860_, 2);
lean_inc(v_config_863_);
v_name_864_ = lean_ctor_get(v_self_859_, 1);
lean_inc(v_name_864_);
lean_dec_ref(v_self_859_);
v_dir_865_ = lean_ctor_get(v_pkg_861_, 4);
lean_inc_ref(v_dir_865_);
lean_dec_ref(v_pkg_861_);
v_srcDir_866_ = lean_ctor_get(v_config_862_, 4);
lean_inc_ref(v_srcDir_866_);
lean_dec_ref(v_config_862_);
v_srcDir_867_ = lean_ctor_get(v_config_863_, 1);
lean_inc_ref(v_srcDir_867_);
lean_dec(v_config_863_);
v___x_868_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__0));
v___x_869_ = l_System_FilePath_normalize(v_srcDir_866_);
v___x_870_ = l_Lake_joinRelative(v_dir_865_, v___x_869_);
v___x_871_ = l_System_FilePath_normalize(v_srcDir_867_);
v___x_872_ = l_Lake_joinRelative(v___x_870_, v___x_871_);
v___x_873_ = l_Lean_modToFilePath(v___x_872_, v_name_864_, v___x_868_);
lean_dec_ref(v___x_872_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_relLeanFile(lean_object* v_self_874_){
_start:
{
lean_object* v_lib_875_; lean_object* v_pkg_876_; lean_object* v_config_877_; lean_object* v_config_878_; lean_object* v_name_879_; lean_object* v_dir_880_; lean_object* v_srcDir_881_; lean_object* v_srcDir_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; 
v_lib_875_ = lean_ctor_get(v_self_874_, 0);
v_pkg_876_ = lean_ctor_get(v_lib_875_, 0);
lean_inc_ref(v_pkg_876_);
v_config_877_ = lean_ctor_get(v_pkg_876_, 6);
lean_inc_ref(v_config_877_);
v_config_878_ = lean_ctor_get(v_lib_875_, 2);
lean_inc(v_config_878_);
v_name_879_ = lean_ctor_get(v_self_874_, 1);
lean_inc(v_name_879_);
lean_dec_ref(v_self_874_);
v_dir_880_ = lean_ctor_get(v_pkg_876_, 4);
lean_inc_ref_n(v_dir_880_, 2);
lean_dec_ref(v_pkg_876_);
v_srcDir_881_ = lean_ctor_get(v_config_877_, 4);
lean_inc_ref(v_srcDir_881_);
lean_dec_ref(v_config_877_);
v_srcDir_882_ = lean_ctor_get(v_config_878_, 1);
lean_inc_ref(v_srcDir_882_);
lean_dec(v_config_878_);
v___x_883_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__2_spec__4___closed__0));
v___x_884_ = l_System_FilePath_normalize(v_srcDir_881_);
v___x_885_ = l_Lake_joinRelative(v_dir_880_, v___x_884_);
v___x_886_ = l_System_FilePath_normalize(v_srcDir_882_);
v___x_887_ = l_Lake_joinRelative(v___x_885_, v___x_886_);
v___x_888_ = l_Lean_modToFilePath(v___x_887_, v_name_879_, v___x_883_);
lean_dec_ref(v___x_887_);
v___x_889_ = l_Lake_relPathFrom(v_dir_880_, v___x_888_);
lean_dec_ref(v_dir_880_);
return v___x_889_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath(lean_object* v_ext_890_, lean_object* v_self_891_){
_start:
{
lean_object* v_lib_892_; lean_object* v_pkg_893_; lean_object* v_config_894_; lean_object* v_name_895_; lean_object* v_dir_896_; lean_object* v_buildDir_897_; lean_object* v_leanLibDir_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
v_lib_892_ = lean_ctor_get(v_self_891_, 0);
v_pkg_893_ = lean_ctor_get(v_lib_892_, 0);
lean_inc_ref(v_pkg_893_);
v_config_894_ = lean_ctor_get(v_pkg_893_, 6);
lean_inc_ref(v_config_894_);
v_name_895_ = lean_ctor_get(v_self_891_, 1);
lean_inc(v_name_895_);
lean_dec_ref(v_self_891_);
v_dir_896_ = lean_ctor_get(v_pkg_893_, 4);
lean_inc_ref(v_dir_896_);
lean_dec_ref(v_pkg_893_);
v_buildDir_897_ = lean_ctor_get(v_config_894_, 5);
lean_inc_ref(v_buildDir_897_);
v_leanLibDir_898_ = lean_ctor_get(v_config_894_, 6);
lean_inc_ref(v_leanLibDir_898_);
lean_dec_ref(v_config_894_);
v___x_899_ = l_System_FilePath_normalize(v_buildDir_897_);
v___x_900_ = l_Lake_joinRelative(v_dir_896_, v___x_899_);
v___x_901_ = l_System_FilePath_normalize(v_leanLibDir_898_);
v___x_902_ = l_Lake_joinRelative(v___x_900_, v___x_901_);
v___x_903_ = l_Lean_modToFilePath(v___x_902_, v_name_895_, v_ext_890_);
lean_dec_ref(v___x_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath___boxed(lean_object* v_ext_904_, lean_object* v_self_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l_Lake_Module_leanLibPath(v_ext_904_, v_self_905_);
lean_dec_ref(v_ext_904_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanLibDir(lean_object* v_self_907_){
_start:
{
lean_object* v_lib_908_; lean_object* v_pkg_909_; lean_object* v_config_910_; lean_object* v_name_911_; lean_object* v_dir_912_; lean_object* v_buildDir_913_; lean_object* v_leanLibDir_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v_lib_908_ = lean_ctor_get(v_self_907_, 0);
v_pkg_909_ = lean_ctor_get(v_lib_908_, 0);
lean_inc_ref(v_pkg_909_);
v_config_910_ = lean_ctor_get(v_pkg_909_, 6);
lean_inc_ref(v_config_910_);
v_name_911_ = lean_ctor_get(v_self_907_, 1);
lean_inc(v_name_911_);
lean_dec_ref(v_self_907_);
v_dir_912_ = lean_ctor_get(v_pkg_909_, 4);
lean_inc_ref(v_dir_912_);
lean_dec_ref(v_pkg_909_);
v_buildDir_913_ = lean_ctor_get(v_config_910_, 5);
lean_inc_ref(v_buildDir_913_);
v_leanLibDir_914_ = lean_ctor_get(v_config_910_, 6);
lean_inc_ref(v_leanLibDir_914_);
lean_dec_ref(v_config_910_);
v___x_915_ = l_System_FilePath_normalize(v_buildDir_913_);
v___x_916_ = l_Lake_joinRelative(v_dir_912_, v___x_915_);
v___x_917_ = l_System_FilePath_normalize(v_leanLibDir_914_);
v___x_918_ = l_Lake_joinRelative(v___x_916_, v___x_917_);
v___x_919_ = l_Lean_Name_getPrefix(v_name_911_);
lean_dec(v_name_911_);
v___x_920_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_921_ = l_Lean_modToFilePath(v___x_918_, v___x_919_, v___x_920_);
lean_dec_ref(v___x_918_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanFile(lean_object* v_self_923_){
_start:
{
lean_object* v_lib_924_; lean_object* v_pkg_925_; lean_object* v_config_926_; lean_object* v_name_927_; lean_object* v_dir_928_; lean_object* v_buildDir_929_; lean_object* v_leanLibDir_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
v_lib_924_ = lean_ctor_get(v_self_923_, 0);
v_pkg_925_ = lean_ctor_get(v_lib_924_, 0);
lean_inc_ref(v_pkg_925_);
v_config_926_ = lean_ctor_get(v_pkg_925_, 6);
lean_inc_ref(v_config_926_);
v_name_927_ = lean_ctor_get(v_self_923_, 1);
lean_inc(v_name_927_);
lean_dec_ref(v_self_923_);
v_dir_928_ = lean_ctor_get(v_pkg_925_, 4);
lean_inc_ref(v_dir_928_);
lean_dec_ref(v_pkg_925_);
v_buildDir_929_ = lean_ctor_get(v_config_926_, 5);
lean_inc_ref(v_buildDir_929_);
v_leanLibDir_930_ = lean_ctor_get(v_config_926_, 6);
lean_inc_ref(v_leanLibDir_930_);
lean_dec_ref(v_config_926_);
v___x_931_ = ((lean_object*)(l_Lake_Module_oleanFile___closed__0));
v___x_932_ = l_System_FilePath_normalize(v_buildDir_929_);
v___x_933_ = l_Lake_joinRelative(v_dir_928_, v___x_932_);
v___x_934_ = l_System_FilePath_normalize(v_leanLibDir_930_);
v___x_935_ = l_Lake_joinRelative(v___x_933_, v___x_934_);
v___x_936_ = l_Lean_modToFilePath(v___x_935_, v_name_927_, v___x_931_);
lean_dec_ref(v___x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_readsFile(lean_object* v_self_938_){
_start:
{
lean_object* v_lib_939_; lean_object* v_pkg_940_; lean_object* v_config_941_; lean_object* v_name_942_; lean_object* v_dir_943_; lean_object* v_buildDir_944_; lean_object* v_leanLibDir_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v_lib_939_ = lean_ctor_get(v_self_938_, 0);
v_pkg_940_ = lean_ctor_get(v_lib_939_, 0);
lean_inc_ref(v_pkg_940_);
v_config_941_ = lean_ctor_get(v_pkg_940_, 6);
lean_inc_ref(v_config_941_);
v_name_942_ = lean_ctor_get(v_self_938_, 1);
lean_inc(v_name_942_);
lean_dec_ref(v_self_938_);
v_dir_943_ = lean_ctor_get(v_pkg_940_, 4);
lean_inc_ref(v_dir_943_);
lean_dec_ref(v_pkg_940_);
v_buildDir_944_ = lean_ctor_get(v_config_941_, 5);
lean_inc_ref(v_buildDir_944_);
v_leanLibDir_945_ = lean_ctor_get(v_config_941_, 6);
lean_inc_ref(v_leanLibDir_945_);
lean_dec_ref(v_config_941_);
v___x_946_ = ((lean_object*)(l_Lake_Module_readsFile___closed__0));
v___x_947_ = l_System_FilePath_normalize(v_buildDir_944_);
v___x_948_ = l_Lake_joinRelative(v_dir_943_, v___x_947_);
v___x_949_ = l_System_FilePath_normalize(v_leanLibDir_945_);
v___x_950_ = l_Lake_joinRelative(v___x_948_, v___x_949_);
v___x_951_ = l_Lean_modToFilePath(v___x_950_, v_name_942_, v___x_946_);
lean_dec_ref(v___x_950_);
return v___x_951_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_serviceReadsFile(lean_object* v_self_953_){
_start:
{
lean_object* v_lib_954_; lean_object* v_pkg_955_; lean_object* v_config_956_; lean_object* v_name_957_; lean_object* v_dir_958_; lean_object* v_buildDir_959_; lean_object* v_leanLibDir_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v_lib_954_ = lean_ctor_get(v_self_953_, 0);
v_pkg_955_ = lean_ctor_get(v_lib_954_, 0);
lean_inc_ref(v_pkg_955_);
v_config_956_ = lean_ctor_get(v_pkg_955_, 6);
lean_inc_ref(v_config_956_);
v_name_957_ = lean_ctor_get(v_self_953_, 1);
lean_inc(v_name_957_);
lean_dec_ref(v_self_953_);
v_dir_958_ = lean_ctor_get(v_pkg_955_, 4);
lean_inc_ref(v_dir_958_);
lean_dec_ref(v_pkg_955_);
v_buildDir_959_ = lean_ctor_get(v_config_956_, 5);
lean_inc_ref(v_buildDir_959_);
v_leanLibDir_960_ = lean_ctor_get(v_config_956_, 6);
lean_inc_ref(v_leanLibDir_960_);
lean_dec_ref(v_config_956_);
v___x_961_ = ((lean_object*)(l_Lake_Module_serviceReadsFile___closed__0));
v___x_962_ = l_System_FilePath_normalize(v_buildDir_959_);
v___x_963_ = l_Lake_joinRelative(v_dir_958_, v___x_962_);
v___x_964_ = l_System_FilePath_normalize(v_leanLibDir_960_);
v___x_965_ = l_Lake_joinRelative(v___x_963_, v___x_964_);
v___x_966_ = l_Lean_modToFilePath(v___x_965_, v_name_957_, v___x_961_);
lean_dec_ref(v___x_965_);
return v___x_966_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_qkeysFile(lean_object* v_self_968_){
_start:
{
lean_object* v_lib_969_; lean_object* v_pkg_970_; lean_object* v_config_971_; lean_object* v_name_972_; lean_object* v_dir_973_; lean_object* v_buildDir_974_; lean_object* v_leanLibDir_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v_lib_969_ = lean_ctor_get(v_self_968_, 0);
v_pkg_970_ = lean_ctor_get(v_lib_969_, 0);
lean_inc_ref(v_pkg_970_);
v_config_971_ = lean_ctor_get(v_pkg_970_, 6);
lean_inc_ref(v_config_971_);
v_name_972_ = lean_ctor_get(v_self_968_, 1);
lean_inc(v_name_972_);
lean_dec_ref(v_self_968_);
v_dir_973_ = lean_ctor_get(v_pkg_970_, 4);
lean_inc_ref(v_dir_973_);
lean_dec_ref(v_pkg_970_);
v_buildDir_974_ = lean_ctor_get(v_config_971_, 5);
lean_inc_ref(v_buildDir_974_);
v_leanLibDir_975_ = lean_ctor_get(v_config_971_, 6);
lean_inc_ref(v_leanLibDir_975_);
lean_dec_ref(v_config_971_);
v___x_976_ = ((lean_object*)(l_Lake_Module_qkeysFile___closed__0));
v___x_977_ = l_System_FilePath_normalize(v_buildDir_974_);
v___x_978_ = l_Lake_joinRelative(v_dir_973_, v___x_977_);
v___x_979_ = l_System_FilePath_normalize(v_leanLibDir_975_);
v___x_980_ = l_Lake_joinRelative(v___x_978_, v___x_979_);
v___x_981_ = l_Lean_modToFilePath(v___x_980_, v_name_972_, v___x_976_);
lean_dec_ref(v___x_980_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_qtraceFile(lean_object* v_self_983_){
_start:
{
lean_object* v_lib_984_; lean_object* v_pkg_985_; lean_object* v_config_986_; lean_object* v_name_987_; lean_object* v_dir_988_; lean_object* v_buildDir_989_; lean_object* v_leanLibDir_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
v_lib_984_ = lean_ctor_get(v_self_983_, 0);
v_pkg_985_ = lean_ctor_get(v_lib_984_, 0);
lean_inc_ref(v_pkg_985_);
v_config_986_ = lean_ctor_get(v_pkg_985_, 6);
lean_inc_ref(v_config_986_);
v_name_987_ = lean_ctor_get(v_self_983_, 1);
lean_inc(v_name_987_);
lean_dec_ref(v_self_983_);
v_dir_988_ = lean_ctor_get(v_pkg_985_, 4);
lean_inc_ref(v_dir_988_);
lean_dec_ref(v_pkg_985_);
v_buildDir_989_ = lean_ctor_get(v_config_986_, 5);
lean_inc_ref(v_buildDir_989_);
v_leanLibDir_990_ = lean_ctor_get(v_config_986_, 6);
lean_inc_ref(v_leanLibDir_990_);
lean_dec_ref(v_config_986_);
v___x_991_ = ((lean_object*)(l_Lake_Module_qtraceFile___closed__0));
v___x_992_ = l_System_FilePath_normalize(v_buildDir_989_);
v___x_993_ = l_Lake_joinRelative(v_dir_988_, v___x_992_);
v___x_994_ = l_System_FilePath_normalize(v_leanLibDir_990_);
v___x_995_ = l_Lake_joinRelative(v___x_993_, v___x_994_);
v___x_996_ = l_Lean_modToFilePath(v___x_995_, v_name_987_, v___x_991_);
lean_dec_ref(v___x_995_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_qcontribFile(lean_object* v_self_998_){
_start:
{
lean_object* v_lib_999_; lean_object* v_pkg_1000_; lean_object* v_config_1001_; lean_object* v_name_1002_; lean_object* v_dir_1003_; lean_object* v_buildDir_1004_; lean_object* v_leanLibDir_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; 
v_lib_999_ = lean_ctor_get(v_self_998_, 0);
v_pkg_1000_ = lean_ctor_get(v_lib_999_, 0);
lean_inc_ref(v_pkg_1000_);
v_config_1001_ = lean_ctor_get(v_pkg_1000_, 6);
lean_inc_ref(v_config_1001_);
v_name_1002_ = lean_ctor_get(v_self_998_, 1);
lean_inc(v_name_1002_);
lean_dec_ref(v_self_998_);
v_dir_1003_ = lean_ctor_get(v_pkg_1000_, 4);
lean_inc_ref(v_dir_1003_);
lean_dec_ref(v_pkg_1000_);
v_buildDir_1004_ = lean_ctor_get(v_config_1001_, 5);
lean_inc_ref(v_buildDir_1004_);
v_leanLibDir_1005_ = lean_ctor_get(v_config_1001_, 6);
lean_inc_ref(v_leanLibDir_1005_);
lean_dec_ref(v_config_1001_);
v___x_1006_ = ((lean_object*)(l_Lake_Module_qcontribFile___closed__0));
v___x_1007_ = l_System_FilePath_normalize(v_buildDir_1004_);
v___x_1008_ = l_Lake_joinRelative(v_dir_1003_, v___x_1007_);
v___x_1009_ = l_System_FilePath_normalize(v_leanLibDir_1005_);
v___x_1010_ = l_Lake_joinRelative(v___x_1008_, v___x_1009_);
v___x_1011_ = l_Lean_modToFilePath(v___x_1010_, v_name_1002_, v___x_1006_);
lean_dec_ref(v___x_1010_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_qtimesFile(lean_object* v_self_1013_){
_start:
{
lean_object* v_lib_1014_; lean_object* v_pkg_1015_; lean_object* v_config_1016_; lean_object* v_name_1017_; lean_object* v_dir_1018_; lean_object* v_buildDir_1019_; lean_object* v_leanLibDir_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
v_lib_1014_ = lean_ctor_get(v_self_1013_, 0);
v_pkg_1015_ = lean_ctor_get(v_lib_1014_, 0);
lean_inc_ref(v_pkg_1015_);
v_config_1016_ = lean_ctor_get(v_pkg_1015_, 6);
lean_inc_ref(v_config_1016_);
v_name_1017_ = lean_ctor_get(v_self_1013_, 1);
lean_inc(v_name_1017_);
lean_dec_ref(v_self_1013_);
v_dir_1018_ = lean_ctor_get(v_pkg_1015_, 4);
lean_inc_ref(v_dir_1018_);
lean_dec_ref(v_pkg_1015_);
v_buildDir_1019_ = lean_ctor_get(v_config_1016_, 5);
lean_inc_ref(v_buildDir_1019_);
v_leanLibDir_1020_ = lean_ctor_get(v_config_1016_, 6);
lean_inc_ref(v_leanLibDir_1020_);
lean_dec_ref(v_config_1016_);
v___x_1021_ = ((lean_object*)(l_Lake_Module_qtimesFile___closed__0));
v___x_1022_ = l_System_FilePath_normalize(v_buildDir_1019_);
v___x_1023_ = l_Lake_joinRelative(v_dir_1018_, v___x_1022_);
v___x_1024_ = l_System_FilePath_normalize(v_leanLibDir_1020_);
v___x_1025_ = l_Lake_joinRelative(v___x_1023_, v___x_1024_);
v___x_1026_ = l_Lean_modToFilePath(v___x_1025_, v_name_1017_, v___x_1021_);
lean_dec_ref(v___x_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanServerFile(lean_object* v_self_1028_){
_start:
{
lean_object* v_lib_1029_; lean_object* v_pkg_1030_; lean_object* v_config_1031_; lean_object* v_name_1032_; lean_object* v_dir_1033_; lean_object* v_buildDir_1034_; lean_object* v_leanLibDir_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v_lib_1029_ = lean_ctor_get(v_self_1028_, 0);
v_pkg_1030_ = lean_ctor_get(v_lib_1029_, 0);
lean_inc_ref(v_pkg_1030_);
v_config_1031_ = lean_ctor_get(v_pkg_1030_, 6);
lean_inc_ref(v_config_1031_);
v_name_1032_ = lean_ctor_get(v_self_1028_, 1);
lean_inc(v_name_1032_);
lean_dec_ref(v_self_1028_);
v_dir_1033_ = lean_ctor_get(v_pkg_1030_, 4);
lean_inc_ref(v_dir_1033_);
lean_dec_ref(v_pkg_1030_);
v_buildDir_1034_ = lean_ctor_get(v_config_1031_, 5);
lean_inc_ref(v_buildDir_1034_);
v_leanLibDir_1035_ = lean_ctor_get(v_config_1031_, 6);
lean_inc_ref(v_leanLibDir_1035_);
lean_dec_ref(v_config_1031_);
v___x_1036_ = ((lean_object*)(l_Lake_Module_oleanServerFile___closed__0));
v___x_1037_ = l_System_FilePath_normalize(v_buildDir_1034_);
v___x_1038_ = l_Lake_joinRelative(v_dir_1033_, v___x_1037_);
v___x_1039_ = l_System_FilePath_normalize(v_leanLibDir_1035_);
v___x_1040_ = l_Lake_joinRelative(v___x_1038_, v___x_1039_);
v___x_1041_ = l_Lean_modToFilePath(v___x_1040_, v_name_1032_, v___x_1036_);
lean_dec_ref(v___x_1040_);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanPrivateFile(lean_object* v_self_1043_){
_start:
{
lean_object* v_lib_1044_; lean_object* v_pkg_1045_; lean_object* v_config_1046_; lean_object* v_name_1047_; lean_object* v_dir_1048_; lean_object* v_buildDir_1049_; lean_object* v_leanLibDir_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
v_lib_1044_ = lean_ctor_get(v_self_1043_, 0);
v_pkg_1045_ = lean_ctor_get(v_lib_1044_, 0);
lean_inc_ref(v_pkg_1045_);
v_config_1046_ = lean_ctor_get(v_pkg_1045_, 6);
lean_inc_ref(v_config_1046_);
v_name_1047_ = lean_ctor_get(v_self_1043_, 1);
lean_inc(v_name_1047_);
lean_dec_ref(v_self_1043_);
v_dir_1048_ = lean_ctor_get(v_pkg_1045_, 4);
lean_inc_ref(v_dir_1048_);
lean_dec_ref(v_pkg_1045_);
v_buildDir_1049_ = lean_ctor_get(v_config_1046_, 5);
lean_inc_ref(v_buildDir_1049_);
v_leanLibDir_1050_ = lean_ctor_get(v_config_1046_, 6);
lean_inc_ref(v_leanLibDir_1050_);
lean_dec_ref(v_config_1046_);
v___x_1051_ = ((lean_object*)(l_Lake_Module_oleanPrivateFile___closed__0));
v___x_1052_ = l_System_FilePath_normalize(v_buildDir_1049_);
v___x_1053_ = l_Lake_joinRelative(v_dir_1048_, v___x_1052_);
v___x_1054_ = l_System_FilePath_normalize(v_leanLibDir_1050_);
v___x_1055_ = l_Lake_joinRelative(v___x_1053_, v___x_1054_);
v___x_1056_ = l_Lean_modToFilePath(v___x_1055_, v_name_1047_, v___x_1051_);
lean_dec_ref(v___x_1055_);
return v___x_1056_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ileanFile(lean_object* v_self_1058_){
_start:
{
lean_object* v_lib_1059_; lean_object* v_pkg_1060_; lean_object* v_config_1061_; lean_object* v_name_1062_; lean_object* v_dir_1063_; lean_object* v_buildDir_1064_; lean_object* v_leanLibDir_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v_lib_1059_ = lean_ctor_get(v_self_1058_, 0);
v_pkg_1060_ = lean_ctor_get(v_lib_1059_, 0);
lean_inc_ref(v_pkg_1060_);
v_config_1061_ = lean_ctor_get(v_pkg_1060_, 6);
lean_inc_ref(v_config_1061_);
v_name_1062_ = lean_ctor_get(v_self_1058_, 1);
lean_inc(v_name_1062_);
lean_dec_ref(v_self_1058_);
v_dir_1063_ = lean_ctor_get(v_pkg_1060_, 4);
lean_inc_ref(v_dir_1063_);
lean_dec_ref(v_pkg_1060_);
v_buildDir_1064_ = lean_ctor_get(v_config_1061_, 5);
lean_inc_ref(v_buildDir_1064_);
v_leanLibDir_1065_ = lean_ctor_get(v_config_1061_, 6);
lean_inc_ref(v_leanLibDir_1065_);
lean_dec_ref(v_config_1061_);
v___x_1066_ = ((lean_object*)(l_Lake_Module_ileanFile___closed__0));
v___x_1067_ = l_System_FilePath_normalize(v_buildDir_1064_);
v___x_1068_ = l_Lake_joinRelative(v_dir_1063_, v___x_1067_);
v___x_1069_ = l_System_FilePath_normalize(v_leanLibDir_1065_);
v___x_1070_ = l_Lake_joinRelative(v___x_1068_, v___x_1069_);
v___x_1071_ = l_Lean_modToFilePath(v___x_1070_, v_name_1062_, v___x_1066_);
lean_dec_ref(v___x_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irSigFile(lean_object* v_self_1073_){
_start:
{
lean_object* v_lib_1074_; lean_object* v_pkg_1075_; lean_object* v_config_1076_; lean_object* v_name_1077_; lean_object* v_dir_1078_; lean_object* v_buildDir_1079_; lean_object* v_leanLibDir_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
v_lib_1074_ = lean_ctor_get(v_self_1073_, 0);
v_pkg_1075_ = lean_ctor_get(v_lib_1074_, 0);
lean_inc_ref(v_pkg_1075_);
v_config_1076_ = lean_ctor_get(v_pkg_1075_, 6);
lean_inc_ref(v_config_1076_);
v_name_1077_ = lean_ctor_get(v_self_1073_, 1);
lean_inc(v_name_1077_);
lean_dec_ref(v_self_1073_);
v_dir_1078_ = lean_ctor_get(v_pkg_1075_, 4);
lean_inc_ref(v_dir_1078_);
lean_dec_ref(v_pkg_1075_);
v_buildDir_1079_ = lean_ctor_get(v_config_1076_, 5);
lean_inc_ref(v_buildDir_1079_);
v_leanLibDir_1080_ = lean_ctor_get(v_config_1076_, 6);
lean_inc_ref(v_leanLibDir_1080_);
lean_dec_ref(v_config_1076_);
v___x_1081_ = ((lean_object*)(l_Lake_Module_irSigFile___closed__0));
v___x_1082_ = l_System_FilePath_normalize(v_buildDir_1079_);
v___x_1083_ = l_Lake_joinRelative(v_dir_1078_, v___x_1082_);
v___x_1084_ = l_System_FilePath_normalize(v_leanLibDir_1080_);
v___x_1085_ = l_Lake_joinRelative(v___x_1083_, v___x_1084_);
v___x_1086_ = l_Lean_modToFilePath(v___x_1085_, v_name_1077_, v___x_1081_);
lean_dec_ref(v___x_1085_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irFile(lean_object* v_self_1088_){
_start:
{
lean_object* v_lib_1089_; lean_object* v_pkg_1090_; lean_object* v_config_1091_; lean_object* v_name_1092_; lean_object* v_dir_1093_; lean_object* v_buildDir_1094_; lean_object* v_leanLibDir_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v_lib_1089_ = lean_ctor_get(v_self_1088_, 0);
v_pkg_1090_ = lean_ctor_get(v_lib_1089_, 0);
lean_inc_ref(v_pkg_1090_);
v_config_1091_ = lean_ctor_get(v_pkg_1090_, 6);
lean_inc_ref(v_config_1091_);
v_name_1092_ = lean_ctor_get(v_self_1088_, 1);
lean_inc(v_name_1092_);
lean_dec_ref(v_self_1088_);
v_dir_1093_ = lean_ctor_get(v_pkg_1090_, 4);
lean_inc_ref(v_dir_1093_);
lean_dec_ref(v_pkg_1090_);
v_buildDir_1094_ = lean_ctor_get(v_config_1091_, 5);
lean_inc_ref(v_buildDir_1094_);
v_leanLibDir_1095_ = lean_ctor_get(v_config_1091_, 6);
lean_inc_ref(v_leanLibDir_1095_);
lean_dec_ref(v_config_1091_);
v___x_1096_ = ((lean_object*)(l_Lake_Module_irFile___closed__0));
v___x_1097_ = l_System_FilePath_normalize(v_buildDir_1094_);
v___x_1098_ = l_Lake_joinRelative(v_dir_1093_, v___x_1097_);
v___x_1099_ = l_System_FilePath_normalize(v_leanLibDir_1095_);
v___x_1100_ = l_Lake_joinRelative(v___x_1098_, v___x_1099_);
v___x_1101_ = l_Lean_modToFilePath(v___x_1100_, v_name_1092_, v___x_1096_);
lean_dec_ref(v___x_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_traceFile(lean_object* v_self_1103_){
_start:
{
lean_object* v_lib_1104_; lean_object* v_pkg_1105_; lean_object* v_config_1106_; lean_object* v_name_1107_; lean_object* v_dir_1108_; lean_object* v_buildDir_1109_; lean_object* v_leanLibDir_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; 
v_lib_1104_ = lean_ctor_get(v_self_1103_, 0);
v_pkg_1105_ = lean_ctor_get(v_lib_1104_, 0);
lean_inc_ref(v_pkg_1105_);
v_config_1106_ = lean_ctor_get(v_pkg_1105_, 6);
lean_inc_ref(v_config_1106_);
v_name_1107_ = lean_ctor_get(v_self_1103_, 1);
lean_inc(v_name_1107_);
lean_dec_ref(v_self_1103_);
v_dir_1108_ = lean_ctor_get(v_pkg_1105_, 4);
lean_inc_ref(v_dir_1108_);
lean_dec_ref(v_pkg_1105_);
v_buildDir_1109_ = lean_ctor_get(v_config_1106_, 5);
lean_inc_ref(v_buildDir_1109_);
v_leanLibDir_1110_ = lean_ctor_get(v_config_1106_, 6);
lean_inc_ref(v_leanLibDir_1110_);
lean_dec_ref(v_config_1106_);
v___x_1111_ = ((lean_object*)(l_Lake_Module_traceFile___closed__0));
v___x_1112_ = l_System_FilePath_normalize(v_buildDir_1109_);
v___x_1113_ = l_Lake_joinRelative(v_dir_1108_, v___x_1112_);
v___x_1114_ = l_System_FilePath_normalize(v_leanLibDir_1110_);
v___x_1115_ = l_Lake_joinRelative(v___x_1113_, v___x_1114_);
v___x_1116_ = l_Lean_modToFilePath(v___x_1115_, v_name_1107_, v___x_1111_);
lean_dec_ref(v___x_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_sourceStampFile(lean_object* v_self_1118_){
_start:
{
lean_object* v_lib_1119_; lean_object* v_pkg_1120_; lean_object* v_config_1121_; lean_object* v_dir_1122_; lean_object* v_buildDir_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v_lib_1119_ = lean_ctor_get(v_self_1118_, 0);
lean_inc_ref(v_lib_1119_);
lean_dec_ref(v_self_1118_);
v_pkg_1120_ = lean_ctor_get(v_lib_1119_, 0);
lean_inc_ref(v_pkg_1120_);
lean_dec_ref(v_lib_1119_);
v_config_1121_ = lean_ctor_get(v_pkg_1120_, 6);
lean_inc_ref(v_config_1121_);
v_dir_1122_ = lean_ctor_get(v_pkg_1120_, 4);
lean_inc_ref(v_dir_1122_);
lean_dec_ref(v_pkg_1120_);
v_buildDir_1123_ = lean_ctor_get(v_config_1121_, 5);
lean_inc_ref(v_buildDir_1123_);
lean_dec_ref(v_config_1121_);
v___x_1124_ = l_System_FilePath_normalize(v_buildDir_1123_);
v___x_1125_ = l_Lake_joinRelative(v_dir_1122_, v___x_1124_);
v___x_1126_ = ((lean_object*)(l_Lake_Module_sourceStampFile___closed__0));
v___x_1127_ = l_Lake_joinRelative(v___x_1125_, v___x_1126_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irTraceFile(lean_object* v_self_1129_){
_start:
{
lean_object* v_lib_1130_; lean_object* v_pkg_1131_; lean_object* v_config_1132_; lean_object* v_name_1133_; lean_object* v_dir_1134_; lean_object* v_buildDir_1135_; lean_object* v_leanLibDir_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; 
v_lib_1130_ = lean_ctor_get(v_self_1129_, 0);
v_pkg_1131_ = lean_ctor_get(v_lib_1130_, 0);
lean_inc_ref(v_pkg_1131_);
v_config_1132_ = lean_ctor_get(v_pkg_1131_, 6);
lean_inc_ref(v_config_1132_);
v_name_1133_ = lean_ctor_get(v_self_1129_, 1);
lean_inc(v_name_1133_);
lean_dec_ref(v_self_1129_);
v_dir_1134_ = lean_ctor_get(v_pkg_1131_, 4);
lean_inc_ref(v_dir_1134_);
lean_dec_ref(v_pkg_1131_);
v_buildDir_1135_ = lean_ctor_get(v_config_1132_, 5);
lean_inc_ref(v_buildDir_1135_);
v_leanLibDir_1136_ = lean_ctor_get(v_config_1132_, 6);
lean_inc_ref(v_leanLibDir_1136_);
lean_dec_ref(v_config_1132_);
v___x_1137_ = ((lean_object*)(l_Lake_Module_irTraceFile___closed__0));
v___x_1138_ = l_System_FilePath_normalize(v_buildDir_1135_);
v___x_1139_ = l_Lake_joinRelative(v_dir_1134_, v___x_1138_);
v___x_1140_ = l_System_FilePath_normalize(v_leanLibDir_1136_);
v___x_1141_ = l_Lake_joinRelative(v___x_1139_, v___x_1140_);
v___x_1142_ = l_Lean_modToFilePath(v___x_1141_, v_name_1133_, v___x_1137_);
lean_dec_ref(v___x_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_outputsStampFile(lean_object* v_self_1144_){
_start:
{
lean_object* v_lib_1145_; lean_object* v_pkg_1146_; lean_object* v_config_1147_; lean_object* v_dir_1148_; lean_object* v_buildDir_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v_lib_1145_ = lean_ctor_get(v_self_1144_, 0);
lean_inc_ref(v_lib_1145_);
lean_dec_ref(v_self_1144_);
v_pkg_1146_ = lean_ctor_get(v_lib_1145_, 0);
lean_inc_ref(v_pkg_1146_);
lean_dec_ref(v_lib_1145_);
v_config_1147_ = lean_ctor_get(v_pkg_1146_, 6);
lean_inc_ref(v_config_1147_);
v_dir_1148_ = lean_ctor_get(v_pkg_1146_, 4);
lean_inc_ref(v_dir_1148_);
lean_dec_ref(v_pkg_1146_);
v_buildDir_1149_ = lean_ctor_get(v_config_1147_, 5);
lean_inc_ref(v_buildDir_1149_);
lean_dec_ref(v_config_1147_);
v___x_1150_ = l_System_FilePath_normalize(v_buildDir_1149_);
v___x_1151_ = l_Lake_joinRelative(v_dir_1148_, v___x_1150_);
v___x_1152_ = ((lean_object*)(l_Lake_Module_outputsStampFile___closed__0));
v___x_1153_ = l_Lake_joinRelative(v___x_1151_, v___x_1152_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irPath(lean_object* v_ext_1154_, lean_object* v_self_1155_){
_start:
{
lean_object* v_lib_1156_; lean_object* v_pkg_1157_; lean_object* v_config_1158_; lean_object* v_name_1159_; lean_object* v_dir_1160_; lean_object* v_buildDir_1161_; lean_object* v_irDir_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
v_lib_1156_ = lean_ctor_get(v_self_1155_, 0);
v_pkg_1157_ = lean_ctor_get(v_lib_1156_, 0);
lean_inc_ref(v_pkg_1157_);
v_config_1158_ = lean_ctor_get(v_pkg_1157_, 6);
lean_inc_ref(v_config_1158_);
v_name_1159_ = lean_ctor_get(v_self_1155_, 1);
lean_inc(v_name_1159_);
lean_dec_ref(v_self_1155_);
v_dir_1160_ = lean_ctor_get(v_pkg_1157_, 4);
lean_inc_ref(v_dir_1160_);
lean_dec_ref(v_pkg_1157_);
v_buildDir_1161_ = lean_ctor_get(v_config_1158_, 5);
lean_inc_ref(v_buildDir_1161_);
v_irDir_1162_ = lean_ctor_get(v_config_1158_, 9);
lean_inc_ref(v_irDir_1162_);
lean_dec_ref(v_config_1158_);
v___x_1163_ = l_System_FilePath_normalize(v_buildDir_1161_);
v___x_1164_ = l_Lake_joinRelative(v_dir_1160_, v___x_1163_);
v___x_1165_ = l_System_FilePath_normalize(v_irDir_1162_);
v___x_1166_ = l_Lake_joinRelative(v___x_1164_, v___x_1165_);
v___x_1167_ = l_Lean_modToFilePath(v___x_1166_, v_name_1159_, v_ext_1154_);
lean_dec_ref(v___x_1166_);
return v___x_1167_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irPath___boxed(lean_object* v_ext_1168_, lean_object* v_self_1169_){
_start:
{
lean_object* v_res_1170_; 
v_res_1170_ = l_Lake_Module_irPath(v_ext_1168_, v_self_1169_);
lean_dec_ref(v_ext_1168_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irDir(lean_object* v_self_1171_){
_start:
{
lean_object* v_lib_1172_; lean_object* v_pkg_1173_; lean_object* v_config_1174_; lean_object* v_name_1175_; lean_object* v_dir_1176_; lean_object* v_buildDir_1177_; lean_object* v_irDir_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
v_lib_1172_ = lean_ctor_get(v_self_1171_, 0);
v_pkg_1173_ = lean_ctor_get(v_lib_1172_, 0);
lean_inc_ref(v_pkg_1173_);
v_config_1174_ = lean_ctor_get(v_pkg_1173_, 6);
lean_inc_ref(v_config_1174_);
v_name_1175_ = lean_ctor_get(v_self_1171_, 1);
lean_inc(v_name_1175_);
lean_dec_ref(v_self_1171_);
v_dir_1176_ = lean_ctor_get(v_pkg_1173_, 4);
lean_inc_ref(v_dir_1176_);
lean_dec_ref(v_pkg_1173_);
v_buildDir_1177_ = lean_ctor_get(v_config_1174_, 5);
lean_inc_ref(v_buildDir_1177_);
v_irDir_1178_ = lean_ctor_get(v_config_1174_, 9);
lean_inc_ref(v_irDir_1178_);
lean_dec_ref(v_config_1174_);
v___x_1179_ = l_System_FilePath_normalize(v_buildDir_1177_);
v___x_1180_ = l_Lake_joinRelative(v_dir_1176_, v___x_1179_);
v___x_1181_ = l_System_FilePath_normalize(v_irDir_1178_);
v___x_1182_ = l_Lake_joinRelative(v___x_1180_, v___x_1181_);
v___x_1183_ = l_Lean_Name_getPrefix(v_name_1175_);
lean_dec(v_name_1175_);
v___x_1184_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_1185_ = l_Lean_modToFilePath(v___x_1182_, v___x_1183_, v___x_1184_);
lean_dec_ref(v___x_1182_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_setupFile(lean_object* v_self_1187_){
_start:
{
lean_object* v_lib_1188_; lean_object* v_pkg_1189_; lean_object* v_config_1190_; lean_object* v_name_1191_; lean_object* v_dir_1192_; lean_object* v_buildDir_1193_; lean_object* v_irDir_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v_lib_1188_ = lean_ctor_get(v_self_1187_, 0);
v_pkg_1189_ = lean_ctor_get(v_lib_1188_, 0);
lean_inc_ref(v_pkg_1189_);
v_config_1190_ = lean_ctor_get(v_pkg_1189_, 6);
lean_inc_ref(v_config_1190_);
v_name_1191_ = lean_ctor_get(v_self_1187_, 1);
lean_inc(v_name_1191_);
lean_dec_ref(v_self_1187_);
v_dir_1192_ = lean_ctor_get(v_pkg_1189_, 4);
lean_inc_ref(v_dir_1192_);
lean_dec_ref(v_pkg_1189_);
v_buildDir_1193_ = lean_ctor_get(v_config_1190_, 5);
lean_inc_ref(v_buildDir_1193_);
v_irDir_1194_ = lean_ctor_get(v_config_1190_, 9);
lean_inc_ref(v_irDir_1194_);
lean_dec_ref(v_config_1190_);
v___x_1195_ = ((lean_object*)(l_Lake_Module_setupFile___closed__0));
v___x_1196_ = l_System_FilePath_normalize(v_buildDir_1193_);
v___x_1197_ = l_Lake_joinRelative(v_dir_1192_, v___x_1196_);
v___x_1198_ = l_System_FilePath_normalize(v_irDir_1194_);
v___x_1199_ = l_Lake_joinRelative(v___x_1197_, v___x_1198_);
v___x_1200_ = l_Lean_modToFilePath(v___x_1199_, v_name_1191_, v___x_1195_);
lean_dec_ref(v___x_1199_);
return v___x_1200_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irSetupFile(lean_object* v_self_1202_){
_start:
{
lean_object* v_lib_1203_; lean_object* v_pkg_1204_; lean_object* v_config_1205_; lean_object* v_name_1206_; lean_object* v_dir_1207_; lean_object* v_buildDir_1208_; lean_object* v_irDir_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v_lib_1203_ = lean_ctor_get(v_self_1202_, 0);
v_pkg_1204_ = lean_ctor_get(v_lib_1203_, 0);
lean_inc_ref(v_pkg_1204_);
v_config_1205_ = lean_ctor_get(v_pkg_1204_, 6);
lean_inc_ref(v_config_1205_);
v_name_1206_ = lean_ctor_get(v_self_1202_, 1);
lean_inc(v_name_1206_);
lean_dec_ref(v_self_1202_);
v_dir_1207_ = lean_ctor_get(v_pkg_1204_, 4);
lean_inc_ref(v_dir_1207_);
lean_dec_ref(v_pkg_1204_);
v_buildDir_1208_ = lean_ctor_get(v_config_1205_, 5);
lean_inc_ref(v_buildDir_1208_);
v_irDir_1209_ = lean_ctor_get(v_config_1205_, 9);
lean_inc_ref(v_irDir_1209_);
lean_dec_ref(v_config_1205_);
v___x_1210_ = ((lean_object*)(l_Lake_Module_irSetupFile___closed__0));
v___x_1211_ = l_System_FilePath_normalize(v_buildDir_1208_);
v___x_1212_ = l_Lake_joinRelative(v_dir_1207_, v___x_1211_);
v___x_1213_ = l_System_FilePath_normalize(v_irDir_1209_);
v___x_1214_ = l_Lake_joinRelative(v___x_1212_, v___x_1213_);
v___x_1215_ = l_Lean_modToFilePath(v___x_1214_, v_name_1206_, v___x_1210_);
lean_dec_ref(v___x_1214_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_cFile(lean_object* v_self_1217_){
_start:
{
lean_object* v_lib_1218_; lean_object* v_pkg_1219_; lean_object* v_config_1220_; lean_object* v_name_1221_; lean_object* v_dir_1222_; lean_object* v_buildDir_1223_; lean_object* v_irDir_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; 
v_lib_1218_ = lean_ctor_get(v_self_1217_, 0);
v_pkg_1219_ = lean_ctor_get(v_lib_1218_, 0);
lean_inc_ref(v_pkg_1219_);
v_config_1220_ = lean_ctor_get(v_pkg_1219_, 6);
lean_inc_ref(v_config_1220_);
v_name_1221_ = lean_ctor_get(v_self_1217_, 1);
lean_inc(v_name_1221_);
lean_dec_ref(v_self_1217_);
v_dir_1222_ = lean_ctor_get(v_pkg_1219_, 4);
lean_inc_ref(v_dir_1222_);
lean_dec_ref(v_pkg_1219_);
v_buildDir_1223_ = lean_ctor_get(v_config_1220_, 5);
lean_inc_ref(v_buildDir_1223_);
v_irDir_1224_ = lean_ctor_get(v_config_1220_, 9);
lean_inc_ref(v_irDir_1224_);
lean_dec_ref(v_config_1220_);
v___x_1225_ = ((lean_object*)(l_Lake_Module_cFile___closed__0));
v___x_1226_ = l_System_FilePath_normalize(v_buildDir_1223_);
v___x_1227_ = l_Lake_joinRelative(v_dir_1222_, v___x_1226_);
v___x_1228_ = l_System_FilePath_normalize(v_irDir_1224_);
v___x_1229_ = l_Lake_joinRelative(v___x_1227_, v___x_1228_);
v___x_1230_ = l_Lean_modToFilePath(v___x_1229_, v_name_1221_, v___x_1225_);
lean_dec_ref(v___x_1229_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_coExportFile(lean_object* v_self_1232_){
_start:
{
lean_object* v_lib_1233_; lean_object* v_pkg_1234_; lean_object* v_config_1235_; lean_object* v_name_1236_; lean_object* v_dir_1237_; lean_object* v_buildDir_1238_; lean_object* v_irDir_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; 
v_lib_1233_ = lean_ctor_get(v_self_1232_, 0);
v_pkg_1234_ = lean_ctor_get(v_lib_1233_, 0);
lean_inc_ref(v_pkg_1234_);
v_config_1235_ = lean_ctor_get(v_pkg_1234_, 6);
lean_inc_ref(v_config_1235_);
v_name_1236_ = lean_ctor_get(v_self_1232_, 1);
lean_inc(v_name_1236_);
lean_dec_ref(v_self_1232_);
v_dir_1237_ = lean_ctor_get(v_pkg_1234_, 4);
lean_inc_ref(v_dir_1237_);
lean_dec_ref(v_pkg_1234_);
v_buildDir_1238_ = lean_ctor_get(v_config_1235_, 5);
lean_inc_ref(v_buildDir_1238_);
v_irDir_1239_ = lean_ctor_get(v_config_1235_, 9);
lean_inc_ref(v_irDir_1239_);
lean_dec_ref(v_config_1235_);
v___x_1240_ = ((lean_object*)(l_Lake_Module_coExportFile___closed__0));
v___x_1241_ = l_System_FilePath_normalize(v_buildDir_1238_);
v___x_1242_ = l_Lake_joinRelative(v_dir_1237_, v___x_1241_);
v___x_1243_ = l_System_FilePath_normalize(v_irDir_1239_);
v___x_1244_ = l_Lake_joinRelative(v___x_1242_, v___x_1243_);
v___x_1245_ = l_Lean_modToFilePath(v___x_1244_, v_name_1236_, v___x_1240_);
lean_dec_ref(v___x_1244_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_coNoExportFile(lean_object* v_self_1247_){
_start:
{
lean_object* v_lib_1248_; lean_object* v_pkg_1249_; lean_object* v_config_1250_; lean_object* v_name_1251_; lean_object* v_dir_1252_; lean_object* v_buildDir_1253_; lean_object* v_irDir_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; 
v_lib_1248_ = lean_ctor_get(v_self_1247_, 0);
v_pkg_1249_ = lean_ctor_get(v_lib_1248_, 0);
lean_inc_ref(v_pkg_1249_);
v_config_1250_ = lean_ctor_get(v_pkg_1249_, 6);
lean_inc_ref(v_config_1250_);
v_name_1251_ = lean_ctor_get(v_self_1247_, 1);
lean_inc(v_name_1251_);
lean_dec_ref(v_self_1247_);
v_dir_1252_ = lean_ctor_get(v_pkg_1249_, 4);
lean_inc_ref(v_dir_1252_);
lean_dec_ref(v_pkg_1249_);
v_buildDir_1253_ = lean_ctor_get(v_config_1250_, 5);
lean_inc_ref(v_buildDir_1253_);
v_irDir_1254_ = lean_ctor_get(v_config_1250_, 9);
lean_inc_ref(v_irDir_1254_);
lean_dec_ref(v_config_1250_);
v___x_1255_ = ((lean_object*)(l_Lake_Module_coNoExportFile___closed__0));
v___x_1256_ = l_System_FilePath_normalize(v_buildDir_1253_);
v___x_1257_ = l_Lake_joinRelative(v_dir_1252_, v___x_1256_);
v___x_1258_ = l_System_FilePath_normalize(v_irDir_1254_);
v___x_1259_ = l_Lake_joinRelative(v___x_1257_, v___x_1258_);
v___x_1260_ = l_Lean_modToFilePath(v___x_1259_, v_name_1251_, v___x_1255_);
lean_dec_ref(v___x_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bcFile(lean_object* v_self_1262_){
_start:
{
lean_object* v_lib_1263_; lean_object* v_pkg_1264_; lean_object* v_config_1265_; lean_object* v_name_1266_; lean_object* v_dir_1267_; lean_object* v_buildDir_1268_; lean_object* v_irDir_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
v_lib_1263_ = lean_ctor_get(v_self_1262_, 0);
v_pkg_1264_ = lean_ctor_get(v_lib_1263_, 0);
lean_inc_ref(v_pkg_1264_);
v_config_1265_ = lean_ctor_get(v_pkg_1264_, 6);
lean_inc_ref(v_config_1265_);
v_name_1266_ = lean_ctor_get(v_self_1262_, 1);
lean_inc(v_name_1266_);
lean_dec_ref(v_self_1262_);
v_dir_1267_ = lean_ctor_get(v_pkg_1264_, 4);
lean_inc_ref(v_dir_1267_);
lean_dec_ref(v_pkg_1264_);
v_buildDir_1268_ = lean_ctor_get(v_config_1265_, 5);
lean_inc_ref(v_buildDir_1268_);
v_irDir_1269_ = lean_ctor_get(v_config_1265_, 9);
lean_inc_ref(v_irDir_1269_);
lean_dec_ref(v_config_1265_);
v___x_1270_ = ((lean_object*)(l_Lake_Module_bcFile___closed__0));
v___x_1271_ = l_System_FilePath_normalize(v_buildDir_1268_);
v___x_1272_ = l_Lake_joinRelative(v_dir_1267_, v___x_1271_);
v___x_1273_ = l_System_FilePath_normalize(v_irDir_1269_);
v___x_1274_ = l_Lake_joinRelative(v___x_1272_, v___x_1273_);
v___x_1275_ = l_Lean_modToFilePath(v___x_1274_, v_name_1266_, v___x_1270_);
lean_dec_ref(v___x_1274_);
return v___x_1275_;
}
}
static uint8_t _init_l_Lake_Module_bcFile_x3f___closed__0(void){
_start:
{
lean_object* v___x_1276_; uint8_t v___x_1277_; 
v___x_1276_ = lean_box(0);
v___x_1277_ = lean_internal_has_llvm_backend(v___x_1276_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bcFile_x3f(lean_object* v_self_1278_){
_start:
{
uint8_t v___x_1279_; 
v___x_1279_ = lean_uint8_once(&l_Lake_Module_bcFile_x3f___closed__0, &l_Lake_Module_bcFile_x3f___closed__0_once, _init_l_Lake_Module_bcFile_x3f___closed__0);
if (v___x_1279_ == 0)
{
lean_object* v___x_1280_; 
lean_dec_ref(v_self_1278_);
v___x_1280_ = lean_box(0);
return v___x_1280_;
}
else
{
lean_object* v_lib_1281_; lean_object* v_pkg_1282_; lean_object* v_config_1283_; lean_object* v_name_1284_; lean_object* v_dir_1285_; lean_object* v_buildDir_1286_; lean_object* v_irDir_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; 
v_lib_1281_ = lean_ctor_get(v_self_1278_, 0);
v_pkg_1282_ = lean_ctor_get(v_lib_1281_, 0);
lean_inc_ref(v_pkg_1282_);
v_config_1283_ = lean_ctor_get(v_pkg_1282_, 6);
lean_inc_ref(v_config_1283_);
v_name_1284_ = lean_ctor_get(v_self_1278_, 1);
lean_inc(v_name_1284_);
lean_dec_ref(v_self_1278_);
v_dir_1285_ = lean_ctor_get(v_pkg_1282_, 4);
lean_inc_ref(v_dir_1285_);
lean_dec_ref(v_pkg_1282_);
v_buildDir_1286_ = lean_ctor_get(v_config_1283_, 5);
lean_inc_ref(v_buildDir_1286_);
v_irDir_1287_ = lean_ctor_get(v_config_1283_, 9);
lean_inc_ref(v_irDir_1287_);
lean_dec_ref(v_config_1283_);
v___x_1288_ = ((lean_object*)(l_Lake_Module_bcFile___closed__0));
v___x_1289_ = l_System_FilePath_normalize(v_buildDir_1286_);
v___x_1290_ = l_Lake_joinRelative(v_dir_1285_, v___x_1289_);
v___x_1291_ = l_System_FilePath_normalize(v_irDir_1287_);
v___x_1292_ = l_Lake_joinRelative(v___x_1290_, v___x_1291_);
v___x_1293_ = l_Lean_modToFilePath(v___x_1292_, v_name_1284_, v___x_1288_);
lean_dec_ref(v___x_1292_);
v___x_1294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1294_, 0, v___x_1293_);
return v___x_1294_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bcoFile(lean_object* v_self_1296_){
_start:
{
lean_object* v_lib_1297_; lean_object* v_pkg_1298_; lean_object* v_config_1299_; lean_object* v_name_1300_; lean_object* v_dir_1301_; lean_object* v_buildDir_1302_; lean_object* v_irDir_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v_lib_1297_ = lean_ctor_get(v_self_1296_, 0);
v_pkg_1298_ = lean_ctor_get(v_lib_1297_, 0);
lean_inc_ref(v_pkg_1298_);
v_config_1299_ = lean_ctor_get(v_pkg_1298_, 6);
lean_inc_ref(v_config_1299_);
v_name_1300_ = lean_ctor_get(v_self_1296_, 1);
lean_inc(v_name_1300_);
lean_dec_ref(v_self_1296_);
v_dir_1301_ = lean_ctor_get(v_pkg_1298_, 4);
lean_inc_ref(v_dir_1301_);
lean_dec_ref(v_pkg_1298_);
v_buildDir_1302_ = lean_ctor_get(v_config_1299_, 5);
lean_inc_ref(v_buildDir_1302_);
v_irDir_1303_ = lean_ctor_get(v_config_1299_, 9);
lean_inc_ref(v_irDir_1303_);
lean_dec_ref(v_config_1299_);
v___x_1304_ = ((lean_object*)(l_Lake_Module_bcoFile___closed__0));
v___x_1305_ = l_System_FilePath_normalize(v_buildDir_1302_);
v___x_1306_ = l_Lake_joinRelative(v_dir_1301_, v___x_1305_);
v___x_1307_ = l_System_FilePath_normalize(v_irDir_1303_);
v___x_1308_ = l_Lake_joinRelative(v___x_1306_, v___x_1307_);
v___x_1309_ = l_Lean_modToFilePath(v___x_1308_, v_name_1300_, v___x_1304_);
lean_dec_ref(v___x_1308_);
return v___x_1309_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ltarFile(lean_object* v_self_1311_){
_start:
{
lean_object* v_lib_1312_; lean_object* v_pkg_1313_; lean_object* v_config_1314_; lean_object* v_name_1315_; lean_object* v_dir_1316_; lean_object* v_buildDir_1317_; lean_object* v_irDir_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
v_lib_1312_ = lean_ctor_get(v_self_1311_, 0);
v_pkg_1313_ = lean_ctor_get(v_lib_1312_, 0);
lean_inc_ref(v_pkg_1313_);
v_config_1314_ = lean_ctor_get(v_pkg_1313_, 6);
lean_inc_ref(v_config_1314_);
v_name_1315_ = lean_ctor_get(v_self_1311_, 1);
lean_inc(v_name_1315_);
lean_dec_ref(v_self_1311_);
v_dir_1316_ = lean_ctor_get(v_pkg_1313_, 4);
lean_inc_ref(v_dir_1316_);
lean_dec_ref(v_pkg_1313_);
v_buildDir_1317_ = lean_ctor_get(v_config_1314_, 5);
lean_inc_ref(v_buildDir_1317_);
v_irDir_1318_ = lean_ctor_get(v_config_1314_, 9);
lean_inc_ref(v_irDir_1318_);
lean_dec_ref(v_config_1314_);
v___x_1319_ = ((lean_object*)(l_Lake_Module_ltarFile___closed__0));
v___x_1320_ = l_System_FilePath_normalize(v_buildDir_1317_);
v___x_1321_ = l_Lake_joinRelative(v_dir_1316_, v___x_1320_);
v___x_1322_ = l_System_FilePath_normalize(v_irDir_1318_);
v___x_1323_ = l_Lake_joinRelative(v___x_1321_, v___x_1322_);
v___x_1324_ = l_Lean_modToFilePath(v___x_1323_, v_name_1315_, v___x_1319_);
lean_dec_ref(v___x_1323_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlibName(lean_object* v_self_1327_){
_start:
{
lean_object* v_lib_1328_; lean_object* v_name_1329_; lean_object* v_pkg_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; 
v_lib_1328_ = lean_ctor_get(v_self_1327_, 0);
lean_inc_ref(v_lib_1328_);
v_name_1329_ = lean_ctor_get(v_self_1327_, 1);
lean_inc(v_name_1329_);
lean_dec_ref(v_self_1327_);
v_pkg_1330_ = lean_ctor_get(v_lib_1328_, 0);
lean_inc_ref(v_pkg_1330_);
lean_dec_ref(v_lib_1328_);
v___x_1331_ = l_Lake_Package_id_x3f(v_pkg_1330_);
v___x_1332_ = l_Lean_mkModuleInitializationStem(v_name_1329_, v___x_1331_);
lean_dec(v___x_1331_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlibFile(lean_object* v_self_1334_){
_start:
{
lean_object* v_lib_1335_; lean_object* v_pkg_1336_; lean_object* v_config_1337_; lean_object* v_name_1338_; lean_object* v_dir_1339_; lean_object* v_buildDir_1340_; lean_object* v_leanLibDir_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v_lib_1335_ = lean_ctor_get(v_self_1334_, 0);
v_pkg_1336_ = lean_ctor_get(v_lib_1335_, 0);
lean_inc_ref(v_pkg_1336_);
v_config_1337_ = lean_ctor_get(v_pkg_1336_, 6);
v_name_1338_ = lean_ctor_get(v_self_1334_, 1);
lean_inc(v_name_1338_);
lean_dec_ref(v_self_1334_);
v_dir_1339_ = lean_ctor_get(v_pkg_1336_, 4);
v_buildDir_1340_ = lean_ctor_get(v_config_1337_, 5);
v_leanLibDir_1341_ = lean_ctor_get(v_config_1337_, 6);
lean_inc_ref(v_buildDir_1340_);
v___x_1342_ = l_System_FilePath_normalize(v_buildDir_1340_);
lean_inc_ref(v_dir_1339_);
v___x_1343_ = l_Lake_joinRelative(v_dir_1339_, v___x_1342_);
lean_inc_ref(v_leanLibDir_1341_);
v___x_1344_ = l_System_FilePath_normalize(v_leanLibDir_1341_);
v___x_1345_ = l_Lake_joinRelative(v___x_1343_, v___x_1344_);
v___x_1346_ = l_Lake_Package_id_x3f(v_pkg_1336_);
v___x_1347_ = l_Lean_mkModuleInitializationStem(v_name_1338_, v___x_1346_);
lean_dec(v___x_1346_);
v___x_1348_ = ((lean_object*)(l_Lake_Module_dynlibFile___closed__0));
v___x_1349_ = lean_string_append(v___x_1347_, v___x_1348_);
v___x_1350_ = l_Lake_sharedLibExt;
v___x_1351_ = lean_string_append(v___x_1349_, v___x_1350_);
v___x_1352_ = l_Lake_joinRelative(v___x_1345_, v___x_1351_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions(lean_object* v_self_1353_){
_start:
{
lean_object* v_lib_1354_; lean_object* v_pkg_1355_; lean_object* v_config_1356_; lean_object* v_toLeanConfig_1357_; lean_object* v_config_1358_; lean_object* v_toLeanConfig_1359_; uint8_t v_buildType_1360_; lean_object* v_leanOptions_1361_; lean_object* v_moreServerOptions_1362_; uint8_t v_buildType_1363_; lean_object* v_leanOptions_1364_; lean_object* v_moreServerOptions_1365_; lean_object* v___x_1366_; uint8_t v___y_1368_; uint8_t v___x_1376_; 
v_lib_1354_ = lean_ctor_get(v_self_1353_, 0);
v_pkg_1355_ = lean_ctor_get(v_lib_1354_, 0);
v_config_1356_ = lean_ctor_get(v_pkg_1355_, 6);
v_toLeanConfig_1357_ = lean_ctor_get(v_config_1356_, 1);
v_config_1358_ = lean_ctor_get(v_lib_1354_, 2);
v_toLeanConfig_1359_ = lean_ctor_get(v_config_1358_, 0);
v_buildType_1360_ = lean_ctor_get_uint8(v_toLeanConfig_1357_, sizeof(void*)*13);
v_leanOptions_1361_ = lean_ctor_get(v_toLeanConfig_1357_, 0);
v_moreServerOptions_1362_ = lean_ctor_get(v_toLeanConfig_1357_, 4);
v_buildType_1363_ = lean_ctor_get_uint8(v_toLeanConfig_1359_, sizeof(void*)*13);
v_leanOptions_1364_ = lean_ctor_get(v_toLeanConfig_1359_, 0);
v_moreServerOptions_1365_ = lean_ctor_get(v_toLeanConfig_1359_, 4);
v___x_1366_ = lean_box(1);
v___x_1376_ = l_Lake_instOrdBuildType_ord(v_buildType_1360_, v_buildType_1363_);
if (v___x_1376_ == 2)
{
v___y_1368_ = v_buildType_1363_;
goto v___jp_1367_;
}
else
{
v___y_1368_ = v_buildType_1360_;
goto v___jp_1367_;
}
v___jp_1367_:
{
lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1369_ = l_Lake_BuildType_leanOptions(v___y_1368_);
v___x_1370_ = l_Lean_LeanOptions_append(v___x_1366_, v___x_1369_);
v___x_1371_ = l_Lean_LeanOptions_ofArray(v_leanOptions_1361_);
v___x_1372_ = l_Lean_LeanOptions_appendArray(v___x_1371_, v_moreServerOptions_1362_);
v___x_1373_ = l_Lean_LeanOptions_append(v___x_1370_, v___x_1372_);
v___x_1374_ = l_Lean_LeanOptions_appendArray(v___x_1373_, v_leanOptions_1364_);
v___x_1375_ = l_Lean_LeanOptions_appendArray(v___x_1374_, v_moreServerOptions_1365_);
return v___x_1375_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions___boxed(lean_object* v_self_1377_){
_start:
{
lean_object* v_res_1378_; 
v_res_1378_ = l_Lake_Module_serverOptions(v_self_1377_);
lean_dec_ref(v_self_1377_);
return v_res_1378_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_buildType(lean_object* v_self_1379_){
_start:
{
lean_object* v_lib_1380_; lean_object* v_pkg_1381_; lean_object* v_config_1382_; lean_object* v_toLeanConfig_1383_; lean_object* v_config_1384_; lean_object* v_toLeanConfig_1385_; uint8_t v_buildType_1386_; uint8_t v_buildType_1387_; uint8_t v___x_1388_; 
v_lib_1380_ = lean_ctor_get(v_self_1379_, 0);
v_pkg_1381_ = lean_ctor_get(v_lib_1380_, 0);
v_config_1382_ = lean_ctor_get(v_pkg_1381_, 6);
v_toLeanConfig_1383_ = lean_ctor_get(v_config_1382_, 1);
v_config_1384_ = lean_ctor_get(v_lib_1380_, 2);
v_toLeanConfig_1385_ = lean_ctor_get(v_config_1384_, 0);
v_buildType_1386_ = lean_ctor_get_uint8(v_toLeanConfig_1383_, sizeof(void*)*13);
v_buildType_1387_ = lean_ctor_get_uint8(v_toLeanConfig_1385_, sizeof(void*)*13);
v___x_1388_ = l_Lake_instOrdBuildType_ord(v_buildType_1386_, v_buildType_1387_);
if (v___x_1388_ == 2)
{
return v_buildType_1387_;
}
else
{
return v_buildType_1386_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_buildType___boxed(lean_object* v_self_1389_){
_start:
{
uint8_t v_res_1390_; lean_object* v_r_1391_; 
v_res_1390_ = l_Lake_Module_buildType(v_self_1389_);
lean_dec_ref(v_self_1389_);
v_r_1391_ = lean_box(v_res_1390_);
return v_r_1391_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_backend(lean_object* v_self_1392_){
_start:
{
lean_object* v_lib_1393_; lean_object* v_config_1394_; lean_object* v_toLeanConfig_1395_; lean_object* v_pkg_1396_; lean_object* v_config_1397_; lean_object* v_toLeanConfig_1398_; uint8_t v_backend_1399_; uint8_t v_backend_1400_; uint8_t v___x_1401_; 
v_lib_1393_ = lean_ctor_get(v_self_1392_, 0);
v_config_1394_ = lean_ctor_get(v_lib_1393_, 2);
v_toLeanConfig_1395_ = lean_ctor_get(v_config_1394_, 0);
v_pkg_1396_ = lean_ctor_get(v_lib_1393_, 0);
v_config_1397_ = lean_ctor_get(v_pkg_1396_, 6);
v_toLeanConfig_1398_ = lean_ctor_get(v_config_1397_, 1);
v_backend_1399_ = lean_ctor_get_uint8(v_toLeanConfig_1395_, sizeof(void*)*13 + 1);
v_backend_1400_ = lean_ctor_get_uint8(v_toLeanConfig_1398_, sizeof(void*)*13 + 1);
v___x_1401_ = l_Lake_Backend_orPreferLeft(v_backend_1399_, v_backend_1400_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_backend___boxed(lean_object* v_self_1402_){
_start:
{
uint8_t v_res_1403_; lean_object* v_r_1404_; 
v_res_1403_ = l_Lake_Module_backend(v_self_1402_);
lean_dec_ref(v_self_1402_);
v_r_1404_ = lean_box(v_res_1403_);
return v_r_1404_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_allowImportAll(lean_object* v_self_1405_){
_start:
{
lean_object* v_lib_1406_; lean_object* v_config_1407_; uint8_t v_allowImportAll_1408_; 
v_lib_1406_ = lean_ctor_get(v_self_1405_, 0);
v_config_1407_ = lean_ctor_get(v_lib_1406_, 2);
v_allowImportAll_1408_ = lean_ctor_get_uint8(v_config_1407_, sizeof(void*)*9 + 3);
if (v_allowImportAll_1408_ == 0)
{
lean_object* v_pkg_1409_; lean_object* v_config_1410_; uint8_t v_allowImportAll_1411_; 
v_pkg_1409_ = lean_ctor_get(v_lib_1406_, 0);
v_config_1410_ = lean_ctor_get(v_pkg_1409_, 6);
v_allowImportAll_1411_ = lean_ctor_get_uint8(v_config_1410_, sizeof(void*)*28 + 5);
return v_allowImportAll_1411_;
}
else
{
return v_allowImportAll_1408_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_allowImportAll___boxed(lean_object* v_self_1412_){
_start:
{
uint8_t v_res_1413_; lean_object* v_r_1414_; 
v_res_1413_ = l_Lake_Module_allowImportAll(v_self_1412_);
lean_dec_ref(v_self_1412_);
v_r_1414_ = lean_box(v_res_1413_);
return v_r_1414_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_requiresModuleSystem(lean_object* v_self_1415_){
_start:
{
lean_object* v_lib_1416_; lean_object* v_config_1417_; lean_object* v_toLeanConfig_1418_; uint8_t v_requiresModuleSystem_1419_; 
v_lib_1416_ = lean_ctor_get(v_self_1415_, 0);
v_config_1417_ = lean_ctor_get(v_lib_1416_, 2);
v_toLeanConfig_1418_ = lean_ctor_get(v_config_1417_, 0);
v_requiresModuleSystem_1419_ = lean_ctor_get_uint8(v_toLeanConfig_1418_, sizeof(void*)*13 + 3);
if (v_requiresModuleSystem_1419_ == 0)
{
lean_object* v_pkg_1420_; lean_object* v_config_1421_; lean_object* v_toLeanConfig_1422_; uint8_t v_requiresModuleSystem_1423_; 
v_pkg_1420_ = lean_ctor_get(v_lib_1416_, 0);
v_config_1421_ = lean_ctor_get(v_pkg_1420_, 6);
v_toLeanConfig_1422_ = lean_ctor_get(v_config_1421_, 1);
v_requiresModuleSystem_1423_ = lean_ctor_get_uint8(v_toLeanConfig_1422_, sizeof(void*)*13 + 3);
return v_requiresModuleSystem_1423_;
}
else
{
return v_requiresModuleSystem_1419_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_requiresModuleSystem___boxed(lean_object* v_self_1424_){
_start:
{
uint8_t v_res_1425_; lean_object* v_r_1426_; 
v_res_1425_ = l_Lake_Module_requiresModuleSystem(v_self_1424_);
lean_dec_ref(v_self_1424_);
v_r_1426_ = lean_box(v_res_1425_);
return v_r_1426_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_allowNonModules(lean_object* v_self_1427_){
_start:
{
lean_object* v_lib_1428_; lean_object* v_config_1429_; lean_object* v_toLeanConfig_1430_; uint8_t v_allowNonModules_1431_; 
v_lib_1428_ = lean_ctor_get(v_self_1427_, 0);
v_config_1429_ = lean_ctor_get(v_lib_1428_, 2);
v_toLeanConfig_1430_ = lean_ctor_get(v_config_1429_, 0);
v_allowNonModules_1431_ = lean_ctor_get_uint8(v_toLeanConfig_1430_, sizeof(void*)*13 + 4);
if (v_allowNonModules_1431_ == 0)
{
lean_object* v_pkg_1432_; lean_object* v_config_1433_; lean_object* v_toLeanConfig_1434_; uint8_t v_allowNonModules_1435_; 
v_pkg_1432_ = lean_ctor_get(v_lib_1428_, 0);
v_config_1433_ = lean_ctor_get(v_pkg_1432_, 6);
v_toLeanConfig_1434_ = lean_ctor_get(v_config_1433_, 1);
v_allowNonModules_1435_ = lean_ctor_get_uint8(v_toLeanConfig_1434_, sizeof(void*)*13 + 4);
return v_allowNonModules_1435_;
}
else
{
return v_allowNonModules_1431_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_allowNonModules___boxed(lean_object* v_self_1436_){
_start:
{
uint8_t v_res_1437_; lean_object* v_r_1438_; 
v_res_1437_ = l_Lake_Module_allowNonModules(v_self_1436_);
lean_dec_ref(v_self_1436_);
v_r_1438_ = lean_box(v_res_1437_);
return v_r_1438_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlibs(lean_object* v_self_1439_){
_start:
{
lean_object* v_lib_1440_; lean_object* v_pkg_1441_; lean_object* v_config_1442_; lean_object* v_toLeanConfig_1443_; lean_object* v_config_1444_; lean_object* v_toLeanConfig_1445_; lean_object* v_dynlibs_1446_; lean_object* v_dynlibs_1447_; lean_object* v___x_1448_; 
v_lib_1440_ = lean_ctor_get(v_self_1439_, 0);
lean_inc_ref(v_lib_1440_);
lean_dec_ref(v_self_1439_);
v_pkg_1441_ = lean_ctor_get(v_lib_1440_, 0);
v_config_1442_ = lean_ctor_get(v_pkg_1441_, 6);
v_toLeanConfig_1443_ = lean_ctor_get(v_config_1442_, 1);
lean_inc_ref(v_toLeanConfig_1443_);
v_config_1444_ = lean_ctor_get(v_lib_1440_, 2);
lean_inc(v_config_1444_);
lean_dec_ref(v_lib_1440_);
v_toLeanConfig_1445_ = lean_ctor_get(v_config_1444_, 0);
lean_inc_ref(v_toLeanConfig_1445_);
lean_dec(v_config_1444_);
v_dynlibs_1446_ = lean_ctor_get(v_toLeanConfig_1443_, 11);
lean_inc_ref(v_dynlibs_1446_);
lean_dec_ref(v_toLeanConfig_1443_);
v_dynlibs_1447_ = lean_ctor_get(v_toLeanConfig_1445_, 11);
lean_inc_ref(v_dynlibs_1447_);
lean_dec_ref(v_toLeanConfig_1445_);
v___x_1448_ = l_Array_append___redArg(v_dynlibs_1446_, v_dynlibs_1447_);
lean_dec_ref(v_dynlibs_1447_);
return v___x_1448_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_plugins(lean_object* v_self_1449_){
_start:
{
lean_object* v_lib_1450_; lean_object* v_pkg_1451_; lean_object* v_config_1452_; lean_object* v_toLeanConfig_1453_; lean_object* v_config_1454_; lean_object* v_toLeanConfig_1455_; lean_object* v_plugins_1456_; lean_object* v_plugins_1457_; lean_object* v___x_1458_; 
v_lib_1450_ = lean_ctor_get(v_self_1449_, 0);
lean_inc_ref(v_lib_1450_);
lean_dec_ref(v_self_1449_);
v_pkg_1451_ = lean_ctor_get(v_lib_1450_, 0);
v_config_1452_ = lean_ctor_get(v_pkg_1451_, 6);
v_toLeanConfig_1453_ = lean_ctor_get(v_config_1452_, 1);
lean_inc_ref(v_toLeanConfig_1453_);
v_config_1454_ = lean_ctor_get(v_lib_1450_, 2);
lean_inc(v_config_1454_);
lean_dec_ref(v_lib_1450_);
v_toLeanConfig_1455_ = lean_ctor_get(v_config_1454_, 0);
lean_inc_ref(v_toLeanConfig_1455_);
lean_dec(v_config_1454_);
v_plugins_1456_ = lean_ctor_get(v_toLeanConfig_1453_, 12);
lean_inc_ref(v_plugins_1456_);
lean_dec_ref(v_toLeanConfig_1453_);
v_plugins_1457_ = lean_ctor_get(v_toLeanConfig_1455_, 12);
lean_inc_ref(v_plugins_1457_);
lean_dec_ref(v_toLeanConfig_1455_);
v___x_1458_ = l_Array_append___redArg(v_plugins_1456_, v_plugins_1457_);
lean_dec_ref(v_plugins_1457_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions(lean_object* v_self_1459_){
_start:
{
lean_object* v_lib_1460_; lean_object* v_pkg_1461_; lean_object* v_config_1462_; lean_object* v_toLeanConfig_1463_; lean_object* v_config_1464_; lean_object* v_toLeanConfig_1465_; uint8_t v_buildType_1466_; lean_object* v_leanOptions_1467_; uint8_t v_buildType_1468_; lean_object* v_leanOptions_1469_; uint8_t v___y_1471_; uint8_t v___x_1476_; 
v_lib_1460_ = lean_ctor_get(v_self_1459_, 0);
v_pkg_1461_ = lean_ctor_get(v_lib_1460_, 0);
v_config_1462_ = lean_ctor_get(v_pkg_1461_, 6);
v_toLeanConfig_1463_ = lean_ctor_get(v_config_1462_, 1);
v_config_1464_ = lean_ctor_get(v_lib_1460_, 2);
v_toLeanConfig_1465_ = lean_ctor_get(v_config_1464_, 0);
v_buildType_1466_ = lean_ctor_get_uint8(v_toLeanConfig_1463_, sizeof(void*)*13);
v_leanOptions_1467_ = lean_ctor_get(v_toLeanConfig_1463_, 0);
v_buildType_1468_ = lean_ctor_get_uint8(v_toLeanConfig_1465_, sizeof(void*)*13);
v_leanOptions_1469_ = lean_ctor_get(v_toLeanConfig_1465_, 0);
v___x_1476_ = l_Lake_instOrdBuildType_ord(v_buildType_1466_, v_buildType_1468_);
if (v___x_1476_ == 2)
{
v___y_1471_ = v_buildType_1468_;
goto v___jp_1470_;
}
else
{
v___y_1471_ = v_buildType_1466_;
goto v___jp_1470_;
}
v___jp_1470_:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1472_ = l_Lake_BuildType_leanOptions(v___y_1471_);
v___x_1473_ = l_Lean_LeanOptions_ofArray(v_leanOptions_1467_);
v___x_1474_ = l_Lean_LeanOptions_append(v___x_1472_, v___x_1473_);
v___x_1475_ = l_Lean_LeanOptions_appendArray(v___x_1474_, v_leanOptions_1469_);
return v___x_1475_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions___boxed(lean_object* v_self_1477_){
_start:
{
lean_object* v_res_1478_; 
v_res_1478_ = l_Lake_Module_leanOptions(v_self_1477_);
lean_dec_ref(v_self_1477_);
return v_res_1478_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_postponeCompile(lean_object* v_self_1479_){
_start:
{
lean_object* v___x_1480_; lean_object* v_lib_1481_; lean_object* v_pkg_1482_; lean_object* v_config_1483_; lean_object* v_toLeanConfig_1484_; lean_object* v_config_1485_; lean_object* v_toLeanConfig_1486_; uint8_t v_buildType_1487_; lean_object* v_leanOptions_1488_; uint8_t v_buildType_1489_; lean_object* v_leanOptions_1490_; uint8_t v___y_1492_; uint8_t v___x_1501_; 
v___x_1480_ = l_Lean_KVMap_instValueBool;
v_lib_1481_ = lean_ctor_get(v_self_1479_, 0);
v_pkg_1482_ = lean_ctor_get(v_lib_1481_, 0);
v_config_1483_ = lean_ctor_get(v_pkg_1482_, 6);
v_toLeanConfig_1484_ = lean_ctor_get(v_config_1483_, 1);
v_config_1485_ = lean_ctor_get(v_lib_1481_, 2);
v_toLeanConfig_1486_ = lean_ctor_get(v_config_1485_, 0);
v_buildType_1487_ = lean_ctor_get_uint8(v_toLeanConfig_1484_, sizeof(void*)*13);
v_leanOptions_1488_ = lean_ctor_get(v_toLeanConfig_1484_, 0);
v_buildType_1489_ = lean_ctor_get_uint8(v_toLeanConfig_1486_, sizeof(void*)*13);
v_leanOptions_1490_ = lean_ctor_get(v_toLeanConfig_1486_, 0);
v___x_1501_ = l_Lake_instOrdBuildType_ord(v_buildType_1487_, v_buildType_1489_);
if (v___x_1501_ == 2)
{
v___y_1492_ = v_buildType_1489_;
goto v___jp_1491_;
}
else
{
v___y_1492_ = v_buildType_1487_;
goto v___jp_1491_;
}
v___jp_1491_:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; uint8_t v___x_1500_; 
v___x_1493_ = l_Lake_BuildType_leanOptions(v___y_1492_);
v___x_1494_ = l_Lean_LeanOptions_ofArray(v_leanOptions_1488_);
v___x_1495_ = l_Lean_LeanOptions_append(v___x_1493_, v___x_1494_);
v___x_1496_ = l_Lean_LeanOptions_appendArray(v___x_1495_, v_leanOptions_1490_);
v___x_1497_ = l_Lean_LeanOptions_toOptions(v___x_1496_);
v___x_1498_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_1499_ = l_Lean_Option_get___redArg(v___x_1480_, v___x_1497_, v___x_1498_);
lean_dec_ref(v___x_1497_);
v___x_1500_ = lean_unbox(v___x_1499_);
lean_dec(v___x_1499_);
return v___x_1500_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_postponeCompile___boxed(lean_object* v_self_1502_){
_start:
{
uint8_t v_res_1503_; lean_object* v_r_1504_; 
v_res_1503_ = l_Lake_Module_postponeCompile(v_self_1502_);
lean_dec_ref(v_self_1502_);
v_r_1504_ = lean_box(v_res_1503_);
return v_r_1504_;
}
}
static lean_object* _init_l_Lake_Module_leanArgs___closed__0(void){
_start:
{
lean_object* v___x_1505_; 
v___x_1505_ = l_Lake_BuildType_leanArgs___redArg();
return v___x_1505_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs(lean_object* v_self_1506_){
_start:
{
lean_object* v_lib_1507_; lean_object* v_pkg_1508_; lean_object* v_config_1509_; lean_object* v_toLeanConfig_1510_; lean_object* v_config_1511_; lean_object* v_toLeanConfig_1512_; lean_object* v_moreLeanArgs_1513_; lean_object* v_moreLeanArgs_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v_lib_1507_ = lean_ctor_get(v_self_1506_, 0);
v_pkg_1508_ = lean_ctor_get(v_lib_1507_, 0);
v_config_1509_ = lean_ctor_get(v_pkg_1508_, 6);
v_toLeanConfig_1510_ = lean_ctor_get(v_config_1509_, 1);
v_config_1511_ = lean_ctor_get(v_lib_1507_, 2);
v_toLeanConfig_1512_ = lean_ctor_get(v_config_1511_, 0);
v_moreLeanArgs_1513_ = lean_ctor_get(v_toLeanConfig_1510_, 1);
v_moreLeanArgs_1514_ = lean_ctor_get(v_toLeanConfig_1512_, 1);
v___x_1515_ = lean_obj_once(&l_Lake_Module_leanArgs___closed__0, &l_Lake_Module_leanArgs___closed__0_once, _init_l_Lake_Module_leanArgs___closed__0);
v___x_1516_ = l_Array_append___redArg(v___x_1515_, v_moreLeanArgs_1513_);
v___x_1517_ = l_Array_append___redArg(v___x_1516_, v_moreLeanArgs_1514_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs___boxed(lean_object* v_self_1518_){
_start:
{
lean_object* v_res_1519_; 
v_res_1519_ = l_Lake_Module_leanArgs(v_self_1518_);
lean_dec_ref(v_self_1518_);
return v_res_1519_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_weakLeanArgs(lean_object* v_self_1520_){
_start:
{
lean_object* v_lib_1521_; lean_object* v_pkg_1522_; lean_object* v_config_1523_; lean_object* v_toLeanConfig_1524_; lean_object* v_config_1525_; lean_object* v_toLeanConfig_1526_; lean_object* v_weakLeanArgs_1527_; lean_object* v_weakLeanArgs_1528_; lean_object* v___x_1529_; 
v_lib_1521_ = lean_ctor_get(v_self_1520_, 0);
lean_inc_ref(v_lib_1521_);
lean_dec_ref(v_self_1520_);
v_pkg_1522_ = lean_ctor_get(v_lib_1521_, 0);
v_config_1523_ = lean_ctor_get(v_pkg_1522_, 6);
v_toLeanConfig_1524_ = lean_ctor_get(v_config_1523_, 1);
lean_inc_ref(v_toLeanConfig_1524_);
v_config_1525_ = lean_ctor_get(v_lib_1521_, 2);
lean_inc(v_config_1525_);
lean_dec_ref(v_lib_1521_);
v_toLeanConfig_1526_ = lean_ctor_get(v_config_1525_, 0);
lean_inc_ref(v_toLeanConfig_1526_);
lean_dec(v_config_1525_);
v_weakLeanArgs_1527_ = lean_ctor_get(v_toLeanConfig_1524_, 2);
lean_inc_ref(v_weakLeanArgs_1527_);
lean_dec_ref(v_toLeanConfig_1524_);
v_weakLeanArgs_1528_ = lean_ctor_get(v_toLeanConfig_1526_, 2);
lean_inc_ref(v_weakLeanArgs_1528_);
lean_dec_ref(v_toLeanConfig_1526_);
v___x_1529_ = l_Array_append___redArg(v_weakLeanArgs_1527_, v_weakLeanArgs_1528_);
lean_dec_ref(v_weakLeanArgs_1528_);
return v___x_1529_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs(lean_object* v_self_1530_){
_start:
{
lean_object* v_lib_1531_; lean_object* v_pkg_1532_; lean_object* v_config_1533_; lean_object* v_toLeanConfig_1534_; lean_object* v_config_1535_; lean_object* v_toLeanConfig_1536_; uint8_t v_buildType_1537_; lean_object* v_moreLeancArgs_1538_; uint8_t v_buildType_1539_; lean_object* v_moreLeancArgs_1540_; uint8_t v___y_1542_; uint8_t v___x_1546_; 
v_lib_1531_ = lean_ctor_get(v_self_1530_, 0);
v_pkg_1532_ = lean_ctor_get(v_lib_1531_, 0);
v_config_1533_ = lean_ctor_get(v_pkg_1532_, 6);
v_toLeanConfig_1534_ = lean_ctor_get(v_config_1533_, 1);
v_config_1535_ = lean_ctor_get(v_lib_1531_, 2);
v_toLeanConfig_1536_ = lean_ctor_get(v_config_1535_, 0);
v_buildType_1537_ = lean_ctor_get_uint8(v_toLeanConfig_1534_, sizeof(void*)*13);
v_moreLeancArgs_1538_ = lean_ctor_get(v_toLeanConfig_1534_, 3);
v_buildType_1539_ = lean_ctor_get_uint8(v_toLeanConfig_1536_, sizeof(void*)*13);
v_moreLeancArgs_1540_ = lean_ctor_get(v_toLeanConfig_1536_, 3);
v___x_1546_ = l_Lake_instOrdBuildType_ord(v_buildType_1537_, v_buildType_1539_);
if (v___x_1546_ == 2)
{
v___y_1542_ = v_buildType_1539_;
goto v___jp_1541_;
}
else
{
v___y_1542_ = v_buildType_1537_;
goto v___jp_1541_;
}
v___jp_1541_:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; 
v___x_1543_ = l_Lake_BuildType_leancArgs(v___y_1542_);
v___x_1544_ = l_Array_append___redArg(v___x_1543_, v_moreLeancArgs_1538_);
v___x_1545_ = l_Array_append___redArg(v___x_1544_, v_moreLeancArgs_1540_);
return v___x_1545_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs___boxed(lean_object* v_self_1547_){
_start:
{
lean_object* v_res_1548_; 
v_res_1548_ = l_Lake_Module_leancArgs(v_self_1547_);
lean_dec_ref(v_self_1547_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_weakLeancArgs(lean_object* v_self_1549_){
_start:
{
lean_object* v_lib_1550_; lean_object* v_pkg_1551_; lean_object* v_config_1552_; lean_object* v_toLeanConfig_1553_; lean_object* v_config_1554_; lean_object* v_toLeanConfig_1555_; lean_object* v_weakLeancArgs_1556_; lean_object* v_weakLeancArgs_1557_; lean_object* v___x_1558_; 
v_lib_1550_ = lean_ctor_get(v_self_1549_, 0);
lean_inc_ref(v_lib_1550_);
lean_dec_ref(v_self_1549_);
v_pkg_1551_ = lean_ctor_get(v_lib_1550_, 0);
v_config_1552_ = lean_ctor_get(v_pkg_1551_, 6);
v_toLeanConfig_1553_ = lean_ctor_get(v_config_1552_, 1);
lean_inc_ref(v_toLeanConfig_1553_);
v_config_1554_ = lean_ctor_get(v_lib_1550_, 2);
lean_inc(v_config_1554_);
lean_dec_ref(v_lib_1550_);
v_toLeanConfig_1555_ = lean_ctor_get(v_config_1554_, 0);
lean_inc_ref(v_toLeanConfig_1555_);
lean_dec(v_config_1554_);
v_weakLeancArgs_1556_ = lean_ctor_get(v_toLeanConfig_1553_, 5);
lean_inc_ref(v_weakLeancArgs_1556_);
lean_dec_ref(v_toLeanConfig_1553_);
v_weakLeancArgs_1557_ = lean_ctor_get(v_toLeanConfig_1555_, 5);
lean_inc_ref(v_weakLeancArgs_1557_);
lean_dec_ref(v_toLeanConfig_1555_);
v___x_1558_ = l_Array_append___redArg(v_weakLeancArgs_1556_, v_weakLeancArgs_1557_);
lean_dec_ref(v_weakLeancArgs_1557_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_linkArgs(lean_object* v_self_1559_){
_start:
{
lean_object* v_lib_1560_; lean_object* v_pkg_1561_; lean_object* v_config_1562_; lean_object* v_toLeanConfig_1563_; lean_object* v_config_1564_; lean_object* v_toLeanConfig_1565_; lean_object* v_moreLinkArgs_1566_; lean_object* v_moreLinkArgs_1567_; lean_object* v___x_1568_; 
v_lib_1560_ = lean_ctor_get(v_self_1559_, 0);
lean_inc_ref(v_lib_1560_);
lean_dec_ref(v_self_1559_);
v_pkg_1561_ = lean_ctor_get(v_lib_1560_, 0);
v_config_1562_ = lean_ctor_get(v_pkg_1561_, 6);
v_toLeanConfig_1563_ = lean_ctor_get(v_config_1562_, 1);
lean_inc_ref(v_toLeanConfig_1563_);
v_config_1564_ = lean_ctor_get(v_lib_1560_, 2);
lean_inc(v_config_1564_);
lean_dec_ref(v_lib_1560_);
v_toLeanConfig_1565_ = lean_ctor_get(v_config_1564_, 0);
lean_inc_ref(v_toLeanConfig_1565_);
lean_dec(v_config_1564_);
v_moreLinkArgs_1566_ = lean_ctor_get(v_toLeanConfig_1563_, 8);
lean_inc_ref(v_moreLinkArgs_1566_);
lean_dec_ref(v_toLeanConfig_1563_);
v_moreLinkArgs_1567_ = lean_ctor_get(v_toLeanConfig_1565_, 8);
lean_inc_ref(v_moreLinkArgs_1567_);
lean_dec_ref(v_toLeanConfig_1565_);
v___x_1568_ = l_Array_append___redArg(v_moreLinkArgs_1566_, v_moreLinkArgs_1567_);
lean_dec_ref(v_moreLinkArgs_1567_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_weakLinkArgs(lean_object* v_self_1569_){
_start:
{
lean_object* v_lib_1570_; lean_object* v_pkg_1571_; lean_object* v_config_1572_; lean_object* v_toLeanConfig_1573_; lean_object* v_config_1574_; lean_object* v_toLeanConfig_1575_; lean_object* v_weakLinkArgs_1576_; lean_object* v_weakLinkArgs_1577_; lean_object* v___x_1578_; 
v_lib_1570_ = lean_ctor_get(v_self_1569_, 0);
lean_inc_ref(v_lib_1570_);
lean_dec_ref(v_self_1569_);
v_pkg_1571_ = lean_ctor_get(v_lib_1570_, 0);
v_config_1572_ = lean_ctor_get(v_pkg_1571_, 6);
v_toLeanConfig_1573_ = lean_ctor_get(v_config_1572_, 1);
lean_inc_ref(v_toLeanConfig_1573_);
v_config_1574_ = lean_ctor_get(v_lib_1570_, 2);
lean_inc(v_config_1574_);
lean_dec_ref(v_lib_1570_);
v_toLeanConfig_1575_ = lean_ctor_get(v_config_1574_, 0);
lean_inc_ref(v_toLeanConfig_1575_);
lean_dec(v_config_1574_);
v_weakLinkArgs_1576_ = lean_ctor_get(v_toLeanConfig_1573_, 9);
lean_inc_ref(v_weakLinkArgs_1576_);
lean_dec_ref(v_toLeanConfig_1573_);
v_weakLinkArgs_1577_ = lean_ctor_get(v_toLeanConfig_1575_, 9);
lean_inc_ref(v_weakLinkArgs_1577_);
lean_dec_ref(v_toLeanConfig_1575_);
v___x_1578_ = l_Array_append___redArg(v_weakLinkArgs_1576_, v_weakLinkArgs_1577_);
lean_dec_ref(v_weakLinkArgs_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanIncludeDir_x3f(lean_object* v_self_1580_){
_start:
{
lean_object* v_lib_1581_; lean_object* v_pkg_1582_; lean_object* v_config_1583_; uint8_t v_bootstrap_1584_; 
v_lib_1581_ = lean_ctor_get(v_self_1580_, 0);
lean_inc_ref(v_lib_1581_);
lean_dec_ref(v_self_1580_);
v_pkg_1582_ = lean_ctor_get(v_lib_1581_, 0);
lean_inc_ref(v_pkg_1582_);
lean_dec_ref(v_lib_1581_);
v_config_1583_ = lean_ctor_get(v_pkg_1582_, 6);
lean_inc_ref(v_config_1583_);
v_bootstrap_1584_ = lean_ctor_get_uint8(v_config_1583_, sizeof(void*)*28);
if (v_bootstrap_1584_ == 0)
{
lean_object* v___x_1585_; 
lean_dec_ref(v_config_1583_);
lean_dec_ref(v_pkg_1582_);
v___x_1585_ = lean_box(0);
return v___x_1585_;
}
else
{
lean_object* v_dir_1586_; lean_object* v_buildDir_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; 
v_dir_1586_ = lean_ctor_get(v_pkg_1582_, 4);
lean_inc_ref(v_dir_1586_);
lean_dec_ref(v_pkg_1582_);
v_buildDir_1587_ = lean_ctor_get(v_config_1583_, 5);
lean_inc_ref(v_buildDir_1587_);
lean_dec_ref(v_config_1583_);
v___x_1588_ = l_System_FilePath_normalize(v_buildDir_1587_);
v___x_1589_ = l_Lake_joinRelative(v_dir_1586_, v___x_1588_);
v___x_1590_ = ((lean_object*)(l_Lake_Module_leanIncludeDir_x3f___closed__0));
v___x_1591_ = l_Lake_joinRelative(v___x_1589_, v___x_1590_);
v___x_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1592_, 0, v___x_1591_);
return v___x_1592_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent(lean_object* v_self_1593_){
_start:
{
lean_object* v_lib_1594_; lean_object* v_config_1595_; lean_object* v_toLeanConfig_1596_; lean_object* v_platformIndependent_1597_; 
v_lib_1594_ = lean_ctor_get(v_self_1593_, 0);
v_config_1595_ = lean_ctor_get(v_lib_1594_, 2);
v_toLeanConfig_1596_ = lean_ctor_get(v_config_1595_, 0);
v_platformIndependent_1597_ = lean_ctor_get(v_toLeanConfig_1596_, 10);
if (lean_obj_tag(v_platformIndependent_1597_) == 0)
{
lean_object* v_pkg_1598_; lean_object* v_config_1599_; lean_object* v_toLeanConfig_1600_; lean_object* v_platformIndependent_1601_; 
v_pkg_1598_ = lean_ctor_get(v_lib_1594_, 0);
v_config_1599_ = lean_ctor_get(v_pkg_1598_, 6);
v_toLeanConfig_1600_ = lean_ctor_get(v_config_1599_, 1);
v_platformIndependent_1601_ = lean_ctor_get(v_toLeanConfig_1600_, 10);
lean_inc(v_platformIndependent_1601_);
return v_platformIndependent_1601_;
}
else
{
lean_inc_ref(v_platformIndependent_1597_);
return v_platformIndependent_1597_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent___boxed(lean_object* v_self_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Lake_Module_platformIndependent(v_self_1602_);
lean_dec_ref(v_self_1602_);
return v_res_1603_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompileImports(lean_object* v_self_1604_){
_start:
{
lean_object* v_lib_1605_; lean_object* v_pkg_1606_; lean_object* v_config_1607_; uint8_t v_precompileModules_1608_; 
v_lib_1605_ = lean_ctor_get(v_self_1604_, 0);
v_pkg_1606_ = lean_ctor_get(v_lib_1605_, 0);
v_config_1607_ = lean_ctor_get(v_pkg_1606_, 6);
v_precompileModules_1608_ = lean_ctor_get_uint8(v_config_1607_, sizeof(void*)*28 + 1);
if (v_precompileModules_1608_ == 0)
{
lean_object* v_config_1609_; uint8_t v_precompileModules_1610_; 
v_config_1609_ = lean_ctor_get(v_lib_1605_, 2);
v_precompileModules_1610_ = lean_ctor_get_uint8(v_config_1609_, sizeof(void*)*9 + 2);
if (v_precompileModules_1610_ == 0)
{
lean_object* v_toLeanConfig_1611_; uint8_t v_precompileImports_1612_; 
v_toLeanConfig_1611_ = lean_ctor_get(v_config_1607_, 1);
v_precompileImports_1612_ = lean_ctor_get_uint8(v_toLeanConfig_1611_, sizeof(void*)*13 + 2);
if (v_precompileImports_1612_ == 0)
{
lean_object* v_toLeanConfig_1613_; uint8_t v_precompileImports_1614_; 
v_toLeanConfig_1613_ = lean_ctor_get(v_config_1609_, 0);
v_precompileImports_1614_ = lean_ctor_get_uint8(v_toLeanConfig_1613_, sizeof(void*)*13 + 2);
return v_precompileImports_1614_;
}
else
{
return v_precompileImports_1612_;
}
}
else
{
return v_precompileModules_1610_;
}
}
else
{
return v_precompileModules_1608_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompileImports___boxed(lean_object* v_self_1615_){
_start:
{
uint8_t v_res_1616_; lean_object* v_r_1617_; 
v_res_1616_ = l_Lake_Module_shouldPrecompileImports(v_self_1615_);
lean_dec_ref(v_self_1615_);
v_r_1617_ = lean_box(v_res_1616_);
return v_r_1617_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompile(lean_object* v_self_1618_){
_start:
{
lean_object* v_lib_1619_; lean_object* v_pkg_1620_; lean_object* v_config_1621_; uint8_t v_precompileModules_1622_; 
v_lib_1619_ = lean_ctor_get(v_self_1618_, 0);
v_pkg_1620_ = lean_ctor_get(v_lib_1619_, 0);
v_config_1621_ = lean_ctor_get(v_pkg_1620_, 6);
v_precompileModules_1622_ = lean_ctor_get_uint8(v_config_1621_, sizeof(void*)*28 + 1);
if (v_precompileModules_1622_ == 0)
{
lean_object* v_config_1623_; uint8_t v_precompileModules_1624_; 
v_config_1623_ = lean_ctor_get(v_lib_1619_, 2);
v_precompileModules_1624_ = lean_ctor_get_uint8(v_config_1623_, sizeof(void*)*9 + 2);
return v_precompileModules_1624_;
}
else
{
return v_precompileModules_1622_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompile___boxed(lean_object* v_self_1625_){
_start:
{
uint8_t v_res_1626_; lean_object* v_r_1627_; 
v_res_1626_ = l_Lake_Module_shouldPrecompile(v_self_1625_);
lean_dec_ref(v_self_1625_);
v_r_1627_ = lean_box(v_res_1626_);
return v_r_1627_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets(lean_object* v_self_1628_, uint8_t v_shouldExport_1629_){
_start:
{
lean_object* v_lib_1630_; lean_object* v_config_1631_; lean_object* v_nativeFacets_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; 
v_lib_1630_ = lean_ctor_get(v_self_1628_, 0);
lean_inc_ref(v_lib_1630_);
lean_dec_ref(v_self_1628_);
v_config_1631_ = lean_ctor_get(v_lib_1630_, 2);
lean_inc(v_config_1631_);
lean_dec_ref(v_lib_1630_);
v_nativeFacets_1632_ = lean_ctor_get(v_config_1631_, 8);
lean_inc_ref(v_nativeFacets_1632_);
lean_dec(v_config_1631_);
v___x_1633_ = lean_box(v_shouldExport_1629_);
v___x_1634_ = lean_apply_1(v_nativeFacets_1632_, v___x_1633_);
return v___x_1634_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets___boxed(lean_object* v_self_1635_, lean_object* v_shouldExport_1636_){
_start:
{
uint8_t v_shouldExport_boxed_1637_; lean_object* v_res_1638_; 
v_shouldExport_boxed_1637_ = lean_unbox(v_shouldExport_1636_);
v_res_1638_ = l_Lake_Module_nativeFacets(v_self_1635_, v_shouldExport_boxed_1637_);
return v_res_1638_;
}
}
lean_object* runtime_initialize_Lake_Config_LeanLib(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Module(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_LeanLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_ModuleSet_empty = _init_l_Lake_ModuleSet_empty();
lean_mark_persistent(l_Lake_ModuleSet_empty);
l_Lake_OrdModuleSet_empty = _init_l_Lake_OrdModuleSet_empty();
lean_mark_persistent(l_Lake_OrdModuleSet_empty);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Module(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_LeanLib(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Module(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_LeanLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Module(builtin);
}
#ifdef __cplusplus
}
#endif
