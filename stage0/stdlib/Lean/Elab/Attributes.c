// Lean compiler output
// Module: Lean.Elab.Attributes
// Imports: public import Lean.Elab.Util public import Lean.Compiler.InitAttr import Lean.Parser.Term public import Init.Data.Format.Macro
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
extern lean_object* l_Lean_regularInitAttr;
lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_recordExtraModUseFromDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_EnvironmentHeader_importOf(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_Macro_getCurrNamespace(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Elab_liftMacroM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getAttributeImpl(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_Lean_expandMacros(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_withoutExporting___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Elab_logException___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
static const lean_ctor_object l_Lean_Elab_instInhabitedAttribute_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_instInhabitedAttribute_default___closed__0 = (const lean_object*)&l_Lean_Elab_instInhabitedAttribute_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instInhabitedAttribute_default = (const lean_object*)&l_Lean_Elab_instInhabitedAttribute_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instInhabitedAttribute = (const lean_object*)&l_Lean_Elab_instInhabitedAttribute_default___closed__0_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "@["};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__0_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Elab_instToFormatAttribute___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__2;
static lean_once_cell_t l_Lean_Elab_instToFormatAttribute___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__3;
static const lean_ctor_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__4 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__1_value)}};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__5 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__5_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__6 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__6_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "local "};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__7 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__7_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "scoped "};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__8 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Elab_instToFormatAttribute___lam__0(lean_object*);
static const lean_closure_object l_Lean_Elab_instToFormatAttribute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_instToFormatAttribute___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_instToFormatAttribute___closed__0 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instToFormatAttribute = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___closed__0_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__0 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__1 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__2 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "scoped"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__3 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__3_value;
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value_aux_1),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value_aux_2),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__3_value),LEAN_SCALAR_PTR_LITERAL(199, 36, 31, 135, 78, 131, 139, 152)}};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__4 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Scoped attributes must be used inside namespaces"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__5 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_mkAttrKindGlobal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "attrKind"};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__0 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__0_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__0_value),LEAN_SCALAR_PTR_LITERAL(32, 164, 20, 104, 12, 221, 204, 110)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__1 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value;
static const lean_array_object l_Lean_Elab_mkAttrKindGlobal___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__2 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__2_value;
static const lean_string_object l_Lean_Elab_mkAttrKindGlobal___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__3 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__3_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__3_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__4 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__4_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__4_value),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__2_value)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__5 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__5_value;
static const lean_array_object l_Lean_Elab_mkAttrKindGlobal___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__5_value)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__6 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__6_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__6_value)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__7 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__7_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_mkAttrKindGlobal = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__7_value;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Elab_elabAttr___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Cannot use attribute `["};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__0_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__1;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "]`: module `"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__2 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__2_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__3;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "` is loaded for IR only (reached as a private `meta` dependency). Add an import of `"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__4 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__4_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__5;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__6 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__6_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__7;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Unknown attribute `["};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__8___closed__0_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__8___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__1;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]`"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__2 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__8___closed__2_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__8___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__3;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__10(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Attr"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__0_value;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "simple"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__1 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__1_value;
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_1),((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_2),((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__1_value),LEAN_SCALAR_PTR_LITERAL(107, 67, 254, 234, 65, 174, 209, 53)}};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__2 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Unknown attribute"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__3 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__3_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__13___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__4;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11___boxed(lean_object**);
static const lean_closure_object l_Lean_Elab_elabAttr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_elabAttr___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabAttr___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__6(lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_elabAttrs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_elabAttrs___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttrs___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__2(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_9_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__0));
v___x_10_ = lean_string_length(v___x_9_);
return v___x_10_;
}
}
static lean_object* _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__3(void){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_11_ = lean_obj_once(&l_Lean_Elab_instToFormatAttribute___lam__0___closed__2, &l_Lean_Elab_instToFormatAttribute___lam__0___closed__2_once, _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__2);
v___x_12_ = lean_nat_to_int(v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_instToFormatAttribute___lam__0(lean_object* v_attr_20_){
_start:
{
uint8_t v_kind_21_; lean_object* v_name_22_; lean_object* v_stx_23_; lean_object* v___y_25_; 
v_kind_21_ = lean_ctor_get_uint8(v_attr_20_, sizeof(void*)*2);
v_name_22_ = lean_ctor_get(v_attr_20_, 0);
lean_inc(v_name_22_);
v_stx_23_ = lean_ctor_get(v_attr_20_, 1);
lean_inc(v_stx_23_);
lean_dec_ref(v_attr_20_);
switch(v_kind_21_)
{
case 0:
{
lean_object* v___x_47_; 
v___x_47_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__6));
v___y_25_ = v___x_47_;
goto v___jp_24_;
}
case 1:
{
lean_object* v___x_48_; 
v___x_48_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__7));
v___y_25_ = v___x_48_;
goto v___jp_24_;
}
default: 
{
lean_object* v___x_49_; 
v___x_49_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__8));
v___y_25_ = v___x_49_;
goto v___jp_24_;
}
}
v___jp_24_:
{
lean_object* v___x_26_; uint8_t v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; uint8_t v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; uint8_t v___x_45_; lean_object* v___x_46_; 
lean_inc_ref(v___y_25_);
v___x_26_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_26_, 0, v___y_25_);
v___x_27_ = 1;
v___x_28_ = l_Lean_Name_toString(v_name_22_, v___x_27_);
v___x_29_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
v___x_30_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_30_, 0, v___x_26_);
lean_ctor_set(v___x_30_, 1, v___x_29_);
v___x_31_ = lean_box(0);
v___x_32_ = 0;
v___x_33_ = l_Lean_Syntax_formatStx(v_stx_23_, v___x_31_, v___x_32_);
v___x_34_ = l_Std_Format_defWidth;
v___x_35_ = lean_unsigned_to_nat(0u);
v___x_36_ = l_Std_Format_pretty(v___x_33_, v___x_34_, v___x_35_, v___x_35_);
v___x_37_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_37_, 0, v___x_36_);
v___x_38_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_30_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
v___x_39_ = lean_obj_once(&l_Lean_Elab_instToFormatAttribute___lam__0___closed__3, &l_Lean_Elab_instToFormatAttribute___lam__0___closed__3_once, _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__3);
v___x_40_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__4));
v___x_41_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_41_, 0, v___x_40_);
lean_ctor_set(v___x_41_, 1, v___x_38_);
v___x_42_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__5));
v___x_43_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_41_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
v___x_44_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_39_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
v___x_45_ = 0;
v___x_46_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_46_, 0, v___x_44_);
lean_ctor_set_uint8(v___x_46_, sizeof(void*)*1, v___x_45_);
return v___x_46_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind(lean_object* v_attrKindStx_62_, lean_object* v_a_63_, lean_object* v_a_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = l_Lean_Syntax_getArg(v_attrKindStx_62_, v___x_65_);
v___x_67_ = l_Lean_Syntax_isNone(v___x_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; uint8_t v___x_71_; 
v___x_68_ = l_Lean_Syntax_getArg(v___x_66_, v___x_65_);
lean_dec(v___x_66_);
v___x_69_ = l_Lean_Syntax_getKind(v___x_68_);
v___x_70_ = ((lean_object*)(l_Lean_Elab_toAttributeKind___closed__4));
v___x_71_ = lean_name_eq(v___x_69_, v___x_70_);
lean_dec(v___x_69_);
if (v___x_71_ == 0)
{
uint8_t v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_72_ = 1;
v___x_73_ = lean_box(v___x_72_);
v___x_74_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_73_);
lean_ctor_set(v___x_74_, 1, v_a_64_);
return v___x_74_;
}
else
{
lean_object* v___x_75_; 
v___x_75_ = l_Lean_Macro_getCurrNamespace(v_a_63_, v_a_64_);
if (lean_obj_tag(v___x_75_) == 0)
{
lean_object* v_a_76_; lean_object* v_a_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_93_; 
v_a_76_ = lean_ctor_get(v___x_75_, 0);
v_a_77_ = lean_ctor_get(v___x_75_, 1);
v_isSharedCheck_93_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_93_ == 0)
{
v___x_79_ = v___x_75_;
v_isShared_80_ = v_isSharedCheck_93_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_a_77_);
lean_inc(v_a_76_);
lean_dec(v___x_75_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_93_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
uint8_t v___x_81_; 
v___x_81_ = l_Lean_Name_isAnonymous(v_a_76_);
lean_dec(v_a_76_);
if (v___x_81_ == 0)
{
uint8_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_85_; 
v___x_82_ = 2;
v___x_83_ = lean_box(v___x_82_);
if (v_isShared_80_ == 0)
{
lean_ctor_set(v___x_79_, 0, v___x_83_);
v___x_85_ = v___x_79_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v___x_83_);
lean_ctor_set(v_reuseFailAlloc_86_, 1, v_a_77_);
v___x_85_ = v_reuseFailAlloc_86_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
return v___x_85_;
}
}
else
{
lean_object* v_ref_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_91_; 
v_ref_87_ = lean_ctor_get(v_a_63_, 5);
v___x_88_ = ((lean_object*)(l_Lean_Elab_toAttributeKind___closed__5));
lean_inc(v_ref_87_);
v___x_89_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_89_, 0, v_ref_87_);
lean_ctor_set(v___x_89_, 1, v___x_88_);
if (v_isShared_80_ == 0)
{
lean_ctor_set_tag(v___x_79_, 1);
lean_ctor_set(v___x_79_, 0, v___x_89_);
v___x_91_ = v___x_79_;
goto v_reusejp_90_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v___x_89_);
lean_ctor_set(v_reuseFailAlloc_92_, 1, v_a_77_);
v___x_91_ = v_reuseFailAlloc_92_;
goto v_reusejp_90_;
}
v_reusejp_90_:
{
return v___x_91_;
}
}
}
}
else
{
lean_object* v_a_94_; lean_object* v_a_95_; lean_object* v___x_97_; uint8_t v_isShared_98_; uint8_t v_isSharedCheck_102_; 
v_a_94_ = lean_ctor_get(v___x_75_, 0);
v_a_95_ = lean_ctor_get(v___x_75_, 1);
v_isSharedCheck_102_ = !lean_is_exclusive(v___x_75_);
if (v_isSharedCheck_102_ == 0)
{
v___x_97_ = v___x_75_;
v_isShared_98_ = v_isSharedCheck_102_;
goto v_resetjp_96_;
}
else
{
lean_inc(v_a_95_);
lean_inc(v_a_94_);
lean_dec(v___x_75_);
v___x_97_ = lean_box(0);
v_isShared_98_ = v_isSharedCheck_102_;
goto v_resetjp_96_;
}
v_resetjp_96_:
{
lean_object* v___x_100_; 
if (v_isShared_98_ == 0)
{
v___x_100_ = v___x_97_;
goto v_reusejp_99_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v_a_94_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v_a_95_);
v___x_100_ = v_reuseFailAlloc_101_;
goto v_reusejp_99_;
}
v_reusejp_99_:
{
return v___x_100_;
}
}
}
}
}
else
{
uint8_t v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
lean_dec(v___x_66_);
v___x_103_ = 0;
v___x_104_ = lean_box(v___x_103_);
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
lean_ctor_set(v___x_105_, 1, v_a_64_);
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind___boxed(lean_object* v_attrKindStx_106_, lean_object* v_a_107_, lean_object* v_a_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lean_Elab_toAttributeKind(v_attrKindStx_106_, v_a_107_, v_a_108_);
lean_dec_ref(v_a_107_);
lean_dec(v_attrKindStx_106_);
return v_res_109_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_elabAttr___redArg___lam__0(lean_object* v_k_140_){
_start:
{
lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_141_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__0___closed__1));
v___x_142_ = lean_name_eq(v_k_140_, v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
v___x_143_ = 1;
return v___x_143_;
}
else
{
uint8_t v___x_144_; 
v___x_144_ = 0;
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___boxed(lean_object* v_k_145_){
_start:
{
uint8_t v_res_146_; lean_object* v_r_147_; 
v_res_146_ = l_Lean_Elab_elabAttr___redArg___lam__0(v_k_145_);
lean_dec(v_k_145_);
v_r_147_ = lean_box(v_res_146_);
return v_r_147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1(uint8_t v_attrKind_148_, lean_object* v_attrName_149_, lean_object* v_attr_150_, lean_object* v_toPure_151_, lean_object* v_____r_152_){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_153_, 0, v_attrName_149_);
lean_ctor_set(v___x_153_, 1, v_attr_150_);
lean_ctor_set_uint8(v___x_153_, sizeof(void*)*2, v_attrKind_148_);
v___x_154_ = lean_apply_2(v_toPure_151_, lean_box(0), v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1___boxed(lean_object* v_attrKind_155_, lean_object* v_attrName_156_, lean_object* v_attr_157_, lean_object* v_toPure_158_, lean_object* v_____r_159_){
_start:
{
uint8_t v_attrKind_boxed_160_; lean_object* v_res_161_; 
v_attrKind_boxed_160_ = lean_unbox(v_attrKind_155_);
v_res_161_ = l_Lean_Elab_elabAttr___redArg___lam__1(v_attrKind_boxed_160_, v_attrName_156_, v_attr_157_, v_toPure_158_, v_____r_159_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__2(lean_object* v___f_162_, lean_object* v_____r_163_){
_start:
{
lean_object* v___x_164_; 
v___x_164_ = lean_apply_1(v___f_162_, v_____r_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3(lean_object* v_inst_165_, lean_object* v_inst_166_, lean_object* v_inst_167_, lean_object* v_inst_168_, lean_object* v_toMonadRef_169_, lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_ref_172_, uint8_t v___x_173_, lean_object* v_toBind_174_, lean_object* v___f_175_, lean_object* v_____r_176_){
_start:
{
lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_177_ = l_Lean_recordExtraModUseFromDecl___redArg(v_inst_165_, v_inst_166_, v_inst_167_, v_inst_168_, v_toMonadRef_169_, v_inst_170_, v_inst_171_, v_ref_172_, v___x_173_);
v___x_178_ = lean_apply_4(v_toBind_174_, lean_box(0), lean_box(0), v___x_177_, v___f_175_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3___boxed(lean_object* v_inst_179_, lean_object* v_inst_180_, lean_object* v_inst_181_, lean_object* v_inst_182_, lean_object* v_toMonadRef_183_, lean_object* v_inst_184_, lean_object* v_inst_185_, lean_object* v_ref_186_, lean_object* v___x_187_, lean_object* v_toBind_188_, lean_object* v___f_189_, lean_object* v_____r_190_){
_start:
{
uint8_t v___x_991__boxed_191_; lean_object* v_res_192_; 
v___x_991__boxed_191_ = lean_unbox(v___x_187_);
v_res_192_ = l_Lean_Elab_elabAttr___redArg___lam__3(v_inst_179_, v_inst_180_, v_inst_181_, v_inst_182_, v_toMonadRef_183_, v_inst_184_, v_inst_185_, v_ref_186_, v___x_991__boxed_191_, v_toBind_188_, v___f_189_, v_____r_190_);
return v_res_192_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__1(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__0));
v___x_195_ = l_Lean_stringToMessageData(v___x_194_);
return v___x_195_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__3(void){
_start:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__2));
v___x_198_ = l_Lean_stringToMessageData(v___x_197_);
return v___x_198_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__5(void){
_start:
{
lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_200_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__4));
v___x_201_ = l_Lean_stringToMessageData(v___x_200_);
return v___x_201_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__7(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_203_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__6));
v___x_204_ = l_Lean_stringToMessageData(v___x_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5(lean_object* v_val_205_, lean_object* v_attrName_206_, lean_object* v_inst_207_, lean_object* v_inst_208_, lean_object* v_toBind_209_, lean_object* v___f_210_, lean_object* v___f_211_, lean_object* v_env_212_){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v_hasData_215_; 
v___x_213_ = l_Lean_Environment_header(v_env_212_);
lean_inc_ref(v_val_205_);
v___x_214_ = l_Lean_EnvironmentHeader_importOf(v___x_213_, v_val_205_);
lean_dec_ref(v___x_213_);
v_hasData_215_ = lean_ctor_get_uint8(v___x_214_, sizeof(void*)*1 + 1);
lean_dec_ref(v___x_214_);
if (v_hasData_215_ == 0)
{
lean_object* v_module_216_; lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_236_; 
lean_dec(v___f_211_);
v_module_216_ = lean_ctor_get(v_val_205_, 1);
v_isSharedCheck_236_ = !lean_is_exclusive(v_val_205_);
if (v_isSharedCheck_236_ == 0)
{
lean_object* v_unused_237_; 
v_unused_237_ = lean_ctor_get(v_val_205_, 0);
lean_dec(v_unused_237_);
v___x_218_ = v_val_205_;
v_isShared_219_ = v_isSharedCheck_236_;
goto v_resetjp_217_;
}
else
{
lean_inc(v_module_216_);
lean_dec(v_val_205_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_236_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_223_; 
v___x_220_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__1, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__1_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__1);
v___x_221_ = l_Lean_MessageData_ofName(v_attrName_206_);
if (v_isShared_219_ == 0)
{
lean_ctor_set_tag(v___x_218_, 7);
lean_ctor_set(v___x_218_, 1, v___x_221_);
lean_ctor_set(v___x_218_, 0, v___x_220_);
v___x_223_ = v___x_218_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v___x_220_);
lean_ctor_set(v_reuseFailAlloc_235_, 1, v___x_221_);
v___x_223_ = v_reuseFailAlloc_235_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_224_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__3, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__3_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__3);
v___x_225_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set(v___x_225_, 1, v___x_224_);
v___x_226_ = l_Lean_MessageData_ofName(v_module_216_);
lean_inc_ref(v___x_226_);
v___x_227_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_225_);
lean_ctor_set(v___x_227_, 1, v___x_226_);
v___x_228_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__5, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__5_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__5);
v___x_229_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_227_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
v___x_230_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
lean_ctor_set(v___x_230_, 1, v___x_226_);
v___x_231_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__7, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__7_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__7);
v___x_232_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = l_Lean_throwError___redArg(v_inst_207_, v_inst_208_, v___x_232_);
v___x_234_ = lean_apply_4(v_toBind_209_, lean_box(0), lean_box(0), v___x_233_, v___f_210_);
return v___x_234_;
}
}
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; 
lean_dec(v___f_210_);
lean_dec(v_toBind_209_);
lean_dec_ref(v_inst_208_);
lean_dec_ref(v_inst_207_);
lean_dec(v_attrName_206_);
lean_dec_ref(v_val_205_);
v___x_238_ = lean_box(0);
v___x_239_ = lean_apply_1(v___f_211_, v___x_238_);
return v___x_239_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___boxed(lean_object* v_val_240_, lean_object* v_attrName_241_, lean_object* v_inst_242_, lean_object* v_inst_243_, lean_object* v_toBind_244_, lean_object* v___f_245_, lean_object* v___f_246_, lean_object* v_env_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_Lean_Elab_elabAttr___redArg___lam__5(v_val_240_, v_attrName_241_, v_inst_242_, v_inst_243_, v_toBind_244_, v___f_245_, v___f_246_, v_env_247_);
lean_dec_ref(v_env_247_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4(lean_object* v_ref_249_, lean_object* v_attrName_250_, lean_object* v_inst_251_, lean_object* v_inst_252_, lean_object* v_toBind_253_, lean_object* v___f_254_, lean_object* v___f_255_, lean_object* v_getEnv_256_, lean_object* v_____do__lift_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Lean_Environment_getModuleHandleFor_x3f(v_____do__lift_257_, v_ref_249_);
if (lean_obj_tag(v___x_258_) == 1)
{
lean_object* v_val_259_; lean_object* v___f_260_; lean_object* v___x_261_; 
v_val_259_ = lean_ctor_get(v___x_258_, 0);
lean_inc(v_val_259_);
lean_dec_ref_known(v___x_258_, 1);
lean_inc(v_toBind_253_);
v___f_260_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_260_, 0, v_val_259_);
lean_closure_set(v___f_260_, 1, v_attrName_250_);
lean_closure_set(v___f_260_, 2, v_inst_251_);
lean_closure_set(v___f_260_, 3, v_inst_252_);
lean_closure_set(v___f_260_, 4, v_toBind_253_);
lean_closure_set(v___f_260_, 5, v___f_254_);
lean_closure_set(v___f_260_, 6, v___f_255_);
v___x_261_ = lean_apply_4(v_toBind_253_, lean_box(0), lean_box(0), v_getEnv_256_, v___f_260_);
return v___x_261_;
}
else
{
lean_object* v___x_262_; lean_object* v___x_263_; 
lean_dec(v___x_258_);
lean_dec(v_getEnv_256_);
lean_dec(v___f_254_);
lean_dec(v_toBind_253_);
lean_dec_ref(v_inst_252_);
lean_dec_ref(v_inst_251_);
lean_dec(v_attrName_250_);
v___x_262_ = lean_box(0);
v___x_263_ = lean_apply_1(v___f_255_, v___x_262_);
return v___x_263_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4___boxed(lean_object* v_ref_264_, lean_object* v_attrName_265_, lean_object* v_inst_266_, lean_object* v_inst_267_, lean_object* v_toBind_268_, lean_object* v___f_269_, lean_object* v___f_270_, lean_object* v_getEnv_271_, lean_object* v_____do__lift_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_Elab_elabAttr___redArg___lam__4(v_ref_264_, v_attrName_265_, v_inst_266_, v_inst_267_, v_toBind_268_, v___f_269_, v___f_270_, v_getEnv_271_, v_____do__lift_272_);
lean_dec_ref(v_____do__lift_272_);
lean_dec(v_ref_264_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__6(lean_object* v_a_274_, lean_object* v___x_275_, lean_object* v___f_276_, lean_object* v_inst_277_, lean_object* v_inst_278_, lean_object* v_inst_279_, lean_object* v_inst_280_, lean_object* v_toMonadRef_281_, lean_object* v_inst_282_, lean_object* v_inst_283_, lean_object* v_toBind_284_, lean_object* v___f_285_, lean_object* v_attrName_286_, lean_object* v_inst_287_, lean_object* v_getEnv_288_, lean_object* v_____do__lift_289_){
_start:
{
lean_object* v_toAttributeImplCore_290_; lean_object* v_ref_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v_toAttributeImplCore_290_ = lean_ctor_get(v_a_274_, 0);
lean_inc_ref(v_toAttributeImplCore_290_);
lean_dec_ref(v_a_274_);
v_ref_291_ = lean_ctor_get(v_toAttributeImplCore_290_, 0);
lean_inc_n(v_ref_291_, 2);
lean_dec_ref(v_toAttributeImplCore_290_);
v___x_292_ = l_Lean_regularInitAttr;
v___x_293_ = l_Lean_ParametricAttribute_getParam_x3f___redArg(v___x_275_, v___x_292_, v_____do__lift_289_, v_ref_291_);
if (lean_obj_tag(v___x_293_) == 0)
{
lean_object* v___x_294_; lean_object* v___x_295_; 
lean_dec(v_ref_291_);
lean_dec(v_getEnv_288_);
lean_dec_ref(v_inst_287_);
lean_dec(v_attrName_286_);
lean_dec(v___f_285_);
lean_dec(v_toBind_284_);
lean_dec(v_inst_283_);
lean_dec(v_inst_282_);
lean_dec_ref(v_toMonadRef_281_);
lean_dec_ref(v_inst_280_);
lean_dec_ref(v_inst_279_);
lean_dec_ref(v_inst_278_);
lean_dec_ref(v_inst_277_);
v___x_294_ = lean_box(0);
v___x_295_ = lean_apply_1(v___f_276_, v___x_294_);
return v___x_295_;
}
else
{
uint8_t v___x_296_; lean_object* v___x_297_; lean_object* v___f_298_; lean_object* v___f_299_; lean_object* v___f_300_; lean_object* v___x_301_; 
lean_dec_ref_known(v___x_293_, 1);
lean_dec(v___f_276_);
v___x_296_ = 1;
v___x_297_ = lean_box(v___x_296_);
lean_inc_n(v_toBind_284_, 2);
lean_inc(v_ref_291_);
lean_inc_ref(v_inst_277_);
v___f_298_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_298_, 0, v_inst_277_);
lean_closure_set(v___f_298_, 1, v_inst_278_);
lean_closure_set(v___f_298_, 2, v_inst_279_);
lean_closure_set(v___f_298_, 3, v_inst_280_);
lean_closure_set(v___f_298_, 4, v_toMonadRef_281_);
lean_closure_set(v___f_298_, 5, v_inst_282_);
lean_closure_set(v___f_298_, 6, v_inst_283_);
lean_closure_set(v___f_298_, 7, v_ref_291_);
lean_closure_set(v___f_298_, 8, v___x_297_);
lean_closure_set(v___f_298_, 9, v_toBind_284_);
lean_closure_set(v___f_298_, 10, v___f_285_);
lean_inc_ref(v___f_298_);
v___f_299_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__2), 2, 1);
lean_closure_set(v___f_299_, 0, v___f_298_);
lean_inc(v_getEnv_288_);
v___f_300_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__4___boxed), 9, 8);
lean_closure_set(v___f_300_, 0, v_ref_291_);
lean_closure_set(v___f_300_, 1, v_attrName_286_);
lean_closure_set(v___f_300_, 2, v_inst_277_);
lean_closure_set(v___f_300_, 3, v_inst_287_);
lean_closure_set(v___f_300_, 4, v_toBind_284_);
lean_closure_set(v___f_300_, 5, v___f_299_);
lean_closure_set(v___f_300_, 6, v___f_298_);
lean_closure_set(v___f_300_, 7, v_getEnv_288_);
v___x_301_ = lean_apply_4(v_toBind_284_, lean_box(0), lean_box(0), v_getEnv_288_, v___f_300_);
return v___x_301_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__7(lean_object* v_attrName_302_, lean_object* v___x_303_, lean_object* v___f_304_, lean_object* v_inst_305_, lean_object* v_inst_306_, lean_object* v_inst_307_, lean_object* v_inst_308_, lean_object* v_toMonadRef_309_, lean_object* v_inst_310_, lean_object* v_inst_311_, lean_object* v_toBind_312_, lean_object* v___f_313_, lean_object* v_inst_314_, lean_object* v_getEnv_315_, lean_object* v_____do__lift_316_){
_start:
{
lean_object* v___x_317_; 
lean_inc(v_attrName_302_);
v___x_317_ = l_Lean_getAttributeImpl(v_____do__lift_316_, v_attrName_302_);
if (lean_obj_tag(v___x_317_) == 1)
{
lean_object* v_a_318_; lean_object* v___f_319_; lean_object* v___x_320_; 
v_a_318_ = lean_ctor_get(v___x_317_, 0);
lean_inc(v_a_318_);
lean_dec_ref_known(v___x_317_, 1);
lean_inc(v_getEnv_315_);
lean_inc(v_toBind_312_);
v___f_319_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__6), 16, 15);
lean_closure_set(v___f_319_, 0, v_a_318_);
lean_closure_set(v___f_319_, 1, v___x_303_);
lean_closure_set(v___f_319_, 2, v___f_304_);
lean_closure_set(v___f_319_, 3, v_inst_305_);
lean_closure_set(v___f_319_, 4, v_inst_306_);
lean_closure_set(v___f_319_, 5, v_inst_307_);
lean_closure_set(v___f_319_, 6, v_inst_308_);
lean_closure_set(v___f_319_, 7, v_toMonadRef_309_);
lean_closure_set(v___f_319_, 8, v_inst_310_);
lean_closure_set(v___f_319_, 9, v_inst_311_);
lean_closure_set(v___f_319_, 10, v_toBind_312_);
lean_closure_set(v___f_319_, 11, v___f_313_);
lean_closure_set(v___f_319_, 12, v_attrName_302_);
lean_closure_set(v___f_319_, 13, v_inst_314_);
lean_closure_set(v___f_319_, 14, v_getEnv_315_);
v___x_320_ = lean_apply_4(v_toBind_312_, lean_box(0), lean_box(0), v_getEnv_315_, v___f_319_);
return v___x_320_;
}
else
{
lean_object* v___x_321_; lean_object* v___x_322_; 
lean_dec_ref(v___x_317_);
lean_dec(v_getEnv_315_);
lean_dec_ref(v_inst_314_);
lean_dec(v___f_313_);
lean_dec(v_toBind_312_);
lean_dec(v_inst_311_);
lean_dec(v_inst_310_);
lean_dec_ref(v_toMonadRef_309_);
lean_dec_ref(v_inst_308_);
lean_dec_ref(v_inst_307_);
lean_dec_ref(v_inst_306_);
lean_dec_ref(v_inst_305_);
lean_dec(v___x_303_);
lean_dec(v_attrName_302_);
v___x_321_ = lean_box(0);
v___x_322_ = lean_apply_1(v___f_304_, v___x_321_);
return v___x_322_;
}
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__1(void){
_start:
{
lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_324_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__8___closed__0));
v___x_325_ = l_Lean_stringToMessageData(v___x_324_);
return v___x_325_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__3(void){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_327_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__8___closed__2));
v___x_328_ = l_Lean_stringToMessageData(v___x_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__8(lean_object* v_attrName_329_, lean_object* v_toBind_330_, lean_object* v_getEnv_331_, lean_object* v___f_332_, lean_object* v_inst_333_, lean_object* v_inst_334_, lean_object* v_____do__lift_335_){
_start:
{
lean_object* v___x_336_; 
lean_inc(v_attrName_329_);
v___x_336_ = l_Lean_getAttributeImpl(v_____do__lift_335_, v_attrName_329_);
if (lean_obj_tag(v___x_336_) == 1)
{
lean_object* v___x_337_; 
lean_dec_ref_known(v___x_336_, 1);
lean_dec_ref(v_inst_334_);
lean_dec_ref(v_inst_333_);
lean_dec(v_attrName_329_);
v___x_337_ = lean_apply_4(v_toBind_330_, lean_box(0), lean_box(0), v_getEnv_331_, v___f_332_);
return v___x_337_;
}
else
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
lean_dec_ref(v___x_336_);
lean_dec(v___f_332_);
lean_dec(v_getEnv_331_);
lean_dec(v_toBind_330_);
v___x_338_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__8___closed__1, &l_Lean_Elab_elabAttr___redArg___lam__8___closed__1_once, _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__1);
v___x_339_ = l_Lean_MessageData_ofName(v_attrName_329_);
v___x_340_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_338_);
lean_ctor_set(v___x_340_, 1, v___x_339_);
v___x_341_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__8___closed__3, &l_Lean_Elab_elabAttr___redArg___lam__8___closed__3_once, _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__3);
v___x_342_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_340_);
lean_ctor_set(v___x_342_, 1, v___x_341_);
v___x_343_ = l_Lean_throwError___redArg(v_inst_333_, v_inst_334_, v___x_342_);
return v___x_343_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9(lean_object* v_inst_344_, uint8_t v_attrKind_345_, lean_object* v_attr_346_, lean_object* v_toPure_347_, lean_object* v___x_348_, lean_object* v_inst_349_, lean_object* v_inst_350_, lean_object* v_inst_351_, lean_object* v_toMonadRef_352_, lean_object* v_inst_353_, lean_object* v_inst_354_, lean_object* v_toBind_355_, lean_object* v_inst_356_, lean_object* v_attrName_357_){
_start:
{
lean_object* v_getEnv_358_; lean_object* v___x_359_; lean_object* v___f_360_; lean_object* v___f_361_; lean_object* v___f_362_; lean_object* v___f_363_; lean_object* v___x_364_; 
v_getEnv_358_ = lean_ctor_get(v_inst_344_, 0);
lean_inc_n(v_getEnv_358_, 3);
v___x_359_ = lean_box(v_attrKind_345_);
lean_inc_n(v_attrName_357_, 2);
v___f_360_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_360_, 0, v___x_359_);
lean_closure_set(v___f_360_, 1, v_attrName_357_);
lean_closure_set(v___f_360_, 2, v_attr_346_);
lean_closure_set(v___f_360_, 3, v_toPure_347_);
lean_inc_ref(v___f_360_);
v___f_361_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__2), 2, 1);
lean_closure_set(v___f_361_, 0, v___f_360_);
lean_inc_ref(v_inst_356_);
lean_inc_n(v_toBind_355_, 2);
lean_inc_ref(v_inst_349_);
v___f_362_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__7), 15, 14);
lean_closure_set(v___f_362_, 0, v_attrName_357_);
lean_closure_set(v___f_362_, 1, v___x_348_);
lean_closure_set(v___f_362_, 2, v___f_360_);
lean_closure_set(v___f_362_, 3, v_inst_349_);
lean_closure_set(v___f_362_, 4, v_inst_344_);
lean_closure_set(v___f_362_, 5, v_inst_350_);
lean_closure_set(v___f_362_, 6, v_inst_351_);
lean_closure_set(v___f_362_, 7, v_toMonadRef_352_);
lean_closure_set(v___f_362_, 8, v_inst_353_);
lean_closure_set(v___f_362_, 9, v_inst_354_);
lean_closure_set(v___f_362_, 10, v_toBind_355_);
lean_closure_set(v___f_362_, 11, v___f_361_);
lean_closure_set(v___f_362_, 12, v_inst_356_);
lean_closure_set(v___f_362_, 13, v_getEnv_358_);
v___f_363_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__8), 7, 6);
lean_closure_set(v___f_363_, 0, v_attrName_357_);
lean_closure_set(v___f_363_, 1, v_toBind_355_);
lean_closure_set(v___f_363_, 2, v_getEnv_358_);
lean_closure_set(v___f_363_, 3, v___f_362_);
lean_closure_set(v___f_363_, 4, v_inst_349_);
lean_closure_set(v___f_363_, 5, v_inst_356_);
v___x_364_ = lean_apply_4(v_toBind_355_, lean_box(0), lean_box(0), v_getEnv_358_, v___f_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9___boxed(lean_object* v_inst_365_, lean_object* v_attrKind_366_, lean_object* v_attr_367_, lean_object* v_toPure_368_, lean_object* v___x_369_, lean_object* v_inst_370_, lean_object* v_inst_371_, lean_object* v_inst_372_, lean_object* v_toMonadRef_373_, lean_object* v_inst_374_, lean_object* v_inst_375_, lean_object* v_toBind_376_, lean_object* v_inst_377_, lean_object* v_attrName_378_){
_start:
{
uint8_t v_attrKind_boxed_379_; lean_object* v_res_380_; 
v_attrKind_boxed_379_ = lean_unbox(v_attrKind_366_);
v_res_380_ = l_Lean_Elab_elabAttr___redArg___lam__9(v_inst_365_, v_attrKind_boxed_379_, v_attr_367_, v_toPure_368_, v___x_369_, v_inst_370_, v_inst_371_, v_inst_372_, v_toMonadRef_373_, v_inst_374_, v_inst_375_, v_toBind_376_, v_inst_377_, v_attrName_378_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__10(lean_object* v___f_381_, lean_object* v_attrName_382_){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = lean_apply_1(v___f_381_, v_attrName_382_);
return v___x_383_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__13___closed__4(void){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; 
v___x_392_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__13___closed__3));
v___x_393_ = l_Lean_stringToMessageData(v___x_392_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13(lean_object* v_inst_394_, uint8_t v_attrKind_395_, lean_object* v_toPure_396_, lean_object* v___x_397_, lean_object* v_inst_398_, lean_object* v_inst_399_, lean_object* v_inst_400_, lean_object* v_toMonadRef_401_, lean_object* v_inst_402_, lean_object* v_inst_403_, lean_object* v_toBind_404_, lean_object* v_inst_405_, lean_object* v___x_406_, lean_object* v_attr_407_){
_start:
{
lean_object* v___x_408_; lean_object* v___f_409_; lean_object* v___x_410_; lean_object* v___x_411_; uint8_t v___x_412_; 
v___x_408_ = lean_box(v_attrKind_395_);
lean_inc_ref(v_inst_405_);
lean_inc(v_toBind_404_);
lean_inc_ref(v_inst_398_);
lean_inc(v_toPure_396_);
lean_inc_n(v_attr_407_, 2);
v___f_409_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__9___boxed), 14, 13);
lean_closure_set(v___f_409_, 0, v_inst_394_);
lean_closure_set(v___f_409_, 1, v___x_408_);
lean_closure_set(v___f_409_, 2, v_attr_407_);
lean_closure_set(v___f_409_, 3, v_toPure_396_);
lean_closure_set(v___f_409_, 4, v___x_397_);
lean_closure_set(v___f_409_, 5, v_inst_398_);
lean_closure_set(v___f_409_, 6, v_inst_399_);
lean_closure_set(v___f_409_, 7, v_inst_400_);
lean_closure_set(v___f_409_, 8, v_toMonadRef_401_);
lean_closure_set(v___f_409_, 9, v_inst_402_);
lean_closure_set(v___f_409_, 10, v_inst_403_);
lean_closure_set(v___f_409_, 11, v_toBind_404_);
lean_closure_set(v___f_409_, 12, v_inst_405_);
v___x_410_ = l_Lean_Syntax_getKind(v_attr_407_);
v___x_411_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__13___closed__2));
v___x_412_ = lean_name_eq(v___x_410_, v___x_411_);
if (v___x_412_ == 0)
{
if (lean_obj_tag(v___x_410_) == 1)
{
lean_object* v_str_413_; lean_object* v___f_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
lean_dec(v_attr_407_);
lean_dec_ref(v_inst_405_);
lean_dec_ref(v_inst_398_);
v_str_413_ = lean_ctor_get(v___x_410_, 1);
lean_inc_ref(v_str_413_);
lean_dec_ref_known(v___x_410_, 2);
v___f_414_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__10), 2, 1);
lean_closure_set(v___f_414_, 0, v___f_409_);
v___x_415_ = lean_box(0);
v___x_416_ = l_Lean_Name_str___override(v___x_415_, v_str_413_);
v___x_417_ = lean_apply_2(v_toPure_396_, lean_box(0), v___x_416_);
v___x_418_ = lean_apply_4(v_toBind_404_, lean_box(0), lean_box(0), v___x_417_, v___f_414_);
return v___x_418_;
}
else
{
lean_object* v___f_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
lean_dec(v___x_410_);
lean_dec(v_toPure_396_);
v___f_419_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__10), 2, 1);
lean_closure_set(v___f_419_, 0, v___f_409_);
v___x_420_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__13___closed__4, &l_Lean_Elab_elabAttr___redArg___lam__13___closed__4_once, _init_l_Lean_Elab_elabAttr___redArg___lam__13___closed__4);
v___x_421_ = l_Lean_throwErrorAt___redArg(v_inst_398_, v_inst_405_, v_attr_407_, v___x_420_);
v___x_422_ = lean_apply_4(v_toBind_404_, lean_box(0), lean_box(0), v___x_421_, v___f_419_);
return v___x_422_;
}
}
else
{
lean_object* v___f_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
lean_dec(v___x_410_);
lean_dec_ref(v_inst_405_);
lean_dec_ref(v_inst_398_);
v___f_423_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__10), 2, 1);
lean_closure_set(v___f_423_, 0, v___f_409_);
v___x_424_ = l_Lean_Syntax_getArg(v_attr_407_, v___x_406_);
lean_dec(v_attr_407_);
v___x_425_ = l_Lean_Syntax_getId(v___x_424_);
lean_dec(v___x_424_);
v___x_426_ = l_Lean_Name_eraseMacroScopes(v___x_425_);
lean_dec(v___x_425_);
v___x_427_ = lean_apply_2(v_toPure_396_, lean_box(0), v___x_426_);
v___x_428_ = lean_apply_4(v_toBind_404_, lean_box(0), lean_box(0), v___x_427_, v___f_423_);
return v___x_428_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___boxed(lean_object* v_inst_429_, lean_object* v_attrKind_430_, lean_object* v_toPure_431_, lean_object* v___x_432_, lean_object* v_inst_433_, lean_object* v_inst_434_, lean_object* v_inst_435_, lean_object* v_toMonadRef_436_, lean_object* v_inst_437_, lean_object* v_inst_438_, lean_object* v_toBind_439_, lean_object* v_inst_440_, lean_object* v___x_441_, lean_object* v_attr_442_){
_start:
{
uint8_t v_attrKind_boxed_443_; lean_object* v_res_444_; 
v_attrKind_boxed_443_ = lean_unbox(v_attrKind_430_);
v_res_444_ = l_Lean_Elab_elabAttr___redArg___lam__13(v_inst_429_, v_attrKind_boxed_443_, v_toPure_431_, v___x_432_, v_inst_433_, v_inst_434_, v_inst_435_, v_toMonadRef_436_, v_inst_437_, v_inst_438_, v_toBind_439_, v_inst_440_, v___x_441_, v_attr_442_);
lean_dec(v___x_441_);
return v_res_444_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11(lean_object* v_inst_445_, lean_object* v_toPure_446_, lean_object* v___x_447_, lean_object* v_inst_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_toMonadRef_451_, lean_object* v_inst_452_, lean_object* v_inst_453_, lean_object* v_toBind_454_, lean_object* v_inst_455_, lean_object* v___x_456_, lean_object* v_attrInstance_457_, lean_object* v___f_458_, lean_object* v_inst_459_, lean_object* v_inst_460_, lean_object* v_inst_461_, uint8_t v_attrKind_462_){
_start:
{
lean_object* v___x_463_; lean_object* v___f_464_; lean_object* v___x_465_; lean_object* v_attr_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_463_ = lean_box(v_attrKind_462_);
lean_inc_ref(v_inst_455_);
lean_inc(v_toBind_454_);
lean_inc(v_inst_453_);
lean_inc(v_inst_452_);
lean_inc_ref(v_inst_450_);
lean_inc_ref(v_inst_449_);
lean_inc_ref(v_inst_448_);
lean_inc_ref(v_inst_445_);
v___f_464_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__13___boxed), 14, 13);
lean_closure_set(v___f_464_, 0, v_inst_445_);
lean_closure_set(v___f_464_, 1, v___x_463_);
lean_closure_set(v___f_464_, 2, v_toPure_446_);
lean_closure_set(v___f_464_, 3, v___x_447_);
lean_closure_set(v___f_464_, 4, v_inst_448_);
lean_closure_set(v___f_464_, 5, v_inst_449_);
lean_closure_set(v___f_464_, 6, v_inst_450_);
lean_closure_set(v___f_464_, 7, v_toMonadRef_451_);
lean_closure_set(v___f_464_, 8, v_inst_452_);
lean_closure_set(v___f_464_, 9, v_inst_453_);
lean_closure_set(v___f_464_, 10, v_toBind_454_);
lean_closure_set(v___f_464_, 11, v_inst_455_);
lean_closure_set(v___f_464_, 12, v___x_456_);
v___x_465_ = lean_unsigned_to_nat(1u);
v_attr_466_ = l_Lean_Syntax_getArg(v_attrInstance_457_, v___x_465_);
v___x_467_ = lean_alloc_closure((void*)(l_Lean_expandMacros), 4, 2);
lean_closure_set(v___x_467_, 0, v_attr_466_);
lean_closure_set(v___x_467_, 1, v___f_458_);
v___x_468_ = l_Lean_Elab_liftMacroM___redArg(v_inst_448_, v_inst_459_, v_inst_445_, v_inst_460_, v_inst_455_, v_inst_461_, v_inst_449_, v_inst_450_, v_inst_452_, v_inst_453_, v___x_467_);
v___x_469_ = lean_apply_4(v_toBind_454_, lean_box(0), lean_box(0), v___x_468_, v___f_464_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11___boxed(lean_object** _args){
lean_object* v_inst_470_ = _args[0];
lean_object* v_toPure_471_ = _args[1];
lean_object* v___x_472_ = _args[2];
lean_object* v_inst_473_ = _args[3];
lean_object* v_inst_474_ = _args[4];
lean_object* v_inst_475_ = _args[5];
lean_object* v_toMonadRef_476_ = _args[6];
lean_object* v_inst_477_ = _args[7];
lean_object* v_inst_478_ = _args[8];
lean_object* v_toBind_479_ = _args[9];
lean_object* v_inst_480_ = _args[10];
lean_object* v___x_481_ = _args[11];
lean_object* v_attrInstance_482_ = _args[12];
lean_object* v___f_483_ = _args[13];
lean_object* v_inst_484_ = _args[14];
lean_object* v_inst_485_ = _args[15];
lean_object* v_inst_486_ = _args[16];
lean_object* v_attrKind_487_ = _args[17];
_start:
{
uint8_t v_attrKind_boxed_488_; lean_object* v_res_489_; 
v_attrKind_boxed_488_ = lean_unbox(v_attrKind_487_);
v_res_489_ = l_Lean_Elab_elabAttr___redArg___lam__11(v_inst_470_, v_toPure_471_, v___x_472_, v_inst_473_, v_inst_474_, v_inst_475_, v_toMonadRef_476_, v_inst_477_, v_inst_478_, v_toBind_479_, v_inst_480_, v___x_481_, v_attrInstance_482_, v___f_483_, v_inst_484_, v_inst_485_, v_inst_486_, v_attrKind_boxed_488_);
lean_dec(v_attrInstance_482_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg(lean_object* v_inst_491_, lean_object* v_inst_492_, lean_object* v_inst_493_, lean_object* v_inst_494_, lean_object* v_inst_495_, lean_object* v_inst_496_, lean_object* v_inst_497_, lean_object* v_inst_498_, lean_object* v_inst_499_, lean_object* v_inst_500_, lean_object* v_inst_501_, lean_object* v_attrInstance_502_){
_start:
{
lean_object* v_toApplicative_503_; lean_object* v_toBind_504_; lean_object* v_toPure_505_; lean_object* v_toMonadRef_506_; lean_object* v___f_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___f_513_; lean_object* v___x_514_; uint8_t v___x_515_; lean_object* v___x_516_; 
v_toApplicative_503_ = lean_ctor_get(v_inst_491_, 0);
v_toBind_504_ = lean_ctor_get(v_inst_491_, 1);
v_toPure_505_ = lean_ctor_get(v_toApplicative_503_, 1);
v_toMonadRef_506_ = lean_ctor_get(v_inst_494_, 1);
lean_inc_ref(v_toMonadRef_506_);
v___f_507_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___closed__0));
v___x_508_ = lean_box(0);
v___x_509_ = lean_unsigned_to_nat(0u);
v___x_510_ = l_Lean_Syntax_getArg(v_attrInstance_502_, v___x_509_);
v___x_511_ = lean_alloc_closure((void*)(l_Lean_Elab_toAttributeKind___boxed), 3, 1);
lean_closure_set(v___x_511_, 0, v___x_510_);
lean_inc(v_inst_500_);
lean_inc(v_inst_499_);
lean_inc_ref(v_inst_498_);
lean_inc_ref(v_inst_497_);
lean_inc_ref(v_inst_493_);
lean_inc_ref(v_inst_494_);
lean_inc_ref(v_inst_496_);
lean_inc_ref_n(v_inst_492_, 2);
lean_inc_ref(v_inst_495_);
lean_inc_ref_n(v_inst_491_, 2);
v___x_512_ = l_Lean_Elab_liftMacroM___redArg(v_inst_491_, v_inst_495_, v_inst_492_, v_inst_496_, v_inst_494_, v_inst_493_, v_inst_497_, v_inst_498_, v_inst_499_, v_inst_500_, v___x_511_);
lean_inc_n(v_toBind_504_, 2);
lean_inc(v_toPure_505_);
v___f_513_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__11___boxed), 18, 17);
lean_closure_set(v___f_513_, 0, v_inst_492_);
lean_closure_set(v___f_513_, 1, v_toPure_505_);
lean_closure_set(v___f_513_, 2, v___x_508_);
lean_closure_set(v___f_513_, 3, v_inst_491_);
lean_closure_set(v___f_513_, 4, v_inst_497_);
lean_closure_set(v___f_513_, 5, v_inst_498_);
lean_closure_set(v___f_513_, 6, v_toMonadRef_506_);
lean_closure_set(v___f_513_, 7, v_inst_499_);
lean_closure_set(v___f_513_, 8, v_inst_500_);
lean_closure_set(v___f_513_, 9, v_toBind_504_);
lean_closure_set(v___f_513_, 10, v_inst_494_);
lean_closure_set(v___f_513_, 11, v___x_509_);
lean_closure_set(v___f_513_, 12, v_attrInstance_502_);
lean_closure_set(v___f_513_, 13, v___f_507_);
lean_closure_set(v___f_513_, 14, v_inst_495_);
lean_closure_set(v___f_513_, 15, v_inst_496_);
lean_closure_set(v___f_513_, 16, v_inst_493_);
v___x_514_ = lean_apply_4(v_toBind_504_, lean_box(0), lean_box(0), v___x_512_, v___f_513_);
v___x_515_ = 1;
v___x_516_ = l_Lean_withoutExporting___redArg(v_inst_491_, v_inst_492_, v_inst_501_, v___x_514_, v___x_515_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr(lean_object* v_m_517_, lean_object* v_inst_518_, lean_object* v_inst_519_, lean_object* v_inst_520_, lean_object* v_inst_521_, lean_object* v_inst_522_, lean_object* v_inst_523_, lean_object* v_inst_524_, lean_object* v_inst_525_, lean_object* v_inst_526_, lean_object* v_inst_527_, lean_object* v_inst_528_, lean_object* v_attrInstance_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l_Lean_Elab_elabAttr___redArg(v_inst_518_, v_inst_519_, v_inst_520_, v_inst_521_, v_inst_522_, v_inst_523_, v_inst_524_, v_inst_525_, v_inst_526_, v_inst_527_, v_inst_528_, v_attrInstance_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0(lean_object* v_toPure_531_, lean_object* v_p_532_){
_start:
{
lean_object* v_snd_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v_snd_533_ = lean_ctor_get(v_p_532_, 1);
lean_inc(v_snd_533_);
v___x_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_534_, 0, v_snd_533_);
v___x_535_ = lean_apply_2(v_toPure_531_, lean_box(0), v___x_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0___boxed(lean_object* v_toPure_536_, lean_object* v_p_537_){
_start:
{
lean_object* v_res_538_; 
v_res_538_ = l_Lean_Elab_elabAttrs___redArg___lam__0(v_toPure_536_, v_p_537_);
lean_dec_ref(v_p_537_);
return v_res_538_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1(lean_object* v_a_539_, lean_object* v_withRef_540_, lean_object* v___x_541_, lean_object* v_oldRef_542_){
_start:
{
lean_object* v_ref_543_; lean_object* v___x_544_; 
v_ref_543_ = l_Lean_replaceRef(v_a_539_, v_oldRef_542_);
v___x_544_ = lean_apply_3(v_withRef_540_, lean_box(0), v_ref_543_, v___x_541_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1___boxed(lean_object* v_a_545_, lean_object* v_withRef_546_, lean_object* v___x_547_, lean_object* v_oldRef_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_Lean_Elab_elabAttrs___redArg___lam__1(v_a_545_, v_withRef_546_, v___x_547_, v_oldRef_548_);
lean_dec(v_oldRef_548_);
lean_dec(v_a_545_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__2(lean_object* v___y_550_, lean_object* v_toPure_551_, lean_object* v_____do__lift_552_){
_start:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_553_ = lean_array_push(v___y_550_, v_____do__lift_552_);
v___x_554_ = lean_box(0);
v___x_555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_554_);
lean_ctor_set(v___x_555_, 1, v___x_553_);
v___x_556_ = lean_apply_2(v_toPure_551_, lean_box(0), v___x_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__3(lean_object* v___y_557_, lean_object* v_toPure_558_, lean_object* v_____r_559_){
_start:
{
lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_560_, 0, v_____r_559_);
lean_ctor_set(v___x_560_, 1, v___y_557_);
v___x_561_ = lean_apply_2(v_toPure_558_, lean_box(0), v___x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__4(lean_object* v_inst_562_, lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_inst_565_, lean_object* v_inst_566_, lean_object* v_toBind_567_, lean_object* v___f_568_, lean_object* v_ex_569_){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = l_Lean_Elab_logException___redArg(v_inst_562_, v_inst_563_, v_inst_564_, v_inst_565_, v_inst_566_, v_ex_569_);
v___x_571_ = lean_apply_4(v_toBind_567_, lean_box(0), lean_box(0), v___x_570_, v___f_568_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5(lean_object* v_toMonadRef_572_, lean_object* v_toMonadExceptOf_573_, lean_object* v_inst_574_, lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v_inst_577_, lean_object* v_inst_578_, lean_object* v_inst_579_, lean_object* v_inst_580_, lean_object* v_inst_581_, lean_object* v_inst_582_, lean_object* v_inst_583_, lean_object* v_inst_584_, lean_object* v_toBind_585_, lean_object* v_toPure_586_, lean_object* v_inst_587_, lean_object* v___f_588_, lean_object* v_a_589_, lean_object* v_x_590_, lean_object* v___y_591_){
_start:
{
lean_object* v_getRef_592_; lean_object* v_withRef_593_; lean_object* v_tryCatch_594_; lean_object* v___x_595_; lean_object* v___f_596_; lean_object* v___x_597_; lean_object* v___f_598_; lean_object* v___f_599_; lean_object* v___f_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v_getRef_592_ = lean_ctor_get(v_toMonadRef_572_, 0);
lean_inc(v_getRef_592_);
v_withRef_593_ = lean_ctor_get(v_toMonadRef_572_, 1);
lean_inc(v_withRef_593_);
lean_dec_ref(v_toMonadRef_572_);
v_tryCatch_594_ = lean_ctor_get(v_toMonadExceptOf_573_, 1);
lean_inc(v_tryCatch_594_);
lean_dec_ref(v_toMonadExceptOf_573_);
lean_inc(v_a_589_);
lean_inc(v_inst_583_);
lean_inc(v_inst_582_);
lean_inc_ref(v_inst_581_);
lean_inc_ref(v_inst_574_);
v___x_595_ = l_Lean_Elab_elabAttr___redArg(v_inst_574_, v_inst_575_, v_inst_576_, v_inst_577_, v_inst_578_, v_inst_579_, v_inst_580_, v_inst_581_, v_inst_582_, v_inst_583_, v_inst_584_, v_a_589_);
v___f_596_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_596_, 0, v_a_589_);
lean_closure_set(v___f_596_, 1, v_withRef_593_);
lean_closure_set(v___f_596_, 2, v___x_595_);
lean_inc_n(v_toBind_585_, 3);
v___x_597_ = lean_apply_4(v_toBind_585_, lean_box(0), lean_box(0), v_getRef_592_, v___f_596_);
lean_inc(v_toPure_586_);
lean_inc_ref(v___y_591_);
v___f_598_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__2), 3, 2);
lean_closure_set(v___f_598_, 0, v___y_591_);
lean_closure_set(v___f_598_, 1, v_toPure_586_);
v___f_599_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__3), 3, 2);
lean_closure_set(v___f_599_, 0, v___y_591_);
lean_closure_set(v___f_599_, 1, v_toPure_586_);
v___f_600_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__4), 8, 7);
lean_closure_set(v___f_600_, 0, v_inst_574_);
lean_closure_set(v___f_600_, 1, v_inst_587_);
lean_closure_set(v___f_600_, 2, v_inst_582_);
lean_closure_set(v___f_600_, 3, v_inst_581_);
lean_closure_set(v___f_600_, 4, v_inst_583_);
lean_closure_set(v___f_600_, 5, v_toBind_585_);
lean_closure_set(v___f_600_, 6, v___f_599_);
v___x_601_ = lean_apply_4(v_toBind_585_, lean_box(0), lean_box(0), v___x_597_, v___f_598_);
v___x_602_ = lean_apply_3(v_tryCatch_594_, lean_box(0), v___x_601_, v___f_600_);
v___x_603_ = lean_apply_4(v_toBind_585_, lean_box(0), lean_box(0), v___x_602_, v___f_588_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5___boxed(lean_object** _args){
lean_object* v_toMonadRef_604_ = _args[0];
lean_object* v_toMonadExceptOf_605_ = _args[1];
lean_object* v_inst_606_ = _args[2];
lean_object* v_inst_607_ = _args[3];
lean_object* v_inst_608_ = _args[4];
lean_object* v_inst_609_ = _args[5];
lean_object* v_inst_610_ = _args[6];
lean_object* v_inst_611_ = _args[7];
lean_object* v_inst_612_ = _args[8];
lean_object* v_inst_613_ = _args[9];
lean_object* v_inst_614_ = _args[10];
lean_object* v_inst_615_ = _args[11];
lean_object* v_inst_616_ = _args[12];
lean_object* v_toBind_617_ = _args[13];
lean_object* v_toPure_618_ = _args[14];
lean_object* v_inst_619_ = _args[15];
lean_object* v___f_620_ = _args[16];
lean_object* v_a_621_ = _args[17];
lean_object* v_x_622_ = _args[18];
lean_object* v___y_623_ = _args[19];
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_Lean_Elab_elabAttrs___redArg___lam__5(v_toMonadRef_604_, v_toMonadExceptOf_605_, v_inst_606_, v_inst_607_, v_inst_608_, v_inst_609_, v_inst_610_, v_inst_611_, v_inst_612_, v_inst_613_, v_inst_614_, v_inst_615_, v_inst_616_, v_toBind_617_, v_toPure_618_, v_inst_619_, v___f_620_, v_a_621_, v_x_622_, v___y_623_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__6(lean_object* v_toPure_625_, lean_object* v_____s_626_){
_start:
{
lean_object* v___x_627_; 
v___x_627_ = lean_apply_2(v_toPure_625_, lean_box(0), v_____s_626_);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg(lean_object* v_inst_630_, lean_object* v_inst_631_, lean_object* v_inst_632_, lean_object* v_inst_633_, lean_object* v_inst_634_, lean_object* v_inst_635_, lean_object* v_inst_636_, lean_object* v_inst_637_, lean_object* v_inst_638_, lean_object* v_inst_639_, lean_object* v_inst_640_, lean_object* v_inst_641_, lean_object* v_attrInstances_642_){
_start:
{
lean_object* v_toApplicative_643_; lean_object* v_toBind_644_; lean_object* v_toMonadExceptOf_645_; lean_object* v_toMonadRef_646_; lean_object* v_toPure_647_; lean_object* v_attrs_648_; lean_object* v___f_649_; lean_object* v___f_650_; lean_object* v___f_651_; size_t v_sz_652_; size_t v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v_toApplicative_643_ = lean_ctor_get(v_inst_630_, 0);
v_toBind_644_ = lean_ctor_get(v_inst_630_, 1);
lean_inc_n(v_toBind_644_, 2);
v_toMonadExceptOf_645_ = lean_ctor_get(v_inst_633_, 0);
lean_inc_ref(v_toMonadExceptOf_645_);
v_toMonadRef_646_ = lean_ctor_get(v_inst_633_, 1);
lean_inc_ref(v_toMonadRef_646_);
v_toPure_647_ = lean_ctor_get(v_toApplicative_643_, 1);
v_attrs_648_ = ((lean_object*)(l_Lean_Elab_elabAttrs___redArg___closed__0));
lean_inc_n(v_toPure_647_, 3);
v___f_649_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_649_, 0, v_toPure_647_);
lean_inc_ref(v_inst_630_);
v___f_650_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__5___boxed), 20, 17);
lean_closure_set(v___f_650_, 0, v_toMonadRef_646_);
lean_closure_set(v___f_650_, 1, v_toMonadExceptOf_645_);
lean_closure_set(v___f_650_, 2, v_inst_630_);
lean_closure_set(v___f_650_, 3, v_inst_631_);
lean_closure_set(v___f_650_, 4, v_inst_632_);
lean_closure_set(v___f_650_, 5, v_inst_633_);
lean_closure_set(v___f_650_, 6, v_inst_634_);
lean_closure_set(v___f_650_, 7, v_inst_635_);
lean_closure_set(v___f_650_, 8, v_inst_636_);
lean_closure_set(v___f_650_, 9, v_inst_637_);
lean_closure_set(v___f_650_, 10, v_inst_638_);
lean_closure_set(v___f_650_, 11, v_inst_640_);
lean_closure_set(v___f_650_, 12, v_inst_641_);
lean_closure_set(v___f_650_, 13, v_toBind_644_);
lean_closure_set(v___f_650_, 14, v_toPure_647_);
lean_closure_set(v___f_650_, 15, v_inst_639_);
lean_closure_set(v___f_650_, 16, v___f_649_);
v___f_651_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__6), 2, 1);
lean_closure_set(v___f_651_, 0, v_toPure_647_);
v_sz_652_ = lean_array_size(v_attrInstances_642_);
v___x_653_ = ((size_t)0ULL);
v___x_654_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_630_, v_attrInstances_642_, v___f_650_, v_sz_652_, v___x_653_, v_attrs_648_);
v___x_655_ = lean_apply_4(v_toBind_644_, lean_box(0), lean_box(0), v___x_654_, v___f_651_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs(lean_object* v_m_656_, lean_object* v_inst_657_, lean_object* v_inst_658_, lean_object* v_inst_659_, lean_object* v_inst_660_, lean_object* v_inst_661_, lean_object* v_inst_662_, lean_object* v_inst_663_, lean_object* v_inst_664_, lean_object* v_inst_665_, lean_object* v_inst_666_, lean_object* v_inst_667_, lean_object* v_inst_668_, lean_object* v_attrInstances_669_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l_Lean_Elab_elabAttrs___redArg(v_inst_657_, v_inst_658_, v_inst_659_, v_inst_660_, v_inst_661_, v_inst_662_, v_inst_663_, v_inst_664_, v_inst_665_, v_inst_666_, v_inst_667_, v_inst_668_, v_attrInstances_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg(lean_object* v_inst_671_, lean_object* v_inst_672_, lean_object* v_inst_673_, lean_object* v_inst_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_inst_677_, lean_object* v_inst_678_, lean_object* v_inst_679_, lean_object* v_inst_680_, lean_object* v_inst_681_, lean_object* v_inst_682_, lean_object* v_stx_683_){
_start:
{
lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_684_ = lean_unsigned_to_nat(1u);
v___x_685_ = l_Lean_Syntax_getArg(v_stx_683_, v___x_684_);
v___x_686_ = l_Lean_Syntax_getSepArgs(v___x_685_);
lean_dec(v___x_685_);
v___x_687_ = l_Lean_Elab_elabAttrs___redArg(v_inst_671_, v_inst_672_, v_inst_673_, v_inst_674_, v_inst_675_, v_inst_676_, v_inst_677_, v_inst_678_, v_inst_679_, v_inst_680_, v_inst_681_, v_inst_682_, v___x_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg___boxed(lean_object* v_inst_688_, lean_object* v_inst_689_, lean_object* v_inst_690_, lean_object* v_inst_691_, lean_object* v_inst_692_, lean_object* v_inst_693_, lean_object* v_inst_694_, lean_object* v_inst_695_, lean_object* v_inst_696_, lean_object* v_inst_697_, lean_object* v_inst_698_, lean_object* v_inst_699_, lean_object* v_stx_700_){
_start:
{
lean_object* v_res_701_; 
v_res_701_ = l_Lean_Elab_elabDeclAttrs___redArg(v_inst_688_, v_inst_689_, v_inst_690_, v_inst_691_, v_inst_692_, v_inst_693_, v_inst_694_, v_inst_695_, v_inst_696_, v_inst_697_, v_inst_698_, v_inst_699_, v_stx_700_);
lean_dec(v_stx_700_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs(lean_object* v_m_702_, lean_object* v_inst_703_, lean_object* v_inst_704_, lean_object* v_inst_705_, lean_object* v_inst_706_, lean_object* v_inst_707_, lean_object* v_inst_708_, lean_object* v_inst_709_, lean_object* v_inst_710_, lean_object* v_inst_711_, lean_object* v_inst_712_, lean_object* v_inst_713_, lean_object* v_inst_714_, lean_object* v_stx_715_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Lean_Elab_elabDeclAttrs___redArg(v_inst_703_, v_inst_704_, v_inst_705_, v_inst_706_, v_inst_707_, v_inst_708_, v_inst_709_, v_inst_710_, v_inst_711_, v_inst_712_, v_inst_713_, v_inst_714_, v_stx_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___boxed(lean_object* v_m_717_, lean_object* v_inst_718_, lean_object* v_inst_719_, lean_object* v_inst_720_, lean_object* v_inst_721_, lean_object* v_inst_722_, lean_object* v_inst_723_, lean_object* v_inst_724_, lean_object* v_inst_725_, lean_object* v_inst_726_, lean_object* v_inst_727_, lean_object* v_inst_728_, lean_object* v_inst_729_, lean_object* v_stx_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l_Lean_Elab_elabDeclAttrs(v_m_717_, v_inst_718_, v_inst_719_, v_inst_720_, v_inst_721_, v_inst_722_, v_inst_723_, v_inst_724_, v_inst_725_, v_inst_726_, v_inst_727_, v_inst_728_, v_inst_729_, v_stx_730_);
lean_dec(v_stx_730_);
return v_res_731_;
}
}
lean_object* runtime_initialize_Lean_Elab_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Format_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Util(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Init_Data_Format_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Attributes(builtin);
}
#ifdef __cplusplus
}
#endif
