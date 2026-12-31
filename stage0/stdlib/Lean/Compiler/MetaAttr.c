// Lean compiler output
// Module: Lean.Compiler.MetaAttr
// Imports: public import Lean.EnvExtension import all Lean.Environment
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
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_mkTagDeclarationExtensionExportingPrivate(lean_object*, lean_object*, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_ConstantInfo_isCtor(lean_object*);
uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_importOf(lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_ownHandle_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_thunk_pure(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_note_found_provider(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_exportedEntriesRaw___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_OLeanEntries_get___redArg(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_TagDeclarationExtension_tag(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "MetaAttr"};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(167, 82, 98, 20, 235, 174, 156, 157)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(26, 118, 206, 146, 141, 20, 36, 51)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(187, 221, 14, 170, 191, 134, 253, 17)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "metaExt"};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(204, 2, 121, 18, 238, 241, 123, 158)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__12_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 3}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__12_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__12_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_metaExt;
LEAN_EXPORT lean_object* l_Lean_markMeta(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isMarkedMeta(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isMarkedMeta___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "declMetaExt"};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__5_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(99, 84, 56, 43, 91, 46, 76, 198)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value)} };
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__8_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__6_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__7_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__9_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 1, 1, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_isDeclMeta___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isDeclMeta___closed__0;
static lean_once_cell_t l_Lean_isDeclMeta___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_isDeclMeta___closed__1;
static lean_once_cell_t l_Lean_isDeclMeta___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_isDeclMeta___closed__2;
static const lean_string_object l_Lean_isDeclMeta___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_boxed"};
static const lean_object* l_Lean_isDeclMeta___closed__3 = (const lean_object*)&l_Lean_isDeclMeta___closed__3_value;
LEAN_EXPORT uint8_t l_Lean_isDeclMeta(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isDeclMeta___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setDeclMeta(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_declMetaEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_EnvironmentHeader_ownHandle_x3f___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_declMetaEntries___closed__0 = (const lean_object*)&l_Lean_declMetaEntries___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_declMetaEntries(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_declMetaExportedEntries(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_declMetaExportedEntries___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_getIRPhases(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getIRPhases___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; uint8_t v___x_32_; lean_object* v___x_33_; 
v___x_30_ = ((lean_object*)(l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_));
v___x_31_ = ((lean_object*)(l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__12_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_));
v___x_32_ = 0;
v___x_33_ = l_Lean_mkTagDeclarationExtensionExportingPrivate(v___x_30_, v___x_31_, v___x_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2____boxed(lean_object* v_a_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_();
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_markMeta(lean_object* v_env_36_, lean_object* v_declName_37_){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = l___private_Lean_Compiler_MetaAttr_0__Lean_metaExt;
v___x_39_ = l_Lean_TagDeclarationExtension_tag(v___x_38_, v_env_36_, v_declName_37_);
return v___x_39_;
}
}
LEAN_EXPORT uint8_t l_Lean_isMarkedMeta(lean_object* v_env_40_, lean_object* v_declName_41_){
_start:
{
lean_object* v___x_42_; lean_object* v_toEnvExtension_43_; lean_object* v_asyncMode_44_; uint8_t v___x_45_; 
v___x_42_ = l___private_Lean_Compiler_MetaAttr_0__Lean_metaExt;
v_toEnvExtension_43_ = lean_ctor_get(v___x_42_, 0);
v_asyncMode_44_ = lean_ctor_get(v_toEnvExtension_43_, 2);
v___x_45_ = l_Lean_TagDeclarationExtension_isTagged(v___x_42_, v_env_40_, v_declName_41_, v_asyncMode_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_isMarkedMeta___boxed(lean_object* v_env_46_, lean_object* v_declName_47_){
_start:
{
uint8_t v_res_48_; lean_object* v_r_49_; 
v_res_48_ = l_Lean_isMarkedMeta(v_env_46_, v_declName_47_);
v_r_49_ = lean_box(v_res_48_);
return v_r_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object* v_x_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_NameSet_empty;
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object* v_x_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(v_x_52_);
lean_dec_ref(v_x_52_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__1_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object* v_es_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = lean_array_mk(v_es_54_);
return v___x_55_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object* v_x1_56_, lean_object* v_x2_57_){
_start:
{
uint8_t v___x_58_; 
v___x_58_ = l_Lean_NameSet_contains(v_x1_56_, v_x2_57_);
if (v___x_58_ == 0)
{
uint8_t v___x_59_; 
v___x_59_ = 1;
return v___x_59_;
}
else
{
uint8_t v___x_60_; 
v___x_60_ = 0;
return v___x_60_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object* v_x1_61_, lean_object* v_x2_62_){
_start:
{
uint8_t v_res_63_; lean_object* v_r_64_; 
v_res_63_ = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__2_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(v_x1_61_, v_x2_62_);
lean_dec(v_x2_62_);
lean_dec(v_x1_61_);
v_r_64_ = lean_box(v_res_63_);
return v_r_64_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__0(lean_object* v_x_65_, lean_object* v_x_66_){
_start:
{
if (lean_obj_tag(v_x_66_) == 0)
{
return v_x_65_;
}
else
{
lean_object* v_head_67_; lean_object* v_tail_68_; lean_object* v___x_69_; 
v_head_67_ = lean_ctor_get(v_x_66_, 0);
lean_inc(v_head_67_);
v_tail_68_ = lean_ctor_get(v_x_66_, 1);
lean_inc(v_tail_68_);
lean_dec_ref_known(v_x_66_, 2);
v___x_69_ = lean_array_push(v_x_65_, v_head_67_);
v_x_65_ = v___x_69_;
v_x_66_ = v_tail_68_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg(lean_object* v_hi_71_, lean_object* v_pivot_72_, lean_object* v_as_73_, lean_object* v_i_74_, lean_object* v_k_75_){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = lean_nat_dec_lt(v_k_75_, v_hi_71_);
if (v___x_76_ == 0)
{
lean_object* v___x_77_; lean_object* v___x_78_; 
lean_dec(v_k_75_);
v___x_77_ = lean_array_fswap(v_as_73_, v_i_74_, v_hi_71_);
v___x_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_78_, 0, v_i_74_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
return v___x_78_;
}
else
{
lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_79_ = lean_array_fget_borrowed(v_as_73_, v_k_75_);
v___x_80_ = l_Lean_Name_quickLt(v___x_79_, v_pivot_72_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_81_ = lean_unsigned_to_nat(1u);
v___x_82_ = lean_nat_add(v_k_75_, v___x_81_);
lean_dec(v_k_75_);
v_k_75_ = v___x_82_;
goto _start;
}
else
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_84_ = lean_array_fswap(v_as_73_, v_i_74_, v_k_75_);
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_add(v_i_74_, v___x_85_);
lean_dec(v_i_74_);
v___x_87_ = lean_nat_add(v_k_75_, v___x_85_);
lean_dec(v_k_75_);
v_as_73_ = v___x_84_;
v_i_74_ = v___x_86_;
v_k_75_ = v___x_87_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg___boxed(lean_object* v_hi_89_, lean_object* v_pivot_90_, lean_object* v_as_91_, lean_object* v_i_92_, lean_object* v_k_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_89_, v_pivot_90_, v_as_91_, v_i_92_, v_k_93_);
lean_dec(v_pivot_90_);
lean_dec(v_hi_89_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(lean_object* v_n_95_, lean_object* v_as_96_, lean_object* v_lo_97_, lean_object* v_hi_98_){
_start:
{
lean_object* v___y_100_; uint8_t v___x_110_; 
v___x_110_ = lean_nat_dec_lt(v_lo_97_, v_hi_98_);
if (v___x_110_ == 0)
{
lean_dec(v_lo_97_);
return v_as_96_;
}
else
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v_mid_113_; lean_object* v___y_115_; lean_object* v___y_121_; lean_object* v___x_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_111_ = lean_nat_add(v_lo_97_, v_hi_98_);
v___x_112_ = lean_unsigned_to_nat(1u);
v_mid_113_ = lean_nat_shiftr(v___x_111_, v___x_112_);
lean_dec(v___x_111_);
v___x_126_ = lean_array_fget_borrowed(v_as_96_, v_mid_113_);
v___x_127_ = lean_array_fget_borrowed(v_as_96_, v_lo_97_);
v___x_128_ = l_Lean_Name_quickLt(v___x_126_, v___x_127_);
if (v___x_128_ == 0)
{
v___y_121_ = v_as_96_;
goto v___jp_120_;
}
else
{
lean_object* v___x_129_; 
v___x_129_ = lean_array_fswap(v_as_96_, v_lo_97_, v_mid_113_);
v___y_121_ = v___x_129_;
goto v___jp_120_;
}
v___jp_114_:
{
lean_object* v___x_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_116_ = lean_array_fget_borrowed(v___y_115_, v_mid_113_);
v___x_117_ = lean_array_fget_borrowed(v___y_115_, v_hi_98_);
v___x_118_ = l_Lean_Name_quickLt(v___x_116_, v___x_117_);
if (v___x_118_ == 0)
{
lean_dec(v_mid_113_);
v___y_100_ = v___y_115_;
goto v___jp_99_;
}
else
{
lean_object* v___x_119_; 
v___x_119_ = lean_array_fswap(v___y_115_, v_mid_113_, v_hi_98_);
lean_dec(v_mid_113_);
v___y_100_ = v___x_119_;
goto v___jp_99_;
}
}
v___jp_120_:
{
lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v___x_122_ = lean_array_fget_borrowed(v___y_121_, v_hi_98_);
v___x_123_ = lean_array_fget_borrowed(v___y_121_, v_lo_97_);
v___x_124_ = l_Lean_Name_quickLt(v___x_122_, v___x_123_);
if (v___x_124_ == 0)
{
v___y_115_ = v___y_121_;
goto v___jp_114_;
}
else
{
lean_object* v___x_125_; 
v___x_125_ = lean_array_fswap(v___y_121_, v_lo_97_, v_hi_98_);
v___y_115_ = v___x_125_;
goto v___jp_114_;
}
}
}
v___jp_99_:
{
lean_object* v_pivot_101_; lean_object* v___x_102_; lean_object* v_fst_103_; lean_object* v_snd_104_; uint8_t v___x_105_; 
v_pivot_101_ = lean_array_fget(v___y_100_, v_hi_98_);
lean_inc_n(v_lo_97_, 2);
v___x_102_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_98_, v_pivot_101_, v___y_100_, v_lo_97_, v_lo_97_);
lean_dec(v_pivot_101_);
v_fst_103_ = lean_ctor_get(v___x_102_, 0);
lean_inc(v_fst_103_);
v_snd_104_ = lean_ctor_get(v___x_102_, 1);
lean_inc(v_snd_104_);
lean_dec_ref(v___x_102_);
v___x_105_ = lean_nat_dec_le(v_hi_98_, v_fst_103_);
if (v___x_105_ == 0)
{
lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_106_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(v_n_95_, v_snd_104_, v_lo_97_, v_fst_103_);
v___x_107_ = lean_unsigned_to_nat(1u);
v___x_108_ = lean_nat_add(v_fst_103_, v___x_107_);
lean_dec(v_fst_103_);
v_as_96_ = v___x_106_;
v_lo_97_ = v___x_108_;
goto _start;
}
else
{
lean_dec(v_fst_103_);
lean_dec(v_lo_97_);
return v_snd_104_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg___boxed(lean_object* v_n_130_, lean_object* v_as_131_, lean_object* v_lo_132_, lean_object* v_hi_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(v_n_130_, v_as_131_, v_lo_132_, v_hi_133_);
lean_dec(v_hi_133_);
lean_dec(v_n_130_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(lean_object* v___x_135_, lean_object* v_env_136_, lean_object* v_s_137_, lean_object* v_entries_138_){
_start:
{
lean_object* v___x_139_; lean_object* v_decls_140_; lean_object* v___x_141_; lean_object* v___y_143_; lean_object* v___y_144_; uint8_t v___x_147_; 
v___x_139_ = lean_mk_empty_array_with_capacity(v___x_135_);
lean_inc_ref(v___x_139_);
v_decls_140_ = l_List_foldl___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__0(v___x_139_, v_entries_138_);
v___x_141_ = lean_array_get_size(v_decls_140_);
v___x_147_ = lean_nat_dec_eq(v___x_141_, v___x_135_);
if (v___x_147_ == 0)
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___y_151_; uint8_t v___x_153_; 
v___x_148_ = lean_unsigned_to_nat(1u);
v___x_149_ = lean_nat_sub(v___x_141_, v___x_148_);
v___x_153_ = lean_nat_dec_le(v___x_135_, v___x_149_);
if (v___x_153_ == 0)
{
lean_dec(v___x_135_);
lean_inc(v___x_149_);
v___y_151_ = v___x_149_;
goto v___jp_150_;
}
else
{
v___y_151_ = v___x_135_;
goto v___jp_150_;
}
v___jp_150_:
{
uint8_t v___x_152_; 
v___x_152_ = lean_nat_dec_le(v___y_151_, v___x_149_);
if (v___x_152_ == 0)
{
lean_dec(v___x_149_);
lean_inc(v___y_151_);
v___y_143_ = v___y_151_;
v___y_144_ = v___y_151_;
goto v___jp_142_;
}
else
{
v___y_143_ = v___y_151_;
v___y_144_ = v___x_149_;
goto v___jp_142_;
}
}
}
else
{
lean_object* v___x_154_; 
lean_dec(v___x_135_);
lean_inc_ref(v___x_139_);
v___x_154_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_154_, 0, v___x_139_);
lean_ctor_set(v___x_154_, 1, v___x_139_);
lean_ctor_set(v___x_154_, 2, v_decls_140_);
return v___x_154_;
}
v___jp_142_:
{
lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_145_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(v___x_141_, v_decls_140_, v___y_143_, v___y_144_);
lean_dec(v___y_144_);
lean_inc_ref(v___x_139_);
v___x_146_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_146_, 0, v___x_139_);
lean_ctor_set(v___x_146_, 1, v___x_139_);
lean_ctor_set(v___x_146_, 2, v___x_145_);
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object* v___x_155_, lean_object* v_env_156_, lean_object* v_s_157_, lean_object* v_entries_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___lam__3_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(v___x_155_, v_env_156_, v_s_157_, v_entries_158_);
lean_dec(v_s_157_);
lean_dec_ref(v_env_156_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_191_; uint8_t v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_191_ = ((lean_object*)(l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__10_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_));
v___x_192_ = 1;
v___x_193_ = lean_box(0);
v___x_194_ = ((lean_object*)(l___private_Lean_Compiler_MetaAttr_0__Lean_initFn___closed__11_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_));
v___x_195_ = l_Lean_registerSimplePersistentEnvExtensionWithPolicy___redArg(v___x_191_, v___x_194_, v___x_193_, v___x_192_, v___x_193_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2____boxed(lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_();
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1(lean_object* v_n_198_, lean_object* v_as_199_, lean_object* v_lo_200_, lean_object* v_hi_201_, lean_object* v_w_202_, lean_object* v_hlo_203_, lean_object* v_hhi_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(v_n_198_, v_as_199_, v_lo_200_, v_hi_201_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___boxed(lean_object* v_n_206_, lean_object* v_as_207_, lean_object* v_lo_208_, lean_object* v_hi_209_, lean_object* v_w_210_, lean_object* v_hlo_211_, lean_object* v_hhi_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1(v_n_206_, v_as_207_, v_lo_208_, v_hi_209_, v_w_210_, v_hlo_211_, v_hhi_212_);
lean_dec(v_hi_209_);
lean_dec(v_n_206_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1(lean_object* v_n_214_, lean_object* v_lo_215_, lean_object* v_hi_216_, lean_object* v_hhi_217_, lean_object* v_pivot_218_, lean_object* v_as_219_, lean_object* v_i_220_, lean_object* v_k_221_, lean_object* v_ilo_222_, lean_object* v_ik_223_, lean_object* v_w_224_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___redArg(v_hi_216_, v_pivot_218_, v_as_219_, v_i_220_, v_k_221_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1___boxed(lean_object* v_n_226_, lean_object* v_lo_227_, lean_object* v_hi_228_, lean_object* v_hhi_229_, lean_object* v_pivot_230_, lean_object* v_as_231_, lean_object* v_i_232_, lean_object* v_k_233_, lean_object* v_ilo_234_, lean_object* v_ik_235_, lean_object* v_w_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1_spec__1(v_n_226_, v_lo_227_, v_hi_228_, v_hhi_229_, v_pivot_230_, v_as_231_, v_i_232_, v_k_233_, v_ilo_234_, v_ik_235_, v_w_236_);
lean_dec(v_pivot_230_);
lean_dec(v_hi_228_);
lean_dec(v_lo_227_);
lean_dec(v_n_226_);
return v_res_237_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg(lean_object* v___y_238_, lean_object* v_as_239_, lean_object* v_k_240_, lean_object* v_x_241_, lean_object* v_x_242_){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v_m_245_; lean_object* v_a_246_; uint8_t v___x_247_; 
v___x_243_ = lean_nat_add(v_x_241_, v_x_242_);
v___x_244_ = lean_unsigned_to_nat(1u);
v_m_245_ = lean_nat_shiftr(v___x_243_, v___x_244_);
lean_dec(v___x_243_);
v_a_246_ = lean_array_fget_borrowed(v_as_239_, v_m_245_);
v___x_247_ = l_Lean_Name_quickLt(v_a_246_, v_k_240_);
if (v___x_247_ == 0)
{
lean_object* v___x_248_; uint8_t v___x_249_; 
lean_dec(v_x_242_);
v___x_248_ = lean_unsigned_to_nat(0u);
v___x_249_ = l_Lean_Name_quickLt(v_k_240_, v_a_246_);
if (v___x_249_ == 0)
{
uint8_t v___x_250_; 
lean_dec(v_m_245_);
lean_dec(v_x_241_);
v___x_250_ = lean_nat_dec_le(v___x_248_, v___y_238_);
return v___x_250_;
}
else
{
uint8_t v___x_251_; 
v___x_251_ = lean_nat_dec_eq(v_m_245_, v___x_248_);
if (v___x_251_ == 0)
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = lean_nat_sub(v_m_245_, v___x_244_);
lean_dec(v_m_245_);
v___x_253_ = lean_nat_dec_lt(v___x_252_, v_x_241_);
if (v___x_253_ == 0)
{
v_x_242_ = v___x_252_;
goto _start;
}
else
{
lean_dec(v___x_252_);
lean_dec(v_x_241_);
return v___x_251_;
}
}
else
{
lean_dec(v_m_245_);
lean_dec(v_x_241_);
return v___x_247_;
}
}
}
else
{
lean_object* v___x_255_; uint8_t v___x_256_; 
lean_dec(v_x_241_);
v___x_255_ = lean_nat_add(v_m_245_, v___x_244_);
lean_dec(v_m_245_);
v___x_256_ = lean_nat_dec_le(v___x_255_, v_x_242_);
if (v___x_256_ == 0)
{
lean_dec(v___x_255_);
lean_dec(v_x_242_);
return v___x_256_;
}
else
{
v_x_241_ = v___x_255_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg___boxed(lean_object* v___y_258_, lean_object* v_as_259_, lean_object* v_k_260_, lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
uint8_t v_res_263_; lean_object* v_r_264_; 
v_res_263_ = l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg(v___y_258_, v_as_259_, v_k_260_, v_x_261_, v_x_262_);
lean_dec(v_k_260_);
lean_dec_ref(v_as_259_);
lean_dec(v___y_258_);
v_r_264_ = lean_box(v_res_263_);
return v_r_264_;
}
}
static lean_object* _init_l_Lean_isDeclMeta___closed__0(void){
_start:
{
lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_265_ = lean_box(1);
v___x_266_ = lean_thunk_pure(v___x_265_);
return v___x_266_;
}
}
static lean_object* _init_l_Lean_isDeclMeta___closed__1(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_267_ = lean_obj_once(&l_Lean_isDeclMeta___closed__0, &l_Lean_isDeclMeta___closed__0_once, _init_l_Lean_isDeclMeta___closed__0);
v___x_268_ = lean_box(0);
v___x_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v___x_267_);
return v___x_269_;
}
}
static uint8_t _init_l_Lean_isDeclMeta___closed__2(void){
_start:
{
lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_270_ = lean_box(0);
v___x_271_ = lean_internal_is_stage0(v___x_270_);
return v___x_271_;
}
}
LEAN_EXPORT uint8_t l_Lean_isDeclMeta(lean_object* v_env_273_, lean_object* v_declName_274_){
_start:
{
lean_object* v___x_275_; uint8_t v_isModule_276_; 
v___x_275_ = l_Lean_Environment_header(v_env_273_);
v_isModule_276_ = lean_ctor_get_uint8(v___x_275_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_275_);
if (v_isModule_276_ == 0)
{
uint8_t v___x_277_; 
lean_dec_ref(v_env_273_);
v___x_277_ = 1;
return v___x_277_;
}
else
{
lean_object* v___x_278_; uint8_t v___x_279_; lean_object* v___y_281_; lean_object* v___y_291_; lean_object* v___y_292_; lean_object* v___y_305_; 
v___x_278_ = lean_obj_once(&l_Lean_isDeclMeta___closed__1, &l_Lean_isDeclMeta___closed__1_once, _init_l_Lean_isDeclMeta___closed__1);
v___x_279_ = 0;
if (lean_obj_tag(v_declName_274_) == 1)
{
lean_object* v_pre_309_; lean_object* v_str_310_; lean_object* v___x_311_; uint8_t v___x_312_; 
v_pre_309_ = lean_ctor_get(v_declName_274_, 0);
v_str_310_ = lean_ctor_get(v_declName_274_, 1);
v___x_311_ = ((lean_object*)(l_Lean_isDeclMeta___closed__3));
v___x_312_ = lean_string_dec_eq(v_str_310_, v___x_311_);
if (v___x_312_ == 0)
{
v___y_305_ = v_declName_274_;
goto v___jp_304_;
}
else
{
v___y_305_ = v_pre_309_;
goto v___jp_304_;
}
}
else
{
v___y_305_ = v_declName_274_;
goto v___jp_304_;
}
v___jp_280_:
{
lean_object* v___x_282_; lean_object* v_toEnvExtension_283_; lean_object* v_asyncMode_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v_snd_287_; lean_object* v___x_288_; uint8_t v___x_289_; 
v___x_282_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v_toEnvExtension_283_ = lean_ctor_get(v___x_282_, 0);
v_asyncMode_284_ = lean_ctor_get(v_toEnvExtension_283_, 2);
v___x_285_ = lean_box(0);
v___x_286_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_278_, v___x_282_, v_env_273_, v_asyncMode_284_, v___x_285_, v___x_279_);
v_snd_287_ = lean_ctor_get(v___x_286_, 1);
lean_inc(v_snd_287_);
lean_dec(v___x_286_);
v___x_288_ = lean_thunk_get_own(v_snd_287_);
lean_dec(v_snd_287_);
v___x_289_ = l_Lean_NameSet_contains(v___x_288_, v___y_281_);
lean_dec(v___x_288_);
return v___x_289_;
}
v___jp_290_:
{
if (lean_obj_tag(v___y_292_) == 0)
{
v___y_281_ = v___y_291_;
goto v___jp_280_;
}
else
{
lean_object* v_val_293_; lean_object* v___x_294_; uint8_t v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; uint8_t v___x_299_; 
v_val_293_ = lean_ctor_get(v___y_292_, 0);
lean_inc(v_val_293_);
lean_dec_ref_known(v___y_292_, 1);
v___x_294_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v___x_295_ = 0;
v___x_296_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_278_, v___x_294_, v_env_273_, v_val_293_, v___x_295_);
lean_dec(v_val_293_);
v___x_297_ = lean_unsigned_to_nat(0u);
v___x_298_ = lean_array_get_size(v___x_296_);
v___x_299_ = lean_nat_dec_lt(v___x_297_, v___x_298_);
if (v___x_299_ == 0)
{
lean_dec_ref(v___x_296_);
v___y_281_ = v___y_291_;
goto v___jp_280_;
}
else
{
lean_object* v___x_300_; lean_object* v___x_301_; uint8_t v___x_302_; 
v___x_300_ = lean_unsigned_to_nat(1u);
v___x_301_ = lean_nat_sub(v___x_298_, v___x_300_);
v___x_302_ = lean_nat_dec_le(v___x_297_, v___x_301_);
if (v___x_302_ == 0)
{
lean_dec(v___x_301_);
lean_dec_ref(v___x_296_);
v___y_281_ = v___y_291_;
goto v___jp_280_;
}
else
{
uint8_t v___x_303_; 
lean_inc(v___x_301_);
v___x_303_ = l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg(v___x_301_, v___x_296_, v___y_291_, v___x_297_, v___x_301_);
lean_dec_ref(v___x_296_);
lean_dec(v___x_301_);
if (v___x_303_ == 0)
{
v___y_281_ = v___y_291_;
goto v___jp_280_;
}
else
{
lean_dec_ref(v_env_273_);
return v_isModule_276_;
}
}
}
}
}
v___jp_304_:
{
lean_object* v___x_306_; uint8_t v___x_307_; 
v___x_306_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_273_, v_declName_274_);
v___x_307_ = lean_uint8_once(&l_Lean_isDeclMeta___closed__2, &l_Lean_isDeclMeta___closed__2_once, _init_l_Lean_isDeclMeta___closed__2);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; 
v___x_308_ = lean_usage_note_found_provider(v___y_305_, v___x_306_);
v___y_291_ = v___y_305_;
v___y_292_ = v___x_308_;
goto v___jp_290_;
}
else
{
v___y_291_ = v___y_305_;
v___y_292_ = v___x_306_;
goto v___jp_290_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_isDeclMeta___boxed(lean_object* v_env_313_, lean_object* v_declName_314_){
_start:
{
uint8_t v_res_315_; lean_object* v_r_316_; 
v_res_315_ = l_Lean_isDeclMeta(v_env_313_, v_declName_314_);
lean_dec(v_declName_314_);
v_r_316_ = lean_box(v_res_315_);
return v_r_316_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0(lean_object* v___y_317_, lean_object* v_as_318_, lean_object* v_k_319_, lean_object* v_x_320_, lean_object* v_x_321_, lean_object* v_x_322_){
_start:
{
uint8_t v___x_323_; 
v___x_323_ = l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___redArg(v___y_317_, v_as_318_, v_k_319_, v_x_320_, v_x_321_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0___boxed(lean_object* v___y_324_, lean_object* v_as_325_, lean_object* v_k_326_, lean_object* v_x_327_, lean_object* v_x_328_, lean_object* v_x_329_){
_start:
{
uint8_t v_res_330_; lean_object* v_r_331_; 
v_res_330_ = l_Array_binSearchAux___at___00Lean_isDeclMeta_spec__0(v___y_324_, v_as_325_, v_k_326_, v_x_327_, v_x_328_, v_x_329_);
lean_dec(v_k_326_);
lean_dec_ref(v_as_325_);
lean_dec(v___y_324_);
v_r_331_ = lean_box(v_res_330_);
return v_r_331_;
}
}
LEAN_EXPORT lean_object* l_Lean_setDeclMeta(lean_object* v_env_332_, lean_object* v_declName_333_){
_start:
{
uint8_t v___x_334_; 
lean_inc_ref(v_env_332_);
v___x_334_ = l_Lean_isDeclMeta(v_env_332_, v_declName_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; lean_object* v_toEnvExtension_336_; lean_object* v_asyncMode_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_335_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v_toEnvExtension_336_ = lean_ctor_get(v___x_335_, 0);
v_asyncMode_337_ = lean_ctor_get(v_toEnvExtension_336_, 2);
v___x_338_ = lean_box(0);
v___x_339_ = lean_box(0);
v___x_340_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_335_, v_env_332_, v_declName_333_, v_asyncMode_337_, v___x_338_, v___x_339_);
return v___x_340_;
}
else
{
lean_dec(v_declName_333_);
return v_env_332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(lean_object* v_init_341_, lean_object* v_x_342_){
_start:
{
if (lean_obj_tag(v_x_342_) == 0)
{
lean_object* v_k_343_; lean_object* v_l_344_; lean_object* v_r_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v_k_343_ = lean_ctor_get(v_x_342_, 1);
lean_inc(v_k_343_);
v_l_344_ = lean_ctor_get(v_x_342_, 3);
lean_inc(v_l_344_);
v_r_345_ = lean_ctor_get(v_x_342_, 4);
lean_inc(v_r_345_);
lean_dec_ref_known(v_x_342_, 5);
v___x_346_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(v_init_341_, v_l_344_);
v___x_347_ = lean_array_push(v___x_346_, v_k_343_);
v_init_341_ = v___x_347_;
v_x_342_ = v_r_345_;
goto _start;
}
else
{
return v_init_341_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_declMetaEntries(lean_object* v_env_350_, lean_object* v_i_x3f_351_){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = lean_obj_once(&l_Lean_isDeclMeta___closed__1, &l_Lean_isDeclMeta___closed__1_once, _init_l_Lean_isDeclMeta___closed__1);
if (lean_obj_tag(v_i_x3f_351_) == 0)
{
lean_object* v___x_353_; lean_object* v_toEnvExtension_354_; lean_object* v_asyncMode_355_; lean_object* v___x_356_; uint8_t v___x_357_; lean_object* v___x_358_; lean_object* v_snd_359_; lean_object* v___x_360_; lean_object* v___y_362_; 
v___x_353_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v_toEnvExtension_354_ = lean_ctor_get(v___x_353_, 0);
v_asyncMode_355_ = lean_ctor_get(v_toEnvExtension_354_, 2);
v___x_356_ = lean_box(0);
v___x_357_ = 0;
v___x_358_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_352_, v___x_353_, v_env_350_, v_asyncMode_355_, v___x_356_, v___x_357_);
v_snd_359_ = lean_ctor_get(v___x_358_, 1);
lean_inc(v_snd_359_);
lean_dec(v___x_358_);
v___x_360_ = lean_thunk_get_own(v_snd_359_);
lean_dec(v_snd_359_);
if (lean_obj_tag(v___x_360_) == 0)
{
lean_object* v_size_365_; 
v_size_365_ = lean_ctor_get(v___x_360_, 0);
lean_inc(v_size_365_);
v___y_362_ = v_size_365_;
goto v___jp_361_;
}
else
{
lean_object* v___x_366_; 
v___x_366_ = lean_unsigned_to_nat(0u);
v___y_362_ = v___x_366_;
goto v___jp_361_;
}
v___jp_361_:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = lean_mk_empty_array_with_capacity(v___y_362_);
lean_dec(v___y_362_);
v___x_364_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(v___x_363_, v___x_360_);
return v___x_364_;
}
}
else
{
lean_object* v_val_367_; lean_object* v___x_368_; lean_object* v___x_369_; uint8_t v___x_370_; lean_object* v___x_371_; 
v_val_367_ = lean_ctor_get(v_i_x3f_351_, 0);
lean_inc(v_val_367_);
lean_dec_ref_known(v_i_x3f_351_, 1);
v___x_368_ = ((lean_object*)(l_Lean_declMetaEntries___closed__0));
v___x_369_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v___x_370_ = 0;
v___x_371_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_352_, v___x_368_, v___x_369_, v_env_350_, v_val_367_, v___x_370_);
return v___x_371_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0(lean_object* v_init_372_, lean_object* v_t_373_){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(v_init_372_, v_t_373_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw(lean_object* v_env_375_, lean_object* v_i_376_){
_start:
{
lean_object* v___x_377_; lean_object* v___x_378_; uint8_t v___x_379_; lean_object* v___x_380_; 
v___x_377_ = lean_obj_once(&l_Lean_isDeclMeta___closed__1, &l_Lean_isDeclMeta___closed__1_once, _init_l_Lean_isDeclMeta___closed__1);
v___x_378_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v___x_379_ = 0;
v___x_380_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_377_, v___x_378_, v_env_375_, v_i_376_, v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw___boxed(lean_object* v_env_381_, lean_object* v_i_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaEntriesRaw(v_env_381_, v_i_382_);
lean_dec_ref(v_i_382_);
lean_dec_ref(v_env_381_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_declMetaExportedEntries(lean_object* v_env_384_, uint8_t v_level_385_){
_start:
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_386_ = lean_obj_once(&l_Lean_isDeclMeta___closed__1, &l_Lean_isDeclMeta___closed__1_once, _init_l_Lean_isDeclMeta___closed__1);
v___x_387_ = l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt;
v___x_388_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_exportedEntriesRaw___redArg(v___x_386_, v___x_387_, v_env_384_);
v___x_389_ = l_Lean_OLeanEntries_get___redArg(v___x_388_, v_level_385_);
lean_dec_ref(v___x_388_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_declMetaExportedEntries___boxed(lean_object* v_env_390_, lean_object* v_level_391_){
_start:
{
uint8_t v_level_boxed_392_; lean_object* v_res_393_; 
v_level_boxed_392_ = lean_unbox(v_level_391_);
v_res_393_ = l_Lean_declMetaExportedEntries(v_env_390_, v_level_boxed_392_);
return v_res_393_;
}
}
LEAN_EXPORT uint8_t l_Lean_getIRPhases(lean_object* v_env_394_, lean_object* v_declName_395_){
_start:
{
lean_object* v___x_396_; uint8_t v_isModule_397_; 
v___x_396_ = l_Lean_Environment_header(v_env_394_);
v_isModule_397_ = lean_ctor_get_uint8(v___x_396_, sizeof(void*)*8 + 4);
if (v_isModule_397_ == 0)
{
uint8_t v___x_398_; 
lean_dec_ref(v___x_396_);
lean_dec(v_declName_395_);
lean_dec_ref(v_env_394_);
v___x_398_ = 2;
return v___x_398_;
}
else
{
lean_object* v___x_399_; 
v___x_399_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_394_, v_declName_395_);
if (lean_obj_tag(v___x_399_) == 0)
{
uint8_t v___x_400_; lean_object* v___x_401_; 
lean_dec_ref(v___x_396_);
v___x_400_ = 0;
lean_inc(v_declName_395_);
lean_inc_ref(v_env_394_);
v___x_401_ = l_Lean_Environment_find_x3f(v_env_394_, v_declName_395_, v___x_400_);
if (lean_obj_tag(v___x_401_) == 0)
{
uint8_t v___x_402_; 
lean_dec(v_declName_395_);
lean_dec_ref(v_env_394_);
v___x_402_ = 2;
return v___x_402_;
}
else
{
lean_object* v_val_403_; uint8_t v___x_404_; 
v_val_403_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_val_403_);
lean_dec_ref_known(v___x_401_, 1);
v___x_404_ = l_Lean_ConstantInfo_isCtor(v_val_403_);
lean_dec(v_val_403_);
if (v___x_404_ == 0)
{
uint8_t v___x_405_; 
v___x_405_ = l_Lean_isMarkedMeta(v_env_394_, v_declName_395_);
if (v___x_405_ == 0)
{
uint8_t v___x_406_; 
v___x_406_ = 0;
return v___x_406_;
}
else
{
uint8_t v___x_407_; 
v___x_407_ = 1;
return v___x_407_;
}
}
else
{
uint8_t v___x_408_; 
lean_dec(v_declName_395_);
lean_dec_ref(v_env_394_);
v___x_408_ = 2;
return v___x_408_;
}
}
}
else
{
lean_object* v_val_409_; uint8_t v___x_410_; 
v_val_409_ = lean_ctor_get(v___x_399_, 0);
lean_inc(v_val_409_);
lean_dec_ref_known(v___x_399_, 1);
v___x_410_ = l_Lean_isMarkedMeta(v_env_394_, v_declName_395_);
if (v___x_410_ == 0)
{
lean_object* v___x_411_; uint8_t v_irPhases_412_; 
v___x_411_ = l_Lean_EnvironmentHeader_importOf(v___x_396_, v_val_409_);
lean_dec_ref(v___x_396_);
v_irPhases_412_ = lean_ctor_get_uint8(v___x_411_, sizeof(void*)*1);
lean_dec_ref(v___x_411_);
return v_irPhases_412_;
}
else
{
uint8_t v___x_413_; 
lean_dec(v_val_409_);
lean_dec_ref(v___x_396_);
v___x_413_ = 1;
return v___x_413_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getIRPhases___boxed(lean_object* v_env_414_, lean_object* v_declName_415_){
_start:
{
uint8_t v_res_416_; lean_object* v_r_417_; 
v_res_416_ = l_Lean_getIRPhases(v_env_414_, v_declName_415_);
v_r_417_ = lean_box(v_res_416_);
return v_r_417_;
}
}
lean_object* runtime_initialize_Lean_EnvExtension(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_MetaAttr(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_207809060____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Compiler_MetaAttr_0__Lean_metaExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Compiler_MetaAttr_0__Lean_metaExt);
lean_dec_ref(res);
res = l___private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Compiler_MetaAttr_0__Lean_declMetaExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_MetaAttr(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_EnvExtension(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_MetaAttr(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_MetaAttr(builtin);
}
#ifdef __cplusplus
}
#endif
