// Lean compiler output
// Module: Lean.Util.ModuleUsage.StrictBase
// Imports: public import Lean.CoreM public import Lean.EnvExtension import Lean.PrivateName import Init.While import Lean.Util.FoldConsts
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Array_instInhabited___redArg();
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_thunk_pure(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_push___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleHandle_x3f(lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_ownHandle_x3f___boxed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_io_observe_boundary(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Expr_getForallBody(lean_object*);
lean_object* l_Lean_privateToUserName_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "usage"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strict"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(150, 196, 127, 213, 122, 192, 210, 142)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(112, 202, 104, 166, 219, 209, 210, 103)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 865, .m_capacity = 865, .m_length = 864, .m_data = "strict mode: a command that reads a value no question of the compile's trace binds (an environment variable, a clock, the heartbeat counter, randomness, a file, a program), includes a file outside the package, declares an initialize holding a mutable cell or a non-persistent extension, declares a definition that uses unsafeCast, unsafeBaseIO, unsafeIO or unsafeEIO, or reads every imported constant, the module list or the whole state of an extension a strict module registers is an error, one per command and kind (`usage.strictAllow`). Taken only from the compile's options (-Dusage.strict=true, or Lake's leanOptions). Incomplete in this release: code still escapes it in known ways (an imported module's initializer, an implemented_by target, a term-level set_option, other casts than unsafeCast), which the next release closes; do not turn it on before then"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__6_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ModuleUsage"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__6_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__6_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__7_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Strict"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__7_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__7_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__6_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(195, 219, 146, 182, 149, 235, 9, 9)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__7_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(176, 179, 104, 90, 73, 128, 92, 49)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(89, 231, 103, 218, 176, 119, 196, 159)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(235, 51, 29, 106, 5, 233, 247, 71)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_usage_strict;
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "strictAllow"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(150, 196, 127, 213, 122, 192, 210, 142)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(121, 188, 179, 242, 31, 156, 191, 226)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 193, .m_capacity = 193, .m_length = 192, .m_data = "the strict-mode kinds (`usage.strict`) a command may read, comma-separated: getenv, clock, heartbeats, random, file, process, includeStr, ioRef, envExtension, unsafe, allConsts, modules, whole"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__6_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(195, 219, 146, 182, 149, 235, 9, 9)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__7_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(176, 179, 104, 90, 73, 128, 92, 49)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(89, 231, 103, 218, 176, 119, 196, 159)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(162, 124, 51, 124, 162, 205, 47, 126)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_usage_strictAllow;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "getenv"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "clock"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "heartbeats"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "random"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "file"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "process"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "includeStr"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ioRef"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "envExtension"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__8_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "allConsts"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__10_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modules"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_Strict_kinds___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "whole"};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__12_value;
static const lean_array_object l_Lean_ModuleUsage_Strict_kinds___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*13, .m_other = 0, .m_tag = 246}, .m_size = 13, .m_capacity = 13, .m_data = {((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__1_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__2_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__4_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__5_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__6_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__7_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__8_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__9_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__10_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__11_value),((lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__12_value)}};
static const lean_object* l_Lean_ModuleUsage_Strict_kinds___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__13_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_Strict_kinds = (const lean_object*)&l_Lean_ModuleUsage_Strict_kinds___closed__13_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_(lean_object*);
static const lean_closure_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "strictModulesExt"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__6_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(195, 219, 146, 182, 149, 235, 9, 9)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__7_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(176, 179, 104, 90, 73, 128, 92, 49)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(9, 74, 76, 16, 221, 147, 94, 125)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_push___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__3_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_strictModulesExt;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_isStrictModule___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_isStrictModule___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_isStrictModule___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_isStrictModule___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_isStrictModule___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_isStrictModule___closed__2;
static const lean_closure_object l_Lean_ModuleUsage_Strict_isStrictModule___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_EnvironmentHeader_ownHandle_x3f___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Strict_isStrictModule___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Strict_isStrictModule___closed__3_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Strict_isStrictModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_isStrictModule___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ST"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Ref"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 141, 99, 66, 199, 185, 233, 139)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 223, 158, 144, 173, 90, 67, 212)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__2_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IO"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__3_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__3_value),LEAN_SCALAR_PTR_LITERAL(2, 76, 19, 202, 4, 69, 238, 60)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__1_value),LEAN_SCALAR_PTR_LITERAL(163, 210, 156, 170, 64, 189, 92, 199)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__4_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Promise"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__5_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__3_value),LEAN_SCALAR_PTR_LITERAL(2, 76, 19, 202, 4, 69, 238, 60)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__5_value),LEAN_SCALAR_PTR_LITERAL(210, 47, 21, 79, 207, 171, 122, 169)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__6_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "CancelToken"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__7 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__7_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__3_value),LEAN_SCALAR_PTR_LITERAL(2, 76, 19, 202, 4, 69, 238, 60)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__7_value),LEAN_SCALAR_PTR_LITERAL(145, 130, 218, 72, 57, 23, 234, 205)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__8 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__8_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Mutex"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__10 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__10_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__10_value),LEAN_SCALAR_PTR_LITERAL(68, 142, 89, 184, 133, 255, 46, 155)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__11 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__11_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "BaseMutex"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__12 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__12_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__13_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__12_value),LEAN_SCALAR_PTR_LITERAL(34, 91, 187, 31, 61, 124, 106, 247)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__13 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__13_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "RecursiveMutex"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__14 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__14_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__15_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__14_value),LEAN_SCALAR_PTR_LITERAL(103, 125, 241, 99, 62, 15, 193, 45)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__15 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__15_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "BaseRecursiveMutex"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__16 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__16_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__17_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__16_value),LEAN_SCALAR_PTR_LITERAL(176, 77, 49, 177, 32, 206, 17, 160)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__17 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__17_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "SharedMutex"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__18 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__18_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__19_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__18_value),LEAN_SCALAR_PTR_LITERAL(39, 91, 98, 150, 181, 88, 195, 96)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__19 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__19_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "BaseSharedMutex"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__20 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__20_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__21_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__20_value),LEAN_SCALAR_PTR_LITERAL(92, 176, 22, 108, 104, 73, 26, 137)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__21 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__21_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Condvar"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__22 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__22_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__23_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__22_value),LEAN_SCALAR_PTR_LITERAL(111, 195, 80, 107, 232, 183, 14, 55)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__23 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__23_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Channel"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__24 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__24_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__25_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__24_value),LEAN_SCALAR_PTR_LITERAL(71, 206, 9, 114, 209, 235, 55, 59)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__25 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__25_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "CloseableChannel"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__26 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__26_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__27_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__27_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__26_value),LEAN_SCALAR_PTR_LITERAL(24, 163, 38, 245, 113, 81, 139, 49)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__27 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__27_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Semaphore"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__28 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__28_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__29_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__28_value),LEAN_SCALAR_PTR_LITERAL(251, 63, 60, 94, 137, 234, 228, 195)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__29 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__29_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Barrier"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__30 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__30_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__31_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__30_value),LEAN_SCALAR_PTR_LITERAL(194, 154, 59, 192, 156, 122, 199, 85)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__31 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__31_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Notify"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__32 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__32_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__33_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__33_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__32_value),LEAN_SCALAR_PTR_LITERAL(118, 31, 234, 86, 105, 102, 2, 171)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__33 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__33_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Broadcast"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__34 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__34_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__35_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__34_value),LEAN_SCALAR_PTR_LITERAL(166, 124, 27, 176, 216, 206, 172, 66)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__35 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__35_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "CancellationToken"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__36 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__36_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__37_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__37_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__36_value),LEAN_SCALAR_PTR_LITERAL(54, 177, 66, 16, 134, 251, 55, 151)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__37 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__37_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "CancellationContext"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__38 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__38_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__39_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__39_value_aux_0),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__38_value),LEAN_SCALAR_PTR_LITERAL(54, 241, 0, 52, 134, 249, 212, 124)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__39 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__39_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*19, .m_other = 0, .m_tag = 246}, .m_size = 19, .m_capacity = 19, .m_data = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__2_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__4_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__6_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__8_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__11_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__13_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__15_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__17_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__19_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__21_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__23_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__25_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__27_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__29_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__31_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__33_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__35_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__37_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__39_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__40 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__40_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__40_value;
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 102, 12, 179, 200, 220, 30, 26)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes___closed__9_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__2_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__3_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__4_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__4_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__5_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__6_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__3_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__6_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__7 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__7_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__2_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__7_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__8 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__8_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__1_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__8_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__9 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__9_value;
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2_spec__3(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "EnvExtension"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(82, 194, 182, 169, 190, 229, 141, 187)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_ModuleUsage_Strict_noteInit_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_ModuleUsage_Strict_noteInit_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Strict_noteInit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_noteInit___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_noteInit___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_noteInit___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Strict_noteInit___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Strict_noteInit___closed__2;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_noteInit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_noteInit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__spec__0(lean_object* v_name_1_, lean_object* v_decl_2_, lean_object* v_ref_3_){
_start:
{
lean_object* v_defValue_5_; lean_object* v_descr_6_; lean_object* v_deprecation_x3f_7_; lean_object* v___x_8_; uint8_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_defValue_5_ = lean_ctor_get(v_decl_2_, 0);
v_descr_6_ = lean_ctor_get(v_decl_2_, 1);
v_deprecation_x3f_7_ = lean_ctor_get(v_decl_2_, 2);
v___x_8_ = lean_alloc_ctor(1, 0, 1);
v___x_9_ = lean_unbox(v_defValue_5_);
lean_ctor_set_uint8(v___x_8_, 0, v___x_9_);
lean_inc(v_deprecation_x3f_7_);
lean_inc_ref(v_descr_6_);
lean_inc_n(v_name_1_, 2);
v___x_10_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_10_, 0, v_name_1_);
lean_ctor_set(v___x_10_, 1, v_ref_3_);
lean_ctor_set(v___x_10_, 2, v___x_8_);
lean_ctor_set(v___x_10_, 3, v_descr_6_);
lean_ctor_set(v___x_10_, 4, v_deprecation_x3f_7_);
v___x_11_ = lean_register_option(v_name_1_, v___x_10_);
if (lean_obj_tag(v___x_11_) == 0)
{
lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_19_; 
v_isSharedCheck_19_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_19_ == 0)
{
lean_object* v_unused_20_; 
v_unused_20_ = lean_ctor_get(v___x_11_, 0);
lean_dec(v_unused_20_);
v___x_13_ = v___x_11_;
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
else
{
lean_dec(v___x_11_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
lean_object* v___x_15_; lean_object* v___x_17_; 
lean_inc(v_defValue_5_);
v___x_15_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_15_, 0, v_name_1_);
lean_ctor_set(v___x_15_, 1, v_defValue_5_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 0, v___x_15_);
v___x_17_ = v___x_13_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v___x_15_);
v___x_17_ = v_reuseFailAlloc_18_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
return v___x_17_;
}
}
}
else
{
lean_object* v_a_21_; lean_object* v___x_23_; uint8_t v_isShared_24_; uint8_t v_isSharedCheck_28_; 
lean_dec(v_name_1_);
v_a_21_ = lean_ctor_get(v___x_11_, 0);
v_isSharedCheck_28_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_28_ == 0)
{
v___x_23_ = v___x_11_;
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
else
{
lean_inc(v_a_21_);
lean_dec(v___x_11_);
v___x_23_ = lean_box(0);
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
v_resetjp_22_:
{
lean_object* v___x_26_; 
if (v_isShared_24_ == 0)
{
v___x_26_ = v___x_23_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_a_21_);
v___x_26_ = v_reuseFailAlloc_27_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
return v___x_26_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_29_, lean_object* v_decl_30_, lean_object* v_ref_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__spec__0(v_name_29_, v_decl_30_, v_ref_31_);
lean_dec_ref(v_decl_30_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_55_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__2_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_));
v___x_56_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_));
v___x_57_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__8_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_));
v___x_58_ = l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4__spec__0(v___x_55_, v___x_56_, v___x_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4____boxed(lean_object* v_a_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_();
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__spec__0(lean_object* v_name_61_, lean_object* v_decl_62_, lean_object* v_ref_63_){
_start:
{
lean_object* v_defValue_65_; lean_object* v_descr_66_; lean_object* v_deprecation_x3f_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v_defValue_65_ = lean_ctor_get(v_decl_62_, 0);
v_descr_66_ = lean_ctor_get(v_decl_62_, 1);
v_deprecation_x3f_67_ = lean_ctor_get(v_decl_62_, 2);
lean_inc(v_defValue_65_);
v___x_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_68_, 0, v_defValue_65_);
lean_inc(v_deprecation_x3f_67_);
lean_inc_ref(v_descr_66_);
lean_inc_n(v_name_61_, 2);
v___x_69_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_69_, 0, v_name_61_);
lean_ctor_set(v___x_69_, 1, v_ref_63_);
lean_ctor_set(v___x_69_, 2, v___x_68_);
lean_ctor_set(v___x_69_, 3, v_descr_66_);
lean_ctor_set(v___x_69_, 4, v_deprecation_x3f_67_);
v___x_70_ = lean_register_option(v_name_61_, v___x_69_);
if (lean_obj_tag(v___x_70_) == 0)
{
lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_78_; 
v_isSharedCheck_78_ = !lean_is_exclusive(v___x_70_);
if (v_isSharedCheck_78_ == 0)
{
lean_object* v_unused_79_; 
v_unused_79_ = lean_ctor_get(v___x_70_, 0);
lean_dec(v_unused_79_);
v___x_72_ = v___x_70_;
v_isShared_73_ = v_isSharedCheck_78_;
goto v_resetjp_71_;
}
else
{
lean_dec(v___x_70_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_78_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v___x_74_; lean_object* v___x_76_; 
lean_inc(v_defValue_65_);
v___x_74_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_74_, 0, v_name_61_);
lean_ctor_set(v___x_74_, 1, v_defValue_65_);
if (v_isShared_73_ == 0)
{
lean_ctor_set(v___x_72_, 0, v___x_74_);
v___x_76_ = v___x_72_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v___x_74_);
v___x_76_ = v_reuseFailAlloc_77_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
return v___x_76_;
}
}
}
else
{
lean_object* v_a_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_87_; 
lean_dec(v_name_61_);
v_a_80_ = lean_ctor_get(v___x_70_, 0);
v_isSharedCheck_87_ = !lean_is_exclusive(v___x_70_);
if (v_isSharedCheck_87_ == 0)
{
v___x_82_ = v___x_70_;
v_isShared_83_ = v_isSharedCheck_87_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_a_80_);
lean_dec(v___x_70_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_87_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_85_; 
if (v_isShared_83_ == 0)
{
v___x_85_ = v___x_82_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v_a_80_);
v___x_85_ = v_reuseFailAlloc_86_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
return v___x_85_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_88_, lean_object* v_decl_89_, lean_object* v_ref_90_, lean_object* v_a_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__spec__0(v_name_88_, v_decl_89_, v_ref_90_);
lean_dec_ref(v_decl_89_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_110_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__1_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_));
v___x_111_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__4_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_));
v___x_112_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_));
v___x_113_ = l_Lean_Option_register___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4__spec__0(v___x_110_, v___x_111_, v___x_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4____boxed(lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_();
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_(lean_object* v_x_160_){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0___closed__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_));
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2____boxed(lean_object* v_x_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__0_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_(v_x_162_);
lean_dec_ref(v_x_162_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___lam__1_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_(lean_object* v_es_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = lean_array_mk(v_es_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_184_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn___closed__5_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_));
v___x_185_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2____boxed(lean_object* v_a_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_();
return v_res_187_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_isStrictModule___closed__0(void){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_Array_instInhabited___redArg();
return v___x_188_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_isStrictModule___closed__1(void){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_189_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_isStrictModule___closed__0, &l_Lean_ModuleUsage_Strict_isStrictModule___closed__0_once, _init_l_Lean_ModuleUsage_Strict_isStrictModule___closed__0);
v___x_190_ = lean_thunk_pure(v___x_189_);
return v___x_190_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_isStrictModule___closed__2(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_191_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_isStrictModule___closed__1, &l_Lean_ModuleUsage_Strict_isStrictModule___closed__1_once, _init_l_Lean_ModuleUsage_Strict_isStrictModule___closed__1);
v___x_192_ = lean_box(0);
v___x_193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_193_, 0, v___x_192_);
lean_ctor_set(v___x_193_, 1, v___x_191_);
return v___x_193_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Strict_isStrictModule(lean_object* v_env_195_, lean_object* v_mod_196_){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = l_Lean_Environment_getModuleHandle_x3f(v_env_195_, v_mod_196_);
if (lean_obj_tag(v___x_197_) == 0)
{
uint8_t v___x_198_; 
lean_dec_ref(v_env_195_);
v___x_198_ = 0;
return v___x_198_;
}
else
{
lean_object* v_val_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; uint8_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; uint8_t v___x_207_; 
v_val_199_ = lean_ctor_get(v___x_197_, 0);
lean_inc(v_val_199_);
lean_dec_ref_known(v___x_197_, 1);
v___x_200_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_isStrictModule___closed__2, &l_Lean_ModuleUsage_Strict_isStrictModule___closed__2_once, _init_l_Lean_ModuleUsage_Strict_isStrictModule___closed__2);
v___x_201_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_isStrictModule___closed__3));
v___x_202_ = l_Lean_ModuleUsage_Strict_strictModulesExt;
v___x_203_ = 0;
v___x_204_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_200_, v___x_201_, v___x_202_, v_env_195_, v_val_199_, v___x_203_);
v___x_205_ = lean_array_get_size(v___x_204_);
lean_dec_ref(v___x_204_);
v___x_206_ = lean_unsigned_to_nat(0u);
v___x_207_ = lean_nat_dec_eq(v___x_205_, v___x_206_);
if (v___x_207_ == 0)
{
uint8_t v___x_208_; 
v___x_208_ = 1;
return v___x_208_;
}
else
{
uint8_t v___x_209_; 
v___x_209_ = 0;
return v___x_209_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_isStrictModule___boxed(lean_object* v_env_210_, lean_object* v_mod_211_){
_start:
{
uint8_t v_res_212_; lean_object* v_r_213_; 
v_res_212_ = l_Lean_ModuleUsage_Strict_isStrictModule(v_env_210_, v_mod_211_);
v_r_213_ = lean_box(v_res_212_);
return v_r_213_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst_spec__0(lean_object* v_a_333_, lean_object* v_x_334_){
_start:
{
if (lean_obj_tag(v_x_334_) == 0)
{
uint8_t v___x_335_; 
v___x_335_ = 0;
return v___x_335_;
}
else
{
lean_object* v_head_336_; lean_object* v_tail_337_; uint8_t v___x_338_; 
v_head_336_ = lean_ctor_get(v_x_334_, 0);
v_tail_337_ = lean_ctor_get(v_x_334_, 1);
v___x_338_ = lean_name_eq(v_a_333_, v_head_336_);
if (v___x_338_ == 0)
{
v_x_334_ = v_tail_337_;
goto _start;
}
else
{
return v___x_338_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst_spec__0___boxed(lean_object* v_a_340_, lean_object* v_x_341_){
_start:
{
uint8_t v_res_342_; lean_object* v_r_343_; 
v_res_342_ = l_List_elem___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst_spec__0(v_a_340_, v_x_341_);
lean_dec(v_x_341_);
lean_dec(v_a_340_);
v_r_343_ = lean_box(v_res_342_);
return v_r_343_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst(lean_object* v_env_366_, lean_object* v_c_367_){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_366_, v_c_367_);
if (lean_obj_tag(v___x_368_) == 0)
{
uint8_t v___x_369_; 
v___x_369_ = 0;
return v___x_369_;
}
else
{
lean_object* v_val_370_; lean_object* v_module_371_; lean_object* v___x_372_; lean_object* v___x_373_; uint8_t v___x_374_; 
v_val_370_ = lean_ctor_get(v___x_368_, 0);
lean_inc(v_val_370_);
lean_dec_ref_known(v___x_368_, 1);
v_module_371_ = lean_ctor_get(v_val_370_, 1);
lean_inc(v_module_371_);
lean_dec(v_val_370_);
v___x_372_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___closed__9));
v___x_373_ = l_Lean_Name_getRoot(v_module_371_);
lean_dec(v_module_371_);
v___x_374_ = l_List_elem___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst_spec__0(v___x_373_, v___x_372_);
lean_dec(v___x_373_);
return v___x_374_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst___boxed(lean_object* v_env_375_, lean_object* v_c_376_){
_start:
{
uint8_t v_res_377_; lean_object* v_r_378_; 
v_res_377_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst(v_env_375_, v_c_376_);
lean_dec(v_c_376_);
lean_dec_ref(v_env_375_);
v_r_378_ = lean_box(v_res_377_);
return v_r_378_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg(lean_object* v_env_379_, uint8_t v___x_380_, lean_object* v_as_x27_381_, lean_object* v_b_382_){
_start:
{
if (lean_obj_tag(v_as_x27_381_) == 0)
{
lean_dec_ref(v_env_379_);
return v_b_382_;
}
else
{
lean_object* v_head_383_; lean_object* v_tail_384_; lean_object* v___x_385_; 
v_head_383_ = lean_ctor_get(v_as_x27_381_, 0);
v_tail_384_ = lean_ctor_get(v_as_x27_381_, 1);
lean_inc(v_head_383_);
lean_inc_ref(v_env_379_);
v___x_385_ = l_Lean_Environment_find_x3f(v_env_379_, v_head_383_, v___x_380_);
if (lean_obj_tag(v___x_385_) == 1)
{
lean_object* v_val_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v_val_386_ = lean_ctor_get(v___x_385_, 0);
lean_inc(v_val_386_);
lean_dec_ref_known(v___x_385_, 1);
v___x_387_ = l_Lean_ConstantInfo_type(v_val_386_);
lean_dec(v_val_386_);
v___x_388_ = l_Lean_Expr_getUsedConstants(v___x_387_);
v___x_389_ = l_Array_append___redArg(v_b_382_, v___x_388_);
lean_dec_ref(v___x_388_);
v_as_x27_381_ = v_tail_384_;
v_b_382_ = v___x_389_;
goto _start;
}
else
{
lean_dec(v___x_385_);
v_as_x27_381_ = v_tail_384_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg___boxed(lean_object* v_env_392_, lean_object* v___x_393_, lean_object* v_as_x27_394_, lean_object* v_b_395_){
_start:
{
uint8_t v___x_2341__boxed_396_; lean_object* v_res_397_; 
v___x_2341__boxed_396_ = lean_unbox(v___x_393_);
v_res_397_ = l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg(v_env_392_, v___x_2341__boxed_396_, v_as_x27_394_, v_b_395_);
lean_dec(v_as_x27_394_);
return v_res_397_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0_spec__0(lean_object* v_a_398_, lean_object* v_as_399_, size_t v_i_400_, size_t v_stop_401_){
_start:
{
uint8_t v___x_402_; 
v___x_402_ = lean_usize_dec_eq(v_i_400_, v_stop_401_);
if (v___x_402_ == 0)
{
lean_object* v___x_403_; uint8_t v___x_404_; 
v___x_403_ = lean_array_uget_borrowed(v_as_399_, v_i_400_);
v___x_404_ = lean_name_eq(v_a_398_, v___x_403_);
if (v___x_404_ == 0)
{
size_t v___x_405_; size_t v___x_406_; 
v___x_405_ = ((size_t)1ULL);
v___x_406_ = lean_usize_add(v_i_400_, v___x_405_);
v_i_400_ = v___x_406_;
goto _start;
}
else
{
return v___x_404_;
}
}
else
{
uint8_t v___x_408_; 
v___x_408_ = 0;
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0_spec__0___boxed(lean_object* v_a_409_, lean_object* v_as_410_, lean_object* v_i_411_, lean_object* v_stop_412_){
_start:
{
size_t v_i_boxed_413_; size_t v_stop_boxed_414_; uint8_t v_res_415_; lean_object* v_r_416_; 
v_i_boxed_413_ = lean_unbox_usize(v_i_411_);
lean_dec(v_i_411_);
v_stop_boxed_414_ = lean_unbox_usize(v_stop_412_);
lean_dec(v_stop_412_);
v_res_415_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0_spec__0(v_a_409_, v_as_410_, v_i_boxed_413_, v_stop_boxed_414_);
lean_dec_ref(v_as_410_);
lean_dec(v_a_409_);
v_r_416_ = lean_box(v_res_415_);
return v_r_416_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0(lean_object* v_as_417_, lean_object* v_a_418_){
_start:
{
lean_object* v___x_419_; lean_object* v___x_420_; uint8_t v___x_421_; 
v___x_419_ = lean_unsigned_to_nat(0u);
v___x_420_ = lean_array_get_size(v_as_417_);
v___x_421_ = lean_nat_dec_lt(v___x_419_, v___x_420_);
if (v___x_421_ == 0)
{
return v___x_421_;
}
else
{
size_t v___x_422_; size_t v___x_423_; uint8_t v___x_424_; 
v___x_422_ = ((size_t)0ULL);
v___x_423_ = lean_usize_of_nat(v___x_420_);
v___x_424_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0_spec__0(v_a_418_, v_as_417_, v___x_422_, v___x_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0___boxed(lean_object* v_as_425_, lean_object* v_a_426_){
_start:
{
uint8_t v_res_427_; lean_object* v_r_428_; 
v_res_427_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0(v_as_425_, v_a_426_);
lean_dec(v_a_426_);
lean_dec_ref(v_as_425_);
v_r_428_ = lean_box(v_res_427_);
return v_r_428_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2_spec__3(lean_object* v_a_429_, lean_object* v_as_430_, size_t v_i_431_, size_t v_stop_432_){
_start:
{
uint8_t v___x_433_; 
v___x_433_ = lean_usize_dec_eq(v_i_431_, v_stop_432_);
if (v___x_433_ == 0)
{
lean_object* v___x_434_; uint8_t v___x_435_; 
v___x_434_ = lean_array_uget_borrowed(v_as_430_, v_i_431_);
v___x_435_ = lean_string_dec_eq(v_a_429_, v___x_434_);
if (v___x_435_ == 0)
{
size_t v___x_436_; size_t v___x_437_; 
v___x_436_ = ((size_t)1ULL);
v___x_437_ = lean_usize_add(v_i_431_, v___x_436_);
v_i_431_ = v___x_437_;
goto _start;
}
else
{
return v___x_435_;
}
}
else
{
uint8_t v___x_439_; 
v___x_439_ = 0;
return v___x_439_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2_spec__3___boxed(lean_object* v_a_440_, lean_object* v_as_441_, lean_object* v_i_442_, lean_object* v_stop_443_){
_start:
{
size_t v_i_boxed_444_; size_t v_stop_boxed_445_; uint8_t v_res_446_; lean_object* v_r_447_; 
v_i_boxed_444_ = lean_unbox_usize(v_i_442_);
lean_dec(v_i_442_);
v_stop_boxed_445_ = lean_unbox_usize(v_stop_443_);
lean_dec(v_stop_443_);
v_res_446_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2_spec__3(v_a_440_, v_as_441_, v_i_boxed_444_, v_stop_boxed_445_);
lean_dec_ref(v_as_441_);
lean_dec_ref(v_a_440_);
v_r_447_ = lean_box(v_res_446_);
return v_r_447_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2(lean_object* v_as_448_, lean_object* v_a_449_){
_start:
{
lean_object* v___x_450_; lean_object* v___x_451_; uint8_t v___x_452_; 
v___x_450_ = lean_unsigned_to_nat(0u);
v___x_451_ = lean_array_get_size(v_as_448_);
v___x_452_ = lean_nat_dec_lt(v___x_450_, v___x_451_);
if (v___x_452_ == 0)
{
return v___x_452_;
}
else
{
size_t v___x_453_; size_t v___x_454_; uint8_t v___x_455_; 
v___x_453_ = ((size_t)0ULL);
v___x_454_ = lean_usize_of_nat(v___x_451_);
v___x_455_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2_spec__3(v_a_449_, v_as_448_, v___x_453_, v___x_454_);
return v___x_455_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2___boxed(lean_object* v_as_456_, lean_object* v_a_457_){
_start:
{
uint8_t v_res_458_; lean_object* v_r_459_; 
v_res_458_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2(v_as_456_, v_a_457_);
lean_dec_ref(v_a_457_);
lean_dec_ref(v_as_456_);
v_r_459_ = lean_box(v_res_458_);
return v_r_459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0(lean_object* v___x_460_, lean_object* v_snd_461_, lean_object* v___x_462_, lean_object* v_x_463_){
_start:
{
lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_464_, 0, v___x_460_);
lean_ctor_set(v___x_464_, 1, v_snd_461_);
v___x_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_465_, 0, v___x_462_);
lean_ctor_set(v___x_465_, 1, v___x_464_);
v___x_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0___boxed(lean_object* v___x_467_, lean_object* v_snd_468_, lean_object* v___x_469_, lean_object* v_x_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0(v___x_467_, v_snd_468_, v___x_469_, v_x_470_);
lean_dec(v_x_470_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg(lean_object* v_env_476_, lean_object* v_a_477_){
_start:
{
lean_object* v___y_479_; lean_object* v_snd_483_; lean_object* v_fst_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_588_; 
v_snd_483_ = lean_ctor_get(v_a_477_, 1);
v_fst_484_ = lean_ctor_get(v_a_477_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v_a_477_);
if (v_isSharedCheck_588_ == 0)
{
v___x_486_ = v_a_477_;
v_isShared_487_ = v_isSharedCheck_588_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_snd_483_);
lean_inc(v_fst_484_);
lean_dec(v_a_477_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_588_;
goto v_resetjp_485_;
}
v___jp_478_:
{
if (lean_obj_tag(v___y_479_) == 0)
{
lean_object* v_a_480_; 
lean_dec_ref(v_env_476_);
v_a_480_ = lean_ctor_get(v___y_479_, 0);
lean_inc(v_a_480_);
lean_dec_ref_known(v___y_479_, 1);
return v_a_480_;
}
else
{
lean_object* v_a_481_; 
v_a_481_ = lean_ctor_get(v___y_479_, 0);
lean_inc(v_a_481_);
lean_dec_ref_known(v___y_479_, 1);
v_a_477_ = v_a_481_;
goto _start;
}
}
v_resetjp_485_:
{
lean_object* v_fst_488_; lean_object* v_snd_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_587_; 
v_fst_488_ = lean_ctor_get(v_snd_483_, 0);
v_snd_489_ = lean_ctor_get(v_snd_483_, 1);
v_isSharedCheck_587_ = !lean_is_exclusive(v_snd_483_);
if (v_isSharedCheck_587_ == 0)
{
v___x_491_ = v_snd_483_;
v_isShared_492_ = v_isSharedCheck_587_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_snd_489_);
lean_inc(v_fst_488_);
lean_dec(v_snd_483_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_587_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
lean_object* v___x_493_; lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_493_ = lean_array_get_size(v_fst_484_);
v___x_494_ = lean_unsigned_to_nat(0u);
v___x_495_ = lean_nat_dec_eq(v___x_493_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; uint8_t v___x_501_; 
v___x_496_ = lean_box(0);
v___x_497_ = lean_unsigned_to_nat(1u);
v___x_498_ = lean_nat_sub(v___x_493_, v___x_497_);
v___x_499_ = lean_array_get(v___x_496_, v_fst_484_, v___x_498_);
lean_dec(v___x_498_);
v___x_500_ = lean_array_pop(v_fst_484_);
v___x_501_ = l_Lean_NameSet_contains(v_fst_488_, v___x_499_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; lean_object* v___x_503_; uint8_t v___x_504_; 
lean_inc(v___x_499_);
v___x_502_ = l_Lean_NameSet_insert(v_fst_488_, v___x_499_);
v___x_503_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes));
v___x_504_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0(v___x_503_, v___x_499_);
if (v___x_504_ == 0)
{
lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_505_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___closed__1));
v___x_506_ = lean_name_eq(v___x_499_, v___x_505_);
if (v___x_506_ == 0)
{
uint8_t v___x_507_; 
v___x_507_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst(v_env_476_, v___x_499_);
if (v___x_507_ == 0)
{
lean_object* v___x_508_; 
lean_inc_ref(v_env_476_);
v___x_508_ = l_Lean_Environment_find_x3f(v_env_476_, v___x_499_, v___x_506_);
if (lean_obj_tag(v___x_508_) == 1)
{
lean_object* v_val_509_; 
v_val_509_ = lean_ctor_get(v___x_508_, 0);
switch(lean_obj_tag(v_val_509_))
{
case 1:
{
lean_object* v_val_510_; lean_object* v_value_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_515_; 
lean_inc_ref(v_val_509_);
lean_dec_ref_known(v___x_508_, 1);
v_val_510_ = lean_ctor_get(v_val_509_, 0);
lean_inc_ref(v_val_510_);
lean_dec_ref_known(v_val_509_, 1);
v_value_511_ = lean_ctor_get(v_val_510_, 1);
lean_inc_ref(v_value_511_);
lean_dec_ref(v_val_510_);
v___x_512_ = l_Lean_Expr_getUsedConstants(v_value_511_);
v___x_513_ = l_Array_append___redArg(v___x_500_, v___x_512_);
lean_dec_ref(v___x_512_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_515_ = v___x_491_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_520_; 
v_reuseFailAlloc_520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_520_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_520_, 1, v_snd_489_);
v___x_515_ = v_reuseFailAlloc_520_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
lean_object* v___x_517_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_515_);
lean_ctor_set(v___x_486_, 0, v___x_513_);
v___x_517_ = v___x_486_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_513_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v___x_515_);
v___x_517_ = v_reuseFailAlloc_519_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
v_a_477_ = v___x_517_;
goto _start;
}
}
}
case 5:
{
lean_object* v_val_521_; lean_object* v_ctors_522_; lean_object* v___x_523_; lean_object* v___x_525_; 
lean_inc_ref(v_val_509_);
lean_dec_ref_known(v___x_508_, 1);
v_val_521_ = lean_ctor_get(v_val_509_, 0);
lean_inc_ref(v_val_521_);
lean_dec_ref_known(v_val_509_, 1);
v_ctors_522_ = lean_ctor_get(v_val_521_, 4);
lean_inc(v_ctors_522_);
lean_dec_ref(v_val_521_);
lean_inc_ref(v_env_476_);
v___x_523_ = l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg(v_env_476_, v___x_506_, v_ctors_522_, v___x_500_);
lean_dec(v_ctors_522_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_525_ = v___x_491_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_snd_489_);
v___x_525_ = v_reuseFailAlloc_530_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
lean_object* v___x_527_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_525_);
lean_ctor_set(v___x_486_, 0, v___x_523_);
v___x_527_ = v___x_486_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_523_);
lean_ctor_set(v_reuseFailAlloc_529_, 1, v___x_525_);
v___x_527_ = v_reuseFailAlloc_529_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
v_a_477_ = v___x_527_;
goto _start;
}
}
}
default: 
{
lean_object* v___x_531_; 
lean_del_object(v___x_491_);
lean_del_object(v___x_486_);
v___x_531_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0(v___x_502_, v_snd_489_, v___x_500_, v___x_508_);
lean_dec_ref_known(v___x_508_, 1);
v___y_479_ = v___x_531_;
goto v___jp_478_;
}
}
}
else
{
lean_object* v___x_532_; 
lean_del_object(v___x_491_);
lean_del_object(v___x_486_);
v___x_532_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg___lam__0(v___x_502_, v_snd_489_, v___x_500_, v___x_508_);
lean_dec(v___x_508_);
v___y_479_ = v___x_532_;
goto v___jp_478_;
}
}
else
{
lean_object* v___x_534_; 
lean_dec(v___x_499_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_534_ = v___x_491_;
goto v_reusejp_533_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_539_, 1, v_snd_489_);
v___x_534_ = v_reuseFailAlloc_539_;
goto v_reusejp_533_;
}
v_reusejp_533_:
{
lean_object* v___x_536_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_534_);
lean_ctor_set(v___x_486_, 0, v___x_500_);
v___x_536_ = v___x_486_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v___x_534_);
v___x_536_ = v_reuseFailAlloc_538_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
v_a_477_ = v___x_536_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_540_; uint8_t v___x_541_; 
lean_dec(v___x_499_);
v___x_540_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_kinds___closed__8));
v___x_541_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2(v_snd_489_, v___x_540_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; lean_object* v___x_544_; 
v___x_542_ = lean_array_push(v_snd_489_, v___x_540_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 1, v___x_542_);
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_544_ = v___x_491_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v___x_542_);
v___x_544_ = v_reuseFailAlloc_549_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
lean_object* v___x_546_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_544_);
lean_ctor_set(v___x_486_, 0, v___x_500_);
v___x_546_ = v___x_486_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_548_, 1, v___x_544_);
v___x_546_ = v_reuseFailAlloc_548_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
v_a_477_ = v___x_546_;
goto _start;
}
}
}
else
{
lean_object* v___x_551_; 
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_551_ = v___x_491_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_snd_489_);
v___x_551_ = v_reuseFailAlloc_556_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
lean_object* v___x_553_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_551_);
lean_ctor_set(v___x_486_, 0, v___x_500_);
v___x_553_ = v___x_486_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_555_; 
v_reuseFailAlloc_555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_555_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_555_, 1, v___x_551_);
v___x_553_ = v_reuseFailAlloc_555_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
v_a_477_ = v___x_553_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_557_; uint8_t v___x_558_; 
lean_dec(v___x_499_);
v___x_557_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_kinds___closed__7));
v___x_558_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2(v_snd_489_, v___x_557_);
if (v___x_558_ == 0)
{
lean_object* v___x_559_; lean_object* v___x_561_; 
v___x_559_ = lean_array_push(v_snd_489_, v___x_557_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 1, v___x_559_);
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_561_ = v___x_491_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v___x_559_);
v___x_561_ = v_reuseFailAlloc_566_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
lean_object* v___x_563_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_561_);
lean_ctor_set(v___x_486_, 0, v___x_500_);
v___x_563_ = v___x_486_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_565_, 1, v___x_561_);
v___x_563_ = v_reuseFailAlloc_565_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
v_a_477_ = v___x_563_;
goto _start;
}
}
}
else
{
lean_object* v___x_568_; 
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_502_);
v___x_568_ = v___x_491_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_573_, 1, v_snd_489_);
v___x_568_ = v_reuseFailAlloc_573_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
lean_object* v___x_570_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_568_);
lean_ctor_set(v___x_486_, 0, v___x_500_);
v___x_570_ = v___x_486_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_572_, 1, v___x_568_);
v___x_570_ = v_reuseFailAlloc_572_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
v_a_477_ = v___x_570_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_575_; 
lean_dec(v___x_499_);
if (v_isShared_492_ == 0)
{
v___x_575_ = v___x_491_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_fst_488_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v_snd_489_);
v___x_575_ = v_reuseFailAlloc_580_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
lean_object* v___x_577_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_575_);
lean_ctor_set(v___x_486_, 0, v___x_500_);
v___x_577_ = v___x_486_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v___x_575_);
v___x_577_ = v_reuseFailAlloc_579_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
v_a_477_ = v___x_577_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_582_; 
lean_dec_ref(v_env_476_);
if (v_isShared_492_ == 0)
{
v___x_582_ = v___x_491_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v_fst_488_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v_snd_489_);
v___x_582_ = v_reuseFailAlloc_586_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
lean_object* v___x_584_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v___x_582_);
v___x_584_ = v___x_486_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v_fst_484_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v___x_582_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__1(void){
_start:
{
lean_object* v_found_591_; lean_object* v_seen_592_; lean_object* v___x_593_; 
v_found_591_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__0));
v_seen_592_ = l_Lean_NameSet_empty;
v___x_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_593_, 0, v_seen_592_);
lean_ctor_set(v___x_593_, 1, v_found_591_);
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn(lean_object* v_env_594_, lean_object* v_type_595_){
_start:
{
lean_object* v_todo_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v_snd_600_; lean_object* v_snd_601_; 
v_todo_596_ = l_Lean_Expr_getUsedConstants(v_type_595_);
v___x_597_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__1, &l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__1_once, _init_l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn___closed__1);
v___x_598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_598_, 0, v_todo_596_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
v___x_599_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg(v_env_594_, v___x_598_);
v_snd_600_ = lean_ctor_get(v___x_599_, 1);
lean_inc(v_snd_600_);
lean_dec_ref(v___x_599_);
v_snd_601_ = lean_ctor_get(v_snd_600_, 1);
lean_inc(v_snd_601_);
lean_dec(v_snd_600_);
return v_snd_601_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1(lean_object* v_env_602_, uint8_t v___x_603_, lean_object* v_as_604_, lean_object* v_as_x27_605_, lean_object* v_b_606_, lean_object* v_a_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___redArg(v_env_602_, v___x_603_, v_as_x27_605_, v_b_606_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1___boxed(lean_object* v_env_609_, lean_object* v___x_610_, lean_object* v_as_611_, lean_object* v_as_x27_612_, lean_object* v_b_613_, lean_object* v_a_614_){
_start:
{
uint8_t v___x_2666__boxed_615_; lean_object* v_res_616_; 
v___x_2666__boxed_615_ = lean_unbox(v___x_610_);
v_res_616_ = l_List_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__1(v_env_609_, v___x_2666__boxed_615_, v_as_611_, v_as_x27_612_, v_b_613_, v_a_614_);
lean_dec(v_as_x27_612_);
lean_dec(v_as_611_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3(lean_object* v_env_617_, lean_object* v_inst_618_, lean_object* v_a_619_){
_start:
{
lean_object* v___x_620_; 
v___x_620_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__3___redArg(v_env_617_, v_a_619_);
return v___x_620_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell_spec__0(lean_object* v_as_621_, size_t v_i_622_, size_t v_stop_623_){
_start:
{
uint8_t v___x_624_; 
v___x_624_ = lean_usize_dec_eq(v_i_622_, v_stop_623_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; lean_object* v___x_626_; uint8_t v___x_627_; 
v___x_625_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_cellTypes));
v___x_626_ = lean_array_uget_borrowed(v_as_621_, v_i_622_);
v___x_627_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__0(v___x_625_, v___x_626_);
if (v___x_627_ == 0)
{
size_t v___x_628_; size_t v___x_629_; 
v___x_628_ = ((size_t)1ULL);
v___x_629_ = lean_usize_add(v_i_622_, v___x_628_);
v_i_622_ = v___x_629_;
goto _start;
}
else
{
return v___x_627_;
}
}
else
{
uint8_t v___x_631_; 
v___x_631_ = 0;
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell_spec__0___boxed(lean_object* v_as_632_, lean_object* v_i_633_, lean_object* v_stop_634_){
_start:
{
size_t v_i_boxed_635_; size_t v_stop_boxed_636_; uint8_t v_res_637_; lean_object* v_r_638_; 
v_i_boxed_635_ = lean_unbox_usize(v_i_633_);
lean_dec(v_i_633_);
v_stop_boxed_636_ = lean_unbox_usize(v_stop_634_);
lean_dec(v_stop_634_);
v_res_637_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell_spec__0(v_as_632_, v_i_boxed_635_, v_stop_boxed_636_);
lean_dec_ref(v_as_632_);
v_r_638_ = lean_box(v_res_637_);
return v_r_638_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell(lean_object* v_env_639_, lean_object* v_c_640_){
_start:
{
uint8_t v___x_641_; lean_object* v___x_642_; 
v___x_641_ = 0;
v___x_642_ = l_Lean_Environment_find_x3f(v_env_639_, v_c_640_, v___x_641_);
if (lean_obj_tag(v___x_642_) == 0)
{
return v___x_641_;
}
else
{
lean_object* v_val_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; uint8_t v___x_649_; 
v_val_643_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_val_643_);
lean_dec_ref_known(v___x_642_, 1);
v___x_644_ = l_Lean_ConstantInfo_type(v_val_643_);
lean_dec(v_val_643_);
v___x_645_ = l_Lean_Expr_getForallBody(v___x_644_);
lean_dec_ref(v___x_644_);
v___x_646_ = l_Lean_Expr_getUsedConstants(v___x_645_);
v___x_647_ = lean_unsigned_to_nat(0u);
v___x_648_ = lean_array_get_size(v___x_646_);
v___x_649_ = lean_nat_dec_lt(v___x_647_, v___x_648_);
if (v___x_649_ == 0)
{
lean_dec_ref(v___x_646_);
return v___x_649_;
}
else
{
if (v___x_649_ == 0)
{
lean_dec_ref(v___x_646_);
return v___x_649_;
}
else
{
size_t v___x_650_; size_t v___x_651_; uint8_t v___x_652_; 
v___x_650_ = ((size_t)0ULL);
v___x_651_ = lean_usize_of_nat(v___x_648_);
v___x_652_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell_spec__0(v___x_646_, v___x_650_, v___x_651_);
lean_dec_ref(v___x_646_);
return v___x_652_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell___boxed(lean_object* v_env_653_, lean_object* v_c_654_){
_start:
{
uint8_t v_res_655_; lean_object* v_r_656_; 
v_res_655_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell(v_env_653_, v_c_654_);
v_r_656_ = lean_box(v_res_655_);
return v_r_656_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell_spec__0___redArg(lean_object* v_env_657_, lean_object* v_a_658_){
_start:
{
lean_object* v_snd_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_719_; 
v_snd_659_ = lean_ctor_get(v_a_658_, 1);
v_isSharedCheck_719_ = !lean_is_exclusive(v_a_658_);
if (v_isSharedCheck_719_ == 0)
{
lean_object* v_unused_720_; 
v_unused_720_ = lean_ctor_get(v_a_658_, 0);
lean_dec(v_unused_720_);
v___x_661_ = v_a_658_;
v_isShared_662_ = v_isSharedCheck_719_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_snd_659_);
lean_dec(v_a_658_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_719_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v_fst_663_; lean_object* v_snd_664_; lean_object* v___x_666_; uint8_t v_isShared_667_; uint8_t v_isSharedCheck_718_; 
v_fst_663_ = lean_ctor_get(v_snd_659_, 0);
v_snd_664_ = lean_ctor_get(v_snd_659_, 1);
v_isSharedCheck_718_ = !lean_is_exclusive(v_snd_659_);
if (v_isSharedCheck_718_ == 0)
{
v___x_666_ = v_snd_659_;
v_isShared_667_ = v_isSharedCheck_718_;
goto v_resetjp_665_;
}
else
{
lean_inc(v_snd_664_);
lean_inc(v_fst_663_);
lean_dec(v_snd_659_);
v___x_666_ = lean_box(0);
v_isShared_667_ = v_isSharedCheck_718_;
goto v_resetjp_665_;
}
v_resetjp_665_:
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; uint8_t v___x_671_; 
v___x_668_ = lean_box(0);
v___x_669_ = lean_array_get_size(v_fst_663_);
v___x_670_ = lean_unsigned_to_nat(0u);
v___x_671_ = lean_nat_dec_eq(v___x_669_, v___x_670_);
if (v___x_671_ == 0)
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; uint8_t v___x_677_; 
v___x_672_ = lean_box(0);
v___x_673_ = lean_unsigned_to_nat(1u);
v___x_674_ = lean_nat_sub(v___x_669_, v___x_673_);
v___x_675_ = lean_array_get(v___x_672_, v_fst_663_, v___x_674_);
lean_dec(v___x_674_);
v___x_676_ = lean_array_pop(v_fst_663_);
v___x_677_ = l_Lean_NameSet_contains(v_snd_664_, v___x_675_);
if (v___x_677_ == 0)
{
lean_object* v___x_678_; uint8_t v___x_687_; 
lean_inc(v___x_675_);
v___x_678_ = l_Lean_NameSet_insert(v_snd_664_, v___x_675_);
v___x_687_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_isToolchainConst(v_env_657_, v___x_675_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; 
lean_inc_ref(v_env_657_);
v___x_688_ = l_Lean_Environment_find_x3f(v_env_657_, v___x_675_, v___x_687_);
if (lean_obj_tag(v___x_688_) == 0)
{
goto v___jp_679_;
}
else
{
lean_object* v_val_689_; lean_object* v___x_690_; 
v_val_689_ = lean_ctor_get(v___x_688_, 0);
lean_inc(v_val_689_);
lean_dec_ref_known(v___x_688_, 1);
v___x_690_ = l_Lean_ConstantInfo_value_x3f(v_val_689_, v___x_687_);
if (lean_obj_tag(v___x_690_) == 1)
{
lean_object* v_val_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
lean_del_object(v___x_666_);
lean_del_object(v___x_661_);
v_val_691_ = lean_ctor_get(v___x_690_, 0);
lean_inc(v_val_691_);
lean_dec_ref_known(v___x_690_, 1);
v___x_692_ = l_Lean_Expr_getUsedConstants(v_val_691_);
v___x_693_ = l_Array_append___redArg(v___x_676_, v___x_692_);
lean_dec_ref(v___x_692_);
v___x_694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_694_, 0, v___x_693_);
lean_ctor_set(v___x_694_, 1, v___x_678_);
v___x_695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_695_, 0, v___x_668_);
lean_ctor_set(v___x_695_, 1, v___x_694_);
v_a_658_ = v___x_695_;
goto _start;
}
else
{
lean_dec(v___x_690_);
goto v___jp_679_;
}
}
}
else
{
uint8_t v___x_697_; 
lean_del_object(v___x_666_);
lean_del_object(v___x_661_);
lean_inc_ref(v_env_657_);
v___x_697_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_makesCell(v_env_657_, v___x_675_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_698_, 0, v___x_676_);
lean_ctor_set(v___x_698_, 1, v___x_678_);
v___x_699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_699_, 0, v___x_668_);
lean_ctor_set(v___x_699_, 1, v___x_698_);
v_a_658_ = v___x_699_;
goto _start;
}
else
{
lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; 
lean_dec_ref(v_env_657_);
v___x_701_ = lean_box(v___x_697_);
v___x_702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
v___x_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_703_, 0, v___x_676_);
lean_ctor_set(v___x_703_, 1, v___x_678_);
v___x_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_704_, 0, v___x_702_);
lean_ctor_set(v___x_704_, 1, v___x_703_);
return v___x_704_;
}
}
v___jp_679_:
{
lean_object* v___x_681_; 
if (v_isShared_667_ == 0)
{
lean_ctor_set(v___x_666_, 1, v___x_678_);
lean_ctor_set(v___x_666_, 0, v___x_676_);
v___x_681_ = v___x_666_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_686_, 1, v___x_678_);
v___x_681_ = v_reuseFailAlloc_686_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
lean_object* v___x_683_; 
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 1, v___x_681_);
lean_ctor_set(v___x_661_, 0, v___x_668_);
v___x_683_ = v___x_661_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v___x_668_);
lean_ctor_set(v_reuseFailAlloc_685_, 1, v___x_681_);
v___x_683_ = v_reuseFailAlloc_685_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
v_a_658_ = v___x_683_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_706_; 
lean_dec(v___x_675_);
if (v_isShared_667_ == 0)
{
lean_ctor_set(v___x_666_, 0, v___x_676_);
v___x_706_ = v___x_666_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_snd_664_);
v___x_706_ = v_reuseFailAlloc_711_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
lean_object* v___x_708_; 
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 1, v___x_706_);
lean_ctor_set(v___x_661_, 0, v___x_668_);
v___x_708_ = v___x_661_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_668_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_706_);
v___x_708_ = v_reuseFailAlloc_710_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
v_a_658_ = v___x_708_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_713_; 
lean_dec_ref(v_env_657_);
if (v_isShared_667_ == 0)
{
v___x_713_ = v___x_666_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_fst_663_);
lean_ctor_set(v_reuseFailAlloc_717_, 1, v_snd_664_);
v___x_713_ = v_reuseFailAlloc_717_;
goto v_reusejp_712_;
}
v_reusejp_712_:
{
lean_object* v___x_715_; 
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 1, v___x_713_);
lean_ctor_set(v___x_661_, 0, v___x_668_);
v___x_715_ = v___x_661_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v___x_668_);
lean_ctor_set(v_reuseFailAlloc_716_, 1, v___x_713_);
v___x_715_ = v_reuseFailAlloc_716_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
return v___x_715_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell(lean_object* v_env_721_, lean_object* v_initFn_722_){
_start:
{
lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v_todo_725_; lean_object* v_seen_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v_fst_731_; 
v___x_723_ = lean_unsigned_to_nat(1u);
v___x_724_ = lean_mk_empty_array_with_capacity(v___x_723_);
v_todo_725_ = lean_array_push(v___x_724_, v_initFn_722_);
v_seen_726_ = l_Lean_NameSet_empty;
v___x_727_ = lean_box(0);
v___x_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_728_, 0, v_todo_725_);
lean_ctor_set(v___x_728_, 1, v_seen_726_);
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v___x_727_);
lean_ctor_set(v___x_729_, 1, v___x_728_);
v___x_730_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell_spec__0___redArg(v_env_721_, v___x_729_);
v_fst_731_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_fst_731_);
lean_dec_ref(v___x_730_);
if (lean_obj_tag(v_fst_731_) == 0)
{
uint8_t v___x_732_; 
v___x_732_ = 0;
return v___x_732_;
}
else
{
lean_object* v_val_733_; uint8_t v___x_734_; 
v_val_733_ = lean_ctor_get(v_fst_731_, 0);
lean_inc(v_val_733_);
lean_dec_ref_known(v_fst_731_, 1);
v___x_734_ = lean_unbox(v_val_733_);
lean_dec(v_val_733_);
return v___x_734_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell___boxed(lean_object* v_env_735_, lean_object* v_initFn_736_){
_start:
{
uint8_t v_res_737_; lean_object* v_r_738_; 
v_res_737_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell(v_env_735_, v_initFn_736_);
v_r_738_ = lean_box(v_res_737_);
return v_r_738_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell_spec__0(lean_object* v_env_739_, lean_object* v_inst_740_, lean_object* v_a_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell_spec__0___redArg(v_env_739_, v_a_741_);
return v___x_742_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_ModuleUsage_Strict_noteInit_spec__1(lean_object* v_opts_743_, lean_object* v_opt_744_){
_start:
{
lean_object* v_name_745_; lean_object* v_defValue_746_; lean_object* v_map_747_; lean_object* v___x_748_; 
v_name_745_ = lean_ctor_get(v_opt_744_, 0);
v_defValue_746_ = lean_ctor_get(v_opt_744_, 1);
v_map_747_ = lean_ctor_get(v_opts_743_, 0);
v___x_748_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_747_, v_name_745_);
if (lean_obj_tag(v___x_748_) == 0)
{
uint8_t v___x_749_; 
v___x_749_ = lean_unbox(v_defValue_746_);
return v___x_749_;
}
else
{
lean_object* v_val_750_; 
v_val_750_ = lean_ctor_get(v___x_748_, 0);
lean_inc(v_val_750_);
lean_dec_ref_known(v___x_748_, 1);
if (lean_obj_tag(v_val_750_) == 1)
{
uint8_t v_v_751_; 
v_v_751_ = lean_ctor_get_uint8(v_val_750_, 0);
lean_dec_ref_known(v_val_750_, 0);
return v_v_751_;
}
else
{
uint8_t v___x_752_; 
lean_dec(v_val_750_);
v___x_752_ = lean_unbox(v_defValue_746_);
return v___x_752_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_ModuleUsage_Strict_noteInit_spec__1___boxed(lean_object* v_opts_753_, lean_object* v_opt_754_){
_start:
{
uint8_t v_res_755_; lean_object* v_r_756_; 
v_res_755_ = l_Lean_Option_get___at___00Lean_ModuleUsage_Strict_noteInit_spec__1(v_opts_753_, v_opt_754_);
lean_dec_ref(v_opt_754_);
lean_dec_ref(v_opts_753_);
v_r_756_ = lean_box(v_res_755_);
return v_r_756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg(lean_object* v___y_757_, lean_object* v_as_758_, size_t v_sz_759_, size_t v_i_760_, lean_object* v_b_761_){
_start:
{
uint8_t v___x_763_; 
v___x_763_ = lean_usize_dec_lt(v_i_760_, v_sz_759_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; 
lean_dec(v___y_757_);
v___x_764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_764_, 0, v_b_761_);
return v___x_764_;
}
else
{
lean_object* v___x_765_; lean_object* v_a_766_; lean_object* v___x_767_; lean_object* v___x_768_; size_t v___x_769_; size_t v___x_770_; 
v___x_765_ = lean_box(0);
v_a_766_ = lean_array_uget_borrowed(v_as_758_, v_i_760_);
lean_inc(v___y_757_);
v___x_767_ = l_Lean_Name_toString(v___y_757_, v___x_763_);
v___x_768_ = lean_io_observe_boundary(v_a_766_, v___x_767_);
lean_dec_ref(v___x_767_);
v___x_769_ = ((size_t)1ULL);
v___x_770_ = lean_usize_add(v_i_760_, v___x_769_);
v_i_760_ = v___x_770_;
v_b_761_ = v___x_765_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg___boxed(lean_object* v___y_772_, lean_object* v_as_773_, lean_object* v_sz_774_, lean_object* v_i_775_, lean_object* v_b_776_, lean_object* v___y_777_){
_start:
{
size_t v_sz_boxed_778_; size_t v_i_boxed_779_; lean_object* v_res_780_; 
v_sz_boxed_778_ = lean_unbox_usize(v_sz_774_);
lean_dec(v_sz_774_);
v_i_boxed_779_ = lean_unbox_usize(v_i_775_);
lean_dec(v_i_775_);
v_res_780_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg(v___y_772_, v_as_773_, v_sz_boxed_778_, v_i_boxed_779_, v_b_776_);
lean_dec_ref(v_as_773_);
return v_res_780_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_noteInit___closed__0(void){
_start:
{
lean_object* v___x_781_; 
v___x_781_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_781_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_noteInit___closed__1(void){
_start:
{
lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_782_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_noteInit___closed__0, &l_Lean_ModuleUsage_Strict_noteInit___closed__0_once, _init_l_Lean_ModuleUsage_Strict_noteInit___closed__0);
v___x_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
return v___x_783_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Strict_noteInit___closed__2(void){
_start:
{
lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_784_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_noteInit___closed__1, &l_Lean_ModuleUsage_Strict_noteInit___closed__1_once, _init_l_Lean_ModuleUsage_Strict_noteInit___closed__1);
v___x_785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_785_, 0, v___x_784_);
lean_ctor_set(v___x_785_, 1, v___x_784_);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_noteInit(lean_object* v_declName_786_, lean_object* v_type_787_, lean_object* v_initFn_788_, lean_object* v_a_789_, lean_object* v_a_790_){
_start:
{
lean_object* v___y_793_; lean_object* v_kinds_794_; lean_object* v___y_795_; lean_object* v___y_796_; lean_object* v___x_841_; lean_object* v_env_842_; lean_object* v___y_844_; lean_object* v___x_850_; 
v___x_841_ = lean_st_ref_get(v_a_790_);
v_env_842_ = lean_ctor_get(v___x_841_, 0);
lean_inc_ref(v_env_842_);
lean_dec(v___x_841_);
lean_inc(v_declName_786_);
v___x_850_ = l_Lean_privateToUserName_x3f(v_declName_786_);
if (lean_obj_tag(v___x_850_) == 0)
{
v___y_844_ = v_declName_786_;
goto v___jp_843_;
}
else
{
lean_object* v_val_851_; 
lean_dec(v_declName_786_);
v_val_851_ = lean_ctor_get(v___x_850_, 0);
lean_inc(v_val_851_);
lean_dec_ref_known(v___x_850_, 1);
v___y_844_ = v_val_851_;
goto v___jp_843_;
}
v___jp_792_:
{
lean_object* v___x_797_; size_t v_sz_798_; size_t v___x_799_; lean_object* v___x_800_; 
v___x_797_ = lean_box(0);
v_sz_798_ = lean_array_size(v_kinds_794_);
v___x_799_ = ((size_t)0ULL);
v___x_800_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg(v___y_793_, v_kinds_794_, v_sz_798_, v___x_799_, v___x_797_);
lean_dec_ref(v_kinds_794_);
if (lean_obj_tag(v___x_800_) == 0)
{
lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_839_; 
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_839_ == 0)
{
lean_object* v_unused_840_; 
v_unused_840_ = lean_ctor_get(v___x_800_, 0);
lean_dec(v_unused_840_);
v___x_802_ = v___x_800_;
v_isShared_803_ = v_isSharedCheck_839_;
goto v_resetjp_801_;
}
else
{
lean_dec(v___x_800_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_839_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_804_; lean_object* v___x_805_; uint8_t v___x_806_; 
v___x_804_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_795_);
v___x_805_ = l_Lean_ModuleUsage_Strict_usage_strict;
v___x_806_ = l_Lean_Option_get___at___00Lean_ModuleUsage_Strict_noteInit_spec__1(v___x_804_, v___x_805_);
lean_dec_ref(v___x_804_);
if (v___x_806_ == 0)
{
lean_object* v___x_808_; 
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v___x_797_);
v___x_808_ = v___x_802_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v___x_797_);
v___x_808_ = v_reuseFailAlloc_809_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
return v___x_808_;
}
}
else
{
lean_object* v___x_810_; lean_object* v_env_811_; lean_object* v_nextMacroScope_812_; lean_object* v_ngen_813_; lean_object* v_auxDeclNGen_814_; lean_object* v_traceState_815_; lean_object* v_recordedDeps_816_; lean_object* v_messages_817_; lean_object* v_infoState_818_; lean_object* v_snapshotTasks_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_837_; 
v___x_810_ = lean_st_ref_take(v___y_796_);
v_env_811_ = lean_ctor_get(v___x_810_, 0);
v_nextMacroScope_812_ = lean_ctor_get(v___x_810_, 1);
v_ngen_813_ = lean_ctor_get(v___x_810_, 2);
v_auxDeclNGen_814_ = lean_ctor_get(v___x_810_, 3);
v_traceState_815_ = lean_ctor_get(v___x_810_, 4);
v_recordedDeps_816_ = lean_ctor_get(v___x_810_, 6);
v_messages_817_ = lean_ctor_get(v___x_810_, 7);
v_infoState_818_ = lean_ctor_get(v___x_810_, 8);
v_snapshotTasks_819_ = lean_ctor_get(v___x_810_, 9);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_810_);
if (v_isSharedCheck_837_ == 0)
{
lean_object* v_unused_838_; 
v_unused_838_ = lean_ctor_get(v___x_810_, 5);
lean_dec(v_unused_838_);
v___x_821_ = v___x_810_;
v_isShared_822_ = v_isSharedCheck_837_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_snapshotTasks_819_);
lean_inc(v_infoState_818_);
lean_inc(v_messages_817_);
lean_inc(v_recordedDeps_816_);
lean_inc(v_traceState_815_);
lean_inc(v_auxDeclNGen_814_);
lean_inc(v_ngen_813_);
lean_inc(v_nextMacroScope_812_);
lean_inc(v_env_811_);
lean_dec(v___x_810_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_837_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_823_; lean_object* v_toEnvExtension_824_; lean_object* v_asyncMode_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_831_; 
v___x_823_ = l_Lean_ModuleUsage_Strict_strictModulesExt;
v_toEnvExtension_824_ = lean_ctor_get(v___x_823_, 0);
v_asyncMode_825_ = lean_ctor_get(v_toEnvExtension_824_, 2);
v___x_826_ = lean_box(0);
v___x_827_ = lean_box(0);
v___x_828_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_823_, v_env_811_, v___x_797_, v_asyncMode_825_, v___x_826_, v___x_827_);
v___x_829_ = lean_obj_once(&l_Lean_ModuleUsage_Strict_noteInit___closed__2, &l_Lean_ModuleUsage_Strict_noteInit___closed__2_once, _init_l_Lean_ModuleUsage_Strict_noteInit___closed__2);
if (v_isShared_822_ == 0)
{
lean_ctor_set(v___x_821_, 5, v___x_829_);
lean_ctor_set(v___x_821_, 0, v___x_828_);
v___x_831_ = v___x_821_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_828_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_nextMacroScope_812_);
lean_ctor_set(v_reuseFailAlloc_836_, 2, v_ngen_813_);
lean_ctor_set(v_reuseFailAlloc_836_, 3, v_auxDeclNGen_814_);
lean_ctor_set(v_reuseFailAlloc_836_, 4, v_traceState_815_);
lean_ctor_set(v_reuseFailAlloc_836_, 5, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_836_, 6, v_recordedDeps_816_);
lean_ctor_set(v_reuseFailAlloc_836_, 7, v_messages_817_);
lean_ctor_set(v_reuseFailAlloc_836_, 8, v_infoState_818_);
lean_ctor_set(v_reuseFailAlloc_836_, 9, v_snapshotTasks_819_);
v___x_831_ = v_reuseFailAlloc_836_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_832_; lean_object* v___x_834_; 
v___x_832_ = lean_st_ref_put(v___y_796_, v___x_831_);
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v___x_797_);
v___x_834_ = v___x_802_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_797_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
}
}
}
else
{
return v___x_800_;
}
}
v___jp_843_:
{
lean_object* v___x_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
lean_inc_ref(v_env_842_);
v___x_845_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn(v_env_842_, v_type_787_);
v___x_846_ = ((lean_object*)(l_Lean_ModuleUsage_Strict_kinds___closed__7));
v___x_847_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_forbiddenIn_spec__2(v___x_845_, v___x_846_);
if (v___x_847_ == 0)
{
uint8_t v___x_848_; 
v___x_848_ = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_actionMakesCell(v_env_842_, v_initFn_788_);
if (v___x_848_ == 0)
{
v___y_793_ = v___y_844_;
v_kinds_794_ = v___x_845_;
v___y_795_ = v_a_789_;
v___y_796_ = v_a_790_;
goto v___jp_792_;
}
else
{
lean_object* v___x_849_; 
v___x_849_ = lean_array_push(v___x_845_, v___x_846_);
v___y_793_ = v___y_844_;
v_kinds_794_ = v___x_849_;
v___y_795_ = v_a_789_;
v___y_796_ = v_a_790_;
goto v___jp_792_;
}
}
else
{
lean_dec_ref(v_env_842_);
lean_dec(v_initFn_788_);
v___y_793_ = v___y_844_;
v_kinds_794_ = v___x_845_;
v___y_795_ = v_a_789_;
v___y_796_ = v_a_790_;
goto v___jp_792_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Strict_noteInit___boxed(lean_object* v_declName_852_, lean_object* v_type_853_, lean_object* v_initFn_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lean_ModuleUsage_Strict_noteInit(v_declName_852_, v_type_853_, v_initFn_854_, v_a_855_, v_a_856_);
lean_dec(v_a_856_);
lean_dec_ref(v_a_855_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0(lean_object* v___y_859_, lean_object* v_as_860_, size_t v_sz_861_, size_t v_i_862_, lean_object* v_b_863_, lean_object* v___y_864_, lean_object* v___y_865_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___redArg(v___y_859_, v_as_860_, v_sz_861_, v_i_862_, v_b_863_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0___boxed(lean_object* v___y_868_, lean_object* v_as_869_, lean_object* v_sz_870_, lean_object* v_i_871_, lean_object* v_b_872_, lean_object* v___y_873_, lean_object* v___y_874_, lean_object* v___y_875_){
_start:
{
size_t v_sz_boxed_876_; size_t v_i_boxed_877_; lean_object* v_res_878_; 
v_sz_boxed_876_ = lean_unbox_usize(v_sz_870_);
lean_dec(v_sz_870_);
v_i_boxed_877_ = lean_unbox_usize(v_i_871_);
lean_dec(v_i_871_);
v_res_878_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Strict_noteInit_spec__0(v___y_868_, v_as_869_, v_sz_boxed_876_, v_i_boxed_877_, v_b_872_, v___y_873_, v___y_874_);
lean_dec(v___y_874_);
lean_dec_ref(v___y_873_);
lean_dec_ref(v_as_869_);
return v_res_878_;
}
}
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_EnvExtension(uint8_t builtin);
lean_object* runtime_initialize_Lean_PrivateName(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_FoldConsts(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_StrictBase(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_PrivateName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_2595742771____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ModuleUsage_Strict_usage_strict = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ModuleUsage_Strict_usage_strict);
lean_dec_ref(res);
res = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_1264815569____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ModuleUsage_Strict_usage_strictAllow = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ModuleUsage_Strict_usage_strictAllow);
lean_dec_ref(res);
res = l___private_Lean_Util_ModuleUsage_StrictBase_0__Lean_ModuleUsage_Strict_initFn_00___x40_Lean_Util_ModuleUsage_StrictBase_3189335761____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_ModuleUsage_Strict_strictModulesExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_ModuleUsage_Strict_strictModulesExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_StrictBase(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_EnvExtension(uint8_t builtin);
lean_object* initialize_Lean_PrivateName(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Lean_Util_FoldConsts(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_StrictBase(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_PrivateName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_StrictBase(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_StrictBase(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_StrictBase(builtin);
}
#ifdef __cplusplus
}
#endif
