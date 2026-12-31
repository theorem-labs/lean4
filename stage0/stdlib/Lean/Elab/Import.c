// Lean compiler output
// Module: Lean.Elab.Import
// Imports: public import Lean.Parser.Module meta import Lean.Parser.Module import Lean.Compiler.ModPkgExt public import Lean.DeprecatedModule import Init.Data.String.Modify import Lean.Util.ReadRecord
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_ownHandle_x3f___boxed(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Parser_parseHeader(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_instInhabitedImport_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandle_x3f(lean_object*, lean_object*);
extern lean_object* l_Lean_deprecatedModuleExt;
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_EnvironmentHeader_ownHandle_x3f(lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_moduleData(lean_object*);
lean_object* l_Lean_ModuleHandle_toNat(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_linter_deprecated_module;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* l_Lean_findOLean(lean_object*);
lean_object* lean_io_set_heartbeats(lean_object*);
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
extern lean_object* l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
lean_object* l_Lean_PersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_mkEmptyEnvironment(uint32_t);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_Lean_usageKeysRequested();
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_enable_flags(uint32_t);
uint8_t l_Lean_usageRecordingEnabled();
lean_object* lean_usage_enable_reads();
uint8_t l_Lean_sealInputsEnabled();
lean_object* l_Lean_enableUsageGuards();
extern lean_object* l_Lean_Elab_inServer;
lean_object* l_Lean_getSrcSearchPath();
lean_object* l_Lean_findLean(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_isModule___boxed(lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Module"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(177, 219, 158, 40, 50, 143, 61, 44)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Elab.Import"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Elab.HeaderSyntax.imports"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9_value),LEAN_SCALAR_PTR_LITERAL(107, 73, 92, 3, 207, 252, 164, 131)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11_value),LEAN_SCALAR_PTR_LITERAL(89, 228, 64, 55, 26, 167, 248, 235)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13_value),LEAN_SCALAR_PTR_LITERAL(198, 166, 14, 39, 152, 190, 236, 172)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(lean_object*, uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__0 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__0_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__0_value),LEAN_SCALAR_PTR_LITERAL(40, 173, 92, 3, 94, 219, 131, 202)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__1 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value;
static lean_once_cell_t l_Lean_Elab_HeaderSyntax_imports___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__2;
static const lean_array_object l_Lean_Elab_HeaderSyntax_imports___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__3 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__3_value;
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__4 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__4_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__4_value),LEAN_SCALAR_PTR_LITERAL(152, 102, 12, 179, 200, 220, 30, 26)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__5 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__5_value;
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prelude"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__6 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__6_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_2),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__6_value),LEAN_SCALAR_PTR_LITERAL(182, 6, 18, 235, 50, 88, 101, 248)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__7 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value;
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "moduleTk"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__8 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__8_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_2),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__8_value),LEAN_SCALAR_PTR_LITERAL(198, 239, 28, 252, 21, 233, 71, 221)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__9 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_toModuleHeader(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "deprecated_module: ignore"};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "import "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n'"};
static const lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__0 = (const lean_object*)&l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__0_value;
static const lean_string_object l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "' has been deprecated: please replace this import by\n\n"};
static const lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__1 = (const lean_object*)&l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__1_value;
static const lean_string_object l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2 = (const lean_object*)&l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_EnvironmentHeader_ownHandle_x3f___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "deprecatedModuleExt"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(112, 167, 11, 228, 166, 253, 145, 197)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_checkDeprecatedImports___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_checkDeprecatedImports___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7;
static lean_once_cell_t l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "CON"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRN"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "AUX"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "NUL"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM1"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM2"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM3"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM4"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM5"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM6"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM7"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM8"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM9"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "COM¹"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "COM²"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "COM³"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT1"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT2"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT3"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT4"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT5"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT6"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT7"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT8"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT9"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "LPT¹"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "LPT²"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "LPT³"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27_value;
static const lean_array_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*28, .m_other = 0, .m_tag = 246}, .m_size = 28, .m_capacity = 28, .m_data = {((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27_value)}};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28_value;
LEAN_EXPORT const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28_value;
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg(lean_object*, uint32_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "contains character '"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "' which is forbidden on some operating systems"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "' is a reserved file name on some operating systems"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "module name '"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__0 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' is not portable: "};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__1 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_processHeaderCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_Elab_processHeaderCore___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_parseImports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<input>"};
static const lean_object* l_Lean_Elab_parseImports___closed__0 = (const lean_object*)&l_Lean_Elab_parseImports___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImports(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImports___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object* v_header_1_){
_start:
{
uint8_t v___x_2_; lean_object* v___x_3_; 
v___x_2_ = 0;
v___x_3_ = l_Lean_Syntax_getPos_x3f(v_header_1_, v___x_2_);
if (lean_obj_tag(v___x_3_) == 0)
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(0u);
return v___x_4_;
}
else
{
lean_object* v_val_5_; 
v_val_5_ = lean_ctor_get(v___x_3_, 0);
lean_inc(v_val_5_);
lean_dec_ref_known(v___x_3_, 1);
return v_val_5_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos___boxed(lean_object* v_header_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l_Lean_Elab_HeaderSyntax_startPos(v_header_6_);
lean_dec(v_header_6_);
return v_res_7_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object* v_header_8_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = l_Lean_Syntax_getArg(v_header_8_, v___x_9_);
v___x_11_ = l_Lean_Syntax_isNone(v___x_10_);
lean_dec(v___x_10_);
if (v___x_11_ == 0)
{
uint8_t v___x_12_; 
v___x_12_ = 1;
return v___x_12_;
}
else
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_isModule___boxed(lean_object* v_header_14_){
_start:
{
uint8_t v_res_15_; lean_object* v_r_16_; 
v_res_15_ = l_Lean_Elab_HeaderSyntax_isModule(v_header_14_);
lean_dec(v_header_14_);
v_r_16_ = lean_box(v_res_15_);
return v_r_16_;
}
}
static lean_object* _init_l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0(void){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Array_instInhabited___redArg();
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(lean_object* v_msg_18_){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = lean_obj_once(&l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0, &l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0_once, _init_l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0);
v___x_20_ = lean_panic_fn_borrowed(v___x_19_, v_msg_18_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(lean_object* v_msg_21_){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = l_Lean_instInhabitedImport_default;
v___x_23_ = lean_panic_fn_borrowed(v___x_22_, v_msg_21_);
return v___x_23_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_36_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7));
v___x_37_ = lean_unsigned_to_nat(13u);
v___x_38_ = lean_unsigned_to_nat(41u);
v___x_39_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6));
v___x_40_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5));
v___x_41_ = l_mkPanicMessageWithDecl(v___x_40_, v___x_39_, v___x_38_, v___x_37_, v___x_36_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(lean_object* v_moduleTk_60_, uint8_t v___x_61_, size_t v_sz_62_, size_t v_i_63_, lean_object* v_bs_64_){
_start:
{
uint8_t v___x_65_; 
v___x_65_ = lean_usize_dec_lt(v_i_63_, v_sz_62_);
if (v___x_65_ == 0)
{
return v_bs_64_;
}
else
{
lean_object* v___x_66_; lean_object* v_v_67_; lean_object* v___x_68_; lean_object* v_bs_x27_69_; lean_object* v___y_71_; lean_object* v___y_77_; uint8_t v___y_78_; uint8_t v___y_79_; lean_object* v___y_80_; uint8_t v___y_81_; lean_object* v___y_86_; uint8_t v___y_87_; lean_object* v___y_88_; lean_object* v___y_89_; uint8_t v___y_90_; uint8_t v___x_92_; 
v___x_66_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4));
v_v_67_ = lean_array_uget(v_bs_64_, v_i_63_);
v___x_68_ = lean_unsigned_to_nat(0u);
v_bs_x27_69_ = lean_array_uset(v_bs_64_, v_i_63_, v___x_68_);
lean_inc(v_v_67_);
v___x_92_ = l_Lean_Syntax_isOfKind(v_v_67_, v___x_66_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; lean_object* v___x_94_; 
lean_dec(v_v_67_);
v___x_93_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_94_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_93_);
v___y_71_ = v___x_94_;
goto v___jp_70_;
}
else
{
lean_object* v___y_96_; lean_object* v___y_97_; lean_object* v_allTk_98_; lean_object* v___x_108_; lean_object* v___y_110_; lean_object* v_metaTk_111_; lean_object* v_publicTk_127_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_108_ = lean_unsigned_to_nat(1u);
v___x_141_ = l_Lean_Syntax_getArg(v_v_67_, v___x_68_);
v___x_142_ = l_Lean_Syntax_isNone(v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
lean_inc(v___x_141_);
v___x_143_ = l_Lean_Syntax_matchesNull(v___x_141_, v___x_108_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; lean_object* v___x_145_; 
lean_dec(v___x_141_);
lean_dec(v_v_67_);
v___x_144_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_145_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_144_);
v___y_71_ = v___x_145_;
goto v___jp_70_;
}
else
{
lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_146_ = l_Lean_Syntax_getArg(v___x_141_, v___x_68_);
lean_dec(v___x_141_);
v___x_147_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14));
lean_inc(v___x_146_);
v___x_148_ = l_Lean_Syntax_isOfKind(v___x_146_, v___x_147_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; lean_object* v___x_150_; 
lean_dec(v___x_146_);
lean_dec(v_v_67_);
v___x_149_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_150_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_149_);
v___y_71_ = v___x_150_;
goto v___jp_70_;
}
else
{
lean_object* v_publicTk_151_; lean_object* v___x_152_; 
v_publicTk_151_ = l_Lean_Syntax_getArg(v___x_146_, v___x_68_);
lean_dec(v___x_146_);
v___x_152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_152_, 0, v_publicTk_151_);
v_publicTk_127_ = v___x_152_;
goto v___jp_126_;
}
}
}
else
{
lean_object* v___x_153_; 
lean_dec(v___x_141_);
v___x_153_ = lean_box(0);
v_publicTk_127_ = v___x_153_;
goto v___jp_126_;
}
v___jp_95_:
{
lean_object* v___x_99_; lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_99_ = lean_unsigned_to_nat(5u);
v___x_100_ = l_Lean_Syntax_getArg(v_v_67_, v___x_99_);
v___x_101_ = l_Lean_Syntax_matchesNull(v___x_100_, v___x_68_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; lean_object* v___x_103_; 
lean_dec(v_allTk_98_);
lean_dec(v___y_97_);
lean_dec(v___y_96_);
lean_dec(v_v_67_);
v___x_102_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_103_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_102_);
v___y_71_ = v___x_103_;
goto v___jp_70_;
}
else
{
lean_object* v___x_104_; lean_object* v_n_105_; lean_object* v___x_106_; 
v___x_104_ = lean_unsigned_to_nat(4u);
v_n_105_ = l_Lean_Syntax_getArg(v_v_67_, v___x_104_);
lean_dec(v_v_67_);
v___x_106_ = l_Lean_TSyntax_getId(v_n_105_);
lean_dec(v_n_105_);
if (lean_obj_tag(v_allTk_98_) == 0)
{
uint8_t v___x_107_; 
v___x_107_ = 0;
v___y_86_ = v___x_106_;
v___y_87_ = v___x_101_;
v___y_88_ = v___y_96_;
v___y_89_ = v___y_97_;
v___y_90_ = v___x_107_;
goto v___jp_85_;
}
else
{
lean_dec_ref_known(v_allTk_98_, 1);
v___y_86_ = v___x_106_;
v___y_87_ = v___x_101_;
v___y_88_ = v___y_96_;
v___y_89_ = v___y_97_;
v___y_90_ = v___x_101_;
goto v___jp_85_;
}
}
}
v___jp_109_:
{
lean_object* v___x_112_; lean_object* v___x_113_; uint8_t v___x_114_; 
v___x_112_ = lean_unsigned_to_nat(3u);
v___x_113_ = l_Lean_Syntax_getArg(v_v_67_, v___x_112_);
v___x_114_ = l_Lean_Syntax_isNone(v___x_113_);
if (v___x_114_ == 0)
{
uint8_t v___x_115_; 
lean_inc(v___x_113_);
v___x_115_ = l_Lean_Syntax_matchesNull(v___x_113_, v___x_108_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; lean_object* v___x_117_; 
lean_dec(v___x_113_);
lean_dec(v_metaTk_111_);
lean_dec(v___y_110_);
lean_dec(v_v_67_);
v___x_116_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_117_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_116_);
v___y_71_ = v___x_117_;
goto v___jp_70_;
}
else
{
lean_object* v___x_118_; lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_118_ = l_Lean_Syntax_getArg(v___x_113_, v___x_68_);
lean_dec(v___x_113_);
v___x_119_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10));
lean_inc(v___x_118_);
v___x_120_ = l_Lean_Syntax_isOfKind(v___x_118_, v___x_119_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_122_; 
lean_dec(v___x_118_);
lean_dec(v_metaTk_111_);
lean_dec(v___y_110_);
lean_dec(v_v_67_);
v___x_121_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_122_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_121_);
v___y_71_ = v___x_122_;
goto v___jp_70_;
}
else
{
lean_object* v_allTk_123_; lean_object* v___x_124_; 
v_allTk_123_ = l_Lean_Syntax_getArg(v___x_118_, v___x_68_);
lean_dec(v___x_118_);
v___x_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_124_, 0, v_allTk_123_);
v___y_96_ = v_metaTk_111_;
v___y_97_ = v___y_110_;
v_allTk_98_ = v___x_124_;
goto v___jp_95_;
}
}
}
else
{
lean_object* v___x_125_; 
lean_dec(v___x_113_);
v___x_125_ = lean_box(0);
v___y_96_ = v_metaTk_111_;
v___y_97_ = v___y_110_;
v_allTk_98_ = v___x_125_;
goto v___jp_95_;
}
}
v___jp_126_:
{
lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_128_ = l_Lean_Syntax_getArg(v_v_67_, v___x_108_);
v___x_129_ = l_Lean_Syntax_isNone(v___x_128_);
if (v___x_129_ == 0)
{
uint8_t v___x_130_; 
lean_inc(v___x_128_);
v___x_130_ = l_Lean_Syntax_matchesNull(v___x_128_, v___x_108_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; lean_object* v___x_132_; 
lean_dec(v___x_128_);
lean_dec(v_publicTk_127_);
lean_dec(v_v_67_);
v___x_131_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_132_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_131_);
v___y_71_ = v___x_132_;
goto v___jp_70_;
}
else
{
lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_133_ = l_Lean_Syntax_getArg(v___x_128_, v___x_68_);
lean_dec(v___x_128_);
v___x_134_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12));
lean_inc(v___x_133_);
v___x_135_ = l_Lean_Syntax_isOfKind(v___x_133_, v___x_134_);
if (v___x_135_ == 0)
{
lean_object* v___x_136_; lean_object* v___x_137_; 
lean_dec(v___x_133_);
lean_dec(v_publicTk_127_);
lean_dec(v_v_67_);
v___x_136_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_137_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_136_);
v___y_71_ = v___x_137_;
goto v___jp_70_;
}
else
{
lean_object* v_metaTk_138_; lean_object* v___x_139_; 
v_metaTk_138_ = l_Lean_Syntax_getArg(v___x_133_, v___x_68_);
lean_dec(v___x_133_);
v___x_139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_139_, 0, v_metaTk_138_);
v___y_110_ = v_publicTk_127_;
v_metaTk_111_ = v___x_139_;
goto v___jp_109_;
}
}
}
else
{
lean_object* v___x_140_; 
lean_dec(v___x_128_);
v___x_140_ = lean_box(0);
v___y_110_ = v_publicTk_127_;
v_metaTk_111_ = v___x_140_;
goto v___jp_109_;
}
}
}
v___jp_70_:
{
size_t v___x_72_; size_t v___x_73_; lean_object* v___x_74_; 
v___x_72_ = ((size_t)1ULL);
v___x_73_ = lean_usize_add(v_i_63_, v___x_72_);
v___x_74_ = lean_array_uset(v_bs_x27_69_, v_i_63_, v___y_71_);
v_i_63_ = v___x_73_;
v_bs_64_ = v___x_74_;
goto _start;
}
v___jp_76_:
{
if (lean_obj_tag(v___y_80_) == 0)
{
uint8_t v___x_82_; lean_object* v___x_83_; 
v___x_82_ = 0;
v___x_83_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_83_, 0, v___y_77_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*1, v___y_79_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*1 + 1, v___y_81_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*1 + 2, v___x_82_);
v___y_71_ = v___x_83_;
goto v___jp_70_;
}
else
{
lean_object* v___x_84_; 
lean_dec_ref_known(v___y_80_, 1);
v___x_84_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_84_, 0, v___y_77_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1, v___y_79_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1 + 1, v___y_81_);
lean_ctor_set_uint8(v___x_84_, sizeof(void*)*1 + 2, v___y_78_);
v___y_71_ = v___x_84_;
goto v___jp_70_;
}
}
v___jp_85_:
{
if (lean_obj_tag(v___y_89_) == 0)
{
if (lean_obj_tag(v_moduleTk_60_) == 0)
{
v___y_77_ = v___y_86_;
v___y_78_ = v___y_87_;
v___y_79_ = v___y_90_;
v___y_80_ = v___y_88_;
v___y_81_ = v___y_87_;
goto v___jp_76_;
}
else
{
uint8_t v___x_91_; 
v___x_91_ = 0;
v___y_77_ = v___y_86_;
v___y_78_ = v___y_87_;
v___y_79_ = v___y_90_;
v___y_80_ = v___y_88_;
v___y_81_ = v___x_91_;
goto v___jp_76_;
}
}
else
{
lean_dec_ref_known(v___y_89_, 1);
v___y_77_ = v___y_86_;
v___y_78_ = v___y_87_;
v___y_79_ = v___y_90_;
v___y_80_ = v___y_88_;
v___y_81_ = v___x_61_;
goto v___jp_76_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___boxed(lean_object* v_moduleTk_154_, lean_object* v___x_155_, lean_object* v_sz_156_, lean_object* v_i_157_, lean_object* v_bs_158_){
_start:
{
uint8_t v___x_1479__boxed_159_; size_t v_sz_boxed_160_; size_t v_i_boxed_161_; lean_object* v_res_162_; 
v___x_1479__boxed_159_ = lean_unbox(v___x_155_);
v_sz_boxed_160_ = lean_unbox_usize(v_sz_156_);
lean_dec(v_sz_156_);
v_i_boxed_161_ = lean_unbox_usize(v_i_157_);
lean_dec(v_i_157_);
v_res_162_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(v_moduleTk_154_, v___x_1479__boxed_159_, v_sz_boxed_160_, v_i_boxed_161_, v_bs_158_);
lean_dec(v_moduleTk_154_);
return v_res_162_;
}
}
static lean_object* _init_l_Lean_Elab_HeaderSyntax_imports___closed__2(void){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7));
v___x_170_ = lean_unsigned_to_nat(9u);
v___x_171_ = lean_unsigned_to_nat(42u);
v___x_172_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6));
v___x_173_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5));
v___x_174_ = l_mkPanicMessageWithDecl(v___x_173_, v___x_172_, v___x_171_, v___x_170_, v___x_169_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object* v_stx_192_, uint8_t v_includeInit_193_){
_start:
{
lean_object* v___x_194_; uint8_t v___x_195_; lean_object* v___y_197_; lean_object* v___y_198_; lean_object* v___y_199_; 
v___x_194_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__1));
lean_inc(v_stx_192_);
v___x_195_ = l_Lean_Syntax_isOfKind(v_stx_192_, v___x_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_204_; lean_object* v___x_205_; 
lean_dec(v_stx_192_);
v___x_204_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_205_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_204_);
return v___x_205_;
}
else
{
lean_object* v___x_206_; lean_object* v___y_208_; lean_object* v___y_209_; lean_object* v___y_212_; lean_object* v_preludeTk_213_; lean_object* v_moduleTk_225_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_206_ = lean_unsigned_to_nat(0u);
v___x_240_ = l_Lean_Syntax_getArg(v_stx_192_, v___x_206_);
v___x_241_ = l_Lean_Syntax_isNone(v___x_240_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_242_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_240_);
v___x_243_ = l_Lean_Syntax_matchesNull(v___x_240_, v___x_242_);
if (v___x_243_ == 0)
{
lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec(v___x_240_);
lean_dec(v_stx_192_);
v___x_244_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_245_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_244_);
return v___x_245_;
}
else
{
lean_object* v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_246_ = l_Lean_Syntax_getArg(v___x_240_, v___x_206_);
lean_dec(v___x_240_);
v___x_247_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__9));
lean_inc(v___x_246_);
v___x_248_ = l_Lean_Syntax_isOfKind(v___x_246_, v___x_247_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; lean_object* v___x_250_; 
lean_dec(v___x_246_);
lean_dec(v_stx_192_);
v___x_249_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_250_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_249_);
return v___x_250_;
}
else
{
lean_object* v_moduleTk_251_; lean_object* v___x_252_; 
v_moduleTk_251_ = l_Lean_Syntax_getArg(v___x_246_, v___x_206_);
lean_dec(v___x_246_);
v___x_252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_252_, 0, v_moduleTk_251_);
v_moduleTk_225_ = v___x_252_;
goto v___jp_224_;
}
}
}
else
{
lean_object* v___x_253_; 
lean_dec(v___x_240_);
v___x_253_ = lean_box(0);
v_moduleTk_225_ = v___x_253_;
goto v___jp_224_;
}
v___jp_207_:
{
lean_object* v___x_210_; 
v___x_210_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__3));
v___y_197_ = v___y_208_;
v___y_198_ = v___y_209_;
v___y_199_ = v___x_210_;
goto v___jp_196_;
}
v___jp_211_:
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v_importsStx_216_; 
v___x_214_ = lean_unsigned_to_nat(2u);
v___x_215_ = l_Lean_Syntax_getArg(v_stx_192_, v___x_214_);
lean_dec(v_stx_192_);
v_importsStx_216_ = l_Lean_Syntax_getArgs(v___x_215_);
lean_dec(v___x_215_);
if (lean_obj_tag(v_preludeTk_213_) == 0)
{
if (v_includeInit_193_ == 0)
{
v___y_208_ = v___y_212_;
v___y_209_ = v_importsStx_216_;
goto v___jp_207_;
}
else
{
lean_object* v___x_217_; uint8_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_217_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__5));
v___x_218_ = 0;
v___x_219_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_219_, 0, v___x_217_);
lean_ctor_set_uint8(v___x_219_, sizeof(void*)*1, v___x_218_);
lean_ctor_set_uint8(v___x_219_, sizeof(void*)*1 + 1, v___x_195_);
lean_ctor_set_uint8(v___x_219_, sizeof(void*)*1 + 2, v___x_218_);
v___x_220_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_220_, 0, v___x_217_);
lean_ctor_set_uint8(v___x_220_, sizeof(void*)*1, v___x_218_);
lean_ctor_set_uint8(v___x_220_, sizeof(void*)*1 + 1, v___x_195_);
lean_ctor_set_uint8(v___x_220_, sizeof(void*)*1 + 2, v___x_195_);
v___x_221_ = lean_mk_empty_array_with_capacity(v___x_214_);
v___x_222_ = lean_array_push(v___x_221_, v___x_219_);
v___x_223_ = lean_array_push(v___x_222_, v___x_220_);
v___y_197_ = v___y_212_;
v___y_198_ = v_importsStx_216_;
v___y_199_ = v___x_223_;
goto v___jp_196_;
}
}
else
{
lean_dec_ref_known(v_preludeTk_213_, 1);
v___y_208_ = v___y_212_;
v___y_209_ = v_importsStx_216_;
goto v___jp_207_;
}
}
v___jp_224_:
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_226_ = lean_unsigned_to_nat(1u);
v___x_227_ = l_Lean_Syntax_getArg(v_stx_192_, v___x_226_);
v___x_228_ = l_Lean_Syntax_isNone(v___x_227_);
if (v___x_228_ == 0)
{
uint8_t v___x_229_; 
lean_inc(v___x_227_);
v___x_229_ = l_Lean_Syntax_matchesNull(v___x_227_, v___x_226_);
if (v___x_229_ == 0)
{
lean_object* v___x_230_; lean_object* v___x_231_; 
lean_dec(v___x_227_);
lean_dec(v_moduleTk_225_);
lean_dec(v_stx_192_);
v___x_230_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_231_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_230_);
return v___x_231_;
}
else
{
lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_232_ = l_Lean_Syntax_getArg(v___x_227_, v___x_206_);
lean_dec(v___x_227_);
v___x_233_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__7));
lean_inc(v___x_232_);
v___x_234_ = l_Lean_Syntax_isOfKind(v___x_232_, v___x_233_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; lean_object* v___x_236_; 
lean_dec(v___x_232_);
lean_dec(v_moduleTk_225_);
lean_dec(v_stx_192_);
v___x_235_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_236_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_235_);
return v___x_236_;
}
else
{
lean_object* v_preludeTk_237_; lean_object* v___x_238_; 
v_preludeTk_237_ = l_Lean_Syntax_getArg(v___x_232_, v___x_206_);
lean_dec(v___x_232_);
v___x_238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_238_, 0, v_preludeTk_237_);
v___y_212_ = v_moduleTk_225_;
v_preludeTk_213_ = v___x_238_;
goto v___jp_211_;
}
}
}
else
{
lean_object* v___x_239_; 
lean_dec(v___x_227_);
v___x_239_ = lean_box(0);
v___y_212_ = v_moduleTk_225_;
v_preludeTk_213_ = v___x_239_;
goto v___jp_211_;
}
}
}
v___jp_196_:
{
size_t v_sz_200_; size_t v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v_sz_200_ = lean_array_size(v___y_198_);
v___x_201_ = ((size_t)0ULL);
v___x_202_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(v___y_197_, v___x_195_, v_sz_200_, v___x_201_, v___y_198_);
lean_dec(v___y_197_);
v___x_203_ = l_Array_append___redArg(v___y_199_, v___x_202_);
lean_dec_ref(v___x_202_);
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports___boxed(lean_object* v_stx_254_, lean_object* v_includeInit_255_){
_start:
{
uint8_t v_includeInit_boxed_256_; lean_object* v_res_257_; 
v_includeInit_boxed_256_ = lean_unbox(v_includeInit_255_);
v_res_257_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_254_, v_includeInit_boxed_256_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_toModuleHeader(lean_object* v_stx_258_){
_start:
{
uint8_t v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; lean_object* v___x_262_; 
v___x_259_ = 1;
lean_inc(v_stx_258_);
v___x_260_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_258_, v___x_259_);
v___x_261_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_258_);
lean_dec(v_stx_258_);
v___x_262_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_262_, 0, v___x_260_);
lean_ctor_set_uint8(v___x_262_, sizeof(void*)*1, v___x_261_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports(lean_object* v_stx_263_, uint8_t v_includeInit_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_263_, v_includeInit_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports___boxed(lean_object* v_stx_266_, lean_object* v_includeInit_267_){
_start:
{
uint8_t v_includeInit_boxed_268_; lean_object* v_res_269_; 
v_includeInit_boxed_268_ = lean_unbox(v_includeInit_267_);
v_res_269_ = l_Lean_Elab_headerToImports(v_stx_266_, v_includeInit_boxed_268_);
return v_res_269_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2(lean_object* v_opts_270_, lean_object* v_opt_271_){
_start:
{
lean_object* v_name_272_; lean_object* v_defValue_273_; lean_object* v_map_274_; lean_object* v___x_275_; 
v_name_272_ = lean_ctor_get(v_opt_271_, 0);
v_defValue_273_ = lean_ctor_get(v_opt_271_, 1);
v_map_274_ = lean_ctor_get(v_opts_270_, 0);
v___x_275_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_274_, v_name_272_);
if (lean_obj_tag(v___x_275_) == 0)
{
uint8_t v___x_276_; 
v___x_276_ = lean_unbox(v_defValue_273_);
return v___x_276_;
}
else
{
lean_object* v_val_277_; 
v_val_277_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_val_277_);
lean_dec_ref_known(v___x_275_, 1);
if (lean_obj_tag(v_val_277_) == 1)
{
uint8_t v_v_278_; 
v_v_278_ = lean_ctor_get_uint8(v_val_277_, 0);
lean_dec_ref_known(v_val_277_, 0);
return v_v_278_;
}
else
{
uint8_t v___x_279_; 
lean_dec(v_val_277_);
v___x_279_ = lean_unbox(v_defValue_273_);
return v___x_279_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2___boxed(lean_object* v_opts_280_, lean_object* v_opt_281_){
_start:
{
uint8_t v_res_282_; lean_object* v_r_283_; 
v_res_282_ = l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2(v_opts_280_, v_opt_281_);
lean_dec_ref(v_opt_281_);
lean_dec_ref(v_opts_280_);
v_r_283_ = lean_box(v_res_282_);
return v_r_283_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg(lean_object* v_s_284_, lean_object* v_a_285_, uint8_t v_b_286_){
_start:
{
uint8_t v___x_287_; 
v___x_287_ = 0;
switch(lean_obj_tag(v_a_285_))
{
case 0:
{
lean_object* v_pos_288_; lean_object* v_startInclusive_289_; lean_object* v_endExclusive_290_; lean_object* v___x_291_; uint8_t v_decide_292_; 
v_pos_288_ = lean_ctor_get(v_a_285_, 0);
lean_inc(v_pos_288_);
lean_dec_ref_known(v_a_285_, 1);
v_startInclusive_289_ = lean_ctor_get(v_s_284_, 1);
v_endExclusive_290_ = lean_ctor_get(v_s_284_, 2);
v___x_291_ = lean_nat_sub(v_endExclusive_290_, v_startInclusive_289_);
v_decide_292_ = lean_nat_dec_eq(v_pos_288_, v___x_291_);
lean_dec(v___x_291_);
lean_dec(v_pos_288_);
if (v_decide_292_ == 0)
{
uint8_t v___x_293_; 
v___x_293_ = 1;
return v___x_293_;
}
else
{
return v_decide_292_;
}
}
case 1:
{
lean_object* v_pos_294_; lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_307_; 
v_pos_294_ = lean_ctor_get(v_a_285_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v_a_285_);
if (v_isSharedCheck_307_ == 0)
{
v___x_296_ = v_a_285_;
v_isShared_297_ = v_isSharedCheck_307_;
goto v_resetjp_295_;
}
else
{
lean_inc(v_pos_294_);
lean_dec(v_a_285_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_307_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
lean_object* v_str_298_; lean_object* v_startInclusive_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_304_; 
v_str_298_ = lean_ctor_get(v_s_284_, 0);
v_startInclusive_299_ = lean_ctor_get(v_s_284_, 1);
v___x_300_ = lean_nat_add(v_startInclusive_299_, v_pos_294_);
lean_dec(v_pos_294_);
v___x_301_ = lean_string_utf8_next_fast(v_str_298_, v___x_300_);
lean_dec(v___x_300_);
v___x_302_ = lean_nat_sub(v___x_301_, v_startInclusive_299_);
if (v_isShared_297_ == 0)
{
lean_ctor_set_tag(v___x_296_, 0);
lean_ctor_set(v___x_296_, 0, v___x_302_);
v___x_304_ = v___x_296_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_302_);
v___x_304_ = v_reuseFailAlloc_306_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
v_a_285_ = v___x_304_;
v_b_286_ = v___x_287_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_308_; lean_object* v_table_309_; lean_object* v_stackPos_310_; lean_object* v_needlePos_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_366_; 
v_needle_308_ = lean_ctor_get(v_a_285_, 0);
v_table_309_ = lean_ctor_get(v_a_285_, 1);
v_stackPos_310_ = lean_ctor_get(v_a_285_, 2);
v_needlePos_311_ = lean_ctor_get(v_a_285_, 3);
v_isSharedCheck_366_ = !lean_is_exclusive(v_a_285_);
if (v_isSharedCheck_366_ == 0)
{
v___x_313_ = v_a_285_;
v_isShared_314_ = v_isSharedCheck_366_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_needlePos_311_);
lean_inc(v_stackPos_310_);
lean_inc(v_table_309_);
lean_inc(v_needle_308_);
lean_dec(v_a_285_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_366_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v_str_315_; lean_object* v_startInclusive_316_; lean_object* v_endExclusive_317_; lean_object* v_str_318_; lean_object* v_startInclusive_319_; lean_object* v_endExclusive_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; uint8_t v___x_325_; 
v_str_315_ = lean_ctor_get(v_needle_308_, 0);
v_startInclusive_316_ = lean_ctor_get(v_needle_308_, 1);
v_endExclusive_317_ = lean_ctor_get(v_needle_308_, 2);
v_str_318_ = lean_ctor_get(v_s_284_, 0);
v_startInclusive_319_ = lean_ctor_get(v_s_284_, 1);
v_endExclusive_320_ = lean_ctor_get(v_s_284_, 2);
v___x_321_ = lean_nat_sub(v_stackPos_310_, v_needlePos_311_);
v___x_322_ = lean_nat_sub(v_endExclusive_317_, v_startInclusive_316_);
v___x_323_ = lean_nat_add(v___x_321_, v___x_322_);
v___x_324_ = lean_nat_sub(v_endExclusive_320_, v_startInclusive_319_);
v___x_325_ = lean_nat_dec_le(v___x_323_, v___x_324_);
lean_dec(v___x_323_);
if (v___x_325_ == 0)
{
lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
lean_dec(v___x_322_);
lean_del_object(v___x_313_);
lean_dec(v_needlePos_311_);
lean_dec(v_stackPos_310_);
lean_dec_ref(v_table_309_);
lean_dec_ref(v_needle_308_);
v___x_326_ = lean_unsigned_to_nat(1u);
v___x_327_ = lean_nat_add(v___x_321_, v___x_326_);
lean_dec(v___x_321_);
v___x_328_ = lean_nat_dec_le(v___x_327_, v___x_324_);
lean_dec(v___x_324_);
lean_dec(v___x_327_);
if (v___x_328_ == 0)
{
return v_b_286_;
}
else
{
lean_object* v___x_329_; 
v___x_329_ = lean_box(3);
v_a_285_ = v___x_329_;
v_b_286_ = v___x_287_;
goto _start;
}
}
else
{
lean_object* v___x_331_; uint8_t v_stackByte_332_; lean_object* v___x_333_; uint8_t v_patByte_334_; uint8_t v___x_335_; 
lean_dec(v___x_324_);
lean_dec(v___x_321_);
v___x_331_ = lean_nat_add(v_startInclusive_319_, v_stackPos_310_);
v_stackByte_332_ = lean_string_get_byte_fast(v_str_318_, v___x_331_);
v___x_333_ = lean_nat_add(v_startInclusive_316_, v_needlePos_311_);
v_patByte_334_ = lean_string_get_byte_fast(v_str_315_, v___x_333_);
v___x_335_ = lean_uint8_dec_eq(v_stackByte_332_, v_patByte_334_);
if (v___x_335_ == 0)
{
lean_object* v___x_336_; uint8_t v_decide_337_; 
lean_dec(v___x_322_);
v___x_336_ = lean_unsigned_to_nat(0u);
v_decide_337_ = lean_nat_dec_eq(v_needlePos_311_, v___x_336_);
if (v_decide_337_ == 0)
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v_newNeedlePos_340_; uint8_t v___x_341_; 
v___x_338_ = lean_unsigned_to_nat(1u);
v___x_339_ = lean_nat_sub(v_needlePos_311_, v___x_338_);
lean_dec(v_needlePos_311_);
v_newNeedlePos_340_ = lean_array_fget_borrowed(v_table_309_, v___x_339_);
lean_dec(v___x_339_);
v___x_341_ = lean_nat_dec_eq(v_newNeedlePos_340_, v___x_336_);
if (v___x_341_ == 0)
{
lean_object* v___x_343_; 
lean_inc(v_newNeedlePos_340_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 3, v_newNeedlePos_340_);
v___x_343_ = v___x_313_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_needle_308_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v_table_309_);
lean_ctor_set(v_reuseFailAlloc_345_, 2, v_stackPos_310_);
lean_ctor_set(v_reuseFailAlloc_345_, 3, v_newNeedlePos_340_);
v___x_343_ = v_reuseFailAlloc_345_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
v_a_285_ = v___x_343_;
v_b_286_ = v___x_287_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_346_; lean_object* v___x_348_; 
v_nextStackPos_346_ = l_String_Slice_posGE___redArg(v_s_284_, v_stackPos_310_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 3, v___x_336_);
lean_ctor_set(v___x_313_, 2, v_nextStackPos_346_);
v___x_348_ = v___x_313_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_needle_308_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v_table_309_);
lean_ctor_set(v_reuseFailAlloc_350_, 2, v_nextStackPos_346_);
lean_ctor_set(v_reuseFailAlloc_350_, 3, v___x_336_);
v___x_348_ = v_reuseFailAlloc_350_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
v_a_285_ = v___x_348_;
v_b_286_ = v___x_287_;
goto _start;
}
}
}
else
{
lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v_nextStackPos_353_; lean_object* v___x_355_; 
lean_dec(v_needlePos_311_);
v___x_351_ = lean_unsigned_to_nat(1u);
v___x_352_ = lean_nat_add(v_stackPos_310_, v___x_351_);
lean_dec(v_stackPos_310_);
v_nextStackPos_353_ = l_String_Slice_posGE___redArg(v_s_284_, v___x_352_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 3, v___x_336_);
lean_ctor_set(v___x_313_, 2, v_nextStackPos_353_);
v___x_355_ = v___x_313_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_needle_308_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_table_309_);
lean_ctor_set(v_reuseFailAlloc_357_, 2, v_nextStackPos_353_);
lean_ctor_set(v_reuseFailAlloc_357_, 3, v___x_336_);
v___x_355_ = v_reuseFailAlloc_357_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
v_a_285_ = v___x_355_;
v_b_286_ = v___x_287_;
goto _start;
}
}
}
else
{
lean_object* v___x_358_; lean_object* v_nextNeedlePos_359_; uint8_t v_decide_360_; 
v___x_358_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_359_ = lean_nat_add(v_needlePos_311_, v___x_358_);
lean_dec(v_needlePos_311_);
v_decide_360_ = lean_nat_dec_eq(v_nextNeedlePos_359_, v___x_322_);
lean_dec(v___x_322_);
if (v_decide_360_ == 0)
{
lean_object* v_nextStackPos_361_; lean_object* v___x_363_; 
v_nextStackPos_361_ = lean_nat_add(v_stackPos_310_, v___x_358_);
lean_dec(v_stackPos_310_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 3, v_nextNeedlePos_359_);
lean_ctor_set(v___x_313_, 2, v_nextStackPos_361_);
v___x_363_ = v___x_313_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_needle_308_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_table_309_);
lean_ctor_set(v_reuseFailAlloc_365_, 2, v_nextStackPos_361_);
lean_ctor_set(v_reuseFailAlloc_365_, 3, v_nextNeedlePos_359_);
v___x_363_ = v_reuseFailAlloc_365_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
v_a_285_ = v___x_363_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_359_);
lean_del_object(v___x_313_);
lean_dec(v_stackPos_310_);
lean_dec_ref(v_table_309_);
lean_dec_ref(v_needle_308_);
return v_decide_360_;
}
}
}
}
}
default: 
{
return v_b_286_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg___boxed(lean_object* v_s_367_, lean_object* v_a_368_, lean_object* v_b_369_){
_start:
{
uint8_t v_b_boxed_370_; uint8_t v_res_371_; lean_object* v_r_372_; 
v_b_boxed_370_ = lean_unbox(v_b_369_);
v_res_371_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg(v_s_367_, v_a_368_, v_b_boxed_370_);
lean_dec_ref(v_s_367_);
v_r_372_ = lean_box(v_res_371_);
return v_r_372_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__2(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_378_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__1));
v___x_379_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_378_);
return v___x_379_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__3(void){
_start:
{
lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_380_ = lean_unsigned_to_nat(0u);
v___x_381_ = lean_obj_once(&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__2, &l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__2_once, _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__2);
v___x_382_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__1));
v___x_383_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_383_, 0, v___x_382_);
lean_ctor_set(v___x_383_, 1, v___x_381_);
lean_ctor_set(v___x_383_, 2, v___x_380_);
lean_ctor_set(v___x_383_, 3, v___x_380_);
return v___x_383_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4(lean_object* v_s_384_){
_start:
{
lean_object* v___x_385_; uint8_t v___x_386_; uint8_t v___x_387_; 
v___x_385_ = lean_obj_once(&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__3, &l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__3_once, _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___closed__3);
v___x_386_ = 0;
v___x_387_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg(v_s_384_, v___x_385_, v___x_386_);
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4___boxed(lean_object* v_s_388_){
_start:
{
uint8_t v_res_389_; lean_object* v_r_390_; 
v_res_389_ = l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4(v_s_388_);
lean_dec_ref(v_s_388_);
v_r_390_ = lean_box(v_res_389_);
return v_r_390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__5(lean_object* v_as_391_, size_t v_sz_392_, size_t v_i_393_, lean_object* v_b_394_){
_start:
{
lean_object* v_a_396_; uint8_t v___x_400_; 
v___x_400_ = lean_usize_dec_lt(v_i_393_, v_sz_392_);
if (v___x_400_ == 0)
{
return v_b_394_;
}
else
{
lean_object* v_fst_401_; lean_object* v_snd_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_477_; 
v_fst_401_ = lean_ctor_get(v_b_394_, 0);
v_snd_402_ = lean_ctor_get(v_b_394_, 1);
v_isSharedCheck_477_ = !lean_is_exclusive(v_b_394_);
if (v_isSharedCheck_477_ == 0)
{
v___x_404_ = v_b_394_;
v_isShared_405_ = v_isSharedCheck_477_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_snd_402_);
lean_inc(v_fst_401_);
lean_dec(v_b_394_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_477_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_406_; lean_object* v_a_407_; lean_object* v___y_409_; lean_object* v_ignoreDeprecatedImports_410_; uint8_t v___x_422_; 
v___x_406_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4));
v_a_407_ = lean_array_uget_borrowed(v_as_391_, v_i_393_);
lean_inc(v_a_407_);
v___x_422_ = l_Lean_Syntax_isOfKind(v_a_407_, v___x_406_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; 
lean_del_object(v___x_404_);
v___x_423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_423_, 0, v_fst_401_);
lean_ctor_set(v___x_423_, 1, v_snd_402_);
v_a_396_ = v___x_423_;
goto v___jp_395_;
}
else
{
lean_object* v___x_424_; lean_object* v___x_449_; lean_object* v___x_469_; uint8_t v___x_470_; 
v___x_424_ = lean_unsigned_to_nat(0u);
v___x_449_ = lean_unsigned_to_nat(1u);
v___x_469_ = l_Lean_Syntax_getArg(v_a_407_, v___x_424_);
v___x_470_ = l_Lean_Syntax_isNone(v___x_469_);
if (v___x_470_ == 0)
{
uint8_t v___x_471_; 
lean_inc(v___x_469_);
v___x_471_ = l_Lean_Syntax_matchesNull(v___x_469_, v___x_449_);
if (v___x_471_ == 0)
{
lean_object* v___x_472_; 
lean_dec(v___x_469_);
lean_del_object(v___x_404_);
v___x_472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_472_, 0, v_fst_401_);
lean_ctor_set(v___x_472_, 1, v_snd_402_);
v_a_396_ = v___x_472_;
goto v___jp_395_;
}
else
{
lean_object* v___x_473_; lean_object* v___x_474_; uint8_t v___x_475_; 
v___x_473_ = l_Lean_Syntax_getArg(v___x_469_, v___x_424_);
lean_dec(v___x_469_);
v___x_474_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14));
v___x_475_ = l_Lean_Syntax_isOfKind(v___x_473_, v___x_474_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; 
lean_del_object(v___x_404_);
v___x_476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_476_, 0, v_fst_401_);
lean_ctor_set(v___x_476_, 1, v_snd_402_);
v_a_396_ = v___x_476_;
goto v___jp_395_;
}
else
{
goto v___jp_460_;
}
}
}
else
{
lean_dec(v___x_469_);
goto v___jp_460_;
}
v___jp_425_:
{
lean_object* v___x_426_; lean_object* v___x_427_; uint8_t v___x_428_; 
v___x_426_ = lean_unsigned_to_nat(5u);
v___x_427_ = l_Lean_Syntax_getArg(v_a_407_, v___x_426_);
v___x_428_ = l_Lean_Syntax_matchesNull(v___x_427_, v___x_424_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; 
lean_del_object(v___x_404_);
v___x_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_429_, 0, v_fst_401_);
lean_ctor_set(v___x_429_, 1, v_snd_402_);
v_a_396_ = v___x_429_;
goto v___jp_395_;
}
else
{
lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_430_ = lean_unsigned_to_nat(4u);
v___x_431_ = l_Lean_Syntax_getArg(v_a_407_, v___x_430_);
v___x_432_ = l_Lean_Syntax_getTrailing_x3f(v_a_407_);
if (lean_obj_tag(v___x_432_) == 0)
{
v___y_409_ = v___x_431_;
v_ignoreDeprecatedImports_410_ = v_fst_401_;
goto v___jp_408_;
}
else
{
lean_object* v_val_433_; lean_object* v_str_434_; lean_object* v_startPos_435_; lean_object* v_stopPos_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_448_; 
v_val_433_ = lean_ctor_get(v___x_432_, 0);
lean_inc(v_val_433_);
lean_dec_ref_known(v___x_432_, 1);
v_str_434_ = lean_ctor_get(v_val_433_, 0);
v_startPos_435_ = lean_ctor_get(v_val_433_, 1);
v_stopPos_436_ = lean_ctor_get(v_val_433_, 2);
v_isSharedCheck_448_ = !lean_is_exclusive(v_val_433_);
if (v_isSharedCheck_448_ == 0)
{
v___x_438_ = v_val_433_;
v_isShared_439_ = v_isSharedCheck_448_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_stopPos_436_);
lean_inc(v_startPos_435_);
lean_inc(v_str_434_);
lean_dec(v_val_433_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_448_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_443_; 
v___x_440_ = lean_string_utf8_extract(v_str_434_, v_startPos_435_, v_stopPos_436_);
lean_dec(v_stopPos_436_);
lean_dec(v_startPos_435_);
lean_dec_ref(v_str_434_);
v___x_441_ = lean_string_utf8_byte_size(v___x_440_);
if (v_isShared_439_ == 0)
{
lean_ctor_set(v___x_438_, 2, v___x_441_);
lean_ctor_set(v___x_438_, 1, v___x_424_);
lean_ctor_set(v___x_438_, 0, v___x_440_);
v___x_443_ = v___x_438_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v___x_440_);
lean_ctor_set(v_reuseFailAlloc_447_, 1, v___x_424_);
lean_ctor_set(v_reuseFailAlloc_447_, 2, v___x_441_);
v___x_443_ = v_reuseFailAlloc_447_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
uint8_t v___x_444_; 
v___x_444_ = l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4(v___x_443_);
lean_dec_ref(v___x_443_);
if (v___x_444_ == 0)
{
v___y_409_ = v___x_431_;
v_ignoreDeprecatedImports_410_ = v_fst_401_;
goto v___jp_408_;
}
else
{
lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_445_ = l_Lean_TSyntax_getId(v___x_431_);
v___x_446_ = l_Lean_NameSet_insert(v_fst_401_, v___x_445_);
v___y_409_ = v___x_431_;
v_ignoreDeprecatedImports_410_ = v___x_446_;
goto v___jp_408_;
}
}
}
}
}
}
v___jp_450_:
{
lean_object* v___x_451_; lean_object* v___x_452_; uint8_t v___x_453_; 
v___x_451_ = lean_unsigned_to_nat(3u);
v___x_452_ = l_Lean_Syntax_getArg(v_a_407_, v___x_451_);
v___x_453_ = l_Lean_Syntax_isNone(v___x_452_);
if (v___x_453_ == 0)
{
uint8_t v___x_454_; 
lean_inc(v___x_452_);
v___x_454_ = l_Lean_Syntax_matchesNull(v___x_452_, v___x_449_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
lean_dec(v___x_452_);
lean_del_object(v___x_404_);
v___x_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_455_, 0, v_fst_401_);
lean_ctor_set(v___x_455_, 1, v_snd_402_);
v_a_396_ = v___x_455_;
goto v___jp_395_;
}
else
{
lean_object* v___x_456_; lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_456_ = l_Lean_Syntax_getArg(v___x_452_, v___x_424_);
lean_dec(v___x_452_);
v___x_457_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10));
v___x_458_ = l_Lean_Syntax_isOfKind(v___x_456_, v___x_457_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; 
lean_del_object(v___x_404_);
v___x_459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_459_, 0, v_fst_401_);
lean_ctor_set(v___x_459_, 1, v_snd_402_);
v_a_396_ = v___x_459_;
goto v___jp_395_;
}
else
{
goto v___jp_425_;
}
}
}
else
{
lean_dec(v___x_452_);
goto v___jp_425_;
}
}
v___jp_460_:
{
lean_object* v___x_461_; uint8_t v___x_462_; 
v___x_461_ = l_Lean_Syntax_getArg(v_a_407_, v___x_449_);
v___x_462_ = l_Lean_Syntax_isNone(v___x_461_);
if (v___x_462_ == 0)
{
uint8_t v___x_463_; 
lean_inc(v___x_461_);
v___x_463_ = l_Lean_Syntax_matchesNull(v___x_461_, v___x_449_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; 
lean_dec(v___x_461_);
lean_del_object(v___x_404_);
v___x_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_464_, 0, v_fst_401_);
lean_ctor_set(v___x_464_, 1, v_snd_402_);
v_a_396_ = v___x_464_;
goto v___jp_395_;
}
else
{
lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_465_ = l_Lean_Syntax_getArg(v___x_461_, v___x_424_);
lean_dec(v___x_461_);
v___x_466_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12));
v___x_467_ = l_Lean_Syntax_isOfKind(v___x_465_, v___x_466_);
if (v___x_467_ == 0)
{
lean_object* v___x_468_; 
lean_del_object(v___x_404_);
v___x_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_468_, 0, v_fst_401_);
lean_ctor_set(v___x_468_, 1, v_snd_402_);
v_a_396_ = v___x_468_;
goto v___jp_395_;
}
else
{
goto v___jp_450_;
}
}
}
else
{
lean_dec(v___x_461_);
goto v___jp_450_;
}
}
}
v___jp_408_:
{
uint8_t v___x_411_; lean_object* v___x_412_; 
v___x_411_ = 0;
v___x_412_ = l_Lean_Syntax_getPos_x3f(v_a_407_, v___x_411_);
if (lean_obj_tag(v___x_412_) == 1)
{
lean_object* v_val_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_417_; 
v_val_413_ = lean_ctor_get(v___x_412_, 0);
lean_inc(v_val_413_);
lean_dec_ref_known(v___x_412_, 1);
v___x_414_ = l_Lean_TSyntax_getId(v___y_409_);
lean_dec(v___y_409_);
v___x_415_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_414_, v_val_413_, v_snd_402_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 1, v___x_415_);
lean_ctor_set(v___x_404_, 0, v_ignoreDeprecatedImports_410_);
v___x_417_ = v___x_404_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_ignoreDeprecatedImports_410_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v___x_415_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
v_a_396_ = v___x_417_;
goto v___jp_395_;
}
}
else
{
lean_object* v___x_420_; 
lean_dec(v___x_412_);
lean_dec(v___y_409_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 0, v_ignoreDeprecatedImports_410_);
v___x_420_ = v___x_404_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v_ignoreDeprecatedImports_410_);
lean_ctor_set(v_reuseFailAlloc_421_, 1, v_snd_402_);
v___x_420_ = v_reuseFailAlloc_421_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
v_a_396_ = v___x_420_;
goto v___jp_395_;
}
}
}
}
}
v___jp_395_:
{
size_t v___x_397_; size_t v___x_398_; 
v___x_397_ = ((size_t)1ULL);
v___x_398_ = lean_usize_add(v_i_393_, v___x_397_);
v_i_393_ = v___x_398_;
v_b_394_ = v_a_396_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__5___boxed(lean_object* v_as_478_, lean_object* v_sz_479_, lean_object* v_i_480_, lean_object* v_b_481_){
_start:
{
size_t v_sz_boxed_482_; size_t v_i_boxed_483_; lean_object* v_res_484_; 
v_sz_boxed_482_ = lean_unbox_usize(v_sz_479_);
lean_dec(v_sz_479_);
v_i_boxed_483_ = lean_unbox_usize(v_i_480_);
lean_dec(v_i_480_);
v_res_484_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__5(v_as_478_, v_sz_boxed_482_, v_i_boxed_483_, v_b_481_);
lean_dec_ref(v_as_478_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2(lean_object* v_as_487_, size_t v_i_488_, size_t v_stop_489_, lean_object* v_b_490_){
_start:
{
uint8_t v___x_491_; 
v___x_491_ = lean_usize_dec_eq(v_i_488_, v_stop_489_);
if (v___x_491_ == 0)
{
lean_object* v___x_492_; lean_object* v_module_493_; lean_object* v___x_494_; uint8_t v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; size_t v___x_501_; size_t v___x_502_; 
v___x_492_ = lean_array_uget_borrowed(v_as_487_, v_i_488_);
v_module_493_ = lean_ctor_get(v___x_492_, 0);
v___x_494_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__0));
v___x_495_ = 1;
lean_inc(v_module_493_);
v___x_496_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_493_, v___x_495_);
v___x_497_ = lean_string_append(v___x_494_, v___x_496_);
lean_dec_ref(v___x_496_);
v___x_498_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___closed__1));
v___x_499_ = lean_string_append(v___x_497_, v___x_498_);
v___x_500_ = lean_string_append(v_b_490_, v___x_499_);
lean_dec_ref(v___x_499_);
v___x_501_ = ((size_t)1ULL);
v___x_502_ = lean_usize_add(v_i_488_, v___x_501_);
v_i_488_ = v___x_502_;
v_b_490_ = v___x_500_;
goto _start;
}
else
{
return v_b_490_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2___boxed(lean_object* v_as_504_, lean_object* v_i_505_, lean_object* v_stop_506_, lean_object* v_b_507_){
_start:
{
size_t v_i_boxed_508_; size_t v_stop_boxed_509_; lean_object* v_res_510_; 
v_i_boxed_508_ = lean_unbox_usize(v_i_505_);
lean_dec(v_i_505_);
v_stop_boxed_509_ = lean_unbox_usize(v_stop_506_);
lean_dec(v_stop_506_);
v_res_510_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2(v_as_504_, v_i_boxed_508_, v_stop_boxed_509_, v_b_507_);
lean_dec_ref(v_as_504_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__3(lean_object* v_as_511_, size_t v_i_512_, size_t v_stop_513_, lean_object* v_b_514_){
_start:
{
lean_object* v___y_516_; uint8_t v___x_520_; 
v___x_520_ = lean_usize_dec_eq(v_i_512_, v_stop_513_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; lean_object* v_module_522_; lean_object* v___x_523_; uint8_t v___x_524_; 
v___x_521_ = lean_array_uget_borrowed(v_as_511_, v_i_512_);
v_module_522_ = lean_ctor_get(v___x_521_, 0);
v___x_523_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__5));
v___x_524_ = lean_name_eq(v_module_522_, v___x_523_);
if (v___x_524_ == 0)
{
lean_object* v___x_525_; 
lean_inc(v___x_521_);
v___x_525_ = lean_array_push(v_b_514_, v___x_521_);
v___y_516_ = v___x_525_;
goto v___jp_515_;
}
else
{
v___y_516_ = v_b_514_;
goto v___jp_515_;
}
}
else
{
return v_b_514_;
}
v___jp_515_:
{
size_t v___x_517_; size_t v___x_518_; 
v___x_517_ = ((size_t)1ULL);
v___x_518_ = lean_usize_add(v_i_512_, v___x_517_);
v_i_512_ = v___x_518_;
v_b_514_ = v___y_516_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__3___boxed(lean_object* v_as_526_, lean_object* v_i_527_, lean_object* v_stop_528_, lean_object* v_b_529_){
_start:
{
size_t v_i_boxed_530_; size_t v_stop_boxed_531_; lean_object* v_res_532_; 
v_i_boxed_530_ = lean_unbox_usize(v_i_527_);
lean_dec(v_i_527_);
v_stop_boxed_531_ = lean_unbox_usize(v_stop_528_);
lean_dec(v_stop_528_);
v_res_532_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__3(v_as_526_, v_i_boxed_530_, v_stop_boxed_531_, v_b_529_);
lean_dec_ref(v_as_526_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1(lean_object* v_env_536_, lean_object* v_idx_537_, lean_object* v_modName_538_, lean_object* v_entry_539_){
_start:
{
lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_552_; lean_object* v___y_553_; lean_object* v___y_562_; lean_object* v___y_565_; lean_object* v_message_x3f_582_; 
v_message_x3f_582_ = lean_ctor_get(v_entry_539_, 0);
lean_inc(v_message_x3f_582_);
lean_dec_ref(v_entry_539_);
if (lean_obj_tag(v_message_x3f_582_) == 0)
{
lean_object* v___x_583_; 
v___x_583_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2));
v___y_565_ = v___x_583_;
goto v___jp_564_;
}
else
{
lean_object* v_val_584_; 
v_val_584_ = lean_ctor_get(v_message_x3f_582_, 0);
lean_inc(v_val_584_);
lean_dec_ref_known(v_message_x3f_582_, 1);
v___y_565_ = v_val_584_;
goto v___jp_564_;
}
v___jp_540_:
{
lean_object* v___x_543_; lean_object* v___x_544_; uint8_t v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; 
v___x_543_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__0));
v___x_544_ = lean_string_append(v___y_541_, v___x_543_);
v___x_545_ = 1;
v___x_546_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_modName_538_, v___x_545_);
v___x_547_ = lean_string_append(v___x_544_, v___x_546_);
lean_dec_ref(v___x_546_);
v___x_548_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__1));
v___x_549_ = lean_string_append(v___x_547_, v___x_548_);
v___x_550_ = lean_string_append(v___x_549_, v___y_542_);
lean_dec_ref(v___y_542_);
return v___x_550_;
}
v___jp_551_:
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; uint8_t v___x_557_; 
v___x_554_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2));
v___x_555_ = lean_unsigned_to_nat(0u);
v___x_556_ = lean_array_get_size(v___y_553_);
v___x_557_ = lean_nat_dec_lt(v___x_555_, v___x_556_);
if (v___x_557_ == 0)
{
lean_dec_ref(v___y_553_);
v___y_541_ = v___y_552_;
v___y_542_ = v___x_554_;
goto v___jp_540_;
}
else
{
size_t v___x_558_; size_t v___x_559_; lean_object* v___x_560_; 
v___x_558_ = ((size_t)0ULL);
v___x_559_ = lean_usize_of_nat(v___x_556_);
v___x_560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__2(v___y_553_, v___x_558_, v___x_559_, v___x_554_);
lean_dec_ref(v___y_553_);
v___y_541_ = v___y_552_;
v___y_542_ = v___x_560_;
goto v___jp_540_;
}
}
v___jp_561_:
{
lean_object* v___x_563_; 
v___x_563_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__3));
v___y_552_ = v___y_562_;
v___y_553_ = v___x_563_;
goto v___jp_551_;
}
v___jp_564_:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = l_Lean_Environment_header(v_env_536_);
v___x_567_ = l_Lean_EnvironmentHeader_ownHandle_x3f(v___x_566_, v_idx_537_);
if (lean_obj_tag(v___x_567_) == 0)
{
lean_dec_ref(v___x_566_);
v___y_562_ = v___y_565_;
goto v___jp_561_;
}
else
{
lean_object* v_val_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; uint8_t v___x_572_; 
v_val_568_ = lean_ctor_get(v___x_567_, 0);
lean_inc(v_val_568_);
lean_dec_ref_known(v___x_567_, 1);
v___x_569_ = l_Lean_EnvironmentHeader_moduleData(v___x_566_);
v___x_570_ = l_Lean_ModuleHandle_toNat(v_val_568_);
v___x_571_ = lean_array_get_size(v___x_569_);
v___x_572_ = lean_nat_dec_lt(v___x_570_, v___x_571_);
if (v___x_572_ == 0)
{
lean_dec(v___x_570_);
lean_dec_ref(v___x_569_);
v___y_562_ = v___y_565_;
goto v___jp_561_;
}
else
{
lean_object* v___x_573_; lean_object* v_imports_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; uint8_t v___x_578_; 
v___x_573_ = lean_array_fget(v___x_569_, v___x_570_);
lean_dec(v___x_570_);
lean_dec_ref(v___x_569_);
v_imports_574_ = lean_ctor_get(v___x_573_, 0);
lean_inc_ref(v_imports_574_);
lean_dec(v___x_573_);
v___x_575_ = lean_unsigned_to_nat(0u);
v___x_576_ = lean_array_get_size(v_imports_574_);
v___x_577_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__3));
v___x_578_ = lean_nat_dec_lt(v___x_575_, v___x_576_);
if (v___x_578_ == 0)
{
lean_dec_ref(v_imports_574_);
v___y_552_ = v___y_565_;
v___y_553_ = v___x_577_;
goto v___jp_551_;
}
else
{
size_t v___x_579_; size_t v___x_580_; lean_object* v___x_581_; 
v___x_579_ = ((size_t)0ULL);
v___x_580_ = lean_usize_of_nat(v___x_576_);
v___x_581_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1_spec__3(v_imports_574_, v___x_579_, v___x_580_, v___x_577_);
lean_dec_ref(v_imports_574_);
v___y_552_ = v___y_565_;
v___y_553_ = v___x_581_;
goto v___jp_551_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___boxed(lean_object* v_env_585_, lean_object* v_idx_586_, lean_object* v_modName_587_, lean_object* v_entry_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1(v_env_585_, v_idx_586_, v_modName_587_, v_entry_588_);
lean_dec_ref(v_env_585_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0(lean_object* v_ext_591_, lean_object* v_env_592_, lean_object* v_idx_593_){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; uint8_t v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; uint8_t v___x_600_; 
v___x_594_ = lean_box(0);
v___x_595_ = ((lean_object*)(l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0___closed__0));
v___x_596_ = 0;
v___x_597_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_594_, v___x_595_, v_ext_591_, v_env_592_, v_idx_593_, v___x_596_);
v___x_598_ = lean_unsigned_to_nat(0u);
v___x_599_ = lean_array_get_size(v___x_597_);
v___x_600_ = lean_nat_dec_lt(v___x_598_, v___x_599_);
if (v___x_600_ == 0)
{
lean_dec_ref(v___x_597_);
return v___x_594_;
}
else
{
lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_601_ = lean_array_fget(v___x_597_, v___x_598_);
lean_dec_ref(v___x_597_);
v___x_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
return v___x_602_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0(lean_object* v_env_603_, lean_object* v_idx_604_){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_605_ = l_Lean_deprecatedModuleExt;
v___x_606_ = l_Lean_ModuleEnvExtension_getStateByIdx_x3f___at___00Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0_spec__0(v___x_605_, v_env_603_, v_idx_604_);
if (lean_obj_tag(v___x_606_) == 0)
{
lean_object* v___x_607_; 
v___x_607_ = lean_box(0);
return v___x_607_;
}
else
{
lean_object* v_val_608_; 
v_val_608_ = lean_ctor_get(v___x_606_, 0);
lean_inc(v_val_608_);
lean_dec_ref_known(v___x_606_, 1);
return v_val_608_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3(lean_object* v_ignoreDeprecatedImports_613_, lean_object* v_env_614_, lean_object* v_inputCtx_615_, lean_object* v_importPositions_616_, lean_object* v_startPos_617_, lean_object* v_as_618_, size_t v_i_619_, size_t v_stop_620_, lean_object* v_b_621_){
_start:
{
lean_object* v___y_623_; uint8_t v___x_627_; 
v___x_627_ = lean_usize_dec_eq(v_i_619_, v_stop_620_);
if (v___x_627_ == 0)
{
lean_object* v___x_628_; lean_object* v_module_629_; uint8_t v___x_630_; 
v___x_628_ = lean_array_uget_borrowed(v_as_618_, v_i_619_);
v_module_629_ = lean_ctor_get(v___x_628_, 0);
v___x_630_ = l_Lean_NameSet_contains(v_ignoreDeprecatedImports_613_, v_module_629_);
if (v___x_630_ == 0)
{
lean_object* v___x_631_; 
lean_inc(v_module_629_);
v___x_631_ = l_Lean_Environment_getModuleHandle_x3f(v_env_614_, v_module_629_);
if (lean_obj_tag(v___x_631_) == 0)
{
v___y_623_ = v_b_621_;
goto v___jp_622_;
}
else
{
lean_object* v_val_632_; lean_object* v___x_633_; 
v_val_632_ = lean_ctor_get(v___x_631_, 0);
lean_inc_n(v_val_632_, 2);
lean_dec_ref_known(v___x_631_, 1);
lean_inc_ref(v_env_614_);
v___x_633_ = l_Lean_Environment_getDeprecatedModuleByIdx_x3f___at___00Lean_Elab_checkDeprecatedImports_spec__0(v_env_614_, v_val_632_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_dec(v_val_632_);
v___y_623_ = v_b_621_;
goto v___jp_622_;
}
else
{
lean_object* v_val_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_657_; 
v_val_634_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_657_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_657_ == 0)
{
v___x_636_ = v___x_633_;
v_isShared_637_ = v_isSharedCheck_657_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_val_634_);
lean_dec(v___x_633_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_657_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___y_639_; lean_object* v___x_655_; 
v___x_655_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_importPositions_616_, v_module_629_);
if (lean_obj_tag(v___x_655_) == 0)
{
lean_inc(v_startPos_617_);
v___y_639_ = v_startPos_617_;
goto v___jp_638_;
}
else
{
lean_object* v_val_656_; 
v_val_656_ = lean_ctor_get(v___x_655_, 0);
lean_inc(v_val_656_);
lean_dec_ref_known(v___x_655_, 1);
v___y_639_ = v_val_656_;
goto v___jp_638_;
}
v___jp_638_:
{
lean_object* v_fileName_640_; lean_object* v_fileMap_641_; lean_object* v___x_642_; lean_object* v___x_643_; uint8_t v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_649_; 
v_fileName_640_ = lean_ctor_get(v_inputCtx_615_, 1);
v_fileMap_641_ = lean_ctor_get(v_inputCtx_615_, 2);
lean_inc_ref(v_fileMap_641_);
v___x_642_ = l_Lean_FileMap_toPosition(v_fileMap_641_, v___y_639_);
lean_dec(v___y_639_);
v___x_643_ = lean_box(0);
v___x_644_ = 1;
v___x_645_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2));
v___x_646_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___closed__1));
lean_inc(v_module_629_);
v___x_647_ = l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1(v_env_614_, v_val_632_, v_module_629_, v_val_634_);
if (v_isShared_637_ == 0)
{
lean_ctor_set_tag(v___x_636_, 3);
lean_ctor_set(v___x_636_, 0, v___x_647_);
v___x_649_ = v___x_636_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v___x_647_);
v___x_649_ = v_reuseFailAlloc_654_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_650_ = l_Lean_MessageData_ofFormat(v___x_649_);
v___x_651_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_651_, 0, v___x_646_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
lean_inc_ref(v_fileName_640_);
v___x_652_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_652_, 0, v_fileName_640_);
lean_ctor_set(v___x_652_, 1, v___x_642_);
lean_ctor_set(v___x_652_, 2, v___x_643_);
lean_ctor_set(v___x_652_, 3, v___x_645_);
lean_ctor_set(v___x_652_, 4, v___x_651_);
lean_ctor_set_uint8(v___x_652_, sizeof(void*)*5, v___x_630_);
lean_ctor_set_uint8(v___x_652_, sizeof(void*)*5 + 1, v___x_644_);
lean_ctor_set_uint8(v___x_652_, sizeof(void*)*5 + 2, v___x_630_);
v___x_653_ = l_Lean_MessageLog_add(v___x_652_, v_b_621_);
v___y_623_ = v___x_653_;
goto v___jp_622_;
}
}
}
}
}
}
else
{
v___y_623_ = v_b_621_;
goto v___jp_622_;
}
}
else
{
lean_dec(v_startPos_617_);
lean_dec_ref(v_inputCtx_615_);
lean_dec_ref(v_env_614_);
return v_b_621_;
}
v___jp_622_:
{
size_t v___x_624_; size_t v___x_625_; 
v___x_624_ = ((size_t)1ULL);
v___x_625_ = lean_usize_add(v_i_619_, v___x_624_);
v_i_619_ = v___x_625_;
v_b_621_ = v___y_623_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3___boxed(lean_object* v_ignoreDeprecatedImports_658_, lean_object* v_env_659_, lean_object* v_inputCtx_660_, lean_object* v_importPositions_661_, lean_object* v_startPos_662_, lean_object* v_as_663_, lean_object* v_i_664_, lean_object* v_stop_665_, lean_object* v_b_666_){
_start:
{
size_t v_i_boxed_667_; size_t v_stop_boxed_668_; lean_object* v_res_669_; 
v_i_boxed_667_ = lean_unbox_usize(v_i_664_);
lean_dec(v_i_664_);
v_stop_boxed_668_ = lean_unbox_usize(v_stop_665_);
lean_dec(v_stop_665_);
v_res_669_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3(v_ignoreDeprecatedImports_658_, v_env_659_, v_inputCtx_660_, v_importPositions_661_, v_startPos_662_, v_as_663_, v_i_boxed_667_, v_stop_boxed_668_, v_b_666_);
lean_dec_ref(v_as_663_);
lean_dec(v_importPositions_661_);
lean_dec(v_ignoreDeprecatedImports_658_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10(lean_object* v_o_673_, lean_object* v_k_674_, uint8_t v_v_675_){
_start:
{
lean_object* v_map_676_; uint8_t v_hasTrace_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_691_; 
v_map_676_ = lean_ctor_get(v_o_673_, 0);
v_hasTrace_677_ = lean_ctor_get_uint8(v_o_673_, sizeof(void*)*1);
v_isSharedCheck_691_ = !lean_is_exclusive(v_o_673_);
if (v_isSharedCheck_691_ == 0)
{
v___x_679_ = v_o_673_;
v_isShared_680_ = v_isSharedCheck_691_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_map_676_);
lean_dec(v_o_673_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_691_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_681_; lean_object* v___x_682_; 
v___x_681_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_681_, 0, v_v_675_);
lean_inc(v_k_674_);
v___x_682_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_674_, v___x_681_, v_map_676_);
if (v_hasTrace_677_ == 0)
{
lean_object* v___x_683_; uint8_t v___x_684_; lean_object* v___x_686_; 
v___x_683_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___closed__1));
v___x_684_ = l_Lean_Name_isPrefixOf(v___x_683_, v_k_674_);
lean_dec(v_k_674_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 0, v___x_682_);
v___x_686_ = v___x_679_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_682_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
lean_ctor_set_uint8(v___x_686_, sizeof(void*)*1, v___x_684_);
return v___x_686_;
}
}
else
{
lean_object* v___x_689_; 
lean_dec(v_k_674_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 0, v___x_682_);
v___x_689_ = v___x_679_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v___x_682_);
lean_ctor_set_uint8(v_reuseFailAlloc_690_, sizeof(void*)*1, v_hasTrace_677_);
v___x_689_ = v_reuseFailAlloc_690_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
return v___x_689_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10___boxed(lean_object* v_o_692_, lean_object* v_k_693_, lean_object* v_v_694_){
_start:
{
uint8_t v_v_boxed_695_; lean_object* v_res_696_; 
v_v_boxed_695_ = lean_unbox(v_v_694_);
v_res_696_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10(v_o_692_, v_k_693_, v_v_boxed_695_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6(lean_object* v_opts_697_, lean_object* v_opt_698_, uint8_t v_val_699_){
_start:
{
lean_object* v_name_700_; lean_object* v___x_701_; 
v_name_700_ = lean_ctor_get(v_opt_698_, 0);
lean_inc(v_name_700_);
lean_dec_ref(v_opt_698_);
v___x_701_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6_spec__10(v_opts_697_, v_name_700_, v_val_699_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6___boxed(lean_object* v_opts_702_, lean_object* v_opt_703_, lean_object* v_val_704_){
_start:
{
uint8_t v_val_boxed_705_; lean_object* v_res_706_; 
v_val_boxed_705_ = lean_unbox(v_val_704_);
v_res_706_ = l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6(v_opts_702_, v_opt_703_, v_val_boxed_705_);
return v_res_706_;
}
}
static lean_object* _init_l_Lean_Elab_checkDeprecatedImports___closed__0(void){
_start:
{
lean_object* v_importPositions_707_; lean_object* v_ignoreDeprecatedImports_708_; lean_object* v___x_709_; 
v_importPositions_707_ = lean_box(1);
v_ignoreDeprecatedImports_708_ = l_Lean_NameSet_empty;
v___x_709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_709_, 0, v_ignoreDeprecatedImports_708_);
lean_ctor_set(v___x_709_, 1, v_importPositions_707_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports(lean_object* v_env_710_, lean_object* v_imports_711_, lean_object* v_opts_712_, lean_object* v_inputCtx_713_, lean_object* v_startPos_714_, lean_object* v_messages_715_, lean_object* v_headerStx_x3f_716_, lean_object* v_origHeaderStx_x3f_717_){
_start:
{
lean_object* v_opts_719_; lean_object* v_ignoreDeprecatedImports_720_; lean_object* v_importPositions_721_; lean_object* v_ignoreDeprecatedImports_730_; lean_object* v_importPositions_731_; lean_object* v___y_733_; lean_object* v_opts_734_; lean_object* v___y_742_; lean_object* v___y_743_; lean_object* v___y_744_; lean_object* v___y_768_; lean_object* v___y_769_; lean_object* v___y_770_; lean_object* v___y_771_; lean_object* v___y_772_; lean_object* v_moduleTk_773_; lean_object* v_val_783_; 
v_ignoreDeprecatedImports_730_ = l_Lean_NameSet_empty;
v_importPositions_731_ = lean_box(1);
if (lean_obj_tag(v_origHeaderStx_x3f_717_) == 0)
{
if (lean_obj_tag(v_headerStx_x3f_716_) == 1)
{
lean_object* v_val_800_; 
v_val_800_ = lean_ctor_get(v_headerStx_x3f_716_, 0);
lean_inc(v_val_800_);
lean_dec_ref_known(v_headerStx_x3f_716_, 1);
v_val_783_ = v_val_800_;
goto v___jp_782_;
}
else
{
lean_dec(v_headerStx_x3f_716_);
v_opts_719_ = v_opts_712_;
v_ignoreDeprecatedImports_720_ = v_ignoreDeprecatedImports_730_;
v_importPositions_721_ = v_importPositions_731_;
goto v___jp_718_;
}
}
else
{
lean_object* v_val_801_; 
lean_dec(v_headerStx_x3f_716_);
v_val_801_ = lean_ctor_get(v_origHeaderStx_x3f_717_, 0);
lean_inc(v_val_801_);
lean_dec_ref_known(v_origHeaderStx_x3f_717_, 1);
v_val_783_ = v_val_801_;
goto v___jp_782_;
}
v___jp_718_:
{
lean_object* v___x_722_; uint8_t v___x_723_; 
v___x_722_ = l_Lean_linter_deprecated_module;
v___x_723_ = l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2(v_opts_719_, v___x_722_);
lean_dec_ref(v_opts_719_);
if (v___x_723_ == 0)
{
lean_dec(v_importPositions_721_);
lean_dec(v_ignoreDeprecatedImports_720_);
lean_dec(v_startPos_714_);
lean_dec_ref(v_inputCtx_713_);
lean_dec_ref(v_env_710_);
return v_messages_715_;
}
else
{
lean_object* v___x_724_; lean_object* v___x_725_; uint8_t v___x_726_; 
v___x_724_ = lean_unsigned_to_nat(0u);
v___x_725_ = lean_array_get_size(v_imports_711_);
v___x_726_ = lean_nat_dec_lt(v___x_724_, v___x_725_);
if (v___x_726_ == 0)
{
lean_dec(v_importPositions_721_);
lean_dec(v_ignoreDeprecatedImports_720_);
lean_dec(v_startPos_714_);
lean_dec_ref(v_inputCtx_713_);
lean_dec_ref(v_env_710_);
return v_messages_715_;
}
else
{
size_t v___x_727_; size_t v___x_728_; lean_object* v___x_729_; 
v___x_727_ = ((size_t)0ULL);
v___x_728_ = lean_usize_of_nat(v___x_725_);
v___x_729_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__3(v_ignoreDeprecatedImports_720_, v_env_710_, v_inputCtx_713_, v_importPositions_721_, v_startPos_714_, v_imports_711_, v___x_727_, v___x_728_, v_messages_715_);
lean_dec(v_importPositions_721_);
lean_dec(v_ignoreDeprecatedImports_720_);
return v___x_729_;
}
}
}
v___jp_732_:
{
lean_object* v___x_735_; size_t v_sz_736_; size_t v___x_737_; lean_object* v___x_738_; lean_object* v_fst_739_; lean_object* v_snd_740_; 
v___x_735_ = lean_obj_once(&l_Lean_Elab_checkDeprecatedImports___closed__0, &l_Lean_Elab_checkDeprecatedImports___closed__0_once, _init_l_Lean_Elab_checkDeprecatedImports___closed__0);
v_sz_736_ = lean_array_size(v___y_733_);
v___x_737_ = ((size_t)0ULL);
v___x_738_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__5(v___y_733_, v_sz_736_, v___x_737_, v___x_735_);
lean_dec_ref(v___y_733_);
v_fst_739_ = lean_ctor_get(v___x_738_, 0);
lean_inc(v_fst_739_);
v_snd_740_ = lean_ctor_get(v___x_738_, 1);
lean_inc(v_snd_740_);
lean_dec_ref(v___x_738_);
v_opts_719_ = v_opts_734_;
v_ignoreDeprecatedImports_720_ = v_fst_739_;
v_importPositions_721_ = v_snd_740_;
goto v___jp_718_;
}
v___jp_741_:
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v_importsStx_747_; 
v___x_745_ = lean_unsigned_to_nat(2u);
v___x_746_ = l_Lean_Syntax_getArg(v___y_744_, v___x_745_);
lean_dec(v___y_744_);
v_importsStx_747_ = l_Lean_Syntax_getArgs(v___x_746_);
lean_dec(v___x_746_);
if (lean_obj_tag(v___y_742_) == 0)
{
lean_dec(v___y_743_);
v___y_733_ = v_importsStx_747_;
v_opts_734_ = v_opts_712_;
goto v___jp_732_;
}
else
{
lean_object* v_val_748_; lean_object* v___x_749_; 
v_val_748_ = lean_ctor_get(v___y_742_, 0);
lean_inc(v_val_748_);
lean_dec_ref_known(v___y_742_, 1);
v___x_749_ = l_Lean_Syntax_getTrailing_x3f(v_val_748_);
lean_dec(v_val_748_);
if (lean_obj_tag(v___x_749_) == 0)
{
lean_dec(v___y_743_);
v___y_733_ = v_importsStx_747_;
v_opts_734_ = v_opts_712_;
goto v___jp_732_;
}
else
{
lean_object* v_val_750_; lean_object* v_str_751_; lean_object* v_startPos_752_; lean_object* v_stopPos_753_; lean_object* v___x_755_; uint8_t v_isShared_756_; uint8_t v_isSharedCheck_766_; 
v_val_750_ = lean_ctor_get(v___x_749_, 0);
lean_inc(v_val_750_);
lean_dec_ref_known(v___x_749_, 1);
v_str_751_ = lean_ctor_get(v_val_750_, 0);
v_startPos_752_ = lean_ctor_get(v_val_750_, 1);
v_stopPos_753_ = lean_ctor_get(v_val_750_, 2);
v_isSharedCheck_766_ = !lean_is_exclusive(v_val_750_);
if (v_isSharedCheck_766_ == 0)
{
v___x_755_ = v_val_750_;
v_isShared_756_ = v_isSharedCheck_766_;
goto v_resetjp_754_;
}
else
{
lean_inc(v_stopPos_753_);
lean_inc(v_startPos_752_);
lean_inc(v_str_751_);
lean_dec(v_val_750_);
v___x_755_ = lean_box(0);
v_isShared_756_ = v_isSharedCheck_766_;
goto v_resetjp_754_;
}
v_resetjp_754_:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_760_; 
v___x_757_ = lean_string_utf8_extract(v_str_751_, v_startPos_752_, v_stopPos_753_);
lean_dec(v_stopPos_753_);
lean_dec(v_startPos_752_);
lean_dec_ref(v_str_751_);
v___x_758_ = lean_string_utf8_byte_size(v___x_757_);
if (v_isShared_756_ == 0)
{
lean_ctor_set(v___x_755_, 2, v___x_758_);
lean_ctor_set(v___x_755_, 1, v___y_743_);
lean_ctor_set(v___x_755_, 0, v___x_757_);
v___x_760_ = v___x_755_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v___x_757_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v___y_743_);
lean_ctor_set(v_reuseFailAlloc_765_, 2, v___x_758_);
v___x_760_ = v_reuseFailAlloc_765_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
uint8_t v___x_761_; 
v___x_761_ = l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4(v___x_760_);
lean_dec_ref(v___x_760_);
if (v___x_761_ == 0)
{
v___y_733_ = v_importsStx_747_;
v_opts_734_ = v_opts_712_;
goto v___jp_732_;
}
else
{
lean_object* v___x_762_; uint8_t v___x_763_; lean_object* v_opts_764_; 
v___x_762_ = l_Lean_linter_deprecated_module;
v___x_763_ = 0;
v_opts_764_ = l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__6(v_opts_712_, v___x_762_, v___x_763_);
v___y_733_ = v_importsStx_747_;
v_opts_734_ = v_opts_764_;
goto v___jp_732_;
}
}
}
}
}
}
v___jp_767_:
{
lean_object* v___x_774_; lean_object* v___x_775_; uint8_t v___x_776_; 
v___x_774_ = lean_unsigned_to_nat(1u);
v___x_775_ = l_Lean_Syntax_getArg(v___y_772_, v___x_774_);
v___x_776_ = l_Lean_Syntax_isNone(v___x_775_);
if (v___x_776_ == 0)
{
uint8_t v___x_777_; 
lean_inc(v___x_775_);
v___x_777_ = l_Lean_Syntax_matchesNull(v___x_775_, v___x_774_);
if (v___x_777_ == 0)
{
lean_dec(v___x_775_);
lean_dec(v_moduleTk_773_);
lean_dec(v___y_772_);
lean_dec(v___y_770_);
v_opts_719_ = v_opts_712_;
v_ignoreDeprecatedImports_720_ = v_ignoreDeprecatedImports_730_;
v_importPositions_721_ = v_importPositions_731_;
goto v___jp_718_;
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; uint8_t v___x_781_; 
v___x_778_ = l_Lean_Syntax_getArg(v___x_775_, v___y_770_);
lean_dec(v___x_775_);
v___x_779_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__6));
lean_inc_ref(v___y_771_);
lean_inc_ref(v___y_769_);
lean_inc_ref(v___y_768_);
v___x_780_ = l_Lean_Name_mkStr4(v___y_768_, v___y_769_, v___y_771_, v___x_779_);
v___x_781_ = l_Lean_Syntax_isOfKind(v___x_778_, v___x_780_);
lean_dec(v___x_780_);
if (v___x_781_ == 0)
{
lean_dec(v_moduleTk_773_);
lean_dec(v___y_772_);
lean_dec(v___y_770_);
v_opts_719_ = v_opts_712_;
v_ignoreDeprecatedImports_720_ = v_ignoreDeprecatedImports_730_;
v_importPositions_721_ = v_importPositions_731_;
goto v___jp_718_;
}
else
{
v___y_742_ = v_moduleTk_773_;
v___y_743_ = v___y_770_;
v___y_744_ = v___y_772_;
goto v___jp_741_;
}
}
}
else
{
lean_dec(v___x_775_);
v___y_742_ = v_moduleTk_773_;
v___y_743_ = v___y_770_;
v___y_744_ = v___y_772_;
goto v___jp_741_;
}
}
v___jp_782_:
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; uint8_t v___x_788_; 
v___x_784_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0));
v___x_785_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1));
v___x_786_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2));
v___x_787_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__1));
lean_inc(v_val_783_);
v___x_788_ = l_Lean_Syntax_isOfKind(v_val_783_, v___x_787_);
if (v___x_788_ == 0)
{
lean_dec(v_val_783_);
v_opts_719_ = v_opts_712_;
v_ignoreDeprecatedImports_720_ = v_ignoreDeprecatedImports_730_;
v_importPositions_721_ = v_importPositions_731_;
goto v___jp_718_;
}
else
{
lean_object* v___x_789_; lean_object* v___x_790_; uint8_t v___x_791_; 
v___x_789_ = lean_unsigned_to_nat(0u);
v___x_790_ = l_Lean_Syntax_getArg(v_val_783_, v___x_789_);
v___x_791_ = l_Lean_Syntax_isNone(v___x_790_);
if (v___x_791_ == 0)
{
lean_object* v___x_792_; uint8_t v___x_793_; 
v___x_792_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_790_);
v___x_793_ = l_Lean_Syntax_matchesNull(v___x_790_, v___x_792_);
if (v___x_793_ == 0)
{
lean_dec(v___x_790_);
lean_dec(v_val_783_);
v_opts_719_ = v_opts_712_;
v_ignoreDeprecatedImports_720_ = v_ignoreDeprecatedImports_730_;
v_importPositions_721_ = v_importPositions_731_;
goto v___jp_718_;
}
else
{
lean_object* v___x_794_; lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_794_ = l_Lean_Syntax_getArg(v___x_790_, v___x_789_);
lean_dec(v___x_790_);
v___x_795_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__9));
lean_inc(v___x_794_);
v___x_796_ = l_Lean_Syntax_isOfKind(v___x_794_, v___x_795_);
if (v___x_796_ == 0)
{
lean_dec(v___x_794_);
lean_dec(v_val_783_);
v_opts_719_ = v_opts_712_;
v_ignoreDeprecatedImports_720_ = v_ignoreDeprecatedImports_730_;
v_importPositions_721_ = v_importPositions_731_;
goto v___jp_718_;
}
else
{
lean_object* v_moduleTk_797_; lean_object* v___x_798_; 
v_moduleTk_797_ = l_Lean_Syntax_getArg(v___x_794_, v___x_789_);
lean_dec(v___x_794_);
v___x_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_798_, 0, v_moduleTk_797_);
v___y_768_ = v___x_784_;
v___y_769_ = v___x_785_;
v___y_770_ = v___x_789_;
v___y_771_ = v___x_786_;
v___y_772_ = v_val_783_;
v_moduleTk_773_ = v___x_798_;
goto v___jp_767_;
}
}
}
else
{
lean_object* v___x_799_; 
lean_dec(v___x_790_);
v___x_799_ = lean_box(0);
v___y_768_ = v___x_784_;
v___y_769_ = v___x_785_;
v___y_770_ = v___x_789_;
v___y_771_ = v___x_786_;
v___y_772_ = v_val_783_;
v_moduleTk_773_ = v___x_799_;
goto v___jp_767_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports___boxed(lean_object* v_env_802_, lean_object* v_imports_803_, lean_object* v_opts_804_, lean_object* v_inputCtx_805_, lean_object* v_startPos_806_, lean_object* v_messages_807_, lean_object* v_headerStx_x3f_808_, lean_object* v_origHeaderStx_x3f_809_){
_start:
{
lean_object* v_res_810_; 
v_res_810_ = l_Lean_Elab_checkDeprecatedImports(v_env_802_, v_imports_803_, v_opts_804_, v_inputCtx_805_, v_startPos_806_, v_messages_807_, v_headerStx_x3f_808_, v_origHeaderStx_x3f_809_);
lean_dec_ref(v_imports_803_);
return v_res_810_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7(lean_object* v_s_811_, lean_object* v_inst_812_, lean_object* v_R_813_, lean_object* v_a_814_, uint8_t v_b_815_, lean_object* v_c_816_){
_start:
{
uint8_t v___x_817_; 
v___x_817_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___redArg(v_s_811_, v_a_814_, v_b_815_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7___boxed(lean_object* v_s_818_, lean_object* v_inst_819_, lean_object* v_R_820_, lean_object* v_a_821_, lean_object* v_b_822_, lean_object* v_c_823_){
_start:
{
uint8_t v_b_boxed_824_; uint8_t v_res_825_; lean_object* v_r_826_; 
v_b_boxed_824_ = lean_unbox(v_b_822_);
v_res_825_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__7(v_s_818_, v_inst_819_, v_R_820_, v_a_821_, v_b_boxed_824_, v_c_823_);
lean_dec_ref(v_s_818_);
v_r_826_ = lean_box(v_res_825_);
return v_r_826_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_827_; lean_object* v___x_828_; 
v___x_827_ = 33;
v___x_828_ = lean_box_uint32(v___x_827_);
return v___x_828_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2(void){
_start:
{
uint32_t v___x_829_; lean_object* v___x_830_; 
v___x_829_ = 42;
v___x_830_ = lean_box_uint32(v___x_829_);
return v___x_830_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3(void){
_start:
{
uint32_t v___x_831_; lean_object* v___x_832_; 
v___x_831_ = 63;
v___x_832_ = lean_box_uint32(v___x_831_);
return v___x_832_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4(void){
_start:
{
uint32_t v___x_833_; lean_object* v___x_834_; 
v___x_833_ = 124;
v___x_834_ = lean_box_uint32(v___x_833_);
return v___x_834_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5(void){
_start:
{
uint32_t v___x_835_; lean_object* v___x_836_; 
v___x_835_ = 34;
v___x_836_ = lean_box_uint32(v___x_835_);
return v___x_836_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6(void){
_start:
{
uint32_t v___x_837_; lean_object* v___x_838_; 
v___x_837_ = 62;
v___x_838_ = lean_box_uint32(v___x_837_);
return v___x_838_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7(void){
_start:
{
uint32_t v___x_839_; lean_object* v___x_840_; 
v___x_839_ = 60;
v___x_840_ = lean_box_uint32(v___x_839_);
return v___x_840_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0(void){
_start:
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_841_ = lean_unsigned_to_nat(7u);
v___x_842_ = lean_mk_empty_array_with_capacity(v___x_841_);
v___x_843_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7;
v___x_844_ = lean_array_push(v___x_842_, v___x_843_);
v___x_845_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6;
v___x_846_ = lean_array_push(v___x_844_, v___x_845_);
v___x_847_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5;
v___x_848_ = lean_array_push(v___x_846_, v___x_847_);
v___x_849_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4;
v___x_850_ = lean_array_push(v___x_848_, v___x_849_);
v___x_851_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3;
v___x_852_ = lean_array_push(v___x_850_, v___x_851_);
v___x_853_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2;
v___x_854_ = lean_array_push(v___x_852_, v___x_853_);
v___x_855_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1;
v___x_856_ = lean_array_push(v___x_854_, v___x_855_);
return v___x_856_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars(void){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = lean_obj_once(&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0, &l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0_once, _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__0(lean_object* v_s_945_, lean_object* v_p_946_){
_start:
{
lean_object* v___y_948_; lean_object* v___y_949_; uint32_t v___y_953_; lean_object* v___x_965_; uint8_t v_decide_966_; 
v___x_965_ = lean_string_utf8_byte_size(v_s_945_);
v_decide_966_ = lean_nat_dec_eq(v_p_946_, v___x_965_);
if (v_decide_966_ == 0)
{
uint32_t v___x_967_; uint32_t v___x_968_; uint8_t v___x_969_; 
v___x_967_ = lean_string_utf8_get_fast(v_s_945_, v_p_946_);
v___x_968_ = 97;
v___x_969_ = lean_uint32_dec_le(v___x_968_, v___x_967_);
if (v___x_969_ == 0)
{
v___y_953_ = v___x_967_;
goto v___jp_952_;
}
else
{
uint32_t v___x_970_; uint8_t v___x_971_; 
v___x_970_ = 122;
v___x_971_ = lean_uint32_dec_le(v___x_967_, v___x_970_);
if (v___x_971_ == 0)
{
v___y_953_ = v___x_967_;
goto v___jp_952_;
}
else
{
uint32_t v___x_972_; uint32_t v___x_973_; 
v___x_972_ = 4294967264;
v___x_973_ = lean_uint32_add(v___x_967_, v___x_972_);
v___y_953_ = v___x_973_;
goto v___jp_952_;
}
}
}
else
{
lean_dec(v_p_946_);
return v_s_945_;
}
v___jp_947_:
{
lean_object* v___x_950_; 
v___x_950_ = lean_nat_add(v_p_946_, v___y_949_);
lean_dec(v_p_946_);
v_s_945_ = v___y_948_;
v_p_946_ = v___x_950_;
goto _start;
}
v___jp_952_:
{
lean_object* v___x_954_; uint32_t v___x_955_; uint8_t v___x_956_; 
lean_inc(v_p_946_);
v___x_954_ = lean_string_utf8_set(v_s_945_, v_p_946_, v___y_953_);
v___x_955_ = 127;
v___x_956_ = lean_uint32_dec_le(v___y_953_, v___x_955_);
if (v___x_956_ == 0)
{
uint32_t v___x_957_; uint8_t v___x_958_; 
v___x_957_ = 2047;
v___x_958_ = lean_uint32_dec_le(v___y_953_, v___x_957_);
if (v___x_958_ == 0)
{
uint32_t v___x_959_; uint8_t v___x_960_; 
v___x_959_ = 65535;
v___x_960_ = lean_uint32_dec_le(v___y_953_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; 
v___x_961_ = lean_unsigned_to_nat(4u);
v___y_948_ = v___x_954_;
v___y_949_ = v___x_961_;
goto v___jp_947_;
}
else
{
lean_object* v___x_962_; 
v___x_962_ = lean_unsigned_to_nat(3u);
v___y_948_ = v___x_954_;
v___y_949_ = v___x_962_;
goto v___jp_947_;
}
}
else
{
lean_object* v___x_963_; 
v___x_963_ = lean_unsigned_to_nat(2u);
v___y_948_ = v___x_954_;
v___y_949_ = v___x_963_;
goto v___jp_947_;
}
}
else
{
lean_object* v___x_964_; 
v___x_964_ = lean_unsigned_to_nat(1u);
v___y_948_ = v___x_954_;
v___y_949_ = v___x_964_;
goto v___jp_947_;
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg(lean_object* v_s_974_, uint32_t v_a_975_, lean_object* v_a_976_, uint8_t v_b_977_){
_start:
{
lean_object* v_str_978_; lean_object* v_startInclusive_979_; lean_object* v_endExclusive_980_; lean_object* v___x_981_; uint8_t v_decide_982_; 
v_str_978_ = lean_ctor_get(v_s_974_, 0);
v_startInclusive_979_ = lean_ctor_get(v_s_974_, 1);
v_endExclusive_980_ = lean_ctor_get(v_s_974_, 2);
v___x_981_ = lean_nat_sub(v_endExclusive_980_, v_startInclusive_979_);
v_decide_982_ = lean_nat_dec_eq(v_a_976_, v___x_981_);
lean_dec(v___x_981_);
if (v_decide_982_ == 0)
{
lean_object* v___x_983_; uint32_t v___x_984_; uint8_t v___x_985_; 
v___x_983_ = lean_nat_add(v_startInclusive_979_, v_a_976_);
lean_dec(v_a_976_);
v___x_984_ = lean_string_utf8_get_fast(v_str_978_, v___x_983_);
v___x_985_ = lean_uint32_dec_eq(v___x_984_, v_a_975_);
if (v___x_985_ == 0)
{
lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_986_ = lean_string_utf8_next_fast(v_str_978_, v___x_983_);
lean_dec(v___x_983_);
v___x_987_ = lean_nat_sub(v___x_986_, v_startInclusive_979_);
v_a_976_ = v___x_987_;
v_b_977_ = v___x_985_;
goto _start;
}
else
{
lean_dec(v___x_983_);
return v___x_985_;
}
}
else
{
lean_dec(v_a_976_);
return v_b_977_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg___boxed(lean_object* v_s_989_, lean_object* v_a_990_, lean_object* v_a_991_, lean_object* v_b_992_){
_start:
{
uint32_t v_a_boxed_993_; uint8_t v_b_boxed_994_; uint8_t v_res_995_; lean_object* v_r_996_; 
v_a_boxed_993_ = lean_unbox_uint32(v_a_990_);
lean_dec(v_a_990_);
v_b_boxed_994_ = lean_unbox(v_b_992_);
v_res_995_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg(v_s_989_, v_a_boxed_993_, v_a_991_, v_b_boxed_994_);
lean_dec_ref(v_s_989_);
v_r_996_ = lean_box(v_res_995_);
return v_r_996_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(uint32_t v_a_997_, lean_object* v_s_998_){
_start:
{
lean_object* v_searcher_999_; uint8_t v___x_1000_; uint8_t v___x_1001_; 
v_searcher_999_ = lean_unsigned_to_nat(0u);
v___x_1000_ = 0;
v___x_1001_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg(v_s_998_, v_a_997_, v_searcher_999_, v___x_1000_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2___boxed(lean_object* v_a_1002_, lean_object* v_s_1003_){
_start:
{
uint32_t v_a_boxed_1004_; uint8_t v_res_1005_; lean_object* v_r_1006_; 
v_a_boxed_1004_ = lean_unbox_uint32(v_a_1002_);
lean_dec(v_a_1002_);
v_res_1005_ = l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(v_a_boxed_1004_, v_s_1003_);
lean_dec_ref(v_s_1003_);
v_r_1006_ = lean_box(v_res_1005_);
return v_r_1006_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(lean_object* v_comp_1010_, lean_object* v_as_1011_, size_t v_sz_1012_, size_t v_i_1013_, lean_object* v_b_1014_){
_start:
{
uint8_t v___x_1015_; 
v___x_1015_ = lean_usize_dec_lt(v_i_1013_, v_sz_1012_);
if (v___x_1015_ == 0)
{
lean_dec_ref(v_comp_1010_);
lean_inc_ref(v_b_1014_);
return v_b_1014_;
}
else
{
lean_object* v___x_1016_; lean_object* v_a_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; uint32_t v___x_1021_; uint8_t v___x_1022_; 
v___x_1016_ = lean_box(0);
v_a_1017_ = lean_array_uget_borrowed(v_as_1011_, v_i_1013_);
v___x_1018_ = lean_unsigned_to_nat(0u);
v___x_1019_ = lean_string_utf8_byte_size(v_comp_1010_);
lean_inc_ref(v_comp_1010_);
v___x_1020_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1020_, 0, v_comp_1010_);
lean_ctor_set(v___x_1020_, 1, v___x_1018_);
lean_ctor_set(v___x_1020_, 2, v___x_1019_);
v___x_1021_ = lean_unbox_uint32(v_a_1017_);
v___x_1022_ = l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(v___x_1021_, v___x_1020_);
lean_dec_ref_known(v___x_1020_, 3);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; size_t v___x_1024_; size_t v___x_1025_; 
v___x_1023_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0));
v___x_1024_ = ((size_t)1ULL);
v___x_1025_ = lean_usize_add(v_i_1013_, v___x_1024_);
v_i_1013_ = v___x_1025_;
v_b_1014_ = v___x_1023_;
goto _start;
}
else
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; 
lean_dec_ref(v_comp_1010_);
lean_inc(v_a_1017_);
v___x_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1027_, 0, v_a_1017_);
v___x_1028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1027_);
v___x_1029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1028_);
lean_ctor_set(v___x_1029_, 1, v___x_1016_);
return v___x_1029_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___boxed(lean_object* v_comp_1030_, lean_object* v_as_1031_, lean_object* v_sz_1032_, lean_object* v_i_1033_, lean_object* v_b_1034_){
_start:
{
size_t v_sz_boxed_1035_; size_t v_i_boxed_1036_; lean_object* v_res_1037_; 
v_sz_boxed_1035_ = lean_unbox_usize(v_sz_1032_);
lean_dec(v_sz_1032_);
v_i_boxed_1036_ = lean_unbox_usize(v_i_1033_);
lean_dec(v_i_1033_);
v_res_1037_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(v_comp_1030_, v_as_1031_, v_sz_boxed_1035_, v_i_boxed_1036_, v_b_1034_);
lean_dec_ref(v_b_1034_);
lean_dec_ref(v_as_1031_);
return v_res_1037_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(lean_object* v_a_1038_, lean_object* v_as_1039_, size_t v_i_1040_, size_t v_stop_1041_){
_start:
{
uint8_t v___x_1042_; 
v___x_1042_ = lean_usize_dec_eq(v_i_1040_, v_stop_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = lean_array_uget_borrowed(v_as_1039_, v_i_1040_);
v___x_1044_ = lean_string_dec_eq(v_a_1038_, v___x_1043_);
if (v___x_1044_ == 0)
{
size_t v___x_1045_; size_t v___x_1046_; 
v___x_1045_ = ((size_t)1ULL);
v___x_1046_ = lean_usize_add(v_i_1040_, v___x_1045_);
v_i_1040_ = v___x_1046_;
goto _start;
}
else
{
return v___x_1044_;
}
}
else
{
uint8_t v___x_1048_; 
v___x_1048_ = 0;
return v___x_1048_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1___boxed(lean_object* v_a_1049_, lean_object* v_as_1050_, lean_object* v_i_1051_, lean_object* v_stop_1052_){
_start:
{
size_t v_i_boxed_1053_; size_t v_stop_boxed_1054_; uint8_t v_res_1055_; lean_object* v_r_1056_; 
v_i_boxed_1053_ = lean_unbox_usize(v_i_1051_);
lean_dec(v_i_1051_);
v_stop_boxed_1054_ = lean_unbox_usize(v_stop_1052_);
lean_dec(v_stop_1052_);
v_res_1055_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(v_a_1049_, v_as_1050_, v_i_boxed_1053_, v_stop_boxed_1054_);
lean_dec_ref(v_as_1050_);
lean_dec_ref(v_a_1049_);
v_r_1056_ = lean_box(v_res_1055_);
return v_r_1056_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(lean_object* v_as_1057_, lean_object* v_a_1058_){
_start:
{
lean_object* v___x_1059_; lean_object* v___x_1060_; uint8_t v___x_1061_; 
v___x_1059_ = lean_unsigned_to_nat(0u);
v___x_1060_ = lean_array_get_size(v_as_1057_);
v___x_1061_ = lean_nat_dec_lt(v___x_1059_, v___x_1060_);
if (v___x_1061_ == 0)
{
return v___x_1061_;
}
else
{
size_t v___x_1062_; size_t v___x_1063_; uint8_t v___x_1064_; 
v___x_1062_ = ((size_t)0ULL);
v___x_1063_ = lean_usize_of_nat(v___x_1060_);
v___x_1064_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(v_a_1058_, v_as_1057_, v___x_1062_, v___x_1063_);
return v___x_1064_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1___boxed(lean_object* v_as_1065_, lean_object* v_a_1066_){
_start:
{
uint8_t v_res_1067_; lean_object* v_r_1068_; 
v_res_1067_ = l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(v_as_1065_, v_a_1066_);
lean_dec_ref(v_a_1066_);
lean_dec_ref(v_as_1065_);
v_r_1068_ = lean_box(v_res_1067_);
return v_r_1068_;
}
}
static size_t _init_l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0(void){
_start:
{
lean_object* v___x_1069_; size_t v_sz_1070_; 
v___x_1069_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars;
v_sz_1070_ = lean_array_size(v___x_1069_);
return v_sz_1070_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability(lean_object* v_comp_1075_){
_start:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; uint8_t v___x_1079_; 
v___x_1076_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames));
v___x_1077_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_comp_1075_);
v___x_1078_ = l_String_mapAux___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__0(v_comp_1075_, v___x_1077_);
v___x_1079_ = l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(v___x_1076_, v___x_1078_);
lean_dec_ref(v___x_1078_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; size_t v_sz_1083_; size_t v___x_1084_; lean_object* v___x_1085_; lean_object* v_fst_1086_; 
v___x_1080_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars;
v___x_1081_ = lean_box(0);
v___x_1082_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0));
v_sz_1083_ = lean_usize_once(&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0, &l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0_once, _init_l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0);
v___x_1084_ = ((size_t)0ULL);
v___x_1085_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(v_comp_1075_, v___x_1080_, v_sz_1083_, v___x_1084_, v___x_1082_);
v_fst_1086_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_fst_1086_);
lean_dec_ref(v___x_1085_);
if (lean_obj_tag(v_fst_1086_) == 0)
{
return v___x_1081_;
}
else
{
lean_object* v_val_1087_; 
v_val_1087_ = lean_ctor_get(v_fst_1086_, 0);
lean_inc(v_val_1087_);
lean_dec_ref_known(v_fst_1086_, 1);
if (lean_obj_tag(v_val_1087_) == 1)
{
lean_object* v_val_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1102_; 
v_val_1088_ = lean_ctor_get(v_val_1087_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v_val_1087_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1090_ = v_val_1087_;
v_isShared_1091_ = v_isSharedCheck_1102_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_val_1088_);
lean_dec(v_val_1087_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1102_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; uint32_t v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1100_; 
v___x_1092_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1));
v___x_1093_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2));
v___x_1094_ = lean_unbox_uint32(v_val_1088_);
lean_dec(v_val_1088_);
v___x_1095_ = lean_string_push(v___x_1093_, v___x_1094_);
v___x_1096_ = lean_string_append(v___x_1092_, v___x_1095_);
lean_dec_ref(v___x_1095_);
v___x_1097_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2));
v___x_1098_ = lean_string_append(v___x_1096_, v___x_1097_);
if (v_isShared_1091_ == 0)
{
lean_ctor_set(v___x_1090_, 0, v___x_1098_);
v___x_1100_ = v___x_1090_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1101_; 
v_reuseFailAlloc_1101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1101_, 0, v___x_1098_);
v___x_1100_ = v_reuseFailAlloc_1101_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
return v___x_1100_;
}
}
}
else
{
lean_dec(v_val_1087_);
return v___x_1081_;
}
}
}
else
{
lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1103_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3));
v___x_1104_ = lean_string_append(v___x_1103_, v_comp_1075_);
lean_dec_ref(v_comp_1075_);
v___x_1105_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4));
v___x_1106_ = lean_string_append(v___x_1104_, v___x_1105_);
v___x_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1107_, 0, v___x_1106_);
return v___x_1107_;
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3(lean_object* v_s_1108_, uint32_t v_a_1109_, lean_object* v_inst_1110_, lean_object* v_R_1111_, lean_object* v_a_1112_, uint8_t v_b_1113_, lean_object* v_c_1114_){
_start:
{
uint8_t v___x_1115_; 
v___x_1115_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___redArg(v_s_1108_, v_a_1109_, v_a_1112_, v_b_1113_);
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___boxed(lean_object* v_s_1116_, lean_object* v_a_1117_, lean_object* v_inst_1118_, lean_object* v_R_1119_, lean_object* v_a_1120_, lean_object* v_b_1121_, lean_object* v_c_1122_){
_start:
{
uint32_t v_a_boxed_1123_; uint8_t v_b_boxed_1124_; uint8_t v_res_1125_; lean_object* v_r_1126_; 
v_a_boxed_1123_ = lean_unbox_uint32(v_a_1117_);
lean_dec(v_a_1117_);
v_b_boxed_1124_ = lean_unbox(v_b_1121_);
v_res_1125_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3(v_s_1116_, v_a_boxed_1123_, v_inst_1118_, v_R_1119_, v_a_1120_, v_b_boxed_1124_, v_c_1122_);
lean_dec_ref(v_s_1116_);
v_r_1126_ = lean_box(v_res_1125_);
return v_r_1126_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(lean_object* v_mainModule_1129_, lean_object* v_inputCtx_1130_, lean_object* v_startPos_1131_, lean_object* v_a_1132_, lean_object* v_a_1133_){
_start:
{
switch(lean_obj_tag(v_a_1132_))
{
case 0:
{
lean_dec_ref(v_inputCtx_1130_);
lean_dec(v_mainModule_1129_);
return v_a_1133_;
}
case 1:
{
lean_object* v_pre_1134_; lean_object* v_str_1135_; lean_object* v___x_1136_; 
v_pre_1134_ = lean_ctor_get(v_a_1132_, 0);
lean_inc(v_pre_1134_);
v_str_1135_ = lean_ctor_get(v_a_1132_, 1);
lean_inc_ref(v_str_1135_);
lean_dec_ref_known(v_a_1132_, 2);
v___x_1136_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability(v_str_1135_);
if (lean_obj_tag(v___x_1136_) == 0)
{
v_a_1132_ = v_pre_1134_;
goto _start;
}
else
{
lean_object* v_val_1138_; lean_object* v___x_1140_; uint8_t v_isShared_1141_; uint8_t v_isSharedCheck_1163_; 
v_val_1138_ = lean_ctor_get(v___x_1136_, 0);
v_isSharedCheck_1163_ = !lean_is_exclusive(v___x_1136_);
if (v_isSharedCheck_1163_ == 0)
{
v___x_1140_ = v___x_1136_;
v_isShared_1141_ = v_isSharedCheck_1163_;
goto v_resetjp_1139_;
}
else
{
lean_inc(v_val_1138_);
lean_dec(v___x_1136_);
v___x_1140_ = lean_box(0);
v_isShared_1141_ = v_isSharedCheck_1163_;
goto v_resetjp_1139_;
}
v_resetjp_1139_:
{
lean_object* v_fileName_1142_; lean_object* v_fileMap_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; uint8_t v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; uint8_t v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1157_; 
v_fileName_1142_ = lean_ctor_get(v_inputCtx_1130_, 1);
v_fileMap_1143_ = lean_ctor_get(v_inputCtx_1130_, 2);
lean_inc_ref(v_fileMap_1143_);
v___x_1144_ = l_Lean_FileMap_toPosition(v_fileMap_1143_, v_startPos_1131_);
v___x_1145_ = lean_box(0);
v___x_1146_ = 0;
v___x_1147_ = 2;
v___x_1148_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2));
v___x_1149_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__0));
v___x_1150_ = 1;
lean_inc(v_mainModule_1129_);
v___x_1151_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mainModule_1129_, v___x_1150_);
v___x_1152_ = lean_string_append(v___x_1149_, v___x_1151_);
lean_dec_ref(v___x_1151_);
v___x_1153_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___closed__1));
v___x_1154_ = lean_string_append(v___x_1152_, v___x_1153_);
v___x_1155_ = lean_string_append(v___x_1154_, v_val_1138_);
lean_dec(v_val_1138_);
if (v_isShared_1141_ == 0)
{
lean_ctor_set_tag(v___x_1140_, 3);
lean_ctor_set(v___x_1140_, 0, v___x_1155_);
v___x_1157_ = v___x_1140_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v___x_1155_);
v___x_1157_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; 
v___x_1158_ = l_Lean_MessageData_ofFormat(v___x_1157_);
lean_inc_ref(v_fileName_1142_);
v___x_1159_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1159_, 0, v_fileName_1142_);
lean_ctor_set(v___x_1159_, 1, v___x_1144_);
lean_ctor_set(v___x_1159_, 2, v___x_1145_);
lean_ctor_set(v___x_1159_, 3, v___x_1148_);
lean_ctor_set(v___x_1159_, 4, v___x_1158_);
lean_ctor_set_uint8(v___x_1159_, sizeof(void*)*5, v___x_1146_);
lean_ctor_set_uint8(v___x_1159_, sizeof(void*)*5 + 1, v___x_1147_);
lean_ctor_set_uint8(v___x_1159_, sizeof(void*)*5 + 2, v___x_1146_);
v___x_1160_ = l_Lean_MessageLog_add(v___x_1159_, v_a_1133_);
v_a_1132_ = v_pre_1134_;
v_a_1133_ = v___x_1160_;
goto _start;
}
}
}
}
default: 
{
lean_object* v_pre_1164_; 
v_pre_1164_ = lean_ctor_get(v_a_1132_, 0);
lean_inc(v_pre_1164_);
lean_dec_ref_known(v_a_1132_, 2);
v_a_1132_ = v_pre_1164_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___boxed(lean_object* v_mainModule_1166_, lean_object* v_inputCtx_1167_, lean_object* v_startPos_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(v_mainModule_1166_, v_inputCtx_1167_, v_startPos_1168_, v_a_1169_, v_a_1170_);
lean_dec(v_startPos_1168_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability(lean_object* v_mainModule_1172_, lean_object* v_inputCtx_1173_, lean_object* v_startPos_1174_, lean_object* v_messages_1175_){
_start:
{
lean_object* v___x_1176_; 
lean_inc(v_mainModule_1172_);
v___x_1176_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(v_mainModule_1172_, v_inputCtx_1173_, v_startPos_1174_, v_mainModule_1172_, v_messages_1175_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability___boxed(lean_object* v_mainModule_1177_, lean_object* v_inputCtx_1178_, lean_object* v_startPos_1179_, lean_object* v_messages_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l_Lean_Elab_checkModuleNamePortability(v_mainModule_1177_, v_inputCtx_1178_, v_startPos_1179_, v_messages_1180_);
lean_dec(v_startPos_1179_);
return v_res_1181_;
}
}
static uint8_t _init_l_Lean_Elab_processHeaderCore___closed__0(void){
_start:
{
lean_object* v___x_1182_; uint8_t v___x_1183_; 
v___x_1182_ = lean_box(0);
v___x_1183_ = lean_internal_is_stage0(v___x_1182_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore(lean_object* v_startPos_1184_, lean_object* v_imports_1185_, uint8_t v_isModule_1186_, lean_object* v_opts_1187_, lean_object* v_messages_1188_, lean_object* v_inputCtx_1189_, uint32_t v_trustLevel_1190_, lean_object* v_plugins_1191_, uint8_t v_leakEnv_1192_, lean_object* v_mainModule_1193_, lean_object* v_package_x3f_1194_, lean_object* v_arts_1195_, uint8_t v_artsComplete_1196_, lean_object* v_toolchainLibDir_x3f_1197_, lean_object* v_headerStx_x3f_1198_, lean_object* v_origHeaderStx_x3f_1199_){
_start:
{
lean_object* v_fst_1202_; lean_object* v_snd_1203_; uint8_t v___x_1214_; uint8_t v___y_1216_; uint8_t v___y_1250_; uint8_t v___y_1256_; uint8_t v___y_1261_; 
v___x_1214_ = 1;
if (v_isModule_1186_ == 0)
{
uint8_t v___x_1264_; 
v___x_1264_ = 2;
v___y_1261_ = v___x_1264_;
goto v___jp_1260_;
}
else
{
lean_object* v___x_1265_; uint8_t v___x_1266_; 
v___x_1265_ = l_Lean_Elab_inServer;
v___x_1266_ = l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__2(v_opts_1187_, v___x_1265_);
if (v___x_1266_ == 0)
{
uint8_t v___x_1267_; 
v___x_1267_ = 0;
v___y_1261_ = v___x_1267_;
goto v___jp_1260_;
}
else
{
uint8_t v___x_1268_; 
v___x_1268_ = 1;
v___y_1261_ = v___x_1268_;
goto v___jp_1260_;
}
}
v___jp_1201_:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1204_ = lean_unsigned_to_nat(0u);
v___x_1205_ = lean_io_set_heartbeats(v___x_1204_);
lean_inc_n(v_mainModule_1193_, 2);
v___x_1206_ = l_Lean_Environment_setMainModule(v_fst_1202_, v_mainModule_1193_);
v___x_1207_ = l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
v___x_1208_ = lean_box(0);
v___x_1209_ = l_Lean_PersistentEnvExtension_setState___redArg(v___x_1207_, v___x_1206_, v_package_x3f_1194_, v___x_1208_);
lean_inc(v_startPos_1184_);
lean_inc_ref(v_inputCtx_1189_);
lean_inc_ref(v___x_1209_);
v___x_1210_ = l_Lean_Elab_checkDeprecatedImports(v___x_1209_, v_imports_1185_, v_opts_1187_, v_inputCtx_1189_, v_startPos_1184_, v_snd_1203_, v_headerStx_x3f_1198_, v_origHeaderStx_x3f_1199_);
lean_dec_ref(v_imports_1185_);
v___x_1211_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(v_mainModule_1193_, v_inputCtx_1189_, v_startPos_1184_, v_mainModule_1193_, v___x_1210_);
lean_dec(v_startPos_1184_);
v___x_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1212_, 0, v___x_1209_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
v___x_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
return v___x_1213_;
}
v___jp_1215_:
{
lean_object* v___x_1217_; 
lean_inc_ref(v_opts_1187_);
lean_inc_ref(v_imports_1185_);
v___x_1217_ = l_Lean_importModules(v_imports_1185_, v_opts_1187_, v_trustLevel_1190_, v_plugins_1191_, v_leakEnv_1192_, v___x_1214_, v___y_1216_, v_arts_1195_, v_artsComplete_1196_, v_toolchainLibDir_x3f_1197_);
if (lean_obj_tag(v___x_1217_) == 0)
{
lean_object* v_a_1218_; 
v_a_1218_ = lean_ctor_get(v___x_1217_, 0);
lean_inc(v_a_1218_);
lean_dec_ref_known(v___x_1217_, 1);
v_fst_1202_ = v_a_1218_;
v_snd_1203_ = v_messages_1188_;
goto v___jp_1201_;
}
else
{
lean_object* v_a_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1248_; 
v_a_1219_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1221_ = v___x_1217_;
v_isShared_1222_ = v_isSharedCheck_1248_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_a_1219_);
lean_dec(v___x_1217_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1248_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
uint32_t v___x_1223_; lean_object* v___x_1224_; 
v___x_1223_ = 0;
v___x_1224_ = l_Lean_mkEmptyEnvironment(v___x_1223_);
if (lean_obj_tag(v___x_1224_) == 0)
{
lean_object* v_a_1225_; lean_object* v_fileName_1226_; lean_object* v_fileMap_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; uint8_t v___x_1230_; uint8_t v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1235_; 
v_a_1225_ = lean_ctor_get(v___x_1224_, 0);
lean_inc(v_a_1225_);
lean_dec_ref_known(v___x_1224_, 1);
v_fileName_1226_ = lean_ctor_get(v_inputCtx_1189_, 1);
v_fileMap_1227_ = lean_ctor_get(v_inputCtx_1189_, 2);
lean_inc_ref(v_fileMap_1227_);
v___x_1228_ = l_Lean_FileMap_toPosition(v_fileMap_1227_, v_startPos_1184_);
v___x_1229_ = lean_box(0);
v___x_1230_ = 0;
v___x_1231_ = 2;
v___x_1232_ = ((lean_object*)(l_Lean_formatDeprecatedModuleWarning___at___00Lean_Elab_checkDeprecatedImports_spec__1___closed__2));
v___x_1233_ = lean_io_error_to_string(v_a_1219_);
if (v_isShared_1222_ == 0)
{
lean_ctor_set_tag(v___x_1221_, 3);
lean_ctor_set(v___x_1221_, 0, v___x_1233_);
v___x_1235_ = v___x_1221_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1233_);
v___x_1235_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1236_ = l_Lean_MessageData_ofFormat(v___x_1235_);
lean_inc_ref(v_fileName_1226_);
v___x_1237_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1237_, 0, v_fileName_1226_);
lean_ctor_set(v___x_1237_, 1, v___x_1228_);
lean_ctor_set(v___x_1237_, 2, v___x_1229_);
lean_ctor_set(v___x_1237_, 3, v___x_1232_);
lean_ctor_set(v___x_1237_, 4, v___x_1236_);
lean_ctor_set_uint8(v___x_1237_, sizeof(void*)*5, v___x_1230_);
lean_ctor_set_uint8(v___x_1237_, sizeof(void*)*5 + 1, v___x_1231_);
lean_ctor_set_uint8(v___x_1237_, sizeof(void*)*5 + 2, v___x_1230_);
v___x_1238_ = l_Lean_MessageLog_add(v___x_1237_, v_messages_1188_);
v_fst_1202_ = v_a_1225_;
v_snd_1203_ = v___x_1238_;
goto v___jp_1201_;
}
}
else
{
lean_object* v_a_1240_; lean_object* v___x_1242_; uint8_t v_isShared_1243_; uint8_t v_isSharedCheck_1247_; 
lean_del_object(v___x_1221_);
lean_dec(v_a_1219_);
lean_dec(v_origHeaderStx_x3f_1199_);
lean_dec(v_headerStx_x3f_1198_);
lean_dec(v_package_x3f_1194_);
lean_dec(v_mainModule_1193_);
lean_dec_ref(v_inputCtx_1189_);
lean_dec_ref(v_messages_1188_);
lean_dec_ref(v_opts_1187_);
lean_dec_ref(v_imports_1185_);
lean_dec(v_startPos_1184_);
v_a_1240_ = lean_ctor_get(v___x_1224_, 0);
v_isSharedCheck_1247_ = !lean_is_exclusive(v___x_1224_);
if (v_isSharedCheck_1247_ == 0)
{
v___x_1242_ = v___x_1224_;
v_isShared_1243_ = v_isSharedCheck_1247_;
goto v_resetjp_1241_;
}
else
{
lean_inc(v_a_1240_);
lean_dec(v___x_1224_);
v___x_1242_ = lean_box(0);
v_isShared_1243_ = v_isSharedCheck_1247_;
goto v_resetjp_1241_;
}
v_resetjp_1241_:
{
lean_object* v___x_1245_; 
if (v_isShared_1243_ == 0)
{
v___x_1245_ = v___x_1242_;
goto v_reusejp_1244_;
}
else
{
lean_object* v_reuseFailAlloc_1246_; 
v_reuseFailAlloc_1246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1246_, 0, v_a_1240_);
v___x_1245_ = v_reuseFailAlloc_1246_;
goto v_reusejp_1244_;
}
v_reusejp_1244_:
{
return v___x_1245_;
}
}
}
}
}
}
v___jp_1249_:
{
uint8_t v___x_1251_; 
v___x_1251_ = l_Lean_usageKeysRequested();
if (v___x_1251_ == 0)
{
v___y_1216_ = v___y_1250_;
goto v___jp_1215_;
}
else
{
uint8_t v___x_1252_; 
v___x_1252_ = lean_uint8_once(&l_Lean_Elab_processHeaderCore___closed__0, &l_Lean_Elab_processHeaderCore___closed__0_once, _init_l_Lean_Elab_processHeaderCore___closed__0);
if (v___x_1252_ == 0)
{
uint32_t v___x_1253_; lean_object* v___x_1254_; 
v___x_1253_ = 64;
v___x_1254_ = lean_usage_enable_flags(v___x_1253_);
v___y_1216_ = v___y_1250_;
goto v___jp_1215_;
}
else
{
v___y_1216_ = v___y_1250_;
goto v___jp_1215_;
}
}
}
v___jp_1255_:
{
uint8_t v___x_1257_; 
v___x_1257_ = l_Lean_usageRecordingEnabled();
if (v___x_1257_ == 0)
{
v___y_1250_ = v___y_1256_;
goto v___jp_1249_;
}
else
{
uint8_t v___x_1258_; 
v___x_1258_ = lean_uint8_once(&l_Lean_Elab_processHeaderCore___closed__0, &l_Lean_Elab_processHeaderCore___closed__0_once, _init_l_Lean_Elab_processHeaderCore___closed__0);
if (v___x_1258_ == 0)
{
lean_object* v___x_1259_; 
v___x_1259_ = lean_usage_enable_reads();
v___y_1250_ = v___y_1256_;
goto v___jp_1249_;
}
else
{
v___y_1250_ = v___y_1256_;
goto v___jp_1249_;
}
}
}
v___jp_1260_:
{
uint8_t v___x_1262_; 
v___x_1262_ = l_Lean_sealInputsEnabled();
if (v___x_1262_ == 0)
{
v___y_1256_ = v___y_1261_;
goto v___jp_1255_;
}
else
{
lean_object* v___x_1263_; 
v___x_1263_ = l_Lean_enableUsageGuards();
v___y_1256_ = v___y_1261_;
goto v___jp_1255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore___boxed(lean_object** _args){
lean_object* v_startPos_1269_ = _args[0];
lean_object* v_imports_1270_ = _args[1];
lean_object* v_isModule_1271_ = _args[2];
lean_object* v_opts_1272_ = _args[3];
lean_object* v_messages_1273_ = _args[4];
lean_object* v_inputCtx_1274_ = _args[5];
lean_object* v_trustLevel_1275_ = _args[6];
lean_object* v_plugins_1276_ = _args[7];
lean_object* v_leakEnv_1277_ = _args[8];
lean_object* v_mainModule_1278_ = _args[9];
lean_object* v_package_x3f_1279_ = _args[10];
lean_object* v_arts_1280_ = _args[11];
lean_object* v_artsComplete_1281_ = _args[12];
lean_object* v_toolchainLibDir_x3f_1282_ = _args[13];
lean_object* v_headerStx_x3f_1283_ = _args[14];
lean_object* v_origHeaderStx_x3f_1284_ = _args[15];
lean_object* v_a_1285_ = _args[16];
_start:
{
uint8_t v_isModule_boxed_1286_; uint32_t v_trustLevel_boxed_1287_; uint8_t v_leakEnv_boxed_1288_; uint8_t v_artsComplete_boxed_1289_; lean_object* v_res_1290_; 
v_isModule_boxed_1286_ = lean_unbox(v_isModule_1271_);
v_trustLevel_boxed_1287_ = lean_unbox_uint32(v_trustLevel_1275_);
lean_dec(v_trustLevel_1275_);
v_leakEnv_boxed_1288_ = lean_unbox(v_leakEnv_1277_);
v_artsComplete_boxed_1289_ = lean_unbox(v_artsComplete_1281_);
v_res_1290_ = l_Lean_Elab_processHeaderCore(v_startPos_1269_, v_imports_1270_, v_isModule_boxed_1286_, v_opts_1272_, v_messages_1273_, v_inputCtx_1274_, v_trustLevel_boxed_1287_, v_plugins_1276_, v_leakEnv_boxed_1288_, v_mainModule_1278_, v_package_x3f_1279_, v_arts_1280_, v_artsComplete_boxed_1289_, v_toolchainLibDir_x3f_1282_, v_headerStx_x3f_1283_, v_origHeaderStx_x3f_1284_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader(lean_object* v_header_1291_, lean_object* v_opts_1292_, lean_object* v_messages_1293_, lean_object* v_inputCtx_1294_, uint32_t v_trustLevel_1295_, lean_object* v_plugins_1296_, uint8_t v_leakEnv_1297_, lean_object* v_mainModule_1298_){
_start:
{
lean_object* v___x_1300_; uint8_t v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; uint8_t v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
v___x_1300_ = l_Lean_Elab_HeaderSyntax_startPos(v_header_1291_);
v___x_1301_ = 1;
lean_inc(v_header_1291_);
v___x_1302_ = l_Lean_Elab_HeaderSyntax_imports(v_header_1291_, v___x_1301_);
v___x_1303_ = l_Lean_Elab_HeaderSyntax_isModule(v_header_1291_);
v___x_1304_ = lean_box(0);
v___x_1305_ = lean_box(1);
v___x_1306_ = 0;
v___x_1307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1307_, 0, v_header_1291_);
v___x_1308_ = l_Lean_Elab_processHeaderCore(v___x_1300_, v___x_1302_, v___x_1303_, v_opts_1292_, v_messages_1293_, v_inputCtx_1294_, v_trustLevel_1295_, v_plugins_1296_, v_leakEnv_1297_, v_mainModule_1298_, v___x_1304_, v___x_1305_, v___x_1306_, v___x_1304_, v___x_1307_, v___x_1304_);
return v___x_1308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader___boxed(lean_object* v_header_1309_, lean_object* v_opts_1310_, lean_object* v_messages_1311_, lean_object* v_inputCtx_1312_, lean_object* v_trustLevel_1313_, lean_object* v_plugins_1314_, lean_object* v_leakEnv_1315_, lean_object* v_mainModule_1316_, lean_object* v_a_1317_){
_start:
{
uint32_t v_trustLevel_boxed_1318_; uint8_t v_leakEnv_boxed_1319_; lean_object* v_res_1320_; 
v_trustLevel_boxed_1318_ = lean_unbox_uint32(v_trustLevel_1313_);
lean_dec(v_trustLevel_1313_);
v_leakEnv_boxed_1319_ = lean_unbox(v_leakEnv_1315_);
v_res_1320_ = l_Lean_Elab_processHeader(v_header_1309_, v_opts_1310_, v_messages_1311_, v_inputCtx_1312_, v_trustLevel_boxed_1318_, v_plugins_1314_, v_leakEnv_boxed_1319_, v_mainModule_1316_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports(lean_object* v_input_1322_, lean_object* v_fileName_1323_){
_start:
{
lean_object* v___y_1326_; 
if (lean_obj_tag(v_fileName_1323_) == 0)
{
lean_object* v___x_1371_; 
v___x_1371_ = ((lean_object*)(l_Lean_Elab_parseImports___closed__0));
v___y_1326_ = v___x_1371_;
goto v___jp_1325_;
}
else
{
lean_object* v_val_1372_; 
v_val_1372_ = lean_ctor_get(v_fileName_1323_, 0);
lean_inc(v_val_1372_);
lean_dec_ref_known(v_fileName_1323_, 1);
v___y_1326_ = v_val_1372_;
goto v___jp_1325_;
}
v___jp_1325_:
{
uint8_t v___x_1327_; lean_object* v___x_1328_; lean_object* v_inputCtx_1329_; lean_object* v___x_1330_; 
v___x_1327_ = 1;
v___x_1328_ = lean_string_utf8_byte_size(v_input_1322_);
v_inputCtx_1329_ = l_Lean_Parser_mkInputContext___redArg(v_input_1322_, v___y_1326_, v___x_1327_, v___x_1328_);
lean_inc_ref(v_inputCtx_1329_);
v___x_1330_ = l_Lean_Parser_parseHeader(v_inputCtx_1329_);
if (lean_obj_tag(v___x_1330_) == 0)
{
lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1362_; 
v_a_1331_ = lean_ctor_get(v___x_1330_, 0);
v_isSharedCheck_1362_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1362_ == 0)
{
v___x_1333_ = v___x_1330_;
v_isShared_1334_ = v_isSharedCheck_1362_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1330_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1362_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v_snd_1335_; lean_object* v_fst_1336_; lean_object* v_fst_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1360_; 
v_snd_1335_ = lean_ctor_get(v_a_1331_, 1);
lean_inc(v_snd_1335_);
v_fst_1336_ = lean_ctor_get(v_snd_1335_, 0);
lean_inc(v_fst_1336_);
v_fst_1337_ = lean_ctor_get(v_a_1331_, 0);
v_isSharedCheck_1360_ = !lean_is_exclusive(v_a_1331_);
if (v_isSharedCheck_1360_ == 0)
{
lean_object* v_unused_1361_; 
v_unused_1361_ = lean_ctor_get(v_a_1331_, 1);
lean_dec(v_unused_1361_);
v___x_1339_ = v_a_1331_;
v_isShared_1340_ = v_isSharedCheck_1360_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_fst_1337_);
lean_dec(v_a_1331_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1360_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v_snd_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1358_; 
v_snd_1341_ = lean_ctor_get(v_snd_1335_, 1);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_snd_1335_);
if (v_isSharedCheck_1358_ == 0)
{
lean_object* v_unused_1359_; 
v_unused_1359_ = lean_ctor_get(v_snd_1335_, 0);
lean_dec(v_unused_1359_);
v___x_1343_ = v_snd_1335_;
v_isShared_1344_ = v_isSharedCheck_1358_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_snd_1341_);
lean_dec(v_snd_1335_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1358_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v_fileMap_1345_; lean_object* v_pos_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1350_; 
v_fileMap_1345_ = lean_ctor_get(v_inputCtx_1329_, 2);
lean_inc_ref(v_fileMap_1345_);
lean_dec_ref(v_inputCtx_1329_);
v_pos_1346_ = lean_ctor_get(v_fst_1336_, 0);
lean_inc(v_pos_1346_);
lean_dec(v_fst_1336_);
v___x_1347_ = l_Lean_Elab_HeaderSyntax_imports(v_fst_1337_, v___x_1327_);
v___x_1348_ = l_Lean_FileMap_toPosition(v_fileMap_1345_, v_pos_1346_);
lean_dec(v_pos_1346_);
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 0, v___x_1348_);
v___x_1350_ = v___x_1343_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v___x_1348_);
lean_ctor_set(v_reuseFailAlloc_1357_, 1, v_snd_1341_);
v___x_1350_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
lean_object* v___x_1352_; 
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 1, v___x_1350_);
lean_ctor_set(v___x_1339_, 0, v___x_1347_);
v___x_1352_ = v___x_1339_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1356_; 
v_reuseFailAlloc_1356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1356_, 0, v___x_1347_);
lean_ctor_set(v_reuseFailAlloc_1356_, 1, v___x_1350_);
v___x_1352_ = v_reuseFailAlloc_1356_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
lean_object* v___x_1354_; 
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v___x_1352_);
v___x_1354_ = v___x_1333_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v___x_1352_);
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
}
}
}
else
{
lean_object* v_a_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1370_; 
lean_dec_ref(v_inputCtx_1329_);
v_a_1363_ = lean_ctor_get(v___x_1330_, 0);
v_isSharedCheck_1370_ = !lean_is_exclusive(v___x_1330_);
if (v_isSharedCheck_1370_ == 0)
{
v___x_1365_ = v___x_1330_;
v_isShared_1366_ = v_isSharedCheck_1370_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_a_1363_);
lean_dec(v___x_1330_);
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
v_reuseFailAlloc_1369_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports___boxed(lean_object* v_input_1373_, lean_object* v_fileName_1374_, lean_object* v_a_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = l_Lean_Elab_parseImports(v_input_1373_, v_fileName_1374_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(lean_object* v_s_1377_){
_start:
{
lean_object* v___x_1379_; lean_object* v_putStr_1380_; lean_object* v___x_1381_; 
v___x_1379_ = lean_get_stdout();
v_putStr_1380_ = lean_ctor_get(v___x_1379_, 4);
lean_inc_ref(v_putStr_1380_);
lean_dec_ref(v___x_1379_);
v___x_1381_ = lean_apply_2(v_putStr_1380_, v_s_1377_, lean_box(0));
return v___x_1381_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0___boxed(lean_object* v_s_1382_, lean_object* v_a_1383_){
_start:
{
lean_object* v_res_1384_; 
v_res_1384_ = l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(v_s_1382_);
return v_res_1384_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0(lean_object* v_s_1385_){
_start:
{
uint32_t v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; 
v___x_1387_ = 10;
v___x_1388_ = lean_string_push(v_s_1385_, v___x_1387_);
v___x_1389_ = l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(v___x_1388_);
return v___x_1389_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0___boxed(lean_object* v_s_1390_, lean_object* v_a_1391_){
_start:
{
lean_object* v_res_1392_; 
v_res_1392_ = l_IO_println___at___00Lean_Elab_printImports_spec__0(v_s_1390_);
return v_res_1392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(lean_object* v_as_1393_, size_t v_sz_1394_, size_t v_i_1395_, lean_object* v_b_1396_){
_start:
{
uint8_t v___x_1398_; 
v___x_1398_ = lean_usize_dec_lt(v_i_1395_, v_sz_1394_);
if (v___x_1398_ == 0)
{
lean_object* v___x_1399_; 
v___x_1399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1399_, 0, v_b_1396_);
return v___x_1399_;
}
else
{
lean_object* v_a_1400_; lean_object* v_module_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; 
v_a_1400_ = lean_array_uget_borrowed(v_as_1393_, v_i_1395_);
v_module_1401_ = lean_ctor_get(v_a_1400_, 0);
v___x_1402_ = lean_box(0);
lean_inc(v_module_1401_);
v___x_1403_ = l_Lean_findOLean(v_module_1401_);
if (lean_obj_tag(v___x_1403_) == 0)
{
lean_object* v_a_1404_; lean_object* v___x_1405_; 
v_a_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_a_1404_);
lean_dec_ref_known(v___x_1403_, 1);
v___x_1405_ = l_IO_println___at___00Lean_Elab_printImports_spec__0(v_a_1404_);
if (lean_obj_tag(v___x_1405_) == 0)
{
size_t v___x_1406_; size_t v___x_1407_; 
lean_dec_ref_known(v___x_1405_, 1);
v___x_1406_ = ((size_t)1ULL);
v___x_1407_ = lean_usize_add(v_i_1395_, v___x_1406_);
v_i_1395_ = v___x_1407_;
v_b_1396_ = v___x_1402_;
goto _start;
}
else
{
return v___x_1405_;
}
}
else
{
lean_object* v_a_1409_; lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1416_; 
v_a_1409_ = lean_ctor_get(v___x_1403_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v___x_1403_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1411_ = v___x_1403_;
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
else
{
lean_inc(v_a_1409_);
lean_dec(v___x_1403_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1414_; 
if (v_isShared_1412_ == 0)
{
v___x_1414_ = v___x_1411_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v_a_1409_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
return v___x_1414_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1___boxed(lean_object* v_as_1417_, lean_object* v_sz_1418_, lean_object* v_i_1419_, lean_object* v_b_1420_, lean_object* v___y_1421_){
_start:
{
size_t v_sz_boxed_1422_; size_t v_i_boxed_1423_; lean_object* v_res_1424_; 
v_sz_boxed_1422_ = lean_unbox_usize(v_sz_1418_);
lean_dec(v_sz_1418_);
v_i_boxed_1423_ = lean_unbox_usize(v_i_1419_);
lean_dec(v_i_1419_);
v_res_1424_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(v_as_1417_, v_sz_boxed_1422_, v_i_boxed_1423_, v_b_1420_);
lean_dec_ref(v_as_1417_);
return v_res_1424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImports(lean_object* v_input_1425_, lean_object* v_fileName_1426_){
_start:
{
lean_object* v___x_1428_; 
v___x_1428_ = l_Lean_Elab_parseImports(v_input_1425_, v_fileName_1426_);
if (lean_obj_tag(v___x_1428_) == 0)
{
lean_object* v_a_1429_; lean_object* v_fst_1430_; lean_object* v___x_1431_; size_t v_sz_1432_; size_t v___x_1433_; lean_object* v___x_1434_; 
v_a_1429_ = lean_ctor_get(v___x_1428_, 0);
lean_inc(v_a_1429_);
lean_dec_ref_known(v___x_1428_, 1);
v_fst_1430_ = lean_ctor_get(v_a_1429_, 0);
lean_inc(v_fst_1430_);
lean_dec(v_a_1429_);
v___x_1431_ = lean_box(0);
v_sz_1432_ = lean_array_size(v_fst_1430_);
v___x_1433_ = ((size_t)0ULL);
v___x_1434_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(v_fst_1430_, v_sz_1432_, v___x_1433_, v___x_1431_);
lean_dec(v_fst_1430_);
if (lean_obj_tag(v___x_1434_) == 0)
{
lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1441_; 
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1434_);
if (v_isSharedCheck_1441_ == 0)
{
lean_object* v_unused_1442_; 
v_unused_1442_ = lean_ctor_get(v___x_1434_, 0);
lean_dec(v_unused_1442_);
v___x_1436_ = v___x_1434_;
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
else
{
lean_dec(v___x_1434_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1439_; 
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 0, v___x_1431_);
v___x_1439_ = v___x_1436_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1431_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
}
else
{
return v___x_1434_;
}
}
else
{
lean_object* v_a_1443_; lean_object* v___x_1445_; uint8_t v_isShared_1446_; uint8_t v_isSharedCheck_1450_; 
v_a_1443_ = lean_ctor_get(v___x_1428_, 0);
v_isSharedCheck_1450_ = !lean_is_exclusive(v___x_1428_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1445_ = v___x_1428_;
v_isShared_1446_ = v_isSharedCheck_1450_;
goto v_resetjp_1444_;
}
else
{
lean_inc(v_a_1443_);
lean_dec(v___x_1428_);
v___x_1445_ = lean_box(0);
v_isShared_1446_ = v_isSharedCheck_1450_;
goto v_resetjp_1444_;
}
v_resetjp_1444_:
{
lean_object* v___x_1448_; 
if (v_isShared_1446_ == 0)
{
v___x_1448_ = v___x_1445_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_a_1443_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
return v___x_1448_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImports___boxed(lean_object* v_input_1451_, lean_object* v_fileName_1452_, lean_object* v_a_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l_Lean_Elab_printImports(v_input_1451_, v_fileName_1452_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(lean_object* v_a_1455_, lean_object* v_as_1456_, size_t v_sz_1457_, size_t v_i_1458_, lean_object* v_b_1459_){
_start:
{
uint8_t v___x_1461_; 
v___x_1461_ = lean_usize_dec_lt(v_i_1458_, v_sz_1457_);
if (v___x_1461_ == 0)
{
lean_object* v___x_1462_; 
lean_dec(v_a_1455_);
v___x_1462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1462_, 0, v_b_1459_);
return v___x_1462_;
}
else
{
lean_object* v_a_1463_; lean_object* v_module_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v_a_1463_ = lean_array_uget_borrowed(v_as_1456_, v_i_1458_);
v_module_1464_ = lean_ctor_get(v_a_1463_, 0);
v___x_1465_ = lean_box(0);
lean_inc(v_module_1464_);
lean_inc(v_a_1455_);
v___x_1466_ = l_Lean_findLean(v_a_1455_, v_module_1464_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v_a_1467_; lean_object* v___x_1468_; 
v_a_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_a_1467_);
lean_dec_ref_known(v___x_1466_, 1);
v___x_1468_ = l_IO_println___at___00Lean_Elab_printImports_spec__0(v_a_1467_);
if (lean_obj_tag(v___x_1468_) == 0)
{
size_t v___x_1469_; size_t v___x_1470_; 
lean_dec_ref_known(v___x_1468_, 1);
v___x_1469_ = ((size_t)1ULL);
v___x_1470_ = lean_usize_add(v_i_1458_, v___x_1469_);
v_i_1458_ = v___x_1470_;
v_b_1459_ = v___x_1465_;
goto _start;
}
else
{
lean_dec(v_a_1455_);
return v___x_1468_;
}
}
else
{
lean_object* v_a_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1479_; 
lean_dec(v_a_1455_);
v_a_1472_ = lean_ctor_get(v___x_1466_, 0);
v_isSharedCheck_1479_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1479_ == 0)
{
v___x_1474_ = v___x_1466_;
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_a_1472_);
lean_dec(v___x_1466_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v_a_1472_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0___boxed(lean_object* v_a_1480_, lean_object* v_as_1481_, lean_object* v_sz_1482_, lean_object* v_i_1483_, lean_object* v_b_1484_, lean_object* v___y_1485_){
_start:
{
size_t v_sz_boxed_1486_; size_t v_i_boxed_1487_; lean_object* v_res_1488_; 
v_sz_boxed_1486_ = lean_unbox_usize(v_sz_1482_);
lean_dec(v_sz_1482_);
v_i_boxed_1487_ = lean_unbox_usize(v_i_1483_);
lean_dec(v_i_1483_);
v_res_1488_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(v_a_1480_, v_as_1481_, v_sz_boxed_1486_, v_i_boxed_1487_, v_b_1484_);
lean_dec_ref(v_as_1481_);
return v_res_1488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs(lean_object* v_input_1489_, lean_object* v_fileName_1490_){
_start:
{
lean_object* v___x_1492_; 
v___x_1492_ = l_Lean_getSrcSearchPath();
if (lean_obj_tag(v___x_1492_) == 0)
{
lean_object* v_a_1493_; lean_object* v___x_1494_; 
v_a_1493_ = lean_ctor_get(v___x_1492_, 0);
lean_inc(v_a_1493_);
lean_dec_ref_known(v___x_1492_, 1);
v___x_1494_ = l_Lean_Elab_parseImports(v_input_1489_, v_fileName_1490_);
if (lean_obj_tag(v___x_1494_) == 0)
{
lean_object* v_a_1495_; lean_object* v_fst_1496_; lean_object* v___x_1497_; size_t v_sz_1498_; size_t v___x_1499_; lean_object* v___x_1500_; 
v_a_1495_ = lean_ctor_get(v___x_1494_, 0);
lean_inc(v_a_1495_);
lean_dec_ref_known(v___x_1494_, 1);
v_fst_1496_ = lean_ctor_get(v_a_1495_, 0);
lean_inc(v_fst_1496_);
lean_dec(v_a_1495_);
v___x_1497_ = lean_box(0);
v_sz_1498_ = lean_array_size(v_fst_1496_);
v___x_1499_ = ((size_t)0ULL);
v___x_1500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(v_a_1493_, v_fst_1496_, v_sz_1498_, v___x_1499_, v___x_1497_);
lean_dec(v_fst_1496_);
if (lean_obj_tag(v___x_1500_) == 0)
{
lean_object* v___x_1502_; uint8_t v_isShared_1503_; uint8_t v_isSharedCheck_1507_; 
v_isSharedCheck_1507_ = !lean_is_exclusive(v___x_1500_);
if (v_isSharedCheck_1507_ == 0)
{
lean_object* v_unused_1508_; 
v_unused_1508_ = lean_ctor_get(v___x_1500_, 0);
lean_dec(v_unused_1508_);
v___x_1502_ = v___x_1500_;
v_isShared_1503_ = v_isSharedCheck_1507_;
goto v_resetjp_1501_;
}
else
{
lean_dec(v___x_1500_);
v___x_1502_ = lean_box(0);
v_isShared_1503_ = v_isSharedCheck_1507_;
goto v_resetjp_1501_;
}
v_resetjp_1501_:
{
lean_object* v___x_1505_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 0, v___x_1497_);
v___x_1505_ = v___x_1502_;
goto v_reusejp_1504_;
}
else
{
lean_object* v_reuseFailAlloc_1506_; 
v_reuseFailAlloc_1506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1506_, 0, v___x_1497_);
v___x_1505_ = v_reuseFailAlloc_1506_;
goto v_reusejp_1504_;
}
v_reusejp_1504_:
{
return v___x_1505_;
}
}
}
else
{
return v___x_1500_;
}
}
else
{
lean_object* v_a_1509_; lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1516_; 
lean_dec(v_a_1493_);
v_a_1509_ = lean_ctor_get(v___x_1494_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v___x_1494_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1511_ = v___x_1494_;
v_isShared_1512_ = v_isSharedCheck_1516_;
goto v_resetjp_1510_;
}
else
{
lean_inc(v_a_1509_);
lean_dec(v___x_1494_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1516_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v___x_1514_; 
if (v_isShared_1512_ == 0)
{
v___x_1514_ = v___x_1511_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v_a_1509_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
}
}
else
{
lean_object* v_a_1517_; lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1524_; 
lean_dec(v_fileName_1490_);
lean_dec_ref(v_input_1489_);
v_a_1517_ = lean_ctor_get(v___x_1492_, 0);
v_isSharedCheck_1524_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1524_ == 0)
{
v___x_1519_ = v___x_1492_;
v_isShared_1520_ = v_isSharedCheck_1524_;
goto v_resetjp_1518_;
}
else
{
lean_inc(v_a_1517_);
lean_dec(v___x_1492_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1524_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v___x_1522_; 
if (v_isShared_1520_ == 0)
{
v___x_1522_ = v___x_1519_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v_a_1517_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
return v___x_1522_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs___boxed(lean_object* v_input_1525_, lean_object* v_fileName_1526_, lean_object* v_a_1527_){
_start:
{
lean_object* v_res_1528_; 
v_res_1528_ = l_Lean_Elab_printImportSrcs(v_input_1525_, v_fileName_1526_);
return v_res_1528_;
}
}
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_DeprecatedModule(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ReadRecord(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Import(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DeprecatedModule(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Import(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* initialize_Lean_DeprecatedModule(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* initialize_Lean_Util_ReadRecord(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Import(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DeprecatedModule(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Import(builtin);
}
#ifdef __cplusplus
}
#endif
