// Lean compiler output
// Module: Lean.Compiler.IR.CompilerM
// Imports: public import Lean.Compiler.IR.Format public import Lean.Compiler.ExportAttr public import Lean.Compiler.LCNF.PublicDeclsExt import Lean.Compiler.InitAttr import all Lean.Compiler.ModPkgExt import all Lean.Environment import Init.Data.Format.Macro import all Lean.Compiler.LCNF.Basic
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
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_IR_Decl_name(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_get_export_name_for(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_isDeclMeta(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_isDeclPublic(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_isBoxedName(lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
uint8_t l_Lean_isExtern(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_IR_formatDecl(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Compiler_LCNF_CtorInfo_checkValid_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_thunk_pure(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkBoxedName(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* lean_usage_note_found_provider(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_throwError___at___00Lean_Compiler_LCNF_CtorInfo_checkValid_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_regularInitAttr;
extern lean_object* l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_LogEntry_fmt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__0 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__0_value;
static const lean_string_object l_Lean_IR_LogEntry_fmt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__1 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__1_value;
static lean_once_cell_t l_Lean_IR_LogEntry_fmt___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_LogEntry_fmt___closed__2;
static lean_once_cell_t l_Lean_IR_LogEntry_fmt___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_LogEntry_fmt___closed__3;
static const lean_ctor_object l_Lean_IR_LogEntry_fmt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_IR_LogEntry_fmt___closed__0_value)}};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__4 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__4_value;
static const lean_ctor_object l_Lean_IR_LogEntry_fmt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_IR_LogEntry_fmt___closed__1_value)}};
static const lean_object* l_Lean_IR_LogEntry_fmt___closed__5 = (const lean_object*)&l_Lean_IR_LogEntry_fmt___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_fmt(lean_object*);
static const lean_closure_object l_Lean_IR_LogEntry_instToFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_LogEntry_fmt, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_LogEntry_instToFormat___closed__0 = (const lean_object*)&l_Lean_IR_LogEntry_instToFormat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_IR_LogEntry_instToFormat = (const lean_object*)&l_Lean_IR_LogEntry_instToFormat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_format(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_format___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString___boxed(lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0;
static const lean_string_object l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_log___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_Lean_IR_log___closed__0 = (const lean_object*)&l_Lean_IR_log___closed__0_value;
static const lean_string_object l_Lean_IR_log___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IR"};
static const lean_object* l_Lean_IR_log___closed__1 = (const lean_object*)&l_Lean_IR_log___closed__1_value;
static const lean_ctor_object l_Lean_IR_log___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_log___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l_Lean_IR_log___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_IR_log___closed__2_value_aux_0),((lean_object*)&l_Lean_IR_log___closed__1_value),LEAN_SCALAR_PTR_LITERAL(158, 183, 71, 31, 86, 224, 207, 192)}};
static const lean_object* l_Lean_IR_log___closed__2 = (const lean_object*)&l_Lean_IR_log___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_IR_log(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_log___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_tracePrefixOptionName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__0 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__0_value;
static const lean_string_object l_Lean_IR_tracePrefixOptionName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compiler"};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__1 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__1_value;
static const lean_string_object l_Lean_IR_tracePrefixOptionName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__2 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__2_value;
static const lean_ctor_object l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_0),((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__1_value),LEAN_SCALAR_PTR_LITERAL(34, 121, 176, 5, 201, 231, 94, 72)}};
static const lean_ctor_object l_Lean_IR_tracePrefixOptionName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value_aux_1),((lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__2_value),LEAN_SCALAR_PTR_LITERAL(48, 180, 88, 7, 84, 16, 192, 27)}};
static const lean_object* l_Lean_IR_tracePrefixOptionName___closed__3 = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value;
LEAN_EXPORT const lean_object* l_Lean_IR_tracePrefixOptionName = (const lean_object*)&l_Lean_IR_tracePrefixOptionName___closed__3_value;
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logDecls(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls(lean_object*);
static const lean_array_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0_value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(135, 186, 94, 176, 136, 38, 52, 11)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__1(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "declMapExt"};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__5_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_IR_log___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 220, 115, 150, 240, 139, 111, 12)}};
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__6_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(176, 236, 150, 45, 29, 146, 124, 106)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__9_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__7_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__8_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__10_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__12_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__12_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__12_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_declMapExt;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0;
static const lean_ctor_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__1 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__1_value;
LEAN_EXPORT lean_object* lean_ir_export_entries(lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_findEnvDecl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_IR_findEnvDecl___closed__0;
static lean_once_cell_t l_Lean_IR_findEnvDecl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_findEnvDecl___closed__1;
static lean_once_cell_t l_Lean_IR_findEnvDecl___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_findEnvDecl___closed__2;
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_ir_find_env_decl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_ir_find_env_decl_boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_has_compile_error(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_hasCompileError___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_getDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unknown declaration `"};
static const lean_object* l_Lean_IR_getDecl___closed__0 = (const lean_object*)&l_Lean_IR_getDecl___closed__0_value;
static const lean_string_object l_Lean_IR_getDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_IR_getDecl___closed__1 = (const lean_object*)&l_Lean_IR_getDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_getDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecls(lean_object*);
static lean_once_cell_t l_Lean_IR_addDecl___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_addDecl___redArg___closed__0;
static lean_once_cell_t l_Lean_IR_addDecl___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_addDecl___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecls(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_addDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_decl_get_sorry_dep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(uint8_t, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0_value;
LEAN_EXPORT lean_object* lean_get_ir_extra_const_names(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_IR_LogEntry_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_cls_7_; lean_object* v_decls_8_; lean_object* v___x_9_; 
v_cls_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_cls_7_);
v_decls_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_decls_8_);
lean_dec_ref_known(v_t_5_, 2);
v___x_9_ = lean_apply_2(v_k_6_, v_cls_7_, v_decls_8_);
return v___x_9_;
}
else
{
lean_object* v_msg_10_; lean_object* v___x_11_; 
v_msg_10_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_msg_10_);
lean_dec_ref_known(v_t_5_, 1);
v___x_11_ = lean_apply_1(v_k_6_, v_msg_10_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim(lean_object* v_motive_12_, lean_object* v_ctorIdx_13_, lean_object* v_t_14_, lean_object* v_h_15_, lean_object* v_k_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_14_, v_k_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_IR_LogEntry_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_20_, v_h_21_, v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim___redArg(lean_object* v_t_24_, lean_object* v_step_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_24_, v_step_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_step_elim(lean_object* v_motive_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_step_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_28_, v_step_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim___redArg(lean_object* v_t_32_, lean_object* v_message_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_32_, v_message_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_message_elim(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_message_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_IR_LogEntry_ctorElim___redArg(v_t_36_, v_message_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__0(lean_object* v_as_40_, size_t v_i_41_, size_t v_stop_42_, lean_object* v_b_43_){
_start:
{
uint8_t v___x_44_; 
v___x_44_ = lean_usize_dec_eq(v_i_41_, v_stop_42_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; size_t v___x_51_; size_t v___x_52_; 
v___x_45_ = lean_array_uget_borrowed(v_as_40_, v_i_41_);
v___x_46_ = lean_box(1);
v___x_47_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_47_, 0, v_b_43_);
lean_ctor_set(v___x_47_, 1, v___x_46_);
v___x_48_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_45_);
v___x_49_ = l_Lean_IR_formatDecl(v___x_45_, v___x_48_);
v___x_50_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_47_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
v___x_51_ = ((size_t)1ULL);
v___x_52_ = lean_usize_add(v_i_41_, v___x_51_);
v_i_41_ = v___x_52_;
v_b_43_ = v___x_50_;
goto _start;
}
else
{
return v_b_43_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__0___boxed(lean_object* v_as_54_, lean_object* v_i_55_, lean_object* v_stop_56_, lean_object* v_b_57_){
_start:
{
size_t v_i_boxed_58_; size_t v_stop_boxed_59_; lean_object* v_res_60_; 
v_i_boxed_58_ = lean_unbox_usize(v_i_55_);
lean_dec(v_i_55_);
v_stop_boxed_59_ = lean_unbox_usize(v_stop_56_);
lean_dec(v_stop_56_);
v_res_60_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__0(v_as_54_, v_i_boxed_58_, v_stop_boxed_59_, v_b_57_);
lean_dec_ref(v_as_54_);
return v_res_60_;
}
}
static lean_object* _init_l_Lean_IR_LogEntry_fmt___closed__2(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = ((lean_object*)(l_Lean_IR_LogEntry_fmt___closed__0));
v___x_64_ = lean_string_length(v___x_63_);
return v___x_64_;
}
}
static lean_object* _init_l_Lean_IR_LogEntry_fmt___closed__3(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_obj_once(&l_Lean_IR_LogEntry_fmt___closed__2, &l_Lean_IR_LogEntry_fmt___closed__2_once, _init_l_Lean_IR_LogEntry_fmt___closed__2);
v___x_66_ = lean_nat_to_int(v___x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_LogEntry_fmt(lean_object* v_x_71_){
_start:
{
if (lean_obj_tag(v_x_71_) == 0)
{
lean_object* v_cls_72_; lean_object* v_decls_73_; lean_object* v___x_75_; uint8_t v_isShared_76_; uint8_t v_isSharedCheck_99_; 
v_cls_72_ = lean_ctor_get(v_x_71_, 0);
v_decls_73_ = lean_ctor_get(v_x_71_, 1);
v_isSharedCheck_99_ = !lean_is_exclusive(v_x_71_);
if (v_isSharedCheck_99_ == 0)
{
v___x_75_ = v_x_71_;
v_isShared_76_ = v_isSharedCheck_99_;
goto v_resetjp_74_;
}
else
{
lean_inc(v_decls_73_);
lean_inc(v_cls_72_);
lean_dec(v_x_71_);
v___x_75_ = lean_box(0);
v_isShared_76_ = v_isSharedCheck_99_;
goto v_resetjp_74_;
}
v_resetjp_74_:
{
uint8_t v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_83_; 
v___x_77_ = 1;
v___x_78_ = l_Lean_Name_toString(v_cls_72_, v___x_77_);
v___x_79_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
v___x_80_ = lean_obj_once(&l_Lean_IR_LogEntry_fmt___closed__3, &l_Lean_IR_LogEntry_fmt___closed__3_once, _init_l_Lean_IR_LogEntry_fmt___closed__3);
v___x_81_ = ((lean_object*)(l_Lean_IR_LogEntry_fmt___closed__4));
if (v_isShared_76_ == 0)
{
lean_ctor_set_tag(v___x_75_, 5);
lean_ctor_set(v___x_75_, 1, v___x_79_);
lean_ctor_set(v___x_75_, 0, v___x_81_);
v___x_83_ = v___x_75_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_98_, 1, v___x_79_);
v___x_83_ = v_reuseFailAlloc_98_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_84_ = ((lean_object*)(l_Lean_IR_LogEntry_fmt___closed__5));
v___x_85_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_83_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_86_, 0, v___x_80_);
lean_ctor_set(v___x_86_, 1, v___x_85_);
v___x_87_ = 0;
v___x_88_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_88_, 0, v___x_86_);
lean_ctor_set_uint8(v___x_88_, sizeof(void*)*1, v___x_87_);
v___x_89_ = lean_box(0);
v___x_90_ = lean_unsigned_to_nat(0u);
v___x_91_ = lean_array_get_size(v_decls_73_);
v___x_92_ = lean_nat_dec_lt(v___x_90_, v___x_91_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; 
lean_dec_ref(v_decls_73_);
v___x_93_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_88_);
lean_ctor_set(v___x_93_, 1, v___x_89_);
return v___x_93_;
}
else
{
size_t v___x_94_; size_t v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_94_ = ((size_t)0ULL);
v___x_95_ = lean_usize_of_nat(v___x_91_);
v___x_96_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_LogEntry_fmt_spec__0(v_decls_73_, v___x_94_, v___x_95_, v___x_89_);
lean_dec_ref(v_decls_73_);
v___x_97_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_88_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
return v___x_97_;
}
}
}
}
else
{
lean_object* v_msg_100_; 
v_msg_100_ = lean_ctor_get(v_x_71_, 0);
lean_inc(v_msg_100_);
lean_dec_ref_known(v_x_71_, 1);
return v_msg_100_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(lean_object* v_as_103_, size_t v_i_104_, size_t v_stop_105_, lean_object* v_b_106_){
_start:
{
uint8_t v___x_107_; 
v___x_107_ = lean_usize_dec_eq(v_i_104_, v_stop_105_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; size_t v___x_113_; size_t v___x_114_; 
v___x_108_ = lean_array_uget_borrowed(v_as_103_, v_i_104_);
v___x_109_ = lean_box(1);
v___x_110_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_110_, 0, v_b_106_);
lean_ctor_set(v___x_110_, 1, v___x_109_);
lean_inc(v___x_108_);
v___x_111_ = l_Lean_IR_LogEntry_fmt(v___x_108_);
v___x_112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_110_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = ((size_t)1ULL);
v___x_114_ = lean_usize_add(v_i_104_, v___x_113_);
v_i_104_ = v___x_114_;
v_b_106_ = v___x_112_;
goto _start;
}
else
{
return v_b_106_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0___boxed(lean_object* v_as_116_, lean_object* v_i_117_, lean_object* v_stop_118_, lean_object* v_b_119_){
_start:
{
size_t v_i_boxed_120_; size_t v_stop_boxed_121_; lean_object* v_res_122_; 
v_i_boxed_120_ = lean_unbox_usize(v_i_117_);
lean_dec(v_i_117_);
v_stop_boxed_121_ = lean_unbox_usize(v_stop_118_);
lean_dec(v_stop_118_);
v_res_122_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(v_as_116_, v_i_boxed_120_, v_stop_boxed_121_, v_b_119_);
lean_dec_ref(v_as_116_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_format(lean_object* v_log_123_){
_start:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_124_ = lean_box(0);
v___x_125_ = lean_unsigned_to_nat(0u);
v___x_126_ = lean_array_get_size(v_log_123_);
v___x_127_ = lean_nat_dec_lt(v___x_125_, v___x_126_);
if (v___x_127_ == 0)
{
return v___x_124_;
}
else
{
size_t v___x_128_; size_t v___x_129_; lean_object* v___x_130_; 
v___x_128_ = ((size_t)0ULL);
v___x_129_ = lean_usize_of_nat(v___x_126_);
v___x_130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Log_format_spec__0(v_log_123_, v___x_128_, v___x_129_, v___x_124_);
return v___x_130_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_format___boxed(lean_object* v_log_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lean_IR_Log_format(v_log_131_);
lean_dec_ref(v_log_131_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString(lean_object* v_log_133_){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_134_ = l_Lean_IR_Log_format(v_log_133_);
v___x_135_ = l_Std_Format_defWidth;
v___x_136_ = lean_unsigned_to_nat(0u);
v___x_137_ = l_Std_Format_pretty(v___x_134_, v___x_135_, v___x_136_, v___x_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Log_toString___boxed(lean_object* v_log_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Lean_IR_Log_toString(v_log_138_);
lean_dec_ref(v_log_138_);
return v_res_139_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0(void){
_start:
{
lean_object* v___x_140_; double v___x_141_; 
v___x_140_ = lean_unsigned_to_nat(0u);
v___x_141_ = lean_float_of_nat(v___x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0(lean_object* v_cls_145_, lean_object* v_msg_146_, lean_object* v___y_147_, lean_object* v___y_148_){
_start:
{
lean_object* v_ref_150_; lean_object* v___x_151_; lean_object* v_a_152_; lean_object* v___x_154_; uint8_t v_isShared_155_; uint8_t v_isSharedCheck_197_; 
v_ref_150_ = lean_ctor_get(v___y_147_, 2);
v___x_151_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Compiler_LCNF_CtorInfo_checkValid_spec__0_spec__0(v_msg_146_, v___y_147_, v___y_148_);
v_a_152_ = lean_ctor_get(v___x_151_, 0);
v_isSharedCheck_197_ = !lean_is_exclusive(v___x_151_);
if (v_isSharedCheck_197_ == 0)
{
v___x_154_ = v___x_151_;
v_isShared_155_ = v_isSharedCheck_197_;
goto v_resetjp_153_;
}
else
{
lean_inc(v_a_152_);
lean_dec(v___x_151_);
v___x_154_ = lean_box(0);
v_isShared_155_ = v_isSharedCheck_197_;
goto v_resetjp_153_;
}
v_resetjp_153_:
{
lean_object* v___x_156_; lean_object* v_traceState_157_; lean_object* v_env_158_; lean_object* v_nextMacroScope_159_; lean_object* v_ngen_160_; lean_object* v_auxDeclNGen_161_; lean_object* v_cache_162_; lean_object* v_recordedDeps_163_; lean_object* v_messages_164_; lean_object* v_infoState_165_; lean_object* v_snapshotTasks_166_; lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_196_; 
v___x_156_ = lean_st_ref_take(v___y_148_);
v_traceState_157_ = lean_ctor_get(v___x_156_, 4);
v_env_158_ = lean_ctor_get(v___x_156_, 0);
v_nextMacroScope_159_ = lean_ctor_get(v___x_156_, 1);
v_ngen_160_ = lean_ctor_get(v___x_156_, 2);
v_auxDeclNGen_161_ = lean_ctor_get(v___x_156_, 3);
v_cache_162_ = lean_ctor_get(v___x_156_, 5);
v_recordedDeps_163_ = lean_ctor_get(v___x_156_, 6);
v_messages_164_ = lean_ctor_get(v___x_156_, 7);
v_infoState_165_ = lean_ctor_get(v___x_156_, 8);
v_snapshotTasks_166_ = lean_ctor_get(v___x_156_, 9);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_156_);
if (v_isSharedCheck_196_ == 0)
{
v___x_168_ = v___x_156_;
v_isShared_169_ = v_isSharedCheck_196_;
goto v_resetjp_167_;
}
else
{
lean_inc(v_snapshotTasks_166_);
lean_inc(v_infoState_165_);
lean_inc(v_messages_164_);
lean_inc(v_recordedDeps_163_);
lean_inc(v_cache_162_);
lean_inc(v_traceState_157_);
lean_inc(v_auxDeclNGen_161_);
lean_inc(v_ngen_160_);
lean_inc(v_nextMacroScope_159_);
lean_inc(v_env_158_);
lean_dec(v___x_156_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_196_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
uint64_t v_tid_170_; lean_object* v_traces_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_195_; 
v_tid_170_ = lean_ctor_get_uint64(v_traceState_157_, sizeof(void*)*1);
v_traces_171_ = lean_ctor_get(v_traceState_157_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v_traceState_157_);
if (v_isSharedCheck_195_ == 0)
{
v___x_173_ = v_traceState_157_;
v_isShared_174_ = v_isSharedCheck_195_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_traces_171_);
lean_dec(v_traceState_157_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_195_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; lean_object* v___x_176_; double v___x_177_; uint8_t v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_186_; 
v___x_175_ = lean_box(0);
v___x_176_ = lean_box(0);
v___x_177_ = lean_float_once(&l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0, &l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0_once, _init_l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__0);
v___x_178_ = 0;
v___x_179_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__1));
v___x_180_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_180_, 0, v_cls_145_);
lean_ctor_set(v___x_180_, 1, v___x_176_);
lean_ctor_set(v___x_180_, 2, v___x_179_);
lean_ctor_set_float(v___x_180_, sizeof(void*)*3, v___x_177_);
lean_ctor_set_float(v___x_180_, sizeof(void*)*3 + 8, v___x_177_);
lean_ctor_set_uint8(v___x_180_, sizeof(void*)*3 + 16, v___x_178_);
v___x_181_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_IR_log_spec__0___closed__2));
v___x_182_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_182_, 0, v___x_180_);
lean_ctor_set(v___x_182_, 1, v_a_152_);
lean_ctor_set(v___x_182_, 2, v___x_181_);
lean_inc(v_ref_150_);
v___x_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_183_, 0, v_ref_150_);
lean_ctor_set(v___x_183_, 1, v___x_182_);
v___x_184_ = l_Lean_PersistentArray_push___redArg(v_traces_171_, v___x_183_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_184_);
v___x_186_ = v___x_173_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_184_);
lean_ctor_set_uint64(v_reuseFailAlloc_194_, sizeof(void*)*1, v_tid_170_);
v___x_186_ = v_reuseFailAlloc_194_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
lean_object* v___x_188_; 
if (v_isShared_169_ == 0)
{
lean_ctor_set(v___x_168_, 4, v___x_186_);
v___x_188_ = v___x_168_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_env_158_);
lean_ctor_set(v_reuseFailAlloc_193_, 1, v_nextMacroScope_159_);
lean_ctor_set(v_reuseFailAlloc_193_, 2, v_ngen_160_);
lean_ctor_set(v_reuseFailAlloc_193_, 3, v_auxDeclNGen_161_);
lean_ctor_set(v_reuseFailAlloc_193_, 4, v___x_186_);
lean_ctor_set(v_reuseFailAlloc_193_, 5, v_cache_162_);
lean_ctor_set(v_reuseFailAlloc_193_, 6, v_recordedDeps_163_);
lean_ctor_set(v_reuseFailAlloc_193_, 7, v_messages_164_);
lean_ctor_set(v_reuseFailAlloc_193_, 8, v_infoState_165_);
lean_ctor_set(v_reuseFailAlloc_193_, 9, v_snapshotTasks_166_);
v___x_188_ = v_reuseFailAlloc_193_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
lean_object* v___x_189_; lean_object* v___x_191_; 
v___x_189_ = lean_st_ref_put(v___y_148_, v___x_188_);
if (v_isShared_155_ == 0)
{
lean_ctor_set(v___x_154_, 0, v___x_175_);
v___x_191_ = v___x_154_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___x_175_);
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
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_IR_log_spec__0___boxed(lean_object* v_cls_198_, lean_object* v_msg_199_, lean_object* v___y_200_, lean_object* v___y_201_, lean_object* v___y_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Lean_addTrace___at___00Lean_IR_log_spec__0(v_cls_198_, v_msg_199_, v___y_200_, v___y_201_);
lean_dec(v___y_201_);
lean_dec_ref(v___y_200_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_log(lean_object* v_entry_209_, lean_object* v_a_210_, lean_object* v_a_211_){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_213_ = ((lean_object*)(l_Lean_IR_log___closed__2));
v___x_214_ = l_Lean_IR_LogEntry_fmt(v_entry_209_);
v___x_215_ = l_Lean_MessageData_ofFormat(v___x_214_);
v___x_216_ = l_Lean_addTrace___at___00Lean_IR_log_spec__0(v___x_213_, v___x_215_, v_a_210_, v_a_211_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_log___boxed(lean_object* v_entry_217_, lean_object* v_a_218_, lean_object* v_a_219_, lean_object* v_a_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Lean_IR_log(v_entry_217_, v_a_218_, v_a_219_);
lean_dec(v_a_219_);
lean_dec_ref(v_a_218_);
return v_res_221_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(lean_object* v_opts_230_, lean_object* v_optName_231_){
_start:
{
lean_object* v_map_232_; lean_object* v___x_239_; 
v_map_232_ = lean_ctor_get(v_opts_230_, 0);
v___x_239_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_232_, v_optName_231_);
if (lean_obj_tag(v___x_239_) == 1)
{
lean_object* v_val_240_; 
v_val_240_ = lean_ctor_get(v___x_239_, 0);
lean_inc(v_val_240_);
lean_dec_ref_known(v___x_239_, 1);
if (lean_obj_tag(v_val_240_) == 1)
{
uint8_t v_v_241_; 
v_v_241_ = lean_ctor_get_uint8(v_val_240_, 0);
lean_dec_ref_known(v_val_240_, 0);
return v_v_241_;
}
else
{
lean_dec(v_val_240_);
goto v___jp_233_;
}
}
else
{
lean_dec(v___x_239_);
goto v___jp_233_;
}
v___jp_233_:
{
lean_object* v___x_234_; uint8_t v___x_235_; lean_object* v___x_236_; 
v___x_234_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_235_ = 0;
v___x_236_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_232_, v___x_234_);
if (lean_obj_tag(v___x_236_) == 0)
{
return v___x_235_;
}
else
{
lean_object* v_val_237_; 
v_val_237_ = lean_ctor_get(v___x_236_, 0);
lean_inc(v_val_237_);
lean_dec_ref_known(v___x_236_, 1);
if (lean_obj_tag(v_val_237_) == 1)
{
uint8_t v_v_238_; 
v_v_238_ = lean_ctor_get_uint8(v_val_237_, 0);
lean_dec_ref_known(v_val_237_, 0);
return v_v_238_;
}
else
{
lean_dec(v_val_237_);
return v___x_235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor___boxed(lean_object* v_opts_242_, lean_object* v_optName_243_){
_start:
{
uint8_t v_res_244_; lean_object* v_r_245_; 
v_res_244_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(v_opts_242_, v_optName_243_);
lean_dec(v_optName_243_);
lean_dec_ref(v_opts_242_);
v_r_245_ = lean_box(v_res_244_);
return v_r_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(lean_object* v_optName_246_, lean_object* v_cls_247_, lean_object* v_decls_248_, lean_object* v_a_249_, lean_object* v_a_250_){
_start:
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_249_);
v___x_253_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(v___x_252_, v_optName_246_);
lean_dec_ref(v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec_ref(v_decls_248_);
lean_dec(v_cls_247_);
v___x_254_ = lean_box(0);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_254_);
return v___x_255_;
}
else
{
lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_256_, 0, v_cls_247_);
lean_ctor_set(v___x_256_, 1, v_decls_248_);
v___x_257_ = l_Lean_IR_log(v___x_256_, v_a_249_, v_a_250_);
return v___x_257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux___boxed(lean_object* v_optName_258_, lean_object* v_cls_259_, lean_object* v_decls_260_, lean_object* v_a_261_, lean_object* v_a_262_, lean_object* v_a_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(v_optName_258_, v_cls_259_, v_decls_260_, v_a_261_, v_a_262_);
lean_dec(v_a_262_);
lean_dec_ref(v_a_261_);
lean_dec(v_optName_258_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logDecls(lean_object* v_cls_265_, lean_object* v_decl_266_, lean_object* v_a_267_, lean_object* v_a_268_){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_270_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
lean_inc(v_cls_265_);
v___x_271_ = l_Lean_Name_append(v___x_270_, v_cls_265_);
v___x_272_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logDeclsAux(v___x_271_, v_cls_265_, v_decl_266_, v_a_267_, v_a_268_);
lean_dec(v___x_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logDecls___boxed(lean_object* v_cls_273_, lean_object* v_decl_274_, lean_object* v_a_275_, lean_object* v_a_276_, lean_object* v_a_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l_Lean_IR_logDecls(v_cls_273_, v_decl_274_, v_a_275_, v_a_276_);
lean_dec(v_a_276_);
lean_dec_ref(v_a_275_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(lean_object* v_inst_279_, lean_object* v_optName_280_, lean_object* v_a_281_, lean_object* v_a_282_, lean_object* v_a_283_){
_start:
{
lean_object* v___x_285_; uint8_t v___x_286_; 
v___x_285_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_282_);
v___x_286_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_isLogEnabledFor(v___x_285_, v_optName_280_);
lean_dec_ref(v___x_285_);
if (v___x_286_ == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; 
lean_dec(v_a_281_);
lean_dec_ref(v_inst_279_);
v___x_287_ = lean_box(0);
v___x_288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_288_, 0, v___x_287_);
return v___x_288_;
}
else
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; 
v___x_289_ = lean_apply_1(v_inst_279_, v_a_281_);
v___x_290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_290_, 0, v___x_289_);
v___x_291_ = l_Lean_IR_log(v___x_290_, v_a_282_, v_a_283_);
return v___x_291_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg___boxed(lean_object* v_inst_292_, lean_object* v_optName_293_, lean_object* v_a_294_, lean_object* v_a_295_, lean_object* v_a_296_, lean_object* v_a_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_292_, v_optName_293_, v_a_294_, v_a_295_, v_a_296_);
lean_dec(v_a_296_);
lean_dec_ref(v_a_295_);
lean_dec(v_optName_293_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux(lean_object* v_00_u03b1_299_, lean_object* v_inst_300_, lean_object* v_optName_301_, lean_object* v_a_302_, lean_object* v_a_303_, lean_object* v_a_304_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_300_, v_optName_301_, v_a_302_, v_a_303_, v_a_304_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___boxed(lean_object* v_00_u03b1_307_, lean_object* v_inst_308_, lean_object* v_optName_309_, lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux(v_00_u03b1_307_, v_inst_308_, v_optName_309_, v_a_310_, v_a_311_, v_a_312_);
lean_dec(v_a_312_);
lean_dec_ref(v_a_311_);
lean_dec(v_optName_309_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg(lean_object* v_inst_315_, lean_object* v_cls_316_, lean_object* v_a_317_, lean_object* v_a_318_, lean_object* v_a_319_){
_start:
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_321_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_322_ = l_Lean_Name_append(v___x_321_, v_cls_316_);
v___x_323_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_315_, v___x_322_, v_a_317_, v_a_318_, v_a_319_);
lean_dec(v___x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___redArg___boxed(lean_object* v_inst_324_, lean_object* v_cls_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_IR_logMessageIf___redArg(v_inst_324_, v_cls_325_, v_a_326_, v_a_327_, v_a_328_);
lean_dec(v_a_328_);
lean_dec_ref(v_a_327_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf(lean_object* v_00_u03b1_331_, lean_object* v_inst_332_, lean_object* v_cls_333_, lean_object* v_a_334_, lean_object* v_a_335_, lean_object* v_a_336_){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_338_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_339_ = l_Lean_Name_append(v___x_338_, v_cls_333_);
v___x_340_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_332_, v___x_339_, v_a_334_, v_a_335_, v_a_336_);
lean_dec(v___x_339_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessageIf___boxed(lean_object* v_00_u03b1_341_, lean_object* v_inst_342_, lean_object* v_cls_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_, lean_object* v_a_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lean_IR_logMessageIf(v_00_u03b1_341_, v_inst_342_, v_cls_343_, v_a_344_, v_a_345_, v_a_346_);
lean_dec(v_a_346_);
lean_dec_ref(v_a_345_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg(lean_object* v_inst_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_355_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_349_, v___x_354_, v_a_350_, v_a_351_, v_a_352_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___redArg___boxed(lean_object* v_inst_356_, lean_object* v_a_357_, lean_object* v_a_358_, lean_object* v_a_359_, lean_object* v_a_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lean_IR_logMessage___redArg(v_inst_356_, v_a_357_, v_a_358_, v_a_359_);
lean_dec(v_a_359_);
lean_dec_ref(v_a_358_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage(lean_object* v_00_u03b1_362_, lean_object* v_inst_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_){
_start:
{
lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_368_ = ((lean_object*)(l_Lean_IR_tracePrefixOptionName));
v___x_369_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_logMessageIfAux___redArg(v_inst_363_, v___x_368_, v_a_364_, v_a_365_, v_a_366_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_logMessage___boxed(lean_object* v_00_u03b1_370_, lean_object* v_inst_371_, lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_, lean_object* v_a_375_){
_start:
{
lean_object* v_res_376_; 
v_res_376_ = l_Lean_IR_logMessage(v_00_u03b1_370_, v_inst_371_, v_a_372_, v_a_373_, v_a_374_);
lean_dec(v_a_374_);
lean_dec_ref(v_a_373_);
return v_res_376_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt(lean_object* v_a_377_, lean_object* v_b_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_379_ = l_Lean_IR_Decl_name(v_a_377_);
v___x_380_ = l_Lean_IR_Decl_name(v_b_378_);
v___x_381_ = l_Lean_Name_quickLt(v___x_379_, v___x_380_);
lean_dec(v___x_380_);
lean_dec(v___x_379_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt___boxed(lean_object* v_a_382_, lean_object* v_b_383_){
_start:
{
uint8_t v_res_384_; lean_object* v_r_385_; 
v_res_384_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_declLt(v_a_382_, v_b_383_);
lean_dec_ref(v_b_383_);
lean_dec_ref(v_a_382_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls(lean_object* v_decls_387_){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_388_ = lean_array_get_size(v_decls_387_);
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_nat_dec_eq(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___y_395_; uint8_t v___x_399_; 
v___x_391_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0));
v___x_392_ = lean_unsigned_to_nat(1u);
v___x_393_ = lean_nat_sub(v___x_388_, v___x_392_);
v___x_399_ = lean_nat_dec_le(v___x_389_, v___x_393_);
if (v___x_399_ == 0)
{
lean_inc(v___x_393_);
v___y_395_ = v___x_393_;
goto v___jp_394_;
}
else
{
v___y_395_ = v___x_389_;
goto v___jp_394_;
}
v___jp_394_:
{
uint8_t v___x_396_; 
v___x_396_ = lean_nat_dec_le(v___y_395_, v___x_393_);
if (v___x_396_ == 0)
{
lean_object* v___x_397_; 
lean_dec(v___x_393_);
lean_inc(v___y_395_);
v___x_397_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_391_, v___x_388_, v_decls_387_, v___y_395_, v___y_395_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_395_);
return v___x_397_;
}
else
{
lean_object* v___x_398_; 
v___x_398_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_391_, v___x_388_, v_decls_387_, v___y_395_, v___x_393_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___x_393_);
return v___x_398_;
}
}
}
else
{
return v_decls_387_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f(lean_object* v_decls_403_, lean_object* v_declName_404_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; 
v___x_405_ = lean_unsigned_to_nat(0u);
v___x_406_ = lean_array_get_size(v_decls_403_);
v___x_407_ = lean_nat_dec_lt(v___x_405_, v___x_406_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; 
lean_dec(v_declName_404_);
v___x_408_ = lean_box(0);
return v___x_408_;
}
else
{
lean_object* v___x_409_; lean_object* v___x_410_; uint8_t v___x_411_; 
v___x_409_ = lean_unsigned_to_nat(1u);
v___x_410_ = lean_nat_sub(v___x_406_, v___x_409_);
v___x_411_ = lean_nat_dec_le(v___x_405_, v___x_410_);
if (v___x_411_ == 0)
{
lean_object* v___x_412_; 
lean_dec(v___x_410_);
lean_dec(v_declName_404_);
v___x_412_ = lean_box(0);
return v___x_412_;
}
else
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v_tmpDecl_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_413_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_414_ = lean_box(0);
v___x_415_ = lean_box(0);
v_tmpDecl_416_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_416_, 0, v_declName_404_);
lean_ctor_set(v_tmpDecl_416_, 1, v___x_413_);
lean_ctor_set(v_tmpDecl_416_, 2, v___x_414_);
lean_ctor_set(v_tmpDecl_416_, 3, v___x_415_);
v___x_417_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0));
v___x_418_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__1));
v___x_419_ = l_Array_binSearchAux___redArg(v___x_417_, v___x_418_, v_decls_403_, v_tmpDecl_416_, v___x_405_, v___x_410_);
return v___x_419_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___boxed(lean_object* v_decls_420_, lean_object* v_declName_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f(v_decls_420_, v_declName_421_);
lean_dec_ref(v_decls_420_);
return v_res_422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_env_429_, lean_object* v_as_430_, size_t v_i_431_, size_t v_stop_432_, lean_object* v_b_433_){
_start:
{
lean_object* v___y_435_; lean_object* v___y_440_; lean_object* v___y_441_; lean_object* v___y_442_; uint8_t v___x_446_; 
v___x_446_ = lean_usize_dec_eq(v_i_431_, v_stop_432_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_447_ = lean_array_uget_borrowed(v_as_430_, v_i_431_);
v___x_462_ = l_Lean_IR_Decl_name(v___x_447_);
lean_inc_ref(v_env_429_);
v___x_463_ = l_Lean_isDeclMeta(v_env_429_, v___x_462_);
if (v___x_463_ == 0)
{
uint8_t v___x_464_; 
lean_inc_ref(v_env_429_);
v___x_464_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_429_, v___x_462_);
if (v___x_464_ == 0)
{
lean_dec(v___x_462_);
v___y_435_ = v_b_433_;
goto v___jp_434_;
}
else
{
uint8_t v___x_465_; 
v___x_465_ = l_Lean_Compiler_LCNF_isBoxedName(v___x_462_);
if (v___x_465_ == 0)
{
lean_dec(v___x_462_);
goto v___jp_448_;
}
else
{
lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_466_ = l_Lean_Name_getPrefix(v___x_462_);
lean_dec(v___x_462_);
lean_inc_ref(v_env_429_);
v___x_467_ = l_Lean_isExtern(v_env_429_, v___x_466_);
if (v___x_467_ == 0)
{
goto v___jp_448_;
}
else
{
lean_object* v___x_468_; 
lean_inc(v___x_447_);
v___x_468_ = lean_array_push(v_b_433_, v___x_447_);
v___y_435_ = v___x_468_;
goto v___jp_434_;
}
}
}
}
else
{
lean_object* v___x_469_; 
lean_dec(v___x_462_);
lean_inc(v___x_447_);
v___x_469_ = lean_array_push(v_b_433_, v___x_447_);
v___y_435_ = v___x_469_;
goto v___jp_434_;
}
v___jp_448_:
{
if (lean_obj_tag(v___x_447_) == 0)
{
lean_object* v_f_449_; lean_object* v_xs_450_; lean_object* v_type_451_; lean_object* v___x_452_; 
v_f_449_ = lean_ctor_get(v___x_447_, 0);
v_xs_450_ = lean_ctor_get(v___x_447_, 1);
v_type_451_ = lean_ctor_get(v___x_447_, 2);
lean_inc(v_f_449_);
lean_inc_ref(v_env_429_);
v___x_452_ = lean_get_export_name_for(v_env_429_, v_f_449_);
if (lean_obj_tag(v___x_452_) == 1)
{
lean_object* v_val_453_; 
v_val_453_ = lean_ctor_get(v___x_452_, 0);
lean_inc(v_val_453_);
lean_dec_ref_known(v___x_452_, 1);
if (lean_obj_tag(v_val_453_) == 1)
{
lean_object* v_str_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v_str_454_ = lean_ctor_get(v_val_453_, 1);
lean_inc_ref(v_str_454_);
lean_dec_ref_known(v_val_453_, 2);
v___x_455_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__2));
v___x_456_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_456_, 0, v___x_455_);
lean_ctor_set(v___x_456_, 1, v_str_454_);
v___x_457_ = lean_box(0);
v___x_458_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_456_);
lean_ctor_set(v___x_458_, 1, v___x_457_);
lean_inc(v_type_451_);
lean_inc_ref(v_xs_450_);
lean_inc(v_f_449_);
v___x_459_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_459_, 0, v_f_449_);
lean_ctor_set(v___x_459_, 1, v_xs_450_);
lean_ctor_set(v___x_459_, 2, v_type_451_);
lean_ctor_set(v___x_459_, 3, v___x_458_);
v___x_460_ = lean_array_push(v_b_433_, v___x_459_);
v___y_435_ = v___x_460_;
goto v___jp_434_;
}
else
{
lean_dec(v_val_453_);
lean_inc_ref(v_xs_450_);
lean_inc(v_f_449_);
lean_inc(v_type_451_);
v___y_440_ = v_type_451_;
v___y_441_ = v_f_449_;
v___y_442_ = v_xs_450_;
goto v___jp_439_;
}
}
else
{
lean_dec(v___x_452_);
lean_inc_ref(v_xs_450_);
lean_inc(v_f_449_);
lean_inc(v_type_451_);
v___y_440_ = v_type_451_;
v___y_441_ = v_f_449_;
v___y_442_ = v_xs_450_;
goto v___jp_439_;
}
}
else
{
lean_object* v___x_461_; 
lean_inc(v___x_447_);
v___x_461_ = lean_array_push(v_b_433_, v___x_447_);
v___y_435_ = v___x_461_;
goto v___jp_434_;
}
}
}
else
{
lean_dec_ref(v_env_429_);
return v_b_433_;
}
v___jp_434_:
{
size_t v___x_436_; size_t v___x_437_; 
v___x_436_ = ((size_t)1ULL);
v___x_437_ = lean_usize_add(v_i_431_, v___x_436_);
v_i_431_ = v___x_437_;
v_b_433_ = v___y_435_;
goto _start;
}
v___jp_439_:
{
lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_443_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___closed__0));
v___x_444_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_444_, 0, v___y_441_);
lean_ctor_set(v___x_444_, 1, v___y_442_);
lean_ctor_set(v___x_444_, 2, v___y_440_);
lean_ctor_set(v___x_444_, 3, v___x_443_);
v___x_445_ = lean_array_push(v_b_433_, v___x_444_);
v___y_435_ = v___x_445_;
goto v___jp_434_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_env_470_, lean_object* v_as_471_, lean_object* v_i_472_, lean_object* v_stop_473_, lean_object* v_b_474_){
_start:
{
size_t v_i_boxed_475_; size_t v_stop_boxed_476_; lean_object* v_res_477_; 
v_i_boxed_475_ = lean_unbox_usize(v_i_472_);
lean_dec(v_i_472_);
v_stop_boxed_476_ = lean_unbox_usize(v_stop_473_);
lean_dec(v_stop_473_);
v_res_477_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0(v_env_470_, v_as_471_, v_i_boxed_475_, v_stop_boxed_476_, v_b_474_);
lean_dec_ref(v_as_471_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0(lean_object* v_env_480_, lean_object* v_as_481_, lean_object* v_start_482_, lean_object* v_stop_483_){
_start:
{
lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_484_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___closed__0));
v___x_485_ = lean_nat_dec_lt(v_start_482_, v_stop_483_);
if (v___x_485_ == 0)
{
lean_dec_ref(v_env_480_);
return v___x_484_;
}
else
{
lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_486_ = lean_array_get_size(v_as_481_);
v___x_487_ = lean_nat_dec_le(v_stop_483_, v___x_486_);
if (v___x_487_ == 0)
{
uint8_t v___x_488_; 
v___x_488_ = lean_nat_dec_lt(v_start_482_, v___x_486_);
if (v___x_488_ == 0)
{
lean_dec_ref(v_env_480_);
return v___x_484_;
}
else
{
size_t v___x_489_; size_t v___x_490_; lean_object* v___x_491_; 
v___x_489_ = lean_usize_of_nat(v_start_482_);
v___x_490_ = lean_usize_of_nat(v___x_486_);
v___x_491_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0(v_env_480_, v_as_481_, v___x_489_, v___x_490_, v___x_484_);
return v___x_491_;
}
}
else
{
size_t v___x_492_; size_t v___x_493_; lean_object* v___x_494_; 
v___x_492_ = lean_usize_of_nat(v_start_482_);
v___x_493_ = lean_usize_of_nat(v_stop_483_);
v___x_494_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0_spec__0(v_env_480_, v_as_481_, v___x_492_, v___x_493_, v___x_484_);
return v___x_494_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___boxed(lean_object* v_env_495_, lean_object* v_as_496_, lean_object* v_start_497_, lean_object* v_stop_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0(v_env_495_, v_as_496_, v_start_497_, v_stop_498_);
lean_dec(v_stop_498_);
lean_dec(v_start_497_);
lean_dec_ref(v_as_496_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__1(lean_object* v_x_500_, lean_object* v_x_501_){
_start:
{
if (lean_obj_tag(v_x_501_) == 0)
{
return v_x_500_;
}
else
{
lean_object* v_head_502_; lean_object* v_tail_503_; lean_object* v___x_504_; 
v_head_502_ = lean_ctor_get(v_x_501_, 0);
lean_inc(v_head_502_);
v_tail_503_ = lean_ctor_get(v_x_501_, 1);
lean_inc(v_tail_503_);
lean_dec_ref_known(v_x_501_, 2);
v___x_504_ = lean_array_push(v_x_500_, v_head_502_);
v_x_500_ = v___x_504_;
v_x_501_ = v_tail_503_;
goto _start;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(lean_object* v___y_506_, lean_object* v___y_507_){
_start:
{
lean_object* v___x_508_; lean_object* v___x_509_; uint8_t v___x_510_; 
v___x_508_ = l_Lean_IR_Decl_name(v___y_506_);
v___x_509_ = l_Lean_IR_Decl_name(v___y_507_);
v___x_510_ = l_Lean_Name_quickLt(v___x_508_, v___x_509_);
lean_dec(v___x_509_);
lean_dec(v___x_508_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0___boxed(lean_object* v___y_511_, lean_object* v___y_512_){
_start:
{
uint8_t v_res_513_; lean_object* v_r_514_; 
v_res_513_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(v___y_511_, v___y_512_);
lean_dec_ref(v___y_512_);
lean_dec_ref(v___y_511_);
v_r_514_ = lean_box(v_res_513_);
return v_r_514_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object* v_hi_515_, lean_object* v_pivot_516_, lean_object* v_as_517_, lean_object* v_i_518_, lean_object* v_k_519_){
_start:
{
uint8_t v___x_520_; 
v___x_520_ = lean_nat_dec_lt(v_k_519_, v_hi_515_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; lean_object* v___x_522_; 
lean_dec(v_k_519_);
v___x_521_ = lean_array_fswap(v_as_517_, v_i_518_, v_hi_515_);
v___x_522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_522_, 0, v_i_518_);
lean_ctor_set(v___x_522_, 1, v___x_521_);
return v___x_522_;
}
else
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_523_ = lean_array_fget_borrowed(v_as_517_, v_k_519_);
v___x_524_ = l_Lean_IR_Decl_name(v___x_523_);
v___x_525_ = l_Lean_IR_Decl_name(v_pivot_516_);
v___x_526_ = l_Lean_Name_quickLt(v___x_524_, v___x_525_);
lean_dec(v___x_525_);
lean_dec(v___x_524_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_527_ = lean_unsigned_to_nat(1u);
v___x_528_ = lean_nat_add(v_k_519_, v___x_527_);
lean_dec(v_k_519_);
v_k_519_ = v___x_528_;
goto _start;
}
else
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_530_ = lean_array_fswap(v_as_517_, v_i_518_, v_k_519_);
v___x_531_ = lean_unsigned_to_nat(1u);
v___x_532_ = lean_nat_add(v_i_518_, v___x_531_);
lean_dec(v_i_518_);
v___x_533_ = lean_nat_add(v_k_519_, v___x_531_);
lean_dec(v_k_519_);
v_as_517_ = v___x_530_;
v_i_518_ = v___x_532_;
v_k_519_ = v___x_533_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object* v_hi_535_, lean_object* v_pivot_536_, lean_object* v_as_537_, lean_object* v_i_538_, lean_object* v_k_539_){
_start:
{
lean_object* v_res_540_; 
v_res_540_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_535_, v_pivot_536_, v_as_537_, v_i_538_, v_k_539_);
lean_dec_ref(v_pivot_536_);
lean_dec(v_hi_535_);
return v_res_540_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(lean_object* v_n_541_, lean_object* v_as_542_, lean_object* v_lo_543_, lean_object* v_hi_544_){
_start:
{
lean_object* v___y_546_; uint8_t v___x_556_; 
v___x_556_ = lean_nat_dec_lt(v_lo_543_, v_hi_544_);
if (v___x_556_ == 0)
{
lean_dec(v_lo_543_);
return v_as_542_;
}
else
{
lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v_mid_559_; lean_object* v___y_561_; lean_object* v___y_567_; lean_object* v___x_572_; lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_557_ = lean_nat_add(v_lo_543_, v_hi_544_);
v___x_558_ = lean_unsigned_to_nat(1u);
v_mid_559_ = lean_nat_shiftr(v___x_557_, v___x_558_);
lean_dec(v___x_557_);
v___x_572_ = lean_array_fget_borrowed(v_as_542_, v_mid_559_);
v___x_573_ = lean_array_fget_borrowed(v_as_542_, v_lo_543_);
v___x_574_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(v___x_572_, v___x_573_);
if (v___x_574_ == 0)
{
v___y_567_ = v_as_542_;
goto v___jp_566_;
}
else
{
lean_object* v___x_575_; 
v___x_575_ = lean_array_fswap(v_as_542_, v_lo_543_, v_mid_559_);
v___y_567_ = v___x_575_;
goto v___jp_566_;
}
v___jp_560_:
{
lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_562_ = lean_array_fget_borrowed(v___y_561_, v_mid_559_);
v___x_563_ = lean_array_fget_borrowed(v___y_561_, v_hi_544_);
v___x_564_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(v___x_562_, v___x_563_);
if (v___x_564_ == 0)
{
lean_dec(v_mid_559_);
v___y_546_ = v___y_561_;
goto v___jp_545_;
}
else
{
lean_object* v___x_565_; 
v___x_565_ = lean_array_fswap(v___y_561_, v_mid_559_, v_hi_544_);
lean_dec(v_mid_559_);
v___y_546_ = v___x_565_;
goto v___jp_545_;
}
}
v___jp_566_:
{
lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_568_ = lean_array_fget_borrowed(v___y_567_, v_hi_544_);
v___x_569_ = lean_array_fget_borrowed(v___y_567_, v_lo_543_);
v___x_570_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(v___x_568_, v___x_569_);
if (v___x_570_ == 0)
{
v___y_561_ = v___y_567_;
goto v___jp_560_;
}
else
{
lean_object* v___x_571_; 
v___x_571_ = lean_array_fswap(v___y_567_, v_lo_543_, v_hi_544_);
v___y_561_ = v___x_571_;
goto v___jp_560_;
}
}
}
v___jp_545_:
{
lean_object* v_pivot_547_; lean_object* v___x_548_; lean_object* v_fst_549_; lean_object* v_snd_550_; uint8_t v___x_551_; 
v_pivot_547_ = lean_array_fget(v___y_546_, v_hi_544_);
lean_inc_n(v_lo_543_, 2);
v___x_548_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_544_, v_pivot_547_, v___y_546_, v_lo_543_, v_lo_543_);
lean_dec(v_pivot_547_);
v_fst_549_ = lean_ctor_get(v___x_548_, 0);
lean_inc(v_fst_549_);
v_snd_550_ = lean_ctor_get(v___x_548_, 1);
lean_inc(v_snd_550_);
lean_dec_ref(v___x_548_);
v___x_551_ = lean_nat_dec_le(v_hi_544_, v_fst_549_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_552_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(v_n_541_, v_snd_550_, v_lo_543_, v_fst_549_);
v___x_553_ = lean_unsigned_to_nat(1u);
v___x_554_ = lean_nat_add(v_fst_549_, v___x_553_);
lean_dec(v_fst_549_);
v_as_542_ = v___x_552_;
v_lo_543_ = v___x_554_;
goto _start;
}
else
{
lean_dec(v_fst_549_);
lean_dec(v_lo_543_);
return v_snd_550_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object* v_n_576_, lean_object* v_as_577_, lean_object* v_lo_578_, lean_object* v_hi_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(v_n_576_, v_as_577_, v_lo_578_, v_hi_579_);
lean_dec(v_hi_579_);
lean_dec(v_n_576_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object* v_env_581_, lean_object* v_s_582_, lean_object* v_entries_583_){
_start:
{
lean_object* v___y_585_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v_decls_595_; lean_object* v___x_596_; lean_object* v___y_598_; lean_object* v___y_599_; uint8_t v___x_601_; 
v___x_593_ = lean_unsigned_to_nat(0u);
v___x_594_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___closed__0));
v_decls_595_ = l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__1(v___x_594_, v_entries_583_);
v___x_596_ = lean_array_get_size(v_decls_595_);
v___x_601_ = lean_nat_dec_eq(v___x_596_, v___x_593_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___y_605_; uint8_t v___x_607_; 
v___x_602_ = lean_unsigned_to_nat(1u);
v___x_603_ = lean_nat_sub(v___x_596_, v___x_602_);
v___x_607_ = lean_nat_dec_le(v___x_593_, v___x_603_);
if (v___x_607_ == 0)
{
lean_inc(v___x_603_);
v___y_605_ = v___x_603_;
goto v___jp_604_;
}
else
{
v___y_605_ = v___x_593_;
goto v___jp_604_;
}
v___jp_604_:
{
uint8_t v___x_606_; 
v___x_606_ = lean_nat_dec_le(v___y_605_, v___x_603_);
if (v___x_606_ == 0)
{
lean_dec(v___x_603_);
lean_inc(v___y_605_);
v___y_598_ = v___y_605_;
v___y_599_ = v___y_605_;
goto v___jp_597_;
}
else
{
v___y_598_ = v___y_605_;
v___y_599_ = v___x_603_;
goto v___jp_597_;
}
}
}
else
{
v___y_585_ = v_decls_595_;
goto v___jp_584_;
}
v___jp_584_:
{
lean_object* v___x_586_; uint8_t v_isModule_587_; 
v___x_586_ = l_Lean_Environment_header(v_env_581_);
v_isModule_587_ = lean_ctor_get_uint8(v___x_586_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_586_);
if (v_isModule_587_ == 0)
{
lean_object* v___x_588_; 
lean_dec_ref(v_env_581_);
lean_inc_ref_n(v___y_585_, 2);
v___x_588_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_588_, 0, v___y_585_);
lean_ctor_set(v___x_588_, 1, v___y_585_);
lean_ctor_set(v___x_588_, 2, v___y_585_);
return v___x_588_;
}
else
{
lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_589_ = lean_unsigned_to_nat(0u);
v___x_590_ = lean_array_get_size(v___y_585_);
v___x_591_ = l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0(v_env_581_, v___y_585_, v___x_589_, v___x_590_);
lean_dec_ref(v___y_585_);
lean_inc_ref_n(v___x_591_, 2);
v___x_592_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_592_, 0, v___x_591_);
lean_ctor_set(v___x_592_, 1, v___x_591_);
lean_ctor_set(v___x_592_, 2, v___x_591_);
return v___x_592_;
}
}
v___jp_597_:
{
lean_object* v___x_600_; 
v___x_600_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(v___x_596_, v_decls_595_, v___y_598_, v___y_599_);
lean_dec(v___y_599_);
v___y_585_ = v___x_600_;
goto v___jp_584_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object* v_env_608_, lean_object* v_s_609_, lean_object* v_entries_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(v_env_608_, v_s_609_, v_entries_610_);
lean_dec_ref(v_s_609_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object* v_es_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = lean_array_mk(v_es_612_);
return v___x_613_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object* v_x1_614_, lean_object* v_x2_615_){
_start:
{
lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_616_ = l_Lean_IR_Decl_name(v_x2_615_);
v___x_617_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_x1_614_, v___x_616_);
lean_dec(v___x_616_);
if (v___x_617_ == 0)
{
uint8_t v___x_618_; 
v___x_618_ = 1;
return v___x_618_;
}
else
{
uint8_t v___x_619_; 
v___x_619_ = 0;
return v___x_619_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object* v_x1_620_, lean_object* v_x2_621_){
_start:
{
uint8_t v_res_622_; lean_object* v_r_623_; 
v_res_622_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__2_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(v_x1_620_, v_x2_621_);
lean_dec_ref(v_x2_621_);
lean_dec_ref(v_x1_620_);
v_r_623_ = lean_box(v_res_622_);
return v_r_623_;
}
}
static lean_object* _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_624_;
}
}
static lean_object* _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_);
v___x_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
return v___x_626_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object* v_x_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__1_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object* v_x_629_){
_start:
{
lean_object* v_res_630_; 
v_res_630_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(v_x_629_);
lean_dec_ref(v_x_629_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__4_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(lean_object* v_s_631_, lean_object* v_d_632_){
_start:
{
lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_633_ = l_Lean_IR_Decl_name(v_d_632_);
v___x_634_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_s_631_, v___x_633_, v_d_632_);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_667_; uint8_t v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_667_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__11_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_));
v___x_668_ = 1;
v___x_669_ = lean_box(0);
v___x_670_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___closed__12_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_));
v___x_671_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_667_, v___x_670_, v___x_669_, v___x_668_, v___x_669_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2____boxed(lean_object* v_a_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_();
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2(lean_object* v_n_674_, lean_object* v_as_675_, lean_object* v_lo_676_, lean_object* v_hi_677_, lean_object* v_w_678_, lean_object* v_hlo_679_, lean_object* v_hhi_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(v_n_674_, v_as_675_, v_lo_676_, v_hi_677_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___boxed(lean_object* v_n_682_, lean_object* v_as_683_, lean_object* v_lo_684_, lean_object* v_hi_685_, lean_object* v_w_686_, lean_object* v_hlo_687_, lean_object* v_hhi_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2(v_n_682_, v_as_683_, v_lo_684_, v_hi_685_, v_w_686_, v_hlo_687_, v_hhi_688_);
lean_dec(v_hi_685_);
lean_dec(v_n_682_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_n_690_, lean_object* v_lo_691_, lean_object* v_hi_692_, lean_object* v_hhi_693_, lean_object* v_pivot_694_, lean_object* v_as_695_, lean_object* v_i_696_, lean_object* v_k_697_, lean_object* v_ilo_698_, lean_object* v_ik_699_, lean_object* v_w_700_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_692_, v_pivot_694_, v_as_695_, v_i_696_, v_k_697_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_n_702_, lean_object* v_lo_703_, lean_object* v_hi_704_, lean_object* v_hhi_705_, lean_object* v_pivot_706_, lean_object* v_as_707_, lean_object* v_i_708_, lean_object* v_k_709_, lean_object* v_ilo_710_, lean_object* v_ik_711_, lean_object* v_w_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2_spec__3(v_n_702_, v_lo_703_, v_hi_704_, v_hhi_705_, v_pivot_706_, v_as_707_, v_i_708_, v_k_709_, v_ilo_710_, v_ik_711_, v_w_712_);
lean_dec_ref(v_pivot_706_);
lean_dec(v_hi_704_);
lean_dec(v_lo_703_);
lean_dec(v_n_702_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__1(lean_object* v_irDecls_714_){
_start:
{
lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; 
v___x_715_ = lean_array_get_size(v_irDecls_714_);
v___x_716_ = lean_unsigned_to_nat(0u);
v___x_717_ = lean_nat_dec_eq(v___x_715_, v___x_716_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___y_722_; uint8_t v___x_726_; 
v___x_718_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_sortDecls___closed__0));
v___x_719_ = lean_unsigned_to_nat(1u);
v___x_720_ = lean_nat_sub(v___x_715_, v___x_719_);
v___x_726_ = lean_nat_dec_le(v___x_716_, v___x_720_);
if (v___x_726_ == 0)
{
lean_inc(v___x_720_);
v___y_722_ = v___x_720_;
goto v___jp_721_;
}
else
{
v___y_722_ = v___x_716_;
goto v___jp_721_;
}
v___jp_721_:
{
uint8_t v___x_723_; 
v___x_723_ = lean_nat_dec_le(v___y_722_, v___x_720_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; 
lean_dec(v___x_720_);
lean_inc(v___y_722_);
v___x_724_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_718_, v___x_715_, v_irDecls_714_, v___y_722_, v___y_722_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_722_);
return v___x_724_;
}
else
{
lean_object* v___x_725_; 
v___x_725_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___x_718_, v___x_715_, v_irDecls_714_, v___y_722_, v___x_720_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___x_720_);
return v___x_725_;
}
}
}
else
{
return v_irDecls_714_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4(lean_object* v_initDecls_727_){
_start:
{
lean_inc_ref(v_initDecls_727_);
return v_initDecls_727_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4___boxed(lean_object* v_initDecls_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__4(v_initDecls_728_);
lean_dec_ref(v_initDecls_728_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7(lean_object* v_modPkg_730_){
_start:
{
lean_inc_ref(v_modPkg_730_);
return v_modPkg_730_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7___boxed(lean_object* v_modPkg_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries_unsafe__7(v_modPkg_731_);
lean_dec_ref(v_modPkg_731_);
return v_res_732_;
}
}
static lean_object* _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0(void){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_733_;
}
}
LEAN_EXPORT lean_object* lean_ir_export_entries(lean_object* v_env_737_){
_start:
{
lean_object* v___x_738_; lean_object* v_toEnvExtension_739_; lean_object* v_name_740_; lean_object* v_asyncMode_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___y_746_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v_irDecls_777_; lean_object* v___x_778_; lean_object* v___y_780_; lean_object* v___y_781_; uint8_t v___x_783_; 
v___x_738_ = l_Lean_IR_declMapExt;
v_toEnvExtension_739_ = lean_ctor_get(v___x_738_, 0);
v_name_740_ = lean_ctor_get(v___x_738_, 1);
v_asyncMode_741_ = lean_ctor_get(v_toEnvExtension_739_, 2);
v___x_742_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_743_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__1));
v___x_744_ = lean_box(0);
v___x_774_ = lean_unsigned_to_nat(0u);
v___x_775_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__0___closed__0));
lean_inc_ref(v_env_737_);
v___x_776_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_742_, v___x_738_, v_env_737_, v_asyncMode_741_);
v_irDecls_777_ = l_List_foldl___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__1(v___x_775_, v___x_776_);
v___x_778_ = lean_array_get_size(v_irDecls_777_);
v___x_783_ = lean_nat_dec_eq(v___x_778_, v___x_774_);
if (v___x_783_ == 0)
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___y_787_; uint8_t v___x_789_; 
v___x_784_ = lean_unsigned_to_nat(1u);
v___x_785_ = lean_nat_sub(v___x_778_, v___x_784_);
v___x_789_ = lean_nat_dec_le(v___x_774_, v___x_785_);
if (v___x_789_ == 0)
{
lean_inc(v___x_785_);
v___y_787_ = v___x_785_;
goto v___jp_786_;
}
else
{
v___y_787_ = v___x_774_;
goto v___jp_786_;
}
v___jp_786_:
{
uint8_t v___x_788_; 
v___x_788_ = lean_nat_dec_le(v___y_787_, v___x_785_);
if (v___x_788_ == 0)
{
lean_dec(v___x_785_);
lean_inc(v___y_787_);
v___y_780_ = v___y_787_;
v___y_781_ = v___y_787_;
goto v___jp_779_;
}
else
{
v___y_780_ = v___y_787_;
v___y_781_ = v___x_785_;
goto v___jp_779_;
}
}
}
else
{
v___y_746_ = v_irDecls_777_;
goto v___jp_745_;
}
v___jp_745_:
{
lean_object* v___x_747_; lean_object* v_ext_748_; lean_object* v_toEnvExtension_749_; lean_object* v_name_750_; lean_object* v_exportEntriesFn_751_; lean_object* v_asyncMode_752_; lean_object* v___x_753_; uint8_t v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v_private_757_; lean_object* v___x_758_; lean_object* v_toEnvExtension_759_; lean_object* v_name_760_; lean_object* v_exportEntriesFn_761_; lean_object* v_asyncMode_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v_private_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; 
v___x_747_ = l_Lean_regularInitAttr;
v_ext_748_ = lean_ctor_get(v___x_747_, 1);
v_toEnvExtension_749_ = lean_ctor_get(v_ext_748_, 0);
v_name_750_ = lean_ctor_get(v_ext_748_, 1);
v_exportEntriesFn_751_ = lean_ctor_get(v_ext_748_, 4);
v_asyncMode_752_ = lean_ctor_get(v_toEnvExtension_749_, 2);
v___x_753_ = lean_box(0);
v___x_754_ = 0;
lean_inc_ref_n(v_env_737_, 3);
v___x_755_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_743_, v_ext_748_, v_env_737_, v_asyncMode_752_, v___x_753_, v___x_754_);
lean_inc_ref(v_exportEntriesFn_751_);
v___x_756_ = lean_apply_2(v_exportEntriesFn_751_, v_env_737_, v___x_755_);
v_private_757_ = lean_ctor_get(v___x_756_, 2);
lean_inc(v_private_757_);
lean_dec_ref(v___x_756_);
v___x_758_ = l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
v_toEnvExtension_759_ = lean_ctor_get(v___x_758_, 0);
v_name_760_ = lean_ctor_get(v___x_758_, 1);
v_exportEntriesFn_761_ = lean_ctor_get(v___x_758_, 4);
v_asyncMode_762_ = lean_ctor_get(v_toEnvExtension_759_, 2);
v___x_763_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_744_, v___x_758_, v_env_737_, v_asyncMode_762_, v___x_753_, v___x_754_);
lean_inc_ref(v_exportEntriesFn_761_);
v___x_764_ = lean_apply_2(v_exportEntriesFn_761_, v_env_737_, v___x_763_);
v_private_765_ = lean_ctor_get(v___x_764_, 2);
lean_inc(v_private_765_);
lean_dec_ref(v___x_764_);
lean_inc(v_name_740_);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v_name_740_);
lean_ctor_set(v___x_766_, 1, v___y_746_);
lean_inc(v_name_750_);
v___x_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_767_, 0, v_name_750_);
lean_ctor_set(v___x_767_, 1, v_private_757_);
lean_inc(v_name_760_);
v___x_768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_768_, 0, v_name_760_);
lean_ctor_set(v___x_768_, 1, v_private_765_);
v___x_769_ = lean_unsigned_to_nat(3u);
v___x_770_ = lean_mk_empty_array_with_capacity(v___x_769_);
v___x_771_ = lean_array_push(v___x_770_, v___x_766_);
v___x_772_ = lean_array_push(v___x_771_, v___x_767_);
v___x_773_ = lean_array_push(v___x_772_, v___x_768_);
return v___x_773_;
}
v___jp_779_:
{
lean_object* v___x_782_; 
v___x_782_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg(v___x_778_, v_irDecls_777_, v___y_780_, v___y_781_);
lean_dec(v___y_781_);
v___y_746_ = v___x_782_;
goto v___jp_745_;
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(lean_object* v_as_790_, lean_object* v_k_791_, lean_object* v_x_792_, lean_object* v_x_793_){
_start:
{
lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v_m_796_; lean_object* v_a_797_; uint8_t v___x_798_; 
v___x_794_ = lean_nat_add(v_x_792_, v_x_793_);
v___x_795_ = lean_unsigned_to_nat(1u);
v_m_796_ = lean_nat_shiftr(v___x_794_, v___x_795_);
lean_dec(v___x_794_);
v_a_797_ = lean_array_fget_borrowed(v_as_790_, v_m_796_);
v___x_798_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(v_a_797_, v_k_791_);
if (v___x_798_ == 0)
{
uint8_t v___x_799_; 
lean_dec(v_x_793_);
v___x_799_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__spec__2___redArg___lam__0(v_k_791_, v_a_797_);
if (v___x_799_ == 0)
{
lean_object* v___x_800_; 
lean_dec(v_m_796_);
lean_dec(v_x_792_);
lean_inc(v_a_797_);
v___x_800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_800_, 0, v_a_797_);
return v___x_800_;
}
else
{
lean_object* v___x_801_; uint8_t v___x_802_; 
v___x_801_ = lean_unsigned_to_nat(0u);
v___x_802_ = lean_nat_dec_eq(v_m_796_, v___x_801_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; uint8_t v___x_804_; 
v___x_803_ = lean_nat_sub(v_m_796_, v___x_795_);
lean_dec(v_m_796_);
v___x_804_ = lean_nat_dec_lt(v___x_803_, v_x_792_);
if (v___x_804_ == 0)
{
v_x_793_ = v___x_803_;
goto _start;
}
else
{
lean_object* v___x_806_; 
lean_dec(v___x_803_);
lean_dec(v_x_792_);
v___x_806_ = lean_box(0);
return v___x_806_;
}
}
else
{
lean_object* v___x_807_; 
lean_dec(v_m_796_);
lean_dec(v_x_792_);
v___x_807_ = lean_box(0);
return v___x_807_;
}
}
}
else
{
lean_object* v___x_808_; uint8_t v___x_809_; 
lean_dec(v_x_792_);
v___x_808_ = lean_nat_add(v_m_796_, v___x_795_);
lean_dec(v_m_796_);
v___x_809_ = lean_nat_dec_le(v___x_808_, v_x_793_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; 
lean_dec(v___x_808_);
lean_dec(v_x_793_);
v___x_810_ = lean_box(0);
return v___x_810_;
}
else
{
v_x_792_ = v___x_808_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg___boxed(lean_object* v_as_812_, lean_object* v_k_813_, lean_object* v_x_814_, lean_object* v_x_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v_as_812_, v_k_813_, v_x_814_, v_x_815_);
lean_dec_ref(v_k_813_);
lean_dec_ref(v_as_812_);
return v_res_816_;
}
}
static uint8_t _init_l_Lean_IR_findEnvDecl___closed__0(void){
_start:
{
lean_object* v___x_817_; uint8_t v___x_818_; 
v___x_817_ = lean_box(0);
v___x_818_ = lean_internal_is_stage0(v___x_817_);
return v___x_818_;
}
}
static lean_object* _init_l_Lean_IR_findEnvDecl___closed__1(void){
_start:
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_820_ = lean_thunk_pure(v___x_819_);
return v___x_820_;
}
}
static lean_object* _init_l_Lean_IR_findEnvDecl___closed__2(void){
_start:
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_821_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__1, &l_Lean_IR_findEnvDecl___closed__1_once, _init_l_Lean_IR_findEnvDecl___closed__1);
v___x_822_ = lean_box(0);
v___x_823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_823_, 0, v___x_822_);
lean_ctor_set(v___x_823_, 1, v___x_821_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl(lean_object* v_env_824_, lean_object* v_declName_825_){
_start:
{
lean_object* v___y_827_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_842_; 
v___x_830_ = lean_box(0);
v___x_831_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__2, &l_Lean_IR_findEnvDecl___closed__2_once, _init_l_Lean_IR_findEnvDecl___closed__2);
v___x_832_ = l_Lean_IR_declMapExt;
v___x_842_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_824_, v_declName_825_);
if (lean_obj_tag(v___x_842_) == 0)
{
goto v___jp_833_;
}
else
{
lean_object* v_val_843_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; uint8_t v___x_860_; 
v_val_843_ = lean_ctor_get(v___x_842_, 0);
lean_inc(v_val_843_);
lean_dec_ref_known(v___x_842_, 1);
v___x_857_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___redArg(v___x_831_, v___x_832_, v_env_824_, v_val_843_);
v___x_858_ = lean_unsigned_to_nat(0u);
v___x_859_ = lean_array_get_size(v___x_857_);
v___x_860_ = lean_nat_dec_lt(v___x_858_, v___x_859_);
if (v___x_860_ == 0)
{
lean_dec_ref(v___x_857_);
goto v___jp_844_;
}
else
{
lean_object* v___x_861_; lean_object* v___x_862_; uint8_t v___x_863_; 
v___x_861_ = lean_unsigned_to_nat(1u);
v___x_862_ = lean_nat_sub(v___x_859_, v___x_861_);
v___x_863_ = lean_nat_dec_le(v___x_858_, v___x_862_);
if (v___x_863_ == 0)
{
lean_dec(v___x_862_);
lean_dec_ref(v___x_857_);
goto v___jp_844_;
}
else
{
lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v_tmpDecl_866_; lean_object* v___x_867_; 
v___x_864_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_865_ = lean_box(0);
lean_inc(v_declName_825_);
v_tmpDecl_866_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_866_, 0, v_declName_825_);
lean_ctor_set(v_tmpDecl_866_, 1, v___x_864_);
lean_ctor_set(v_tmpDecl_866_, 2, v___x_865_);
lean_ctor_set(v_tmpDecl_866_, 3, v___x_830_);
v___x_867_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_857_, v_tmpDecl_866_, v___x_858_, v___x_862_);
lean_dec_ref_known(v_tmpDecl_866_, 4);
lean_dec_ref(v___x_857_);
if (lean_obj_tag(v___x_867_) == 0)
{
goto v___jp_844_;
}
else
{
lean_dec(v_val_843_);
lean_dec_ref(v_env_824_);
v___y_827_ = v___x_867_;
goto v___jp_826_;
}
}
}
v___jp_844_:
{
uint8_t v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; uint8_t v___x_849_; 
v___x_845_ = 0;
v___x_846_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_831_, v___x_832_, v_env_824_, v_val_843_, v___x_845_);
lean_dec(v_val_843_);
v___x_847_ = lean_unsigned_to_nat(0u);
v___x_848_ = lean_array_get_size(v___x_846_);
v___x_849_ = lean_nat_dec_lt(v___x_847_, v___x_848_);
if (v___x_849_ == 0)
{
lean_dec_ref(v___x_846_);
goto v___jp_833_;
}
else
{
lean_object* v___x_850_; lean_object* v___x_851_; uint8_t v___x_852_; 
v___x_850_ = lean_unsigned_to_nat(1u);
v___x_851_ = lean_nat_sub(v___x_848_, v___x_850_);
v___x_852_ = lean_nat_dec_le(v___x_847_, v___x_851_);
if (v___x_852_ == 0)
{
lean_dec(v___x_851_);
lean_dec_ref(v___x_846_);
goto v___jp_833_;
}
else
{
lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v_tmpDecl_855_; lean_object* v___x_856_; 
v___x_853_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_854_ = lean_box(0);
lean_inc(v_declName_825_);
v_tmpDecl_855_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_855_, 0, v_declName_825_);
lean_ctor_set(v_tmpDecl_855_, 1, v___x_853_);
lean_ctor_set(v_tmpDecl_855_, 2, v___x_854_);
lean_ctor_set(v_tmpDecl_855_, 3, v___x_830_);
v___x_856_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_846_, v_tmpDecl_855_, v___x_847_, v___x_851_);
lean_dec_ref_known(v_tmpDecl_855_, 4);
lean_dec_ref(v___x_846_);
if (lean_obj_tag(v___x_856_) == 0)
{
goto v___jp_833_;
}
else
{
lean_dec_ref(v_env_824_);
v___y_827_ = v___x_856_;
goto v___jp_826_;
}
}
}
}
}
v___jp_826_:
{
uint8_t v___x_828_; 
v___x_828_ = lean_uint8_once(&l_Lean_IR_findEnvDecl___closed__0, &l_Lean_IR_findEnvDecl___closed__0_once, _init_l_Lean_IR_findEnvDecl___closed__0);
if (v___x_828_ == 0)
{
lean_object* v___x_829_; 
v___x_829_ = lean_usage_note_found_provider(v_declName_825_, v___y_827_);
lean_dec(v_declName_825_);
return v___x_829_;
}
else
{
lean_dec(v_declName_825_);
return v___y_827_;
}
}
v___jp_833_:
{
lean_object* v_toEnvExtension_834_; lean_object* v_asyncMode_835_; lean_object* v___x_836_; uint8_t v___x_837_; lean_object* v___x_838_; lean_object* v_snd_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v_toEnvExtension_834_ = lean_ctor_get(v___x_832_, 0);
v_asyncMode_835_ = lean_ctor_get(v_toEnvExtension_834_, 2);
v___x_836_ = lean_box(0);
v___x_837_ = 0;
v___x_838_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_831_, v___x_832_, v_env_824_, v_asyncMode_835_, v___x_836_, v___x_837_);
v_snd_839_ = lean_ctor_get(v___x_838_, 1);
lean_inc(v_snd_839_);
lean_dec(v___x_838_);
v___x_840_ = lean_thunk_get_own(v_snd_839_);
lean_dec(v_snd_839_);
v___x_841_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_840_, v_declName_825_);
lean_dec(v___x_840_);
v___y_827_ = v___x_841_;
goto v___jp_826_;
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0(lean_object* v_as_868_, lean_object* v_k_869_, lean_object* v_x_870_, lean_object* v_x_871_, lean_object* v_x_872_){
_start:
{
lean_object* v___x_873_; 
v___x_873_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v_as_868_, v_k_869_, v_x_870_, v_x_871_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___boxed(lean_object* v_as_874_, lean_object* v_k_875_, lean_object* v_x_876_, lean_object* v_x_877_, lean_object* v_x_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0(v_as_874_, v_k_875_, v_x_876_, v_x_877_, v_x_878_);
lean_dec_ref(v_k_875_);
lean_dec_ref(v_as_874_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* lean_ir_find_env_decl(lean_object* v_env_880_, lean_object* v_declName_881_){
_start:
{
lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___y_885_; lean_object* v___y_886_; lean_object* v___y_887_; lean_object* v___y_901_; lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_882_ = lean_box(0);
v___x_883_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__2, &l_Lean_IR_findEnvDecl___closed__2_once, _init_l_Lean_IR_findEnvDecl___closed__2);
v___x_926_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_880_, v_declName_881_);
v___x_927_ = lean_uint8_once(&l_Lean_IR_findEnvDecl___closed__0, &l_Lean_IR_findEnvDecl___closed__0_once, _init_l_Lean_IR_findEnvDecl___closed__0);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; 
v___x_928_ = lean_usage_note_found_provider(v_declName_881_, v___x_926_);
v___y_901_ = v___x_928_;
goto v___jp_900_;
}
else
{
v___y_901_ = v___x_926_;
goto v___jp_900_;
}
v___jp_884_:
{
uint8_t v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; uint8_t v___x_892_; 
v___x_888_ = 0;
v___x_889_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_883_, v___y_885_, v_env_880_, v___y_886_, v___x_888_);
lean_dec_ref(v___y_886_);
lean_dec_ref(v_env_880_);
v___x_890_ = lean_unsigned_to_nat(0u);
v___x_891_ = lean_array_get_size(v___x_889_);
v___x_892_ = lean_nat_dec_lt(v___x_890_, v___x_891_);
if (v___x_892_ == 0)
{
lean_dec_ref(v___x_889_);
lean_dec(v_declName_881_);
return v___y_887_;
}
else
{
lean_object* v___x_893_; lean_object* v___x_894_; uint8_t v___x_895_; 
v___x_893_ = lean_unsigned_to_nat(1u);
v___x_894_ = lean_nat_sub(v___x_891_, v___x_893_);
v___x_895_ = lean_nat_dec_le(v___x_890_, v___x_894_);
if (v___x_895_ == 0)
{
lean_dec(v___x_894_);
lean_dec_ref(v___x_889_);
lean_dec(v_declName_881_);
return v___y_887_;
}
else
{
lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v_tmpDecl_898_; lean_object* v___x_899_; 
lean_dec(v___y_887_);
v___x_896_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_897_ = lean_box(0);
v_tmpDecl_898_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_898_, 0, v_declName_881_);
lean_ctor_set(v_tmpDecl_898_, 1, v___x_896_);
lean_ctor_set(v_tmpDecl_898_, 2, v___x_897_);
lean_ctor_set(v_tmpDecl_898_, 3, v___x_882_);
v___x_899_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_889_, v_tmpDecl_898_, v___x_890_, v___x_894_);
lean_dec_ref_known(v_tmpDecl_898_, 4);
lean_dec_ref(v___x_889_);
return v___x_899_;
}
}
}
v___jp_900_:
{
if (lean_obj_tag(v___y_901_) == 0)
{
lean_object* v___x_902_; lean_object* v_toEnvExtension_903_; lean_object* v_asyncMode_904_; lean_object* v___x_905_; uint8_t v___x_906_; lean_object* v___x_907_; lean_object* v_snd_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_902_ = l_Lean_IR_declMapExt;
v_toEnvExtension_903_ = lean_ctor_get(v___x_902_, 0);
v_asyncMode_904_ = lean_ctor_get(v_toEnvExtension_903_, 2);
v___x_905_ = lean_box(0);
v___x_906_ = 0;
v___x_907_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_883_, v___x_902_, v_env_880_, v_asyncMode_904_, v___x_905_, v___x_906_);
v_snd_908_ = lean_ctor_get(v___x_907_, 1);
lean_inc(v_snd_908_);
lean_dec(v___x_907_);
v___x_909_ = lean_thunk_get_own(v_snd_908_);
lean_dec(v_snd_908_);
v___x_910_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_909_, v_declName_881_);
lean_dec(v_declName_881_);
lean_dec(v___x_909_);
return v___x_910_;
}
else
{
lean_object* v_val_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; uint8_t v___x_916_; 
v_val_911_ = lean_ctor_get(v___y_901_, 0);
lean_inc(v_val_911_);
lean_dec_ref_known(v___y_901_, 1);
v___x_912_ = l_Lean_IR_declMapExt;
v___x_913_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___redArg(v___x_883_, v___x_912_, v_env_880_, v_val_911_);
v___x_914_ = lean_unsigned_to_nat(0u);
v___x_915_ = lean_array_get_size(v___x_913_);
v___x_916_ = lean_nat_dec_lt(v___x_914_, v___x_915_);
if (v___x_916_ == 0)
{
lean_object* v___x_917_; 
lean_dec_ref(v___x_913_);
v___x_917_ = lean_box(0);
v___y_885_ = v___x_912_;
v___y_886_ = v_val_911_;
v___y_887_ = v___x_917_;
goto v___jp_884_;
}
else
{
lean_object* v___x_918_; lean_object* v___x_919_; uint8_t v___x_920_; 
v___x_918_ = lean_unsigned_to_nat(1u);
v___x_919_ = lean_nat_sub(v___x_915_, v___x_918_);
v___x_920_ = lean_nat_dec_le(v___x_914_, v___x_919_);
if (v___x_920_ == 0)
{
lean_object* v___x_921_; 
lean_dec(v___x_919_);
lean_dec_ref(v___x_913_);
v___x_921_ = lean_box(0);
v___y_885_ = v___x_912_;
v___y_886_ = v_val_911_;
v___y_887_ = v___x_921_;
goto v___jp_884_;
}
else
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v_tmpDecl_924_; lean_object* v___x_925_; 
v___x_922_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_923_ = lean_box(0);
lean_inc(v_declName_881_);
v_tmpDecl_924_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_924_, 0, v_declName_881_);
lean_ctor_set(v_tmpDecl_924_, 1, v___x_922_);
lean_ctor_set(v_tmpDecl_924_, 2, v___x_923_);
lean_ctor_set(v_tmpDecl_924_, 3, v___x_882_);
v___x_925_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_913_, v_tmpDecl_924_, v___x_914_, v___x_919_);
lean_dec_ref_known(v_tmpDecl_924_, 4);
lean_dec_ref(v___x_913_);
if (lean_obj_tag(v___x_925_) == 0)
{
v___y_885_ = v___x_912_;
v___y_886_ = v_val_911_;
v___y_887_ = v___x_925_;
goto v___jp_884_;
}
else
{
lean_dec(v_val_911_);
lean_dec(v_declName_881_);
lean_dec_ref(v_env_880_);
return v___x_925_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lean_ir_find_env_decl_boxed(lean_object* v_env_929_, lean_object* v_declName_930_){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v_boxed_933_; lean_object* v___y_935_; lean_object* v___y_936_; lean_object* v___y_937_; lean_object* v___y_951_; lean_object* v___x_976_; uint8_t v___x_977_; 
v___x_931_ = lean_box(0);
v___x_932_ = lean_obj_once(&l_Lean_IR_findEnvDecl___closed__2, &l_Lean_IR_findEnvDecl___closed__2_once, _init_l_Lean_IR_findEnvDecl___closed__2);
lean_inc(v_declName_930_);
v_boxed_933_ = l_Lean_Compiler_LCNF_mkBoxedName(v_declName_930_);
v___x_976_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_929_, v_declName_930_);
lean_dec(v_declName_930_);
v___x_977_ = lean_uint8_once(&l_Lean_IR_findEnvDecl___closed__0, &l_Lean_IR_findEnvDecl___closed__0_once, _init_l_Lean_IR_findEnvDecl___closed__0);
if (v___x_977_ == 0)
{
lean_object* v___x_978_; 
v___x_978_ = lean_usage_note_found_provider(v_boxed_933_, v___x_976_);
v___y_951_ = v___x_978_;
goto v___jp_950_;
}
else
{
v___y_951_ = v___x_976_;
goto v___jp_950_;
}
v___jp_934_:
{
uint8_t v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; uint8_t v___x_942_; 
v___x_938_ = 0;
v___x_939_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_932_, v___y_935_, v_env_929_, v___y_936_, v___x_938_);
lean_dec_ref(v___y_936_);
lean_dec_ref(v_env_929_);
v___x_940_ = lean_unsigned_to_nat(0u);
v___x_941_ = lean_array_get_size(v___x_939_);
v___x_942_ = lean_nat_dec_lt(v___x_940_, v___x_941_);
if (v___x_942_ == 0)
{
lean_dec_ref(v___x_939_);
lean_dec(v_boxed_933_);
return v___y_937_;
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; uint8_t v___x_945_; 
v___x_943_ = lean_unsigned_to_nat(1u);
v___x_944_ = lean_nat_sub(v___x_941_, v___x_943_);
v___x_945_ = lean_nat_dec_le(v___x_940_, v___x_944_);
if (v___x_945_ == 0)
{
lean_dec(v___x_944_);
lean_dec_ref(v___x_939_);
lean_dec(v_boxed_933_);
return v___y_937_;
}
else
{
lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v_tmpDecl_948_; lean_object* v___x_949_; 
lean_dec(v___y_937_);
v___x_946_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_947_ = lean_box(0);
v_tmpDecl_948_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_948_, 0, v_boxed_933_);
lean_ctor_set(v_tmpDecl_948_, 1, v___x_946_);
lean_ctor_set(v_tmpDecl_948_, 2, v___x_947_);
lean_ctor_set(v_tmpDecl_948_, 3, v___x_931_);
v___x_949_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_939_, v_tmpDecl_948_, v___x_940_, v___x_944_);
lean_dec_ref_known(v_tmpDecl_948_, 4);
lean_dec_ref(v___x_939_);
return v___x_949_;
}
}
}
v___jp_950_:
{
if (lean_obj_tag(v___y_951_) == 0)
{
lean_object* v___x_952_; lean_object* v_toEnvExtension_953_; lean_object* v_asyncMode_954_; lean_object* v___x_955_; uint8_t v___x_956_; lean_object* v___x_957_; lean_object* v_snd_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_952_ = l_Lean_IR_declMapExt;
v_toEnvExtension_953_ = lean_ctor_get(v___x_952_, 0);
v_asyncMode_954_ = lean_ctor_get(v_toEnvExtension_953_, 2);
v___x_955_ = lean_box(0);
v___x_956_ = 0;
v___x_957_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_932_, v___x_952_, v_env_929_, v_asyncMode_954_, v___x_955_, v___x_956_);
v_snd_958_ = lean_ctor_get(v___x_957_, 1);
lean_inc(v_snd_958_);
lean_dec(v___x_957_);
v___x_959_ = lean_thunk_get_own(v_snd_958_);
lean_dec(v_snd_958_);
v___x_960_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_959_, v_boxed_933_);
lean_dec(v_boxed_933_);
lean_dec(v___x_959_);
return v___x_960_;
}
else
{
lean_object* v_val_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; uint8_t v___x_966_; 
v_val_961_ = lean_ctor_get(v___y_951_, 0);
lean_inc(v_val_961_);
lean_dec_ref_known(v___y_951_, 1);
v___x_962_ = l_Lean_IR_declMapExt;
v___x_963_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleIREntriesRaw___redArg(v___x_932_, v___x_962_, v_env_929_, v_val_961_);
v___x_964_ = lean_unsigned_to_nat(0u);
v___x_965_ = lean_array_get_size(v___x_963_);
v___x_966_ = lean_nat_dec_lt(v___x_964_, v___x_965_);
if (v___x_966_ == 0)
{
lean_object* v___x_967_; 
lean_dec_ref(v___x_963_);
v___x_967_ = lean_box(0);
v___y_935_ = v___x_962_;
v___y_936_ = v_val_961_;
v___y_937_ = v___x_967_;
goto v___jp_934_;
}
else
{
lean_object* v___x_968_; lean_object* v___x_969_; uint8_t v___x_970_; 
v___x_968_ = lean_unsigned_to_nat(1u);
v___x_969_ = lean_nat_sub(v___x_965_, v___x_968_);
v___x_970_ = lean_nat_dec_le(v___x_964_, v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; 
lean_dec(v___x_969_);
lean_dec_ref(v___x_963_);
v___x_971_ = lean_box(0);
v___y_935_ = v___x_962_;
v___y_936_ = v_val_961_;
v___y_937_ = v___x_971_;
goto v___jp_934_;
}
else
{
lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v_tmpDecl_974_; lean_object* v___x_975_; 
v___x_972_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_findAtSorted_x3f___closed__0));
v___x_973_ = lean_box(0);
lean_inc(v_boxed_933_);
v_tmpDecl_974_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_tmpDecl_974_, 0, v_boxed_933_);
lean_ctor_set(v_tmpDecl_974_, 1, v___x_972_);
lean_ctor_set(v_tmpDecl_974_, 2, v___x_973_);
lean_ctor_set(v_tmpDecl_974_, 3, v___x_931_);
v___x_975_ = l_Array_binSearchAux___at___00Lean_IR_findEnvDecl_spec__0___redArg(v___x_963_, v_tmpDecl_974_, v___x_964_, v___x_969_);
lean_dec_ref_known(v_tmpDecl_974_, 4);
lean_dec_ref(v___x_963_);
if (lean_obj_tag(v___x_975_) == 0)
{
v___y_935_ = v___x_962_;
v___y_936_ = v_val_961_;
v___y_937_ = v___x_975_;
goto v___jp_934_;
}
else
{
lean_dec(v_val_961_);
lean_dec(v_boxed_933_);
lean_dec_ref(v_env_929_);
return v___x_975_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t lean_has_compile_error(lean_object* v_env_979_, lean_object* v_constName_980_){
_start:
{
lean_object* v___x_981_; 
v___x_981_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_979_, v_constName_980_);
if (lean_obj_tag(v___x_981_) == 0)
{
lean_object* v___x_982_; lean_object* v_toEnvExtension_983_; lean_object* v_asyncMode_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; uint8_t v___x_988_; 
v___x_982_ = l_Lean_IR_declMapExt;
v_toEnvExtension_983_ = lean_ctor_get(v___x_982_, 0);
v_asyncMode_984_ = lean_ctor_get(v_toEnvExtension_983_, 2);
v___x_985_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_986_ = lean_box(0);
v___x_987_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_985_, v___x_982_, v_env_979_, v_asyncMode_984_, v___x_986_);
v___x_988_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v___x_987_, v_constName_980_);
lean_dec(v_constName_980_);
lean_dec(v___x_987_);
if (v___x_988_ == 0)
{
uint8_t v___x_989_; 
v___x_989_ = 1;
return v___x_989_;
}
else
{
uint8_t v___x_990_; 
v___x_990_ = 0;
return v___x_990_;
}
}
else
{
uint8_t v___x_991_; 
lean_dec_ref_known(v___x_981_, 1);
lean_dec(v_constName_980_);
lean_dec_ref(v_env_979_);
v___x_991_ = 0;
return v___x_991_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_hasCompileError___boxed(lean_object* v_env_992_, lean_object* v_constName_993_){
_start:
{
uint8_t v_res_994_; lean_object* v_r_995_; 
v_res_994_ = lean_has_compile_error(v_env_992_, v_constName_993_);
v_r_995_ = lean_box(v_res_994_);
return v_r_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg(lean_object* v_n_996_, lean_object* v_a_997_){
_start:
{
lean_object* v___x_999_; lean_object* v_env_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_999_ = lean_st_ref_get(v_a_997_);
v_env_1000_ = lean_ctor_get(v___x_999_, 0);
lean_inc_ref(v_env_1000_);
lean_dec(v___x_999_);
v___x_1001_ = l_Lean_IR_findEnvDecl(v_env_1000_, v_n_996_);
v___x_1002_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1002_, 0, v___x_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___redArg___boxed(lean_object* v_n_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_){
_start:
{
lean_object* v_res_1006_; 
v_res_1006_ = l_Lean_IR_findDecl___redArg(v_n_1003_, v_a_1004_);
lean_dec(v_a_1004_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl(lean_object* v_n_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = l_Lean_IR_findDecl___redArg(v_n_1007_, v_a_1009_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl___boxed(lean_object* v_n_1012_, lean_object* v_a_1013_, lean_object* v_a_1014_, lean_object* v_a_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Lean_IR_findDecl(v_n_1012_, v_a_1013_, v_a_1014_);
lean_dec(v_a_1014_);
lean_dec_ref(v_a_1013_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg(lean_object* v_n_1017_, lean_object* v_a_1018_){
_start:
{
lean_object* v___x_1020_; lean_object* v_a_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1035_; 
v___x_1020_ = l_Lean_IR_findDecl___redArg(v_n_1017_, v_a_1018_);
v_a_1021_ = lean_ctor_get(v___x_1020_, 0);
v_isSharedCheck_1035_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1023_ = v___x_1020_;
v_isShared_1024_ = v_isSharedCheck_1035_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_a_1021_);
lean_dec(v___x_1020_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1035_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
if (lean_obj_tag(v_a_1021_) == 0)
{
uint8_t v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1028_; 
v___x_1025_ = 0;
v___x_1026_ = lean_box(v___x_1025_);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 0, v___x_1026_);
v___x_1028_ = v___x_1023_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v___x_1026_);
v___x_1028_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
return v___x_1028_;
}
}
else
{
uint8_t v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1033_; 
lean_dec_ref_known(v_a_1021_, 1);
v___x_1030_ = 1;
v___x_1031_ = lean_box(v___x_1030_);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 0, v___x_1031_);
v___x_1033_ = v___x_1023_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v___x_1031_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___redArg___boxed(lean_object* v_n_1036_, lean_object* v_a_1037_, lean_object* v_a_1038_){
_start:
{
lean_object* v_res_1039_; 
v_res_1039_ = l_Lean_IR_containsDecl___redArg(v_n_1036_, v_a_1037_);
lean_dec(v_a_1037_);
return v_res_1039_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl(lean_object* v_n_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = l_Lean_IR_containsDecl___redArg(v_n_1040_, v_a_1042_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl___boxed(lean_object* v_n_1045_, lean_object* v_a_1046_, lean_object* v_a_1047_, lean_object* v_a_1048_){
_start:
{
lean_object* v_res_1049_; 
v_res_1049_ = l_Lean_IR_containsDecl(v_n_1045_, v_a_1046_, v_a_1047_);
lean_dec(v_a_1047_);
lean_dec_ref(v_a_1046_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl(lean_object* v_n_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_){
_start:
{
lean_object* v___x_1056_; lean_object* v_a_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1074_; 
lean_inc(v_n_1052_);
v___x_1056_ = l_Lean_IR_findDecl___redArg(v_n_1052_, v_a_1054_);
v_a_1057_ = lean_ctor_get(v___x_1056_, 0);
v_isSharedCheck_1074_ = !lean_is_exclusive(v___x_1056_);
if (v_isSharedCheck_1074_ == 0)
{
v___x_1059_ = v___x_1056_;
v_isShared_1060_ = v_isSharedCheck_1074_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_a_1057_);
lean_dec(v___x_1056_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1074_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
if (lean_obj_tag(v_a_1057_) == 1)
{
lean_object* v_val_1061_; lean_object* v___x_1063_; 
lean_dec(v_n_1052_);
v_val_1061_ = lean_ctor_get(v_a_1057_, 0);
lean_inc(v_val_1061_);
lean_dec_ref_known(v_a_1057_, 1);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 0, v_val_1061_);
v___x_1063_ = v___x_1059_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_val_1061_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
else
{
lean_object* v___x_1065_; uint8_t v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; 
lean_del_object(v___x_1059_);
lean_dec(v_a_1057_);
v___x_1065_ = ((lean_object*)(l_Lean_IR_getDecl___closed__0));
v___x_1066_ = 1;
v___x_1067_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_1052_, v___x_1066_);
v___x_1068_ = lean_string_append(v___x_1065_, v___x_1067_);
lean_dec_ref(v___x_1067_);
v___x_1069_ = ((lean_object*)(l_Lean_IR_getDecl___closed__1));
v___x_1070_ = lean_string_append(v___x_1068_, v___x_1069_);
v___x_1071_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1070_);
v___x_1072_ = l_Lean_MessageData_ofFormat(v___x_1071_);
v___x_1073_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_CtorInfo_checkValid_spec__0___redArg(v___x_1072_, v_a_1053_, v_a_1054_);
return v___x_1073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl___boxed(lean_object* v_n_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_, lean_object* v_a_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_Lean_IR_getDecl(v_n_1075_, v_a_1076_, v_a_1077_);
lean_dec(v_a_1077_);
lean_dec_ref(v_a_1076_);
return v_res_1079_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg(lean_object* v_n_1080_, lean_object* v_a_1081_){
_start:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v_env_1085_; lean_object* v___x_1086_; lean_object* v_toEnvExtension_1087_; lean_object* v_asyncMode_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1083_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1084_ = lean_st_ref_get(v_a_1081_);
v_env_1085_ = lean_ctor_get(v___x_1084_, 0);
lean_inc_ref(v_env_1085_);
lean_dec(v___x_1084_);
v___x_1086_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1087_ = lean_ctor_get(v___x_1086_, 0);
v_asyncMode_1088_ = lean_ctor_get(v_toEnvExtension_1087_, 2);
v___x_1089_ = lean_box(0);
v___x_1090_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1083_, v___x_1086_, v_env_1085_, v_asyncMode_1088_, v___x_1089_);
v___x_1091_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v___x_1090_, v_n_1080_);
lean_dec(v___x_1090_);
v___x_1092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1091_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___redArg___boxed(lean_object* v_n_1093_, lean_object* v_a_1094_, lean_object* v_a_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_Lean_IR_findLocalDecl___redArg(v_n_1093_, v_a_1094_);
lean_dec(v_a_1094_);
lean_dec(v_n_1093_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl(lean_object* v_n_1097_, lean_object* v_a_1098_, lean_object* v_a_1099_){
_start:
{
lean_object* v___x_1101_; 
v___x_1101_ = l_Lean_IR_findLocalDecl___redArg(v_n_1097_, v_a_1099_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findLocalDecl___boxed(lean_object* v_n_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_, lean_object* v_a_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l_Lean_IR_findLocalDecl(v_n_1102_, v_a_1103_, v_a_1104_);
lean_dec(v_a_1104_);
lean_dec_ref(v_a_1103_);
lean_dec(v_n_1102_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecls(lean_object* v_env_1107_){
_start:
{
lean_object* v___x_1108_; lean_object* v_toEnvExtension_1109_; lean_object* v_asyncMode_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1108_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1109_ = lean_ctor_get(v___x_1108_, 0);
v_asyncMode_1110_ = lean_ctor_get(v_toEnvExtension_1109_, 2);
v___x_1111_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1112_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_1111_, v___x_1108_, v_env_1107_, v_asyncMode_1110_);
return v___x_1112_;
}
}
static lean_object* _init_l_Lean_IR_addDecl___redArg___closed__0(void){
_start:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1113_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn___lam__3___closed__0_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_);
v___x_1114_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1113_);
return v___x_1114_;
}
}
static lean_object* _init_l_Lean_IR_addDecl___redArg___closed__1(void){
_start:
{
lean_object* v___x_1115_; lean_object* v___x_1116_; 
v___x_1115_ = lean_obj_once(&l_Lean_IR_addDecl___redArg___closed__0, &l_Lean_IR_addDecl___redArg___closed__0_once, _init_l_Lean_IR_addDecl___redArg___closed__0);
v___x_1116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1116_, 0, v___x_1115_);
lean_ctor_set(v___x_1116_, 1, v___x_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg(lean_object* v_decl_1117_, lean_object* v_a_1118_){
_start:
{
lean_object* v___x_1120_; lean_object* v_env_1121_; lean_object* v_nextMacroScope_1122_; lean_object* v_ngen_1123_; lean_object* v_auxDeclNGen_1124_; lean_object* v_traceState_1125_; lean_object* v_recordedDeps_1126_; lean_object* v_messages_1127_; lean_object* v_infoState_1128_; lean_object* v_snapshotTasks_1129_; lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1146_; 
v___x_1120_ = lean_st_ref_take(v_a_1118_);
v_env_1121_ = lean_ctor_get(v___x_1120_, 0);
v_nextMacroScope_1122_ = lean_ctor_get(v___x_1120_, 1);
v_ngen_1123_ = lean_ctor_get(v___x_1120_, 2);
v_auxDeclNGen_1124_ = lean_ctor_get(v___x_1120_, 3);
v_traceState_1125_ = lean_ctor_get(v___x_1120_, 4);
v_recordedDeps_1126_ = lean_ctor_get(v___x_1120_, 6);
v_messages_1127_ = lean_ctor_get(v___x_1120_, 7);
v_infoState_1128_ = lean_ctor_get(v___x_1120_, 8);
v_snapshotTasks_1129_ = lean_ctor_get(v___x_1120_, 9);
v_isSharedCheck_1146_ = !lean_is_exclusive(v___x_1120_);
if (v_isSharedCheck_1146_ == 0)
{
lean_object* v_unused_1147_; 
v_unused_1147_ = lean_ctor_get(v___x_1120_, 5);
lean_dec(v_unused_1147_);
v___x_1131_ = v___x_1120_;
v_isShared_1132_ = v_isSharedCheck_1146_;
goto v_resetjp_1130_;
}
else
{
lean_inc(v_snapshotTasks_1129_);
lean_inc(v_infoState_1128_);
lean_inc(v_messages_1127_);
lean_inc(v_recordedDeps_1126_);
lean_inc(v_traceState_1125_);
lean_inc(v_auxDeclNGen_1124_);
lean_inc(v_ngen_1123_);
lean_inc(v_nextMacroScope_1122_);
lean_inc(v_env_1121_);
lean_dec(v___x_1120_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1146_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v___x_1133_; lean_object* v_toEnvExtension_1134_; lean_object* v_asyncMode_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1142_; 
v___x_1133_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1134_ = lean_ctor_get(v___x_1133_, 0);
v_asyncMode_1135_ = lean_ctor_get(v_toEnvExtension_1134_, 2);
v___x_1136_ = lean_box(0);
v___x_1137_ = lean_box(0);
v___x_1138_ = lean_box(0);
v___x_1139_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1133_, v_env_1121_, v_decl_1117_, v_asyncMode_1135_, v___x_1137_, v___x_1138_);
v___x_1140_ = lean_obj_once(&l_Lean_IR_addDecl___redArg___closed__1, &l_Lean_IR_addDecl___redArg___closed__1_once, _init_l_Lean_IR_addDecl___redArg___closed__1);
if (v_isShared_1132_ == 0)
{
lean_ctor_set(v___x_1131_, 5, v___x_1140_);
lean_ctor_set(v___x_1131_, 0, v___x_1139_);
v___x_1142_ = v___x_1131_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1139_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_nextMacroScope_1122_);
lean_ctor_set(v_reuseFailAlloc_1145_, 2, v_ngen_1123_);
lean_ctor_set(v_reuseFailAlloc_1145_, 3, v_auxDeclNGen_1124_);
lean_ctor_set(v_reuseFailAlloc_1145_, 4, v_traceState_1125_);
lean_ctor_set(v_reuseFailAlloc_1145_, 5, v___x_1140_);
lean_ctor_set(v_reuseFailAlloc_1145_, 6, v_recordedDeps_1126_);
lean_ctor_set(v_reuseFailAlloc_1145_, 7, v_messages_1127_);
lean_ctor_set(v_reuseFailAlloc_1145_, 8, v_infoState_1128_);
lean_ctor_set(v_reuseFailAlloc_1145_, 9, v_snapshotTasks_1129_);
v___x_1142_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___x_1143_ = lean_st_ref_put(v_a_1118_, v___x_1142_);
v___x_1144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1144_, 0, v___x_1136_);
return v___x_1144_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___redArg___boxed(lean_object* v_decl_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_){
_start:
{
lean_object* v_res_1151_; 
v_res_1151_ = l_Lean_IR_addDecl___redArg(v_decl_1148_, v_a_1149_);
lean_dec(v_a_1149_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl(lean_object* v_decl_1152_, lean_object* v_a_1153_, lean_object* v_a_1154_){
_start:
{
lean_object* v___x_1156_; 
v___x_1156_ = l_Lean_IR_addDecl___redArg(v_decl_1152_, v_a_1154_);
return v___x_1156_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecl___boxed(lean_object* v_decl_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_, lean_object* v_a_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l_Lean_IR_addDecl(v_decl_1157_, v_a_1158_, v_a_1159_);
lean_dec(v_a_1159_);
lean_dec_ref(v_a_1158_);
return v_res_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(lean_object* v_as_1162_, size_t v_i_1163_, size_t v_stop_1164_, lean_object* v_b_1165_, lean_object* v___y_1166_){
_start:
{
uint8_t v___x_1168_; 
v___x_1168_ = lean_usize_dec_eq(v_i_1163_, v_stop_1164_);
if (v___x_1168_ == 0)
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_array_uget_borrowed(v_as_1162_, v_i_1163_);
lean_inc(v___x_1169_);
v___x_1170_ = l_Lean_IR_addDecl___redArg(v___x_1169_, v___y_1166_);
if (lean_obj_tag(v___x_1170_) == 0)
{
lean_object* v_a_1171_; size_t v___x_1172_; size_t v___x_1173_; 
v_a_1171_ = lean_ctor_get(v___x_1170_, 0);
lean_inc(v_a_1171_);
lean_dec_ref_known(v___x_1170_, 1);
v___x_1172_ = ((size_t)1ULL);
v___x_1173_ = lean_usize_add(v_i_1163_, v___x_1172_);
v_i_1163_ = v___x_1173_;
v_b_1165_ = v_a_1171_;
goto _start;
}
else
{
return v___x_1170_;
}
}
else
{
lean_object* v___x_1175_; 
v___x_1175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1175_, 0, v_b_1165_);
return v___x_1175_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg___boxed(lean_object* v_as_1176_, lean_object* v_i_1177_, lean_object* v_stop_1178_, lean_object* v_b_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_){
_start:
{
size_t v_i_boxed_1182_; size_t v_stop_boxed_1183_; lean_object* v_res_1184_; 
v_i_boxed_1182_ = lean_unbox_usize(v_i_1177_);
lean_dec(v_i_1177_);
v_stop_boxed_1183_ = lean_unbox_usize(v_stop_1178_);
lean_dec(v_stop_1178_);
v_res_1184_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(v_as_1176_, v_i_boxed_1182_, v_stop_boxed_1183_, v_b_1179_, v___y_1180_);
lean_dec(v___y_1180_);
lean_dec_ref(v_as_1176_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecls(lean_object* v_decls_1185_, lean_object* v_a_1186_, lean_object* v_a_1187_){
_start:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; uint8_t v___x_1192_; 
v___x_1189_ = lean_unsigned_to_nat(0u);
v___x_1190_ = lean_array_get_size(v_decls_1185_);
v___x_1191_ = lean_box(0);
v___x_1192_ = lean_nat_dec_lt(v___x_1189_, v___x_1190_);
if (v___x_1192_ == 0)
{
lean_object* v___x_1193_; 
v___x_1193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1193_, 0, v___x_1191_);
return v___x_1193_;
}
else
{
size_t v___x_1194_; size_t v___x_1195_; lean_object* v___x_1196_; 
v___x_1194_ = ((size_t)0ULL);
v___x_1195_ = lean_usize_of_nat(v___x_1190_);
v___x_1196_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(v_decls_1185_, v___x_1194_, v___x_1195_, v___x_1191_, v_a_1187_);
return v___x_1196_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_addDecls___boxed(lean_object* v_decls_1197_, lean_object* v_a_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = l_Lean_IR_addDecls(v_decls_1197_, v_a_1198_, v_a_1199_);
lean_dec(v_a_1199_);
lean_dec_ref(v_a_1198_);
lean_dec_ref(v_decls_1197_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0(lean_object* v_as_1202_, size_t v_i_1203_, size_t v_stop_1204_, lean_object* v_b_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_){
_start:
{
lean_object* v___x_1209_; 
v___x_1209_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___redArg(v_as_1202_, v_i_1203_, v_stop_1204_, v_b_1205_, v___y_1207_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0___boxed(lean_object* v_as_1210_, lean_object* v_i_1211_, lean_object* v_stop_1212_, lean_object* v_b_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_){
_start:
{
size_t v_i_boxed_1217_; size_t v_stop_boxed_1218_; lean_object* v_res_1219_; 
v_i_boxed_1217_ = lean_unbox_usize(v_i_1211_);
lean_dec(v_i_1211_);
v_stop_boxed_1218_ = lean_unbox_usize(v_stop_1212_);
lean_dec(v_stop_1212_);
v_res_1219_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_addDecls_spec__0(v_as_1210_, v_i_boxed_1217_, v_stop_boxed_1218_, v_b_1213_, v___y_1214_, v___y_1215_);
lean_dec(v___y_1215_);
lean_dec_ref(v___y_1214_);
lean_dec_ref(v_as_1210_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(lean_object* v_n_1223_, lean_object* v_as_1224_, size_t v_sz_1225_, size_t v_i_1226_, lean_object* v_b_1227_){
_start:
{
uint8_t v___x_1228_; 
v___x_1228_ = lean_usize_dec_lt(v_i_1226_, v_sz_1225_);
if (v___x_1228_ == 0)
{
lean_inc_ref(v_b_1227_);
return v_b_1227_;
}
else
{
lean_object* v___x_1229_; lean_object* v_a_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; 
v___x_1229_ = lean_box(0);
v_a_1230_ = lean_array_uget_borrowed(v_as_1224_, v_i_1226_);
v___x_1231_ = l_Lean_IR_Decl_name(v_a_1230_);
v___x_1232_ = lean_name_eq(v___x_1231_, v_n_1223_);
lean_dec(v___x_1231_);
if (v___x_1232_ == 0)
{
lean_object* v___x_1233_; size_t v___x_1234_; size_t v___x_1235_; 
v___x_1233_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0));
v___x_1234_ = ((size_t)1ULL);
v___x_1235_ = lean_usize_add(v_i_1226_, v___x_1234_);
v_i_1226_ = v___x_1235_;
v_b_1227_ = v___x_1233_;
goto _start;
}
else
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
lean_inc(v_a_1230_);
v___x_1237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1237_, 0, v_a_1230_);
v___x_1238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
v___x_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1239_, 0, v___x_1238_);
lean_ctor_set(v___x_1239_, 1, v___x_1229_);
return v___x_1239_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___boxed(lean_object* v_n_1240_, lean_object* v_as_1241_, lean_object* v_sz_1242_, lean_object* v_i_1243_, lean_object* v_b_1244_){
_start:
{
size_t v_sz_boxed_1245_; size_t v_i_boxed_1246_; lean_object* v_res_1247_; 
v_sz_boxed_1245_ = lean_unbox_usize(v_sz_1242_);
lean_dec(v_sz_1242_);
v_i_boxed_1246_ = lean_unbox_usize(v_i_1243_);
lean_dec(v_i_1243_);
v_res_1247_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(v_n_1240_, v_as_1241_, v_sz_boxed_1245_, v_i_boxed_1246_, v_b_1244_);
lean_dec_ref(v_b_1244_);
lean_dec_ref(v_as_1241_);
lean_dec(v_n_1240_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27(lean_object* v_env_1248_, lean_object* v_n_1249_, lean_object* v_decls_1250_){
_start:
{
lean_object* v___x_1251_; size_t v_sz_1252_; size_t v___x_1253_; lean_object* v___x_1254_; lean_object* v_fst_1255_; 
v___x_1251_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0___closed__0));
v_sz_1252_ = lean_array_size(v_decls_1250_);
v___x_1253_ = ((size_t)0ULL);
v___x_1254_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_IR_findEnvDecl_x27_spec__0(v_n_1249_, v_decls_1250_, v_sz_1252_, v___x_1253_, v___x_1251_);
v_fst_1255_ = lean_ctor_get(v___x_1254_, 0);
lean_inc(v_fst_1255_);
lean_dec_ref(v___x_1254_);
if (lean_obj_tag(v_fst_1255_) == 0)
{
lean_object* v___x_1256_; 
v___x_1256_ = l_Lean_IR_findEnvDecl(v_env_1248_, v_n_1249_);
return v___x_1256_;
}
else
{
lean_object* v_val_1257_; 
v_val_1257_ = lean_ctor_get(v_fst_1255_, 0);
lean_inc(v_val_1257_);
lean_dec_ref_known(v_fst_1255_, 1);
if (lean_obj_tag(v_val_1257_) == 0)
{
lean_object* v___x_1258_; 
v___x_1258_ = l_Lean_IR_findEnvDecl(v_env_1248_, v_n_1249_);
return v___x_1258_;
}
else
{
lean_dec(v_n_1249_);
lean_dec_ref(v_env_1248_);
return v_val_1257_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findEnvDecl_x27___boxed(lean_object* v_env_1259_, lean_object* v_n_1260_, lean_object* v_decls_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l_Lean_IR_findEnvDecl_x27(v_env_1259_, v_n_1260_, v_decls_1261_);
lean_dec_ref(v_decls_1261_);
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg(lean_object* v_n_1263_, lean_object* v_decls_1264_, lean_object* v_a_1265_){
_start:
{
lean_object* v___x_1267_; lean_object* v_env_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v___x_1267_ = lean_st_ref_get(v_a_1265_);
v_env_1268_ = lean_ctor_get(v___x_1267_, 0);
lean_inc_ref(v_env_1268_);
lean_dec(v___x_1267_);
v___x_1269_ = l_Lean_IR_findEnvDecl_x27(v_env_1268_, v_n_1263_, v_decls_1264_);
v___x_1270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___redArg___boxed(lean_object* v_n_1271_, lean_object* v_decls_1272_, lean_object* v_a_1273_, lean_object* v_a_1274_){
_start:
{
lean_object* v_res_1275_; 
v_res_1275_ = l_Lean_IR_findDecl_x27___redArg(v_n_1271_, v_decls_1272_, v_a_1273_);
lean_dec(v_a_1273_);
lean_dec_ref(v_decls_1272_);
return v_res_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27(lean_object* v_n_1276_, lean_object* v_decls_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_){
_start:
{
lean_object* v___x_1281_; 
v___x_1281_ = l_Lean_IR_findDecl_x27___redArg(v_n_1276_, v_decls_1277_, v_a_1279_);
return v___x_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_findDecl_x27___boxed(lean_object* v_n_1282_, lean_object* v_decls_1283_, lean_object* v_a_1284_, lean_object* v_a_1285_, lean_object* v_a_1286_){
_start:
{
lean_object* v_res_1287_; 
v_res_1287_ = l_Lean_IR_findDecl_x27(v_n_1282_, v_decls_1283_, v_a_1284_, v_a_1285_);
lean_dec(v_a_1285_);
lean_dec_ref(v_a_1284_);
lean_dec_ref(v_decls_1283_);
return v_res_1287_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(lean_object* v_n_1288_, lean_object* v_as_1289_, size_t v_i_1290_, size_t v_stop_1291_){
_start:
{
uint8_t v___x_1292_; 
v___x_1292_ = lean_usize_dec_eq(v_i_1290_, v_stop_1291_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1293_; lean_object* v___x_1294_; uint8_t v___x_1295_; 
v___x_1293_ = lean_array_uget_borrowed(v_as_1289_, v_i_1290_);
v___x_1294_ = l_Lean_IR_Decl_name(v___x_1293_);
v___x_1295_ = lean_name_eq(v___x_1294_, v_n_1288_);
lean_dec(v___x_1294_);
if (v___x_1295_ == 0)
{
size_t v___x_1296_; size_t v___x_1297_; 
v___x_1296_ = ((size_t)1ULL);
v___x_1297_ = lean_usize_add(v_i_1290_, v___x_1296_);
v_i_1290_ = v___x_1297_;
goto _start;
}
else
{
return v___x_1295_;
}
}
else
{
uint8_t v___x_1299_; 
v___x_1299_ = 0;
return v___x_1299_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0___boxed(lean_object* v_n_1300_, lean_object* v_as_1301_, lean_object* v_i_1302_, lean_object* v_stop_1303_){
_start:
{
size_t v_i_boxed_1304_; size_t v_stop_boxed_1305_; uint8_t v_res_1306_; lean_object* v_r_1307_; 
v_i_boxed_1304_ = lean_unbox_usize(v_i_1302_);
lean_dec(v_i_1302_);
v_stop_boxed_1305_ = lean_unbox_usize(v_stop_1303_);
lean_dec(v_stop_1303_);
v_res_1306_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(v_n_1300_, v_as_1301_, v_i_boxed_1304_, v_stop_boxed_1305_);
lean_dec_ref(v_as_1301_);
lean_dec(v_n_1300_);
v_r_1307_ = lean_box(v_res_1306_);
return v_r_1307_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg(lean_object* v_n_1308_, lean_object* v_decls_1309_, lean_object* v_a_1310_){
_start:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; uint8_t v___x_1314_; 
v___x_1312_ = lean_unsigned_to_nat(0u);
v___x_1313_ = lean_array_get_size(v_decls_1309_);
v___x_1314_ = lean_nat_dec_lt(v___x_1312_, v___x_1313_);
if (v___x_1314_ == 0)
{
lean_object* v___x_1315_; 
v___x_1315_ = l_Lean_IR_containsDecl___redArg(v_n_1308_, v_a_1310_);
return v___x_1315_;
}
else
{
if (v___x_1314_ == 0)
{
lean_object* v___x_1316_; 
v___x_1316_ = l_Lean_IR_containsDecl___redArg(v_n_1308_, v_a_1310_);
return v___x_1316_;
}
else
{
size_t v___x_1317_; size_t v___x_1318_; uint8_t v___x_1319_; 
v___x_1317_ = ((size_t)0ULL);
v___x_1318_ = lean_usize_of_nat(v___x_1313_);
v___x_1319_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_containsDecl_x27_spec__0(v_n_1308_, v_decls_1309_, v___x_1317_, v___x_1318_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1320_; 
v___x_1320_ = l_Lean_IR_containsDecl___redArg(v_n_1308_, v_a_1310_);
return v___x_1320_;
}
else
{
lean_object* v___x_1321_; lean_object* v___x_1322_; 
lean_dec(v_n_1308_);
v___x_1321_ = lean_box(v___x_1314_);
v___x_1322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1322_, 0, v___x_1321_);
return v___x_1322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___redArg___boxed(lean_object* v_n_1323_, lean_object* v_decls_1324_, lean_object* v_a_1325_, lean_object* v_a_1326_){
_start:
{
lean_object* v_res_1327_; 
v_res_1327_ = l_Lean_IR_containsDecl_x27___redArg(v_n_1323_, v_decls_1324_, v_a_1325_);
lean_dec(v_a_1325_);
lean_dec_ref(v_decls_1324_);
return v_res_1327_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27(lean_object* v_n_1328_, lean_object* v_decls_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_){
_start:
{
lean_object* v___x_1333_; 
v___x_1333_ = l_Lean_IR_containsDecl_x27___redArg(v_n_1328_, v_decls_1329_, v_a_1331_);
return v___x_1333_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_containsDecl_x27___boxed(lean_object* v_n_1334_, lean_object* v_decls_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = l_Lean_IR_containsDecl_x27(v_n_1334_, v_decls_1335_, v_a_1336_, v_a_1337_);
lean_dec(v_a_1337_);
lean_dec_ref(v_a_1336_);
lean_dec_ref(v_decls_1335_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27(lean_object* v_n_1340_, lean_object* v_decls_1341_, lean_object* v_a_1342_, lean_object* v_a_1343_){
_start:
{
lean_object* v___x_1345_; lean_object* v_a_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1363_; 
lean_inc(v_n_1340_);
v___x_1345_ = l_Lean_IR_findDecl_x27___redArg(v_n_1340_, v_decls_1341_, v_a_1343_);
v_a_1346_ = lean_ctor_get(v___x_1345_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1345_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1348_ = v___x_1345_;
v_isShared_1349_ = v_isSharedCheck_1363_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_a_1346_);
lean_dec(v___x_1345_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1363_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
if (lean_obj_tag(v_a_1346_) == 1)
{
lean_object* v_val_1350_; lean_object* v___x_1352_; 
lean_dec(v_n_1340_);
v_val_1350_ = lean_ctor_get(v_a_1346_, 0);
lean_inc(v_val_1350_);
lean_dec_ref_known(v_a_1346_, 1);
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v_val_1350_);
v___x_1352_ = v___x_1348_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v_val_1350_);
v___x_1352_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
return v___x_1352_;
}
}
else
{
lean_object* v___x_1354_; uint8_t v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
lean_del_object(v___x_1348_);
lean_dec(v_a_1346_);
v___x_1354_ = ((lean_object*)(l_Lean_IR_getDecl___closed__0));
v___x_1355_ = 1;
v___x_1356_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_1340_, v___x_1355_);
v___x_1357_ = lean_string_append(v___x_1354_, v___x_1356_);
lean_dec_ref(v___x_1356_);
v___x_1358_ = ((lean_object*)(l_Lean_IR_getDecl___closed__1));
v___x_1359_ = lean_string_append(v___x_1357_, v___x_1358_);
v___x_1360_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1360_, 0, v___x_1359_);
v___x_1361_ = l_Lean_MessageData_ofFormat(v___x_1360_);
v___x_1362_ = l_Lean_throwError___at___00Lean_Compiler_LCNF_CtorInfo_checkValid_spec__0___redArg(v___x_1361_, v_a_1342_, v_a_1343_);
return v___x_1362_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_getDecl_x27___boxed(lean_object* v_n_1364_, lean_object* v_decls_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l_Lean_IR_getDecl_x27(v_n_1364_, v_decls_1365_, v_a_1366_, v_a_1367_);
lean_dec(v_a_1367_);
lean_dec_ref(v_a_1366_);
lean_dec_ref(v_decls_1365_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* lean_decl_get_sorry_dep(lean_object* v_env_1370_, lean_object* v_declName_1371_){
_start:
{
lean_object* v___x_1372_; 
v___x_1372_ = l_Lean_IR_findEnvDecl(v_env_1370_, v_declName_1371_);
if (lean_obj_tag(v___x_1372_) == 1)
{
lean_object* v_val_1373_; 
v_val_1373_ = lean_ctor_get(v___x_1372_, 0);
lean_inc(v_val_1373_);
lean_dec_ref_known(v___x_1372_, 1);
if (lean_obj_tag(v_val_1373_) == 0)
{
lean_object* v_info_1374_; lean_object* v_sorryDep_x3f_1375_; 
v_info_1374_ = lean_ctor_get(v_val_1373_, 4);
lean_inc_ref(v_info_1374_);
lean_dec_ref_known(v_val_1373_, 5);
v_sorryDep_x3f_1375_ = lean_ctor_get(v_info_1374_, 0);
lean_inc(v_sorryDep_x3f_1375_);
lean_dec_ref(v_info_1374_);
return v_sorryDep_x3f_1375_;
}
else
{
lean_object* v___x_1376_; 
lean_dec(v_val_1373_);
v___x_1376_ = lean_box(0);
return v___x_1376_;
}
}
else
{
lean_object* v___x_1377_; 
lean_dec(v___x_1372_);
v___x_1377_ = lean_box(0);
return v___x_1377_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(uint8_t v_level_1378_, lean_object* v_env_1379_, uint8_t v_includeDecls_1380_, lean_object* v_as_1381_, size_t v_i_1382_, size_t v_stop_1383_, lean_object* v_b_1384_){
_start:
{
lean_object* v___y_1386_; uint8_t v___x_1390_; 
v___x_1390_ = lean_usize_dec_eq(v_i_1382_, v_stop_1383_);
if (v___x_1390_ == 0)
{
lean_object* v___x_1391_; 
v___x_1391_ = lean_array_uget_borrowed(v_as_1381_, v_i_1382_);
if (v_includeDecls_1380_ == 0)
{
uint8_t v___x_1402_; uint8_t v___x_1403_; 
v___x_1402_ = 1;
lean_inc(v___x_1391_);
lean_inc_ref(v_env_1379_);
v___x_1403_ = l_Lean_Environment_contains(v_env_1379_, v___x_1391_, v___x_1402_);
if (v___x_1403_ == 0)
{
goto v___jp_1392_;
}
else
{
v___y_1386_ = v_b_1384_;
goto v___jp_1385_;
}
}
else
{
goto v___jp_1392_;
}
v___jp_1392_:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; uint8_t v___x_1396_; 
v___x_1393_ = lean_box(v_level_1378_);
v___x_1394_ = lean_obj_tag_nat(v___x_1393_);
lean_dec(v___x_1393_);
v___x_1395_ = lean_unsigned_to_nat(2u);
v___x_1396_ = lean_nat_dec_eq(v___x_1394_, v___x_1395_);
if (v___x_1396_ == 0)
{
uint8_t v___x_1397_; 
lean_inc_ref(v_env_1379_);
v___x_1397_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_1379_, v___x_1391_);
if (v___x_1397_ == 0)
{
uint8_t v___x_1398_; 
lean_inc_ref(v_env_1379_);
v___x_1398_ = l_Lean_isDeclMeta(v_env_1379_, v___x_1391_);
if (v___x_1398_ == 0)
{
v___y_1386_ = v_b_1384_;
goto v___jp_1385_;
}
else
{
lean_object* v___x_1399_; 
lean_inc(v___x_1391_);
v___x_1399_ = lean_array_push(v_b_1384_, v___x_1391_);
v___y_1386_ = v___x_1399_;
goto v___jp_1385_;
}
}
else
{
lean_object* v___x_1400_; 
lean_inc(v___x_1391_);
v___x_1400_ = lean_array_push(v_b_1384_, v___x_1391_);
v___y_1386_ = v___x_1400_;
goto v___jp_1385_;
}
}
else
{
lean_object* v___x_1401_; 
lean_inc(v___x_1391_);
v___x_1401_ = lean_array_push(v_b_1384_, v___x_1391_);
v___y_1386_ = v___x_1401_;
goto v___jp_1385_;
}
}
}
else
{
lean_dec_ref(v_env_1379_);
return v_b_1384_;
}
v___jp_1385_:
{
size_t v___x_1387_; size_t v___x_1388_; 
v___x_1387_ = ((size_t)1ULL);
v___x_1388_ = lean_usize_add(v_i_1382_, v___x_1387_);
v_i_1382_ = v___x_1388_;
v_b_1384_ = v___y_1386_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1___boxed(lean_object* v_level_1404_, lean_object* v_env_1405_, lean_object* v_includeDecls_1406_, lean_object* v_as_1407_, lean_object* v_i_1408_, lean_object* v_stop_1409_, lean_object* v_b_1410_){
_start:
{
uint8_t v_level_boxed_1411_; uint8_t v_includeDecls_boxed_1412_; size_t v_i_boxed_1413_; size_t v_stop_boxed_1414_; lean_object* v_res_1415_; 
v_level_boxed_1411_ = lean_unbox(v_level_1404_);
v_includeDecls_boxed_1412_ = lean_unbox(v_includeDecls_1406_);
v_i_boxed_1413_ = lean_unbox_usize(v_i_1408_);
lean_dec(v_i_1408_);
v_stop_boxed_1414_ = lean_unbox_usize(v_stop_1409_);
lean_dec(v_stop_1409_);
v_res_1415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(v_level_boxed_1411_, v_env_1405_, v_includeDecls_boxed_1412_, v_as_1407_, v_i_boxed_1413_, v_stop_boxed_1414_, v_b_1410_);
lean_dec_ref(v_as_1407_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(size_t v_sz_1416_, size_t v_i_1417_, lean_object* v_bs_1418_){
_start:
{
uint8_t v___x_1419_; 
v___x_1419_ = lean_usize_dec_lt(v_i_1417_, v_sz_1416_);
if (v___x_1419_ == 0)
{
return v_bs_1418_;
}
else
{
lean_object* v_v_1420_; lean_object* v___x_1421_; lean_object* v_bs_x27_1422_; lean_object* v___x_1423_; size_t v___x_1424_; size_t v___x_1425_; lean_object* v___x_1426_; 
v_v_1420_ = lean_array_uget(v_bs_1418_, v_i_1417_);
v___x_1421_ = lean_unsigned_to_nat(0u);
v_bs_x27_1422_ = lean_array_uset(v_bs_1418_, v_i_1417_, v___x_1421_);
v___x_1423_ = l_Lean_IR_Decl_name(v_v_1420_);
lean_dec(v_v_1420_);
v___x_1424_ = ((size_t)1ULL);
v___x_1425_ = lean_usize_add(v_i_1417_, v___x_1424_);
v___x_1426_ = lean_array_uset(v_bs_x27_1422_, v_i_1417_, v___x_1423_);
v_i_1417_ = v___x_1425_;
v_bs_1418_ = v___x_1426_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0___boxed(lean_object* v_sz_1428_, lean_object* v_i_1429_, lean_object* v_bs_1430_){
_start:
{
size_t v_sz_boxed_1431_; size_t v_i_boxed_1432_; lean_object* v_res_1433_; 
v_sz_boxed_1431_ = lean_unbox_usize(v_sz_1428_);
lean_dec(v_sz_1428_);
v_i_boxed_1432_ = lean_unbox_usize(v_i_1429_);
lean_dec(v_i_1429_);
v_res_1433_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(v_sz_boxed_1431_, v_i_boxed_1432_, v_bs_1430_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* lean_get_ir_extra_const_names(lean_object* v_env_1436_, uint8_t v_level_1437_, uint8_t v_includeDecls_1438_){
_start:
{
lean_object* v___x_1439_; lean_object* v_toEnvExtension_1440_; lean_object* v_asyncMode_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; uint8_t v___x_1446_; lean_object* v_env_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; size_t v_sz_1450_; size_t v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; uint8_t v___x_1455_; 
v___x_1439_ = l_Lean_IR_declMapExt;
v_toEnvExtension_1440_ = lean_ctor_get(v___x_1439_, 0);
v_asyncMode_1441_ = lean_ctor_get(v_toEnvExtension_1440_, 2);
v___x_1442_ = lean_obj_once(&l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0, &l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0_once, _init_l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_exportIREntries___closed__0);
v___x_1443_ = lean_box(v_level_1437_);
v___x_1444_ = lean_obj_tag_nat(v___x_1443_);
lean_dec(v___x_1443_);
v___x_1445_ = lean_unsigned_to_nat(0u);
v___x_1446_ = lean_nat_dec_eq(v___x_1444_, v___x_1445_);
v_env_1447_ = l_Lean_Environment_setExporting(v_env_1436_, v___x_1446_);
lean_inc_ref(v_env_1447_);
v___x_1448_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v___x_1442_, v___x_1439_, v_env_1447_, v_asyncMode_1441_);
v___x_1449_ = lean_array_mk(v___x_1448_);
v_sz_1450_ = lean_array_size(v___x_1449_);
v___x_1451_ = ((size_t)0ULL);
v___x_1452_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__0(v_sz_1450_, v___x_1451_, v___x_1449_);
v___x_1453_ = lean_array_get_size(v___x_1452_);
v___x_1454_ = ((lean_object*)(l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___closed__0));
v___x_1455_ = lean_nat_dec_lt(v___x_1445_, v___x_1453_);
if (v___x_1455_ == 0)
{
lean_dec_ref(v___x_1452_);
lean_dec_ref(v_env_1447_);
return v___x_1454_;
}
else
{
size_t v___x_1456_; lean_object* v___x_1457_; 
v___x_1456_ = lean_usize_of_nat(v___x_1453_);
v___x_1457_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames_spec__1(v_level_1437_, v_env_1447_, v_includeDecls_1438_, v___x_1452_, v___x_1451_, v___x_1456_, v___x_1454_);
lean_dec_ref(v___x_1452_);
return v___x_1457_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_getIRExtraConstNames___boxed(lean_object* v_env_1458_, lean_object* v_level_1459_, lean_object* v_includeDecls_1460_){
_start:
{
uint8_t v_level_boxed_1461_; uint8_t v_includeDecls_boxed_1462_; lean_object* v_res_1463_; 
v_level_boxed_1461_ = lean_unbox(v_level_1459_);
v_includeDecls_boxed_1462_ = lean_unbox(v_includeDecls_1460_);
v_res_1463_ = lean_get_ir_extra_const_names(v_env_1458_, v_level_boxed_1461_, v_includeDecls_boxed_1462_);
return v_res_1463_;
}
}
lean_object* runtime_initialize_Lean_Compiler_IR_Format(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ExportAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Format_Macro(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_IR_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ExportAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_IR_CompilerM_0__Lean_IR_initFn_00___x40_Lean_Compiler_IR_CompilerM_2342097840____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_IR_declMapExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_IR_declMapExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_IR_Format(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ExportAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Init_Data_Format_Macro(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_IR_Format(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ExportAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_CompilerM(builtin);
}
#ifdef __cplusplus
}
#endif
