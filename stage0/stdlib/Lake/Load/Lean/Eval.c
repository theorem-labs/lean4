// Lean compiler output
// Module: Lake.Load.Lean.Eval
// Imports: public import Lake.Config.Workspace public import Lake.Config.LakefileConfig import Lean.DocString import Lake.DSL.AttributesCore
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_Package_1275829001____hygCtx___hyg_12_;
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_evalConst___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_instTypeNamePackageFacetDecl;
lean_object* l_Lake_OrderedTagAttribute_getAllEntries(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_RBArray_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_Dependency_35947708____hygCtx___hyg_24_;
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lake_RBArray_mkEmpty___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_ConfigDecl_1050678479____hygCtx___hyg_43_;
extern lean_object* l_Lake_instTypeNameScriptFn;
extern lean_object* l_Lake_packageAttr;
lean_object* lean_array_to_list(lean_object*);
extern lean_object* l_Lake_instImpl_00___x40_Lake_Config_PackageConfig_1370621153____hygCtx___hyg_18_;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_findDocString_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
extern lean_object* l_Lake_targetAttr;
size_t lean_array_size(lean_object*);
extern lean_object* l_Lake_moduleFacetAttr;
extern lean_object* l_Lake_instTypeNameModuleFacetDecl;
extern lean_object* l_Lake_packageFacetAttr;
extern lean_object* l_Lake_libraryFacetAttr;
extern lean_object* l_Lake_instTypeNameLibraryFacetDecl;
extern lean_object* l_Lake_lintDriverAttr;
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lake_defaultTargetAttr;
extern lean_object* l_Lake_scriptAttr;
extern lean_object* l_Lake_defaultScriptAttr;
extern lean_object* l_Lake_postUpdateAttr;
extern lean_object* l_Lake_packageDepAttr;
extern lean_object* l_Lake_testDriverAttr;
extern lean_object* l_Lake_LeanExe_keyword;
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unexpected type at '"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "', `"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` expected"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown constant '"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "configuration file is missing a `package` declaration"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__0_value)}};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "configuration file has multiple `package` declarations"};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__2_value)}};
static const lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "post-update hook was defined in '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "', but was registered in '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ": package is missing target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "' marked as a default"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "' was defined in package '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "', but registered under '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": executable '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' has the same root module '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "' as executable '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = ": package is missing script or target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "' marked as a test driver"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "' marked as a lint driver"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ": package is missing script '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": target '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' was already defined as a '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "', but then redefined as a '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_LakefileConfig_loadFromEnv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__0 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__0_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = ": cannot both set lintDriver and use @[lint_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__1 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__1_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = ": only one script or executable can be tagged @[lint_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__2 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__2_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = ": cannot both set testDriver and use @[test_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__3 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__3_value;
static const lean_string_object l_Lake_LakefileConfig_loadFromEnv___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = ": only one script, executable, or library can be tagged @[test_driver]"};
static const lean_object* l_Lake_LakefileConfig_loadFromEnv___closed__4 = (const lean_object*)&l_Lake_LakefileConfig_loadFromEnv___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(lean_object* v_inst_4_, lean_object* v_const_5_){
_start:
{
lean_object* v___x_6_; uint8_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_6_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__0));
v___x_7_ = 1;
v___x_8_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_const_5_, v___x_7_);
v___x_9_ = lean_string_append(v___x_6_, v___x_8_);
lean_dec_ref(v___x_8_);
v___x_10_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__1));
v___x_11_ = lean_string_append(v___x_9_, v___x_10_);
v___x_12_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_inst_4_, v___x_7_);
v___x_13_ = lean_string_append(v___x_11_, v___x_12_);
lean_dec_ref(v___x_12_);
v___x_14_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg___closed__2));
v___x_15_ = lean_string_append(v___x_13_, v___x_14_);
v___x_16_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType(lean_object* v_00_u03b1_17_, lean_object* v_inst_18_, lean_object* v_const_19_){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(v_inst_18_, v_const_19_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(lean_object* v_env_23_, lean_object* v_opts_24_, lean_object* v_inst_25_, lean_object* v_const_26_){
_start:
{
uint8_t v___x_27_; lean_object* v___x_28_; 
v___x_27_ = 0;
lean_inc(v_const_26_);
lean_inc_ref(v_env_23_);
v___x_28_ = l_Lean_Environment_find_x3f(v_env_23_, v_const_26_, v___x_27_);
if (lean_obj_tag(v___x_28_) == 0)
{
lean_object* v___x_29_; uint8_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
lean_dec(v_inst_25_);
lean_dec_ref(v_env_23_);
v___x_29_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__0));
v___x_30_ = 1;
v___x_31_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_const_26_, v___x_30_);
v___x_32_ = lean_string_append(v___x_29_, v___x_31_);
lean_dec_ref(v___x_31_);
v___x_33_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_34_ = lean_string_append(v___x_32_, v___x_33_);
v___x_35_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
return v___x_35_;
}
else
{
lean_object* v_val_36_; lean_object* v___x_37_; 
v_val_36_ = lean_ctor_get(v___x_28_, 0);
lean_inc(v_val_36_);
lean_dec_ref_known(v___x_28_, 1);
v___x_37_ = l_Lean_ConstantInfo_type(v_val_36_);
lean_dec(v_val_36_);
if (lean_obj_tag(v___x_37_) == 4)
{
lean_object* v_declName_38_; uint8_t v___x_39_; 
v_declName_38_ = lean_ctor_get(v___x_37_, 0);
lean_inc(v_declName_38_);
lean_dec_ref_known(v___x_37_, 2);
v___x_39_ = lean_name_eq(v_declName_38_, v_inst_25_);
lean_dec(v_declName_38_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; 
lean_dec_ref(v_env_23_);
v___x_40_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(v_inst_25_, v_const_26_);
return v___x_40_;
}
else
{
lean_object* v___x_41_; 
lean_dec(v_inst_25_);
v___x_41_ = l_Lean_Environment_evalConst___redArg(v_env_23_, v_opts_24_, v_const_26_, v___x_39_);
lean_dec(v_const_26_);
lean_dec_ref(v_env_23_);
return v___x_41_;
}
}
else
{
lean_object* v___x_42_; 
lean_dec_ref(v___x_37_);
lean_dec_ref(v_env_23_);
v___x_42_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck_throwUnexpectedType___redArg(v_inst_25_, v_const_26_);
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___boxed(lean_object* v_env_43_, lean_object* v_opts_44_, lean_object* v_inst_45_, lean_object* v_const_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_43_, v_opts_44_, v_inst_45_, v_const_46_);
lean_dec_ref(v_opts_44_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck(lean_object* v_env_48_, lean_object* v_opts_49_, lean_object* v_00_u03b1_50_, lean_object* v_inst_51_, lean_object* v_const_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_48_, v_opts_49_, v_inst_51_, v_const_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___boxed(lean_object* v_env_54_, lean_object* v_opts_55_, lean_object* v_00_u03b1_56_, lean_object* v_inst_57_, lean_object* v_const_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck(v_env_54_, v_opts_55_, v_00_u03b1_56_, v_inst_57_, v_const_58_);
lean_dec_ref(v_opts_55_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0(lean_object* v_declName_61_, lean_object* v_map_62_, lean_object* v_toPure_63_, lean_object* v_____do__lift_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0));
v___x_66_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_65_, v_declName_61_, v_____do__lift_64_, v_map_62_);
v___x_67_ = lean_apply_2(v_toPure_63_, lean_box(0), v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__1(lean_object* v_toPure_68_, lean_object* v_f_69_, lean_object* v_toBind_70_, lean_object* v_map_71_, lean_object* v_declName_72_){
_start:
{
lean_object* v___f_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
lean_inc(v_declName_72_);
v___f_73_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0), 4, 3);
lean_closure_set(v___f_73_, 0, v_declName_72_);
lean_closure_set(v___f_73_, 1, v_map_71_);
lean_closure_set(v___f_73_, 2, v_toPure_68_);
v___x_74_ = lean_apply_1(v_f_69_, v_declName_72_);
v___x_75_ = lean_apply_4(v_toBind_70_, lean_box(0), lean_box(0), v___x_74_, v___f_73_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(lean_object* v_env_76_, lean_object* v_attr_77_, lean_object* v_inst_78_, lean_object* v_f_79_){
_start:
{
lean_object* v_toApplicative_80_; lean_object* v_toBind_81_; lean_object* v_toPure_82_; lean_object* v_entries_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_87_; 
v_toApplicative_80_ = lean_ctor_get(v_inst_78_, 0);
v_toBind_81_ = lean_ctor_get(v_inst_78_, 1);
v_toPure_82_ = lean_ctor_get(v_toApplicative_80_, 1);
v_entries_83_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_77_, v_env_76_);
v___x_84_ = lean_box(1);
v___x_85_ = lean_unsigned_to_nat(0u);
v___x_86_ = lean_array_get_size(v_entries_83_);
v___x_87_ = lean_nat_dec_lt(v___x_85_, v___x_86_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; 
lean_inc(v_toPure_82_);
lean_dec_ref(v_entries_83_);
lean_dec(v_f_79_);
lean_dec_ref(v_inst_78_);
v___x_88_ = lean_apply_2(v_toPure_82_, lean_box(0), v___x_84_);
return v___x_88_;
}
else
{
lean_object* v___f_89_; size_t v___x_90_; size_t v___x_91_; lean_object* v___x_92_; 
lean_inc(v_toBind_81_);
lean_inc(v_toPure_82_);
v___f_89_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__1), 5, 3);
lean_closure_set(v___f_89_, 0, v_toPure_82_);
lean_closure_set(v___f_89_, 1, v_f_79_);
lean_closure_set(v___f_89_, 2, v_toBind_81_);
v___x_90_ = ((size_t)0ULL);
v___x_91_ = lean_usize_of_nat(v___x_86_);
v___x_92_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_78_, v___f_89_, v_entries_83_, v___x_90_, v___x_91_, v___x_84_);
return v___x_92_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap(lean_object* v_m_93_, lean_object* v_00_u03b2_94_, lean_object* v_env_95_, lean_object* v_attr_96_, lean_object* v_inst_97_, lean_object* v_f_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg(v_env_95_, v_attr_96_, v_inst_97_, v_f_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__0(lean_object* v_declName_100_, lean_object* v_map_101_, lean_object* v_toPure_102_, lean_object* v_____do__lift_103_){
_start:
{
lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_104_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_declName_100_, v_____do__lift_103_, v_map_101_);
v___x_105_ = lean_apply_2(v_toPure_102_, lean_box(0), v___x_104_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__1(lean_object* v_toPure_106_, lean_object* v_f_107_, lean_object* v_toBind_108_, lean_object* v_map_109_, lean_object* v_declName_110_){
_start:
{
lean_object* v___f_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
lean_inc(v_declName_110_);
v___f_111_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__0), 4, 3);
lean_closure_set(v___f_111_, 0, v_declName_110_);
lean_closure_set(v___f_111_, 1, v_map_109_);
lean_closure_set(v___f_111_, 2, v_toPure_106_);
v___x_112_ = lean_apply_1(v_f_107_, v_declName_110_);
v___x_113_ = lean_apply_4(v_toBind_108_, lean_box(0), lean_box(0), v___x_112_, v___f_111_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(lean_object* v_env_114_, lean_object* v_attr_115_, lean_object* v_inst_116_, lean_object* v_f_117_){
_start:
{
lean_object* v_toApplicative_118_; lean_object* v_toBind_119_; lean_object* v_toPure_120_; lean_object* v_entries_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v_toApplicative_118_ = lean_ctor_get(v_inst_116_, 0);
v_toBind_119_ = lean_ctor_get(v_inst_116_, 1);
v_toPure_120_ = lean_ctor_get(v_toApplicative_118_, 1);
v_entries_121_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_115_, v_env_114_);
v___x_122_ = lean_box(1);
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_array_get_size(v_entries_121_);
v___x_125_ = lean_nat_dec_lt(v___x_123_, v___x_124_);
if (v___x_125_ == 0)
{
lean_object* v___x_126_; 
lean_inc(v_toPure_120_);
lean_dec_ref(v_entries_121_);
lean_dec(v_f_117_);
lean_dec_ref(v_inst_116_);
v___x_126_ = lean_apply_2(v_toPure_120_, lean_box(0), v___x_122_);
return v___x_126_;
}
else
{
lean_object* v___f_127_; size_t v___x_128_; size_t v___x_129_; lean_object* v___x_130_; 
lean_inc(v_toBind_119_);
lean_inc(v_toPure_120_);
v___f_127_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg___lam__1), 5, 3);
lean_closure_set(v___f_127_, 0, v_toPure_120_);
lean_closure_set(v___f_127_, 1, v_f_117_);
lean_closure_set(v___f_127_, 2, v_toBind_119_);
v___x_128_ = ((size_t)0ULL);
v___x_129_ = lean_usize_of_nat(v___x_124_);
v___x_130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_116_, v___f_127_, v_entries_121_, v___x_128_, v___x_129_, v___x_122_);
return v___x_130_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap(lean_object* v_m_131_, lean_object* v_00_u03b2_132_, lean_object* v_env_133_, lean_object* v_attr_134_, lean_object* v_inst_135_, lean_object* v_f_136_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___redArg(v_env_133_, v_attr_134_, v_inst_135_, v_f_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__0(lean_object* v_map_138_, lean_object* v_declName_139_, lean_object* v_toPure_140_, lean_object* v_____do__lift_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_142_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0));
v___x_143_ = l_Lake_RBArray_insert___redArg(v___x_142_, v_map_138_, v_declName_139_, v_____do__lift_141_);
v___x_144_ = lean_apply_2(v_toPure_140_, lean_box(0), v___x_143_);
return v___x_144_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__1(lean_object* v_toPure_145_, lean_object* v_f_146_, lean_object* v_toBind_147_, lean_object* v_map_148_, lean_object* v_declName_149_){
_start:
{
lean_object* v___f_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
lean_inc(v_declName_149_);
v___f_150_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__0), 4, 3);
lean_closure_set(v___f_150_, 0, v_map_148_);
lean_closure_set(v___f_150_, 1, v_declName_149_);
lean_closure_set(v___f_150_, 2, v_toPure_145_);
v___x_151_ = lean_apply_1(v_f_146_, v_declName_149_);
v___x_152_ = lean_apply_4(v_toBind_147_, lean_box(0), lean_box(0), v___x_151_, v___f_150_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(lean_object* v_env_153_, lean_object* v_attr_154_, lean_object* v_inst_155_, lean_object* v_f_156_){
_start:
{
lean_object* v_toApplicative_157_; lean_object* v_toBind_158_; lean_object* v_toPure_159_; lean_object* v_entries_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v_toApplicative_157_ = lean_ctor_get(v_inst_155_, 0);
v_toBind_158_ = lean_ctor_get(v_inst_155_, 1);
v_toPure_159_ = lean_ctor_get(v_toApplicative_157_, 1);
v_entries_160_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_154_, v_env_153_);
v___x_161_ = lean_array_get_size(v_entries_160_);
v___x_162_ = l_Lake_RBArray_mkEmpty___redArg(v___x_161_);
v___x_163_ = lean_unsigned_to_nat(0u);
v___x_164_ = lean_nat_dec_lt(v___x_163_, v___x_161_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; 
lean_inc(v_toPure_159_);
lean_dec_ref(v_entries_160_);
lean_dec(v_f_156_);
lean_dec_ref(v_inst_155_);
v___x_165_ = lean_apply_2(v_toPure_159_, lean_box(0), v___x_162_);
return v___x_165_;
}
else
{
lean_object* v___f_166_; size_t v___x_167_; size_t v___x_168_; lean_object* v___x_169_; 
lean_inc(v_toBind_158_);
lean_inc(v_toPure_159_);
v___f_166_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg___lam__1), 5, 3);
lean_closure_set(v___f_166_, 0, v_toPure_159_);
lean_closure_set(v___f_166_, 1, v_f_156_);
lean_closure_set(v___f_166_, 2, v_toBind_158_);
v___x_167_ = ((size_t)0ULL);
v___x_168_ = lean_usize_of_nat(v___x_161_);
v___x_169_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_155_, v___f_166_, v_entries_160_, v___x_167_, v___x_168_, v___x_162_);
return v___x_169_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap(lean_object* v_m_170_, lean_object* v_00_u03b2_171_, lean_object* v_env_172_, lean_object* v_attr_173_, lean_object* v_inst_174_, lean_object* v_f_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___redArg(v_env_172_, v_attr_173_, v_inst_174_, v_f_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(lean_object* v_env_183_, lean_object* v_opts_184_){
_start:
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_185_ = l_Lake_packageAttr;
lean_inc_ref(v_env_183_);
v___x_186_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_185_, v_env_183_);
v___x_187_ = lean_array_to_list(v___x_186_);
if (lean_obj_tag(v___x_187_) == 0)
{
lean_object* v___x_188_; 
lean_dec_ref(v_env_183_);
v___x_188_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__1));
return v___x_188_;
}
else
{
lean_object* v_tail_189_; 
v_tail_189_ = lean_ctor_get(v___x_187_, 1);
if (lean_obj_tag(v_tail_189_) == 0)
{
lean_object* v_head_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
v_head_190_ = lean_ctor_get(v___x_187_, 0);
lean_inc(v_head_190_);
lean_dec_ref_known(v___x_187_, 2);
v___x_191_ = l_Lake_instImpl_00___x40_Lake_Config_PackageConfig_1370621153____hygCtx___hyg_18_;
v___x_192_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_183_, v_opts_184_, v___x_191_, v_head_190_);
return v___x_192_;
}
else
{
lean_object* v___x_193_; 
lean_dec_ref_known(v___x_187_, 2);
lean_dec_ref(v_env_183_);
v___x_193_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___closed__3));
return v___x_193_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv___boxed(lean_object* v_env_194_, lean_object* v_opts_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(v_env_194_, v_opts_195_);
lean_dec_ref(v_opts_195_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(lean_object* v_e_197_){
_start:
{
if (lean_obj_tag(v_e_197_) == 0)
{
lean_object* v_a_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_207_; 
v_a_199_ = lean_ctor_get(v_e_197_, 0);
v_isSharedCheck_207_ = !lean_is_exclusive(v_e_197_);
if (v_isSharedCheck_207_ == 0)
{
v___x_201_ = v_e_197_;
v_isShared_202_ = v_isSharedCheck_207_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_a_199_);
lean_dec(v_e_197_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_207_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_203_; lean_object* v___x_205_; 
v___x_203_ = lean_mk_io_user_error(v_a_199_);
if (v_isShared_202_ == 0)
{
lean_ctor_set_tag(v___x_201_, 1);
lean_ctor_set(v___x_201_, 0, v___x_203_);
v___x_205_ = v___x_201_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v___x_203_);
v___x_205_ = v_reuseFailAlloc_206_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
return v___x_205_;
}
}
}
else
{
lean_object* v_a_208_; lean_object* v___x_210_; uint8_t v_isShared_211_; uint8_t v_isSharedCheck_215_; 
v_a_208_ = lean_ctor_get(v_e_197_, 0);
v_isSharedCheck_215_ = !lean_is_exclusive(v_e_197_);
if (v_isSharedCheck_215_ == 0)
{
v___x_210_ = v_e_197_;
v_isShared_211_ = v_isSharedCheck_215_;
goto v_resetjp_209_;
}
else
{
lean_inc(v_a_208_);
lean_dec(v_e_197_);
v___x_210_ = lean_box(0);
v_isShared_211_ = v_isSharedCheck_215_;
goto v_resetjp_209_;
}
v_resetjp_209_:
{
lean_object* v___x_213_; 
if (v_isShared_211_ == 0)
{
lean_ctor_set_tag(v___x_210_, 0);
v___x_213_ = v___x_210_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v_a_208_);
v___x_213_ = v_reuseFailAlloc_214_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
return v___x_213_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg___boxed(lean_object* v_e_216_, lean_object* v_a_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v_e_216_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0(lean_object* v_00_u03b1_219_, lean_object* v_e_220_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v_e_220_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___boxed(lean_object* v_00_u03b1_223_, lean_object* v_e_224_, lean_object* v_a_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0(v_00_u03b1_223_, v_e_224_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0(lean_object* v_env_227_, lean_object* v_opts_228_, lean_object* v___x_229_, lean_object* v_name_230_){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_227_, v_opts_228_, v___x_229_, v_name_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__0___boxed(lean_object* v_env_232_, lean_object* v_opts_233_, lean_object* v___x_234_, lean_object* v_name_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Lake_LakefileConfig_loadFromEnv___lam__0(v_env_232_, v_opts_233_, v___x_234_, v_name_235_);
lean_dec_ref(v_opts_233_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1(lean_object* v___x_238_, uint8_t v___x_239_, lean_object* v_env_240_, lean_object* v_opts_241_, lean_object* v___x_242_, lean_object* v_scriptName_243_, lean_object* v___y_244_){
_start:
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_246_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___lam__1___closed__0));
v___x_247_ = lean_string_append(v___x_238_, v___x_246_);
lean_inc_n(v_scriptName_243_, 2);
v___x_248_ = l_Lean_Name_toString(v_scriptName_243_, v___x_239_);
v___x_249_ = lean_string_append(v___x_247_, v___x_248_);
lean_dec_ref(v___x_248_);
lean_inc_ref(v_env_240_);
v___x_250_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_240_, v_opts_241_, v___x_242_, v_scriptName_243_);
v___x_251_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_250_);
if (lean_obj_tag(v___x_251_) == 0)
{
lean_object* v_a_252_; uint8_t v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v_a_252_ = lean_ctor_get(v___x_251_, 0);
lean_inc(v_a_252_);
lean_dec_ref_known(v___x_251_, 1);
v___x_253_ = 1;
v___x_254_ = l_Lean_Options_empty;
v___x_255_ = lean_box(0);
v___x_256_ = lean_box(0);
v___x_257_ = l_Lean_findDocString_x3f(v_env_240_, v_scriptName_243_, v___x_253_, v___x_254_, v___x_255_, v___x_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v_a_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
v_a_258_ = lean_ctor_get(v___x_257_, 0);
lean_inc(v_a_258_);
lean_dec_ref_known(v___x_257_, 1);
v___x_259_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_259_, 0, v___x_249_);
lean_ctor_set(v___x_259_, 1, v_a_252_);
lean_ctor_set(v___x_259_, 2, v_a_258_);
v___x_260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_259_);
lean_ctor_set(v___x_260_, 1, v___y_244_);
return v___x_260_;
}
else
{
lean_object* v_a_261_; lean_object* v___x_262_; uint8_t v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
lean_dec(v_a_252_);
lean_dec_ref(v___x_249_);
v_a_261_ = lean_ctor_get(v___x_257_, 0);
lean_inc(v_a_261_);
lean_dec_ref_known(v___x_257_, 1);
v___x_262_ = lean_io_error_to_string(v_a_261_);
v___x_263_ = 3;
v___x_264_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_264_, 0, v___x_262_);
lean_ctor_set_uint8(v___x_264_, sizeof(void*)*1, v___x_263_);
v___x_265_ = lean_array_get_size(v___y_244_);
v___x_266_ = lean_array_push(v___y_244_, v___x_264_);
v___x_267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_265_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
return v___x_267_;
}
}
else
{
lean_object* v_a_268_; lean_object* v___x_269_; uint8_t v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
lean_dec_ref(v___x_249_);
lean_dec(v_scriptName_243_);
lean_dec_ref(v_env_240_);
v_a_268_ = lean_ctor_get(v___x_251_, 0);
lean_inc(v_a_268_);
lean_dec_ref_known(v___x_251_, 1);
v___x_269_ = lean_io_error_to_string(v_a_268_);
v___x_270_ = 3;
v___x_271_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_271_, 0, v___x_269_);
lean_ctor_set_uint8(v___x_271_, sizeof(void*)*1, v___x_270_);
v___x_272_ = lean_array_get_size(v___y_244_);
v___x_273_ = lean_array_push(v___y_244_, v___x_271_);
v___x_274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_274_, 0, v___x_272_);
lean_ctor_set(v___x_274_, 1, v___x_273_);
return v___x_274_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___lam__1___boxed(lean_object* v___x_275_, lean_object* v___x_276_, lean_object* v_env_277_, lean_object* v_opts_278_, lean_object* v___x_279_, lean_object* v_scriptName_280_, lean_object* v___y_281_, lean_object* v___y_282_){
_start:
{
uint8_t v___x_49115__boxed_283_; lean_object* v_res_284_; 
v___x_49115__boxed_283_ = lean_unbox(v___x_276_);
v_res_284_ = l_Lake_LakefileConfig_loadFromEnv___lam__1(v___x_275_, v___x_49115__boxed_283_, v_env_277_, v_opts_278_, v___x_279_, v_scriptName_280_, v___y_281_);
lean_dec_ref(v_opts_278_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(lean_object* v_env_287_, lean_object* v_opts_288_, lean_object* v___x_289_, size_t v_sz_290_, size_t v_i_291_, lean_object* v_bs_292_, lean_object* v___y_293_){
_start:
{
lean_object* v_a_296_; lean_object* v_a_297_; uint8_t v___x_299_; 
v___x_299_ = lean_usize_dec_lt(v_i_291_, v_sz_290_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; 
lean_dec(v___x_289_);
lean_dec_ref(v_env_287_);
v___x_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_300_, 0, v_bs_292_);
lean_ctor_set(v___x_300_, 1, v___y_293_);
return v___x_300_;
}
else
{
lean_object* v___x_301_; lean_object* v_v_302_; lean_object* v___x_303_; 
v___x_301_ = l_Lake_instImpl_00___x40_Lake_Config_Package_1275829001____hygCtx___hyg_12_;
v_v_302_ = lean_array_uget_borrowed(v_bs_292_, v_i_291_);
lean_inc(v_v_302_);
lean_inc_ref(v_env_287_);
v___x_303_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_287_, v_opts_288_, v___x_301_, v_v_302_);
if (lean_obj_tag(v___x_303_) == 0)
{
lean_object* v_a_304_; uint8_t v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
lean_dec_ref(v_bs_292_);
lean_dec(v___x_289_);
lean_dec_ref(v_env_287_);
v_a_304_ = lean_ctor_get(v___x_303_, 0);
lean_inc(v_a_304_);
lean_dec_ref_known(v___x_303_, 1);
v___x_305_ = 3;
v___x_306_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_306_, 0, v_a_304_);
lean_ctor_set_uint8(v___x_306_, sizeof(void*)*1, v___x_305_);
v___x_307_ = lean_array_get_size(v___y_293_);
v___x_308_ = lean_array_push(v___y_293_, v___x_306_);
v_a_296_ = v___x_307_;
v_a_297_ = v___x_308_;
goto v___jp_295_;
}
else
{
lean_object* v_a_309_; lean_object* v_pkg_310_; lean_object* v_fn_311_; uint8_t v___x_312_; 
v_a_309_ = lean_ctor_get(v___x_303_, 0);
lean_inc(v_a_309_);
lean_dec_ref_known(v___x_303_, 1);
v_pkg_310_ = lean_ctor_get(v_a_309_, 0);
lean_inc(v_pkg_310_);
v_fn_311_ = lean_ctor_get(v_a_309_, 1);
lean_inc_ref(v_fn_311_);
lean_dec(v_a_309_);
v___x_312_ = lean_name_eq(v_pkg_310_, v___x_289_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
lean_dec_ref(v_fn_311_);
lean_dec_ref(v_bs_292_);
lean_dec_ref(v_env_287_);
v___x_313_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__0));
v___x_314_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pkg_310_, v___x_299_);
v___x_315_ = lean_string_append(v___x_313_, v___x_314_);
lean_dec_ref(v___x_314_);
v___x_316_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___closed__1));
v___x_317_ = lean_string_append(v___x_315_, v___x_316_);
v___x_318_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_289_, v___x_299_);
v___x_319_ = lean_string_append(v___x_317_, v___x_318_);
lean_dec_ref(v___x_318_);
v___x_320_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_321_ = lean_string_append(v___x_319_, v___x_320_);
v___x_322_ = 3;
v___x_323_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_323_, 0, v___x_321_);
lean_ctor_set_uint8(v___x_323_, sizeof(void*)*1, v___x_322_);
v___x_324_ = lean_array_get_size(v___y_293_);
v___x_325_ = lean_array_push(v___y_293_, v___x_323_);
v_a_296_ = v___x_324_;
v_a_297_ = v___x_325_;
goto v___jp_295_;
}
else
{
lean_object* v___x_326_; lean_object* v_bs_x27_327_; size_t v___x_328_; size_t v___x_329_; lean_object* v___x_330_; 
lean_dec(v_pkg_310_);
v___x_326_ = lean_unsigned_to_nat(0u);
v_bs_x27_327_ = lean_array_uset(v_bs_292_, v_i_291_, v___x_326_);
v___x_328_ = ((size_t)1ULL);
v___x_329_ = lean_usize_add(v_i_291_, v___x_328_);
v___x_330_ = lean_array_uset(v_bs_x27_327_, v_i_291_, v_fn_311_);
v_i_291_ = v___x_329_;
v_bs_292_ = v___x_330_;
goto _start;
}
}
}
v___jp_295_:
{
lean_object* v___x_298_; 
v___x_298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_298_, 0, v_a_296_);
lean_ctor_set(v___x_298_, 1, v_a_297_);
return v___x_298_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9___boxed(lean_object* v_env_332_, lean_object* v_opts_333_, lean_object* v___x_334_, lean_object* v_sz_335_, lean_object* v_i_336_, lean_object* v_bs_337_, lean_object* v___y_338_, lean_object* v___y_339_){
_start:
{
size_t v_sz_boxed_340_; size_t v_i_boxed_341_; lean_object* v_res_342_; 
v_sz_boxed_340_ = lean_unbox_usize(v_sz_335_);
lean_dec(v_sz_335_);
v_i_boxed_341_ = lean_unbox_usize(v_i_336_);
lean_dec(v_i_336_);
v_res_342_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(v_env_332_, v_opts_333_, v___x_334_, v_sz_boxed_340_, v_i_boxed_341_, v_bs_337_, v___y_338_);
lean_dec_ref(v_opts_333_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(lean_object* v_t_343_, lean_object* v_k_344_){
_start:
{
if (lean_obj_tag(v_t_343_) == 0)
{
lean_object* v_k_345_; lean_object* v_v_346_; lean_object* v_l_347_; lean_object* v_r_348_; uint8_t v___x_349_; 
v_k_345_ = lean_ctor_get(v_t_343_, 1);
v_v_346_ = lean_ctor_get(v_t_343_, 2);
v_l_347_ = lean_ctor_get(v_t_343_, 3);
v_r_348_ = lean_ctor_get(v_t_343_, 4);
v___x_349_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_344_, v_k_345_);
switch(v___x_349_)
{
case 0:
{
v_t_343_ = v_l_347_;
goto _start;
}
case 1:
{
lean_object* v___x_351_; 
lean_inc(v_v_346_);
v___x_351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_351_, 0, v_v_346_);
return v___x_351_;
}
default: 
{
v_t_343_ = v_r_348_;
goto _start;
}
}
}
else
{
lean_object* v___x_353_; 
v___x_353_ = lean_box(0);
return v___x_353_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg___boxed(lean_object* v_t_354_, lean_object* v_k_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_t_354_, v_k_355_);
lean_dec(v_k_355_);
lean_dec(v_t_354_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(lean_object* v_a_359_, lean_object* v___x_360_, size_t v_sz_361_, size_t v_i_362_, lean_object* v_bs_363_, lean_object* v___y_364_){
_start:
{
uint8_t v___x_366_; 
v___x_366_ = lean_usize_dec_lt(v_i_362_, v_sz_361_);
if (v___x_366_ == 0)
{
lean_object* v___x_367_; 
lean_dec_ref(v___x_360_);
lean_dec_ref(v_a_359_);
v___x_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_367_, 0, v_bs_363_);
lean_ctor_set(v___x_367_, 1, v___y_364_);
return v___x_367_;
}
else
{
lean_object* v_toTreeMap_368_; lean_object* v_v_369_; lean_object* v___x_370_; 
v_toTreeMap_368_ = lean_ctor_get(v_a_359_, 0);
v_v_369_ = lean_array_uget_borrowed(v_bs_363_, v_i_362_);
v___x_370_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_toTreeMap_368_, v_v_369_);
if (lean_obj_tag(v___x_370_) == 1)
{
lean_object* v_val_371_; lean_object* v_name_372_; lean_object* v___x_373_; lean_object* v_bs_x27_374_; size_t v___x_375_; size_t v___x_376_; lean_object* v___x_377_; 
v_val_371_ = lean_ctor_get(v___x_370_, 0);
lean_inc(v_val_371_);
lean_dec_ref_known(v___x_370_, 1);
v_name_372_ = lean_ctor_get(v_val_371_, 1);
lean_inc(v_name_372_);
lean_dec(v_val_371_);
v___x_373_ = lean_unsigned_to_nat(0u);
v_bs_x27_374_ = lean_array_uset(v_bs_363_, v_i_362_, v___x_373_);
v___x_375_ = ((size_t)1ULL);
v___x_376_ = lean_usize_add(v_i_362_, v___x_375_);
v___x_377_ = lean_array_uset(v_bs_x27_374_, v_i_362_, v_name_372_);
v_i_362_ = v___x_376_;
v_bs_363_ = v___x_377_;
goto _start;
}
else
{
lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_395_; 
lean_inc(v_v_369_);
lean_dec(v___x_370_);
lean_dec_ref(v_bs_363_);
v_isSharedCheck_395_ = !lean_is_exclusive(v_a_359_);
if (v_isSharedCheck_395_ == 0)
{
lean_object* v_unused_396_; lean_object* v_unused_397_; 
v_unused_396_ = lean_ctor_get(v_a_359_, 1);
lean_dec(v_unused_396_);
v_unused_397_ = lean_ctor_get(v_a_359_, 0);
lean_dec(v_unused_397_);
v___x_380_ = v_a_359_;
v_isShared_381_ = v_isSharedCheck_395_;
goto v_resetjp_379_;
}
else
{
lean_dec(v_a_359_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_395_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; uint8_t v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_393_; 
v___x_382_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__0));
v___x_383_ = lean_string_append(v___x_360_, v___x_382_);
v___x_384_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_369_, v___x_366_);
v___x_385_ = lean_string_append(v___x_383_, v___x_384_);
lean_dec_ref(v___x_384_);
v___x_386_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__1));
v___x_387_ = lean_string_append(v___x_385_, v___x_386_);
v___x_388_ = 3;
v___x_389_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_389_, 0, v___x_387_);
lean_ctor_set_uint8(v___x_389_, sizeof(void*)*1, v___x_388_);
v___x_390_ = lean_array_get_size(v___y_364_);
v___x_391_ = lean_array_push(v___y_364_, v___x_389_);
if (v_isShared_381_ == 0)
{
lean_ctor_set_tag(v___x_380_, 1);
lean_ctor_set(v___x_380_, 1, v___x_391_);
lean_ctor_set(v___x_380_, 0, v___x_390_);
v___x_393_ = v___x_380_;
goto v_reusejp_392_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v___x_390_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v___x_391_);
v___x_393_ = v_reuseFailAlloc_394_;
goto v_reusejp_392_;
}
v_reusejp_392_:
{
return v___x_393_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___boxed(lean_object* v_a_398_, lean_object* v___x_399_, lean_object* v_sz_400_, lean_object* v_i_401_, lean_object* v_bs_402_, lean_object* v___y_403_, lean_object* v___y_404_){
_start:
{
size_t v_sz_boxed_405_; size_t v_i_boxed_406_; lean_object* v_res_407_; 
v_sz_boxed_405_ = lean_unbox_usize(v_sz_400_);
lean_dec(v_sz_400_);
v_i_boxed_406_ = lean_unbox_usize(v_i_401_);
lean_dec(v_i_401_);
v_res_407_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(v_a_398_, v___x_399_, v_sz_boxed_405_, v_i_boxed_406_, v_bs_402_, v___y_403_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(lean_object* v_f_408_, lean_object* v_as_409_, size_t v_i_410_, size_t v_stop_411_, lean_object* v_b_412_){
_start:
{
uint8_t v___x_413_; 
v___x_413_ = lean_usize_dec_eq(v_i_410_, v_stop_411_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_414_ = lean_array_uget_borrowed(v_as_409_, v_i_410_);
lean_inc_ref(v_f_408_);
lean_inc(v___x_414_);
v___x_415_ = lean_apply_1(v_f_408_, v___x_414_);
if (lean_obj_tag(v___x_415_) == 0)
{
lean_object* v_a_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_423_; 
lean_dec_ref(v_b_412_);
lean_dec_ref(v_f_408_);
v_a_416_ = lean_ctor_get(v___x_415_, 0);
v_isSharedCheck_423_ = !lean_is_exclusive(v___x_415_);
if (v_isSharedCheck_423_ == 0)
{
v___x_418_ = v___x_415_;
v_isShared_419_ = v_isSharedCheck_423_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_a_416_);
lean_dec(v___x_415_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_423_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v___x_421_; 
if (v_isShared_419_ == 0)
{
v___x_421_ = v___x_418_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_422_; 
v_reuseFailAlloc_422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_422_, 0, v_a_416_);
v___x_421_ = v_reuseFailAlloc_422_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
return v___x_421_;
}
}
}
else
{
lean_object* v_a_424_; lean_object* v___x_425_; lean_object* v___x_426_; size_t v___x_427_; size_t v___x_428_; 
v_a_424_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_a_424_);
lean_dec_ref_known(v___x_415_, 1);
v___x_425_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_mkDTagMap___redArg___lam__0___closed__0));
lean_inc(v___x_414_);
v___x_426_ = l_Lake_RBArray_insert___redArg(v___x_425_, v_b_412_, v___x_414_, v_a_424_);
v___x_427_ = ((size_t)1ULL);
v___x_428_ = lean_usize_add(v_i_410_, v___x_427_);
v_i_410_ = v___x_428_;
v_b_412_ = v___x_426_;
goto _start;
}
}
else
{
lean_object* v___x_430_; 
lean_dec_ref(v_f_408_);
v___x_430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_430_, 0, v_b_412_);
return v___x_430_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg___boxed(lean_object* v_f_431_, lean_object* v_as_432_, lean_object* v_i_433_, lean_object* v_stop_434_, lean_object* v_b_435_){
_start:
{
size_t v_i_boxed_436_; size_t v_stop_boxed_437_; lean_object* v_res_438_; 
v_i_boxed_436_ = lean_unbox_usize(v_i_433_);
lean_dec(v_i_433_);
v_stop_boxed_437_ = lean_unbox_usize(v_stop_434_);
lean_dec(v_stop_434_);
v_res_438_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(v_f_431_, v_as_432_, v_i_boxed_436_, v_stop_boxed_437_, v_b_435_);
lean_dec_ref(v_as_432_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(lean_object* v_env_439_, lean_object* v_attr_440_, lean_object* v_f_441_){
_start:
{
lean_object* v_entries_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; uint8_t v___x_446_; 
v_entries_442_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_440_, v_env_439_);
v___x_443_ = lean_array_get_size(v_entries_442_);
v___x_444_ = l_Lake_RBArray_mkEmpty___redArg(v___x_443_);
v___x_445_ = lean_unsigned_to_nat(0u);
v___x_446_ = lean_nat_dec_lt(v___x_445_, v___x_443_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; 
lean_dec_ref(v_entries_442_);
lean_dec_ref(v_f_441_);
v___x_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_447_, 0, v___x_444_);
return v___x_447_;
}
else
{
size_t v___x_448_; size_t v___x_449_; lean_object* v___x_450_; 
v___x_448_ = ((size_t)0ULL);
v___x_449_ = lean_usize_of_nat(v___x_443_);
v___x_450_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(v_f_441_, v_entries_442_, v___x_448_, v___x_449_, v___x_444_);
lean_dec_ref(v_entries_442_);
return v___x_450_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(lean_object* v_f_451_, lean_object* v_as_452_, size_t v_i_453_, size_t v_stop_454_, lean_object* v_b_455_, lean_object* v___y_456_){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = lean_usize_dec_eq(v_i_453_, v_stop_454_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_459_ = lean_array_uget_borrowed(v_as_452_, v_i_453_);
lean_inc_ref(v_f_451_);
lean_inc(v___x_459_);
v___x_460_ = lean_apply_3(v_f_451_, v___x_459_, v___y_456_, lean_box(0));
if (lean_obj_tag(v___x_460_) == 0)
{
lean_object* v_a_461_; lean_object* v_a_462_; lean_object* v___x_463_; size_t v___x_464_; size_t v___x_465_; 
v_a_461_ = lean_ctor_get(v___x_460_, 0);
lean_inc(v_a_461_);
v_a_462_ = lean_ctor_get(v___x_460_, 1);
lean_inc(v_a_462_);
lean_dec_ref_known(v___x_460_, 2);
lean_inc(v___x_459_);
v___x_463_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_459_, v_a_461_, v_b_455_);
v___x_464_ = ((size_t)1ULL);
v___x_465_ = lean_usize_add(v_i_453_, v___x_464_);
v_i_453_ = v___x_465_;
v_b_455_ = v___x_463_;
v___y_456_ = v_a_462_;
goto _start;
}
else
{
lean_object* v_a_467_; lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_475_; 
lean_dec(v_b_455_);
lean_dec_ref(v_f_451_);
v_a_467_ = lean_ctor_get(v___x_460_, 0);
v_a_468_ = lean_ctor_get(v___x_460_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v___x_460_);
if (v_isSharedCheck_475_ == 0)
{
v___x_470_ = v___x_460_;
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_inc(v_a_467_);
lean_dec(v___x_460_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v___x_473_; 
if (v_isShared_471_ == 0)
{
v___x_473_ = v___x_470_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_a_467_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_a_468_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
}
else
{
lean_object* v___x_476_; 
lean_dec_ref(v_f_451_);
v___x_476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_476_, 0, v_b_455_);
lean_ctor_set(v___x_476_, 1, v___y_456_);
return v___x_476_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg___boxed(lean_object* v_f_477_, lean_object* v_as_478_, lean_object* v_i_479_, lean_object* v_stop_480_, lean_object* v_b_481_, lean_object* v___y_482_, lean_object* v___y_483_){
_start:
{
size_t v_i_boxed_484_; size_t v_stop_boxed_485_; lean_object* v_res_486_; 
v_i_boxed_484_ = lean_unbox_usize(v_i_479_);
lean_dec(v_i_479_);
v_stop_boxed_485_ = lean_unbox_usize(v_stop_480_);
lean_dec(v_stop_480_);
v_res_486_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(v_f_477_, v_as_478_, v_i_boxed_484_, v_stop_boxed_485_, v_b_481_, v___y_482_);
lean_dec_ref(v_as_478_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(lean_object* v_env_487_, lean_object* v_attr_488_, lean_object* v_f_489_, lean_object* v___y_490_){
_start:
{
lean_object* v_entries_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v_entries_492_ = l_Lake_OrderedTagAttribute_getAllEntries(v_attr_488_, v_env_487_);
v___x_493_ = lean_box(1);
v___x_494_ = lean_unsigned_to_nat(0u);
v___x_495_ = lean_array_get_size(v_entries_492_);
v___x_496_ = lean_nat_dec_lt(v___x_494_, v___x_495_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; 
lean_dec_ref(v_entries_492_);
lean_dec_ref(v_f_489_);
v___x_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_493_);
lean_ctor_set(v___x_497_, 1, v___y_490_);
return v___x_497_;
}
else
{
size_t v___x_498_; size_t v___x_499_; lean_object* v___x_500_; 
v___x_498_ = ((size_t)0ULL);
v___x_499_ = lean_usize_of_nat(v___x_495_);
v___x_500_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(v_f_489_, v_entries_492_, v___x_498_, v___x_499_, v___x_493_, v___y_490_);
lean_dec_ref(v_entries_492_);
return v___x_500_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg___boxed(lean_object* v_env_501_, lean_object* v_attr_502_, lean_object* v_f_503_, lean_object* v___y_504_, lean_object* v___y_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(v_env_501_, v_attr_502_, v_f_503_, v___y_504_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(lean_object* v___x_510_, size_t v_sz_511_, size_t v_i_512_, lean_object* v_bs_513_, lean_object* v___y_514_){
_start:
{
uint8_t v___x_516_; 
v___x_516_ = lean_usize_dec_lt(v_i_512_, v_sz_511_);
if (v___x_516_ == 0)
{
lean_object* v___x_517_; 
lean_dec(v___x_510_);
v___x_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_517_, 0, v_bs_513_);
lean_ctor_set(v___x_517_, 1, v___y_514_);
return v___x_517_;
}
else
{
lean_object* v_v_518_; lean_object* v_pkg_519_; lean_object* v_name_520_; uint8_t v___x_521_; 
v_v_518_ = lean_array_uget(v_bs_513_, v_i_512_);
v_pkg_519_ = lean_ctor_get(v_v_518_, 0);
v_name_520_ = lean_ctor_get(v_v_518_, 1);
v___x_521_ = lean_name_eq(v_pkg_519_, v___x_510_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; uint8_t v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
lean_inc(v_name_520_);
lean_inc(v_pkg_519_);
lean_dec(v_v_518_);
lean_dec_ref(v_bs_513_);
v___x_522_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__0));
v___x_523_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_520_, v___x_516_);
v___x_524_ = lean_string_append(v___x_522_, v___x_523_);
lean_dec_ref(v___x_523_);
v___x_525_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__1));
v___x_526_ = lean_string_append(v___x_524_, v___x_525_);
v___x_527_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pkg_519_, v___x_516_);
v___x_528_ = lean_string_append(v___x_526_, v___x_527_);
lean_dec_ref(v___x_527_);
v___x_529_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___closed__2));
v___x_530_ = lean_string_append(v___x_528_, v___x_529_);
v___x_531_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_510_, v___x_516_);
v___x_532_ = lean_string_append(v___x_530_, v___x_531_);
lean_dec_ref(v___x_531_);
v___x_533_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_534_ = lean_string_append(v___x_532_, v___x_533_);
v___x_535_ = 3;
v___x_536_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_536_, 0, v___x_534_);
lean_ctor_set_uint8(v___x_536_, sizeof(void*)*1, v___x_535_);
v___x_537_ = lean_array_get_size(v___y_514_);
v___x_538_ = lean_array_push(v___y_514_, v___x_536_);
v___x_539_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_539_, 0, v___x_537_);
lean_ctor_set(v___x_539_, 1, v___x_538_);
return v___x_539_;
}
else
{
lean_object* v___x_540_; lean_object* v_bs_x27_541_; size_t v___x_542_; size_t v___x_543_; lean_object* v___x_544_; 
v___x_540_ = lean_unsigned_to_nat(0u);
v_bs_x27_541_ = lean_array_uset(v_bs_513_, v_i_512_, v___x_540_);
v___x_542_ = ((size_t)1ULL);
v___x_543_ = lean_usize_add(v_i_512_, v___x_542_);
v___x_544_ = lean_array_uset(v_bs_x27_541_, v_i_512_, v_v_518_);
v_i_512_ = v___x_543_;
v_bs_513_ = v___x_544_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4___boxed(lean_object* v___x_546_, lean_object* v_sz_547_, lean_object* v_i_548_, lean_object* v_bs_549_, lean_object* v___y_550_, lean_object* v___y_551_){
_start:
{
size_t v_sz_boxed_552_; size_t v_i_boxed_553_; lean_object* v_res_554_; 
v_sz_boxed_552_ = lean_unbox_usize(v_sz_547_);
lean_dec(v_sz_547_);
v_i_boxed_553_ = lean_unbox_usize(v_i_548_);
lean_dec(v_i_548_);
v_res_554_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(v___x_546_, v_sz_boxed_552_, v_i_boxed_553_, v_bs_549_, v___y_550_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(lean_object* v_env_555_, lean_object* v_opts_556_, lean_object* v_as_557_, size_t v_sz_558_, size_t v_i_559_, lean_object* v_b_560_){
_start:
{
uint8_t v___x_561_; 
v___x_561_ = lean_usize_dec_lt(v_i_559_, v_sz_558_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; 
lean_dec_ref(v_env_555_);
v___x_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_562_, 0, v_b_560_);
return v___x_562_;
}
else
{
lean_object* v___x_563_; lean_object* v_a_564_; lean_object* v___x_565_; 
v___x_563_ = l_Lake_instTypeNameModuleFacetDecl;
v_a_564_ = lean_array_uget_borrowed(v_as_557_, v_i_559_);
lean_inc(v_a_564_);
lean_inc_ref(v_env_555_);
v___x_565_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_555_, v_opts_556_, v___x_563_, v_a_564_);
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v_a_566_; lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_573_; 
lean_dec_ref(v_b_560_);
lean_dec_ref(v_env_555_);
v_a_566_ = lean_ctor_get(v___x_565_, 0);
v_isSharedCheck_573_ = !lean_is_exclusive(v___x_565_);
if (v_isSharedCheck_573_ == 0)
{
v___x_568_ = v___x_565_;
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
else
{
lean_inc(v_a_566_);
lean_dec(v___x_565_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
lean_object* v___x_571_; 
if (v_isShared_569_ == 0)
{
v___x_571_ = v___x_568_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_a_566_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
else
{
lean_object* v_a_574_; lean_object* v_name_575_; lean_object* v_config_576_; lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_587_; 
v_a_574_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_a_574_);
lean_dec_ref_known(v___x_565_, 1);
v_name_575_ = lean_ctor_get(v_a_574_, 0);
v_config_576_ = lean_ctor_get(v_a_574_, 1);
v_isSharedCheck_587_ = !lean_is_exclusive(v_a_574_);
if (v_isSharedCheck_587_ == 0)
{
v___x_578_ = v_a_574_;
v_isShared_579_ = v_isSharedCheck_587_;
goto v_resetjp_577_;
}
else
{
lean_inc(v_config_576_);
lean_inc(v_name_575_);
lean_dec(v_a_574_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_587_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
lean_object* v___x_581_; 
if (v_isShared_579_ == 0)
{
v___x_581_ = v___x_578_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v_name_575_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v_config_576_);
v___x_581_ = v_reuseFailAlloc_586_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
lean_object* v___x_582_; size_t v___x_583_; size_t v___x_584_; 
v___x_582_ = lean_array_push(v_b_560_, v___x_581_);
v___x_583_ = ((size_t)1ULL);
v___x_584_ = lean_usize_add(v_i_559_, v___x_583_);
v_i_559_ = v___x_584_;
v_b_560_ = v___x_582_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12___boxed(lean_object* v_env_588_, lean_object* v_opts_589_, lean_object* v_as_590_, lean_object* v_sz_591_, lean_object* v_i_592_, lean_object* v_b_593_){
_start:
{
size_t v_sz_boxed_594_; size_t v_i_boxed_595_; lean_object* v_res_596_; 
v_sz_boxed_594_ = lean_unbox_usize(v_sz_591_);
lean_dec(v_sz_591_);
v_i_boxed_595_ = lean_unbox_usize(v_i_592_);
lean_dec(v_i_592_);
v_res_596_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(v_env_588_, v_opts_589_, v_as_590_, v_sz_boxed_594_, v_i_boxed_595_, v_b_593_);
lean_dec_ref(v_as_590_);
lean_dec_ref(v_opts_589_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(lean_object* v___x_600_, lean_object* v_as_601_, size_t v_i_602_, size_t v_stop_603_, lean_object* v_b_604_, lean_object* v___y_605_){
_start:
{
lean_object* v_a_608_; lean_object* v_a_609_; uint8_t v___x_613_; 
v___x_613_ = lean_usize_dec_eq(v_i_602_, v_stop_603_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; lean_object* v_name_615_; lean_object* v_kind_616_; lean_object* v_config_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v___x_614_ = lean_array_uget_borrowed(v_as_601_, v_i_602_);
v_name_615_ = lean_ctor_get(v___x_614_, 1);
v_kind_616_ = lean_ctor_get(v___x_614_, 2);
v_config_617_ = lean_ctor_get(v___x_614_, 3);
v___x_618_ = l_Lake_LeanExe_keyword;
v___x_619_ = lean_name_eq(v_kind_616_, v___x_618_);
if (v___x_619_ == 0)
{
v_a_608_ = v_b_604_;
v_a_609_ = v___y_605_;
goto v___jp_607_;
}
else
{
lean_object* v_root_620_; lean_object* v___x_621_; 
v_root_620_ = lean_ctor_get(v_config_617_, 2);
v___x_621_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_b_604_, v_root_620_);
if (lean_obj_tag(v___x_621_) == 1)
{
lean_object* v_val_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; uint8_t v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
lean_dec(v_b_604_);
v_val_622_ = lean_ctor_get(v___x_621_, 0);
lean_inc(v_val_622_);
lean_dec_ref_known(v___x_621_, 1);
v___x_623_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__0));
v___x_624_ = lean_string_append(v___x_600_, v___x_623_);
lean_inc(v_name_615_);
v___x_625_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_615_, v___x_619_);
v___x_626_ = lean_string_append(v___x_624_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_627_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__1));
v___x_628_ = lean_string_append(v___x_626_, v___x_627_);
lean_inc(v_root_620_);
v___x_629_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_root_620_, v___x_619_);
v___x_630_ = lean_string_append(v___x_628_, v___x_629_);
lean_dec_ref(v___x_629_);
v___x_631_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___closed__2));
v___x_632_ = lean_string_append(v___x_630_, v___x_631_);
v___x_633_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_622_, v___x_619_);
v___x_634_ = lean_string_append(v___x_632_, v___x_633_);
lean_dec_ref(v___x_633_);
v___x_635_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_636_ = lean_string_append(v___x_634_, v___x_635_);
v___x_637_ = 3;
v___x_638_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_638_, 0, v___x_636_);
lean_ctor_set_uint8(v___x_638_, sizeof(void*)*1, v___x_637_);
v___x_639_ = lean_array_get_size(v___y_605_);
v___x_640_ = lean_array_push(v___y_605_, v___x_638_);
v___x_641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
return v___x_641_;
}
else
{
lean_object* v___x_642_; 
lean_dec(v___x_621_);
lean_inc(v_name_615_);
lean_inc(v_root_620_);
v___x_642_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_root_620_, v_name_615_, v_b_604_);
v_a_608_ = v___x_642_;
v_a_609_ = v___y_605_;
goto v___jp_607_;
}
}
}
else
{
lean_object* v___x_643_; 
lean_dec_ref(v___x_600_);
v___x_643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_643_, 0, v_b_604_);
lean_ctor_set(v___x_643_, 1, v___y_605_);
return v___x_643_;
}
v___jp_607_:
{
size_t v___x_610_; size_t v___x_611_; 
v___x_610_ = ((size_t)1ULL);
v___x_611_ = lean_usize_add(v_i_602_, v___x_610_);
v_i_602_ = v___x_611_;
v_b_604_ = v_a_608_;
v___y_605_ = v_a_609_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16___boxed(lean_object* v___x_644_, lean_object* v_as_645_, lean_object* v_i_646_, lean_object* v_stop_647_, lean_object* v_b_648_, lean_object* v___y_649_, lean_object* v___y_650_){
_start:
{
size_t v_i_boxed_651_; size_t v_stop_boxed_652_; lean_object* v_res_653_; 
v_i_boxed_651_ = lean_unbox_usize(v_i_646_);
lean_dec(v_i_646_);
v_stop_boxed_652_ = lean_unbox_usize(v_stop_647_);
lean_dec(v_stop_647_);
v_res_653_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(v___x_644_, v_as_645_, v_i_boxed_651_, v_stop_boxed_652_, v_b_648_, v___y_649_);
lean_dec_ref(v_as_645_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(lean_object* v_a_656_, lean_object* v_a_657_, lean_object* v___x_658_, size_t v_sz_659_, size_t v_i_660_, lean_object* v_bs_661_, lean_object* v___y_662_){
_start:
{
uint8_t v___x_664_; 
v___x_664_ = lean_usize_dec_lt(v_i_660_, v_sz_659_);
if (v___x_664_ == 0)
{
lean_object* v___x_665_; 
lean_dec_ref(v___x_658_);
lean_dec_ref(v_a_656_);
v___x_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_665_, 0, v_bs_661_);
lean_ctor_set(v___x_665_, 1, v___y_662_);
return v___x_665_;
}
else
{
lean_object* v_toTreeMap_666_; lean_object* v_v_667_; lean_object* v___x_668_; lean_object* v_bs_x27_669_; lean_object* v_a_671_; lean_object* v_a_672_; lean_object* v___x_677_; 
v_toTreeMap_666_ = lean_ctor_get(v_a_656_, 0);
v_v_667_ = lean_array_uget(v_bs_661_, v_i_660_);
v___x_668_ = lean_unsigned_to_nat(0u);
v_bs_x27_669_ = lean_array_uset(v_bs_661_, v_i_660_, v___x_668_);
v___x_677_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_toTreeMap_666_, v_v_667_);
if (lean_obj_tag(v___x_677_) == 1)
{
lean_object* v_val_678_; lean_object* v_name_679_; 
lean_dec(v_v_667_);
v_val_678_ = lean_ctor_get(v___x_677_, 0);
lean_inc(v_val_678_);
lean_dec_ref_known(v___x_677_, 1);
v_name_679_ = lean_ctor_get(v_val_678_, 1);
lean_inc(v_name_679_);
lean_dec(v_val_678_);
v_a_671_ = v_name_679_;
v_a_672_ = v___y_662_;
goto v___jp_670_;
}
else
{
uint8_t v___x_680_; 
lean_dec(v___x_677_);
v___x_680_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_v_667_, v_a_657_);
if (v___x_680_ == 0)
{
lean_object* v___x_682_; uint8_t v_isShared_683_; uint8_t v_isSharedCheck_697_; 
lean_dec_ref(v_bs_x27_669_);
v_isSharedCheck_697_ = !lean_is_exclusive(v_a_656_);
if (v_isSharedCheck_697_ == 0)
{
lean_object* v_unused_698_; lean_object* v_unused_699_; 
v_unused_698_ = lean_ctor_get(v_a_656_, 1);
lean_dec(v_unused_698_);
v_unused_699_ = lean_ctor_get(v_a_656_, 0);
lean_dec(v_unused_699_);
v___x_682_ = v_a_656_;
v_isShared_683_ = v_isSharedCheck_697_;
goto v_resetjp_681_;
}
else
{
lean_dec(v_a_656_);
v___x_682_ = lean_box(0);
v_isShared_683_ = v_isSharedCheck_697_;
goto v_resetjp_681_;
}
v_resetjp_681_:
{
lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; uint8_t v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_695_; 
v___x_684_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__0));
v___x_685_ = lean_string_append(v___x_658_, v___x_684_);
v___x_686_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_667_, v___x_664_);
v___x_687_ = lean_string_append(v___x_685_, v___x_686_);
lean_dec_ref(v___x_686_);
v___x_688_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__1));
v___x_689_ = lean_string_append(v___x_687_, v___x_688_);
v___x_690_ = 3;
v___x_691_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_691_, 0, v___x_689_);
lean_ctor_set_uint8(v___x_691_, sizeof(void*)*1, v___x_690_);
v___x_692_ = lean_array_get_size(v___y_662_);
v___x_693_ = lean_array_push(v___y_662_, v___x_691_);
if (v_isShared_683_ == 0)
{
lean_ctor_set_tag(v___x_682_, 1);
lean_ctor_set(v___x_682_, 1, v___x_693_);
lean_ctor_set(v___x_682_, 0, v___x_692_);
v___x_695_ = v___x_682_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v___x_692_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v___x_693_);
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
v_a_671_ = v_v_667_;
v_a_672_ = v___y_662_;
goto v___jp_670_;
}
}
v___jp_670_:
{
size_t v___x_673_; size_t v___x_674_; lean_object* v___x_675_; 
v___x_673_ = ((size_t)1ULL);
v___x_674_ = lean_usize_add(v_i_660_, v___x_673_);
v___x_675_ = lean_array_uset(v_bs_x27_669_, v_i_660_, v_a_671_);
v_i_660_ = v___x_674_;
v_bs_661_ = v___x_675_;
v___y_662_ = v_a_672_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___boxed(lean_object* v_a_700_, lean_object* v_a_701_, lean_object* v___x_702_, lean_object* v_sz_703_, lean_object* v_i_704_, lean_object* v_bs_705_, lean_object* v___y_706_, lean_object* v___y_707_){
_start:
{
size_t v_sz_boxed_708_; size_t v_i_boxed_709_; lean_object* v_res_710_; 
v_sz_boxed_708_ = lean_unbox_usize(v_sz_703_);
lean_dec(v_sz_703_);
v_i_boxed_709_ = lean_unbox_usize(v_i_704_);
lean_dec(v_i_704_);
v_res_710_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(v_a_700_, v_a_701_, v___x_702_, v_sz_boxed_708_, v_i_boxed_709_, v_bs_705_, v___y_706_);
lean_dec(v_a_701_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(lean_object* v_a_712_, lean_object* v_a_713_, lean_object* v___x_714_, size_t v_sz_715_, size_t v_i_716_, lean_object* v_bs_717_, lean_object* v___y_718_){
_start:
{
uint8_t v___x_720_; 
v___x_720_ = lean_usize_dec_lt(v_i_716_, v_sz_715_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; 
lean_dec_ref(v___x_714_);
lean_dec_ref(v_a_712_);
v___x_721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_721_, 0, v_bs_717_);
lean_ctor_set(v___x_721_, 1, v___y_718_);
return v___x_721_;
}
else
{
lean_object* v_toTreeMap_722_; lean_object* v_v_723_; lean_object* v___x_724_; lean_object* v_bs_x27_725_; lean_object* v_a_727_; lean_object* v_a_728_; lean_object* v___x_733_; 
v_toTreeMap_722_ = lean_ctor_get(v_a_712_, 0);
v_v_723_ = lean_array_uget(v_bs_717_, v_i_716_);
v___x_724_ = lean_unsigned_to_nat(0u);
v_bs_x27_725_ = lean_array_uset(v_bs_717_, v_i_716_, v___x_724_);
v___x_733_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_toTreeMap_722_, v_v_723_);
if (lean_obj_tag(v___x_733_) == 1)
{
lean_object* v_val_734_; lean_object* v_name_735_; 
lean_dec(v_v_723_);
v_val_734_ = lean_ctor_get(v___x_733_, 0);
lean_inc(v_val_734_);
lean_dec_ref_known(v___x_733_, 1);
v_name_735_ = lean_ctor_get(v_val_734_, 1);
lean_inc(v_name_735_);
lean_dec(v_val_734_);
v_a_727_ = v_name_735_;
v_a_728_ = v___y_718_;
goto v___jp_726_;
}
else
{
uint8_t v___x_736_; 
lean_dec(v___x_733_);
v___x_736_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_v_723_, v_a_713_);
if (v___x_736_ == 0)
{
lean_object* v___x_738_; uint8_t v_isShared_739_; uint8_t v_isSharedCheck_753_; 
lean_dec_ref(v_bs_x27_725_);
v_isSharedCheck_753_ = !lean_is_exclusive(v_a_712_);
if (v_isSharedCheck_753_ == 0)
{
lean_object* v_unused_754_; lean_object* v_unused_755_; 
v_unused_754_ = lean_ctor_get(v_a_712_, 1);
lean_dec(v_unused_754_);
v_unused_755_ = lean_ctor_get(v_a_712_, 0);
lean_dec(v_unused_755_);
v___x_738_ = v_a_712_;
v_isShared_739_ = v_isSharedCheck_753_;
goto v_resetjp_737_;
}
else
{
lean_dec(v_a_712_);
v___x_738_ = lean_box(0);
v_isShared_739_ = v_isSharedCheck_753_;
goto v_resetjp_737_;
}
v_resetjp_737_:
{
lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; uint8_t v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_751_; 
v___x_740_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11___closed__0));
v___x_741_ = lean_string_append(v___x_714_, v___x_740_);
v___x_742_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_723_, v___x_720_);
v___x_743_ = lean_string_append(v___x_741_, v___x_742_);
lean_dec_ref(v___x_742_);
v___x_744_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___closed__0));
v___x_745_ = lean_string_append(v___x_743_, v___x_744_);
v___x_746_ = 3;
v___x_747_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_747_, 0, v___x_745_);
lean_ctor_set_uint8(v___x_747_, sizeof(void*)*1, v___x_746_);
v___x_748_ = lean_array_get_size(v___y_718_);
v___x_749_ = lean_array_push(v___y_718_, v___x_747_);
if (v_isShared_739_ == 0)
{
lean_ctor_set_tag(v___x_738_, 1);
lean_ctor_set(v___x_738_, 1, v___x_749_);
lean_ctor_set(v___x_738_, 0, v___x_748_);
v___x_751_ = v___x_738_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_748_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v___x_749_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
else
{
v_a_727_ = v_v_723_;
v_a_728_ = v___y_718_;
goto v___jp_726_;
}
}
v___jp_726_:
{
size_t v___x_729_; size_t v___x_730_; lean_object* v___x_731_; 
v___x_729_ = ((size_t)1ULL);
v___x_730_ = lean_usize_add(v_i_716_, v___x_729_);
v___x_731_ = lean_array_uset(v_bs_x27_725_, v_i_716_, v_a_727_);
v_i_716_ = v___x_730_;
v_bs_717_ = v___x_731_;
v___y_718_ = v_a_728_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15___boxed(lean_object* v_a_756_, lean_object* v_a_757_, lean_object* v___x_758_, lean_object* v_sz_759_, lean_object* v_i_760_, lean_object* v_bs_761_, lean_object* v___y_762_, lean_object* v___y_763_){
_start:
{
size_t v_sz_boxed_764_; size_t v_i_boxed_765_; lean_object* v_res_766_; 
v_sz_boxed_764_ = lean_unbox_usize(v_sz_759_);
lean_dec(v_sz_759_);
v_i_boxed_765_ = lean_unbox_usize(v_i_760_);
lean_dec(v_i_760_);
v_res_766_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(v_a_756_, v_a_757_, v___x_758_, v_sz_boxed_764_, v_i_boxed_765_, v_bs_761_, v___y_762_);
lean_dec(v_a_757_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(lean_object* v_a_768_, lean_object* v___x_769_, size_t v_sz_770_, size_t v_i_771_, lean_object* v_bs_772_, lean_object* v___y_773_){
_start:
{
uint8_t v___x_775_; 
v___x_775_ = lean_usize_dec_lt(v_i_771_, v_sz_770_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; 
lean_dec_ref(v___x_769_);
v___x_776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_776_, 0, v_bs_772_);
lean_ctor_set(v___x_776_, 1, v___y_773_);
return v___x_776_;
}
else
{
lean_object* v_v_777_; lean_object* v___x_778_; 
v_v_777_ = lean_array_uget_borrowed(v_bs_772_, v_i_771_);
v___x_778_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_a_768_, v_v_777_);
if (lean_obj_tag(v___x_778_) == 1)
{
lean_object* v_val_779_; lean_object* v___x_780_; lean_object* v_bs_x27_781_; size_t v___x_782_; size_t v___x_783_; lean_object* v___x_784_; 
v_val_779_ = lean_ctor_get(v___x_778_, 0);
lean_inc(v_val_779_);
lean_dec_ref_known(v___x_778_, 1);
v___x_780_ = lean_unsigned_to_nat(0u);
v_bs_x27_781_ = lean_array_uset(v_bs_772_, v_i_771_, v___x_780_);
v___x_782_ = ((size_t)1ULL);
v___x_783_ = lean_usize_add(v_i_771_, v___x_782_);
v___x_784_ = lean_array_uset(v_bs_x27_781_, v_i_771_, v_val_779_);
v_i_771_ = v___x_783_;
v_bs_772_ = v___x_784_;
goto _start;
}
else
{
lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; 
lean_inc(v_v_777_);
lean_dec(v___x_778_);
lean_dec_ref(v_bs_772_);
v___x_786_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___closed__0));
v___x_787_ = lean_string_append(v___x_769_, v___x_786_);
v___x_788_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_777_, v___x_775_);
v___x_789_ = lean_string_append(v___x_787_, v___x_788_);
lean_dec_ref(v___x_788_);
v___x_790_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6___closed__1));
v___x_791_ = lean_string_append(v___x_789_, v___x_790_);
v___x_792_ = 3;
v___x_793_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_793_, 0, v___x_791_);
lean_ctor_set_uint8(v___x_793_, sizeof(void*)*1, v___x_792_);
v___x_794_ = lean_array_get_size(v___y_773_);
v___x_795_ = lean_array_push(v___y_773_, v___x_793_);
v___x_796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_794_);
lean_ctor_set(v___x_796_, 1, v___x_795_);
return v___x_796_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8___boxed(lean_object* v_a_797_, lean_object* v___x_798_, lean_object* v_sz_799_, lean_object* v_i_800_, lean_object* v_bs_801_, lean_object* v___y_802_, lean_object* v___y_803_){
_start:
{
size_t v_sz_boxed_804_; size_t v_i_boxed_805_; lean_object* v_res_806_; 
v_sz_boxed_804_ = lean_unbox_usize(v_sz_799_);
lean_dec(v_sz_799_);
v_i_boxed_805_ = lean_unbox_usize(v_i_800_);
lean_dec(v_i_800_);
v_res_806_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(v_a_797_, v___x_798_, v_sz_boxed_804_, v_i_boxed_805_, v_bs_801_, v___y_802_);
lean_dec(v_a_797_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(lean_object* v_env_807_, lean_object* v_opts_808_, size_t v_sz_809_, size_t v_i_810_, lean_object* v_bs_811_){
_start:
{
uint8_t v___x_812_; 
v___x_812_ = lean_usize_dec_lt(v_i_810_, v_sz_809_);
if (v___x_812_ == 0)
{
lean_object* v___x_813_; 
lean_dec_ref(v_env_807_);
v___x_813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_813_, 0, v_bs_811_);
return v___x_813_;
}
else
{
lean_object* v___x_814_; lean_object* v_v_815_; lean_object* v___x_816_; 
v___x_814_ = l_Lake_instImpl_00___x40_Lake_Config_Dependency_35947708____hygCtx___hyg_24_;
v_v_815_ = lean_array_uget_borrowed(v_bs_811_, v_i_810_);
lean_inc(v_v_815_);
lean_inc_ref(v_env_807_);
v___x_816_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_807_, v_opts_808_, v___x_814_, v_v_815_);
if (lean_obj_tag(v___x_816_) == 0)
{
lean_object* v_a_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_824_; 
lean_dec_ref(v_bs_811_);
lean_dec_ref(v_env_807_);
v_a_817_ = lean_ctor_get(v___x_816_, 0);
v_isSharedCheck_824_ = !lean_is_exclusive(v___x_816_);
if (v_isSharedCheck_824_ == 0)
{
v___x_819_ = v___x_816_;
v_isShared_820_ = v_isSharedCheck_824_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_a_817_);
lean_dec(v___x_816_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_824_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_822_; 
if (v_isShared_820_ == 0)
{
v___x_822_ = v___x_819_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_a_817_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
else
{
lean_object* v_a_825_; lean_object* v___x_826_; lean_object* v_bs_x27_827_; size_t v___x_828_; size_t v___x_829_; lean_object* v___x_830_; 
v_a_825_ = lean_ctor_get(v___x_816_, 0);
lean_inc(v_a_825_);
lean_dec_ref_known(v___x_816_, 1);
v___x_826_ = lean_unsigned_to_nat(0u);
v_bs_x27_827_ = lean_array_uset(v_bs_811_, v_i_810_, v___x_826_);
v___x_828_ = ((size_t)1ULL);
v___x_829_ = lean_usize_add(v_i_810_, v___x_828_);
v___x_830_ = lean_array_uset(v_bs_x27_827_, v_i_810_, v_a_825_);
v_i_810_ = v___x_829_;
v_bs_811_ = v___x_830_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10___boxed(lean_object* v_env_832_, lean_object* v_opts_833_, lean_object* v_sz_834_, lean_object* v_i_835_, lean_object* v_bs_836_){
_start:
{
size_t v_sz_boxed_837_; size_t v_i_boxed_838_; lean_object* v_res_839_; 
v_sz_boxed_837_ = lean_unbox_usize(v_sz_834_);
lean_dec(v_sz_834_);
v_i_boxed_838_ = lean_unbox_usize(v_i_835_);
lean_dec(v_i_835_);
v_res_839_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(v_env_832_, v_opts_833_, v_sz_boxed_837_, v_i_boxed_838_, v_bs_836_);
lean_dec_ref(v_opts_833_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(lean_object* v_env_840_, lean_object* v_opts_841_, lean_object* v_as_842_, size_t v_sz_843_, size_t v_i_844_, lean_object* v_b_845_){
_start:
{
uint8_t v___x_846_; 
v___x_846_ = lean_usize_dec_lt(v_i_844_, v_sz_843_);
if (v___x_846_ == 0)
{
lean_object* v___x_847_; 
lean_dec_ref(v_env_840_);
v___x_847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_847_, 0, v_b_845_);
return v___x_847_;
}
else
{
lean_object* v___x_848_; lean_object* v_a_849_; lean_object* v___x_850_; 
v___x_848_ = l_Lake_instTypeNamePackageFacetDecl;
v_a_849_ = lean_array_uget_borrowed(v_as_842_, v_i_844_);
lean_inc(v_a_849_);
lean_inc_ref(v_env_840_);
v___x_850_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_840_, v_opts_841_, v___x_848_, v_a_849_);
if (lean_obj_tag(v___x_850_) == 0)
{
lean_object* v_a_851_; lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_858_; 
lean_dec_ref(v_b_845_);
lean_dec_ref(v_env_840_);
v_a_851_ = lean_ctor_get(v___x_850_, 0);
v_isSharedCheck_858_ = !lean_is_exclusive(v___x_850_);
if (v_isSharedCheck_858_ == 0)
{
v___x_853_ = v___x_850_;
v_isShared_854_ = v_isSharedCheck_858_;
goto v_resetjp_852_;
}
else
{
lean_inc(v_a_851_);
lean_dec(v___x_850_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_858_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v___x_856_; 
if (v_isShared_854_ == 0)
{
v___x_856_ = v___x_853_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_a_851_);
v___x_856_ = v_reuseFailAlloc_857_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
return v___x_856_;
}
}
}
else
{
lean_object* v_a_859_; lean_object* v_name_860_; lean_object* v_config_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_872_; 
v_a_859_ = lean_ctor_get(v___x_850_, 0);
lean_inc(v_a_859_);
lean_dec_ref_known(v___x_850_, 1);
v_name_860_ = lean_ctor_get(v_a_859_, 0);
v_config_861_ = lean_ctor_get(v_a_859_, 1);
v_isSharedCheck_872_ = !lean_is_exclusive(v_a_859_);
if (v_isSharedCheck_872_ == 0)
{
v___x_863_ = v_a_859_;
v_isShared_864_ = v_isSharedCheck_872_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_config_861_);
lean_inc(v_name_860_);
lean_dec(v_a_859_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_872_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_866_; 
if (v_isShared_864_ == 0)
{
v___x_866_ = v___x_863_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v_name_860_);
lean_ctor_set(v_reuseFailAlloc_871_, 1, v_config_861_);
v___x_866_ = v_reuseFailAlloc_871_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_867_; size_t v___x_868_; size_t v___x_869_; 
v___x_867_ = lean_array_push(v_b_845_, v___x_866_);
v___x_868_ = ((size_t)1ULL);
v___x_869_ = lean_usize_add(v_i_844_, v___x_868_);
v_i_844_ = v___x_869_;
v_b_845_ = v___x_867_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13___boxed(lean_object* v_env_873_, lean_object* v_opts_874_, lean_object* v_as_875_, lean_object* v_sz_876_, lean_object* v_i_877_, lean_object* v_b_878_){
_start:
{
size_t v_sz_boxed_879_; size_t v_i_boxed_880_; lean_object* v_res_881_; 
v_sz_boxed_879_ = lean_unbox_usize(v_sz_876_);
lean_dec(v_sz_876_);
v_i_boxed_880_ = lean_unbox_usize(v_i_877_);
lean_dec(v_i_877_);
v_res_881_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(v_env_873_, v_opts_874_, v_as_875_, v_sz_boxed_879_, v_i_boxed_880_, v_b_878_);
lean_dec_ref(v_as_875_);
lean_dec_ref(v_opts_874_);
return v_res_881_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(lean_object* v_env_882_, lean_object* v_opts_883_, lean_object* v_as_884_, size_t v_sz_885_, size_t v_i_886_, lean_object* v_b_887_){
_start:
{
uint8_t v___x_888_; 
v___x_888_ = lean_usize_dec_lt(v_i_886_, v_sz_885_);
if (v___x_888_ == 0)
{
lean_object* v___x_889_; 
lean_dec_ref(v_env_882_);
v___x_889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_889_, 0, v_b_887_);
return v___x_889_;
}
else
{
lean_object* v___x_890_; lean_object* v_a_891_; lean_object* v___x_892_; 
v___x_890_ = l_Lake_instTypeNameLibraryFacetDecl;
v_a_891_ = lean_array_uget_borrowed(v_as_884_, v_i_886_);
lean_inc(v_a_891_);
lean_inc_ref(v_env_882_);
v___x_892_ = l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg(v_env_882_, v_opts_883_, v___x_890_, v_a_891_);
if (lean_obj_tag(v___x_892_) == 0)
{
lean_object* v_a_893_; lean_object* v___x_895_; uint8_t v_isShared_896_; uint8_t v_isSharedCheck_900_; 
lean_dec_ref(v_b_887_);
lean_dec_ref(v_env_882_);
v_a_893_ = lean_ctor_get(v___x_892_, 0);
v_isSharedCheck_900_ = !lean_is_exclusive(v___x_892_);
if (v_isSharedCheck_900_ == 0)
{
v___x_895_ = v___x_892_;
v_isShared_896_ = v_isSharedCheck_900_;
goto v_resetjp_894_;
}
else
{
lean_inc(v_a_893_);
lean_dec(v___x_892_);
v___x_895_ = lean_box(0);
v_isShared_896_ = v_isSharedCheck_900_;
goto v_resetjp_894_;
}
v_resetjp_894_:
{
lean_object* v___x_898_; 
if (v_isShared_896_ == 0)
{
v___x_898_ = v___x_895_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v_a_893_);
v___x_898_ = v_reuseFailAlloc_899_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
return v___x_898_;
}
}
}
else
{
lean_object* v_a_901_; lean_object* v_name_902_; lean_object* v_config_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_914_; 
v_a_901_ = lean_ctor_get(v___x_892_, 0);
lean_inc(v_a_901_);
lean_dec_ref_known(v___x_892_, 1);
v_name_902_ = lean_ctor_get(v_a_901_, 0);
v_config_903_ = lean_ctor_get(v_a_901_, 1);
v_isSharedCheck_914_ = !lean_is_exclusive(v_a_901_);
if (v_isSharedCheck_914_ == 0)
{
v___x_905_ = v_a_901_;
v_isShared_906_ = v_isSharedCheck_914_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_config_903_);
lean_inc(v_name_902_);
lean_dec(v_a_901_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_914_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___x_908_; 
if (v_isShared_906_ == 0)
{
v___x_908_ = v___x_905_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_name_902_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v_config_903_);
v___x_908_ = v_reuseFailAlloc_913_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
lean_object* v___x_909_; size_t v___x_910_; size_t v___x_911_; 
v___x_909_ = lean_array_push(v_b_887_, v___x_908_);
v___x_910_ = ((size_t)1ULL);
v___x_911_ = lean_usize_add(v_i_886_, v___x_910_);
v_i_886_ = v___x_911_;
v_b_887_ = v___x_909_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14___boxed(lean_object* v_env_915_, lean_object* v_opts_916_, lean_object* v_as_917_, lean_object* v_sz_918_, lean_object* v_i_919_, lean_object* v_b_920_){
_start:
{
size_t v_sz_boxed_921_; size_t v_i_boxed_922_; lean_object* v_res_923_; 
v_sz_boxed_921_ = lean_unbox_usize(v_sz_918_);
lean_dec(v_sz_918_);
v_i_boxed_922_ = lean_unbox_usize(v_i_919_);
lean_dec(v_i_919_);
v_res_923_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(v_env_915_, v_opts_916_, v_as_917_, v_sz_boxed_921_, v_i_boxed_922_, v_b_920_);
lean_dec_ref(v_as_917_);
lean_dec_ref(v_opts_916_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(lean_object* v_t_924_, lean_object* v_k_925_){
_start:
{
if (lean_obj_tag(v_t_924_) == 0)
{
lean_object* v_k_926_; lean_object* v_v_927_; lean_object* v_l_928_; lean_object* v_r_929_; uint8_t v___x_930_; 
v_k_926_ = lean_ctor_get(v_t_924_, 1);
v_v_927_ = lean_ctor_get(v_t_924_, 2);
v_l_928_ = lean_ctor_get(v_t_924_, 3);
v_r_929_ = lean_ctor_get(v_t_924_, 4);
v___x_930_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_925_, v_k_926_);
switch(v___x_930_)
{
case 0:
{
v_t_924_ = v_l_928_;
goto _start;
}
case 1:
{
lean_object* v___x_932_; 
lean_inc(v_v_927_);
v___x_932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_932_, 0, v_v_927_);
return v___x_932_;
}
default: 
{
v_t_924_ = v_r_929_;
goto _start;
}
}
}
else
{
lean_object* v___x_934_; 
v___x_934_ = lean_box(0);
return v___x_934_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg___boxed(lean_object* v_t_935_, lean_object* v_k_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(v_t_935_, v_k_936_);
lean_dec(v_k_936_);
lean_dec(v_t_935_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(lean_object* v_k_938_, lean_object* v_v_939_, lean_object* v_t_940_){
_start:
{
if (lean_obj_tag(v_t_940_) == 0)
{
lean_object* v_size_941_; lean_object* v_k_942_; lean_object* v_v_943_; lean_object* v_l_944_; lean_object* v_r_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_1225_; 
v_size_941_ = lean_ctor_get(v_t_940_, 0);
v_k_942_ = lean_ctor_get(v_t_940_, 1);
v_v_943_ = lean_ctor_get(v_t_940_, 2);
v_l_944_ = lean_ctor_get(v_t_940_, 3);
v_r_945_ = lean_ctor_get(v_t_940_, 4);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_t_940_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_947_ = v_t_940_;
v_isShared_948_ = v_isSharedCheck_1225_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_r_945_);
lean_inc(v_l_944_);
lean_inc(v_v_943_);
lean_inc(v_k_942_);
lean_inc(v_size_941_);
lean_dec(v_t_940_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_1225_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
uint8_t v___x_949_; 
v___x_949_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_938_, v_k_942_);
switch(v___x_949_)
{
case 0:
{
lean_object* v_impl_950_; lean_object* v___x_951_; 
lean_dec(v_size_941_);
v_impl_950_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_k_938_, v_v_939_, v_l_944_);
v___x_951_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_945_) == 0)
{
lean_object* v_size_952_; lean_object* v_size_953_; lean_object* v_k_954_; lean_object* v_v_955_; lean_object* v_l_956_; lean_object* v_r_957_; lean_object* v___x_958_; lean_object* v___x_959_; uint8_t v___x_960_; 
v_size_952_ = lean_ctor_get(v_r_945_, 0);
v_size_953_ = lean_ctor_get(v_impl_950_, 0);
v_k_954_ = lean_ctor_get(v_impl_950_, 1);
v_v_955_ = lean_ctor_get(v_impl_950_, 2);
v_l_956_ = lean_ctor_get(v_impl_950_, 3);
v_r_957_ = lean_ctor_get(v_impl_950_, 4);
lean_inc(v_r_957_);
v___x_958_ = lean_unsigned_to_nat(3u);
v___x_959_ = lean_nat_mul(v___x_958_, v_size_952_);
v___x_960_ = lean_nat_dec_lt(v___x_959_, v_size_953_);
lean_dec(v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_964_; 
lean_dec(v_r_957_);
v___x_961_ = lean_nat_add(v___x_951_, v_size_953_);
v___x_962_ = lean_nat_add(v___x_961_, v_size_952_);
lean_dec(v___x_961_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 3, v_impl_950_);
lean_ctor_set(v___x_947_, 0, v___x_962_);
v___x_964_ = v___x_947_;
goto v_reusejp_963_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v___x_962_);
lean_ctor_set(v_reuseFailAlloc_965_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_965_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_965_, 3, v_impl_950_);
lean_ctor_set(v_reuseFailAlloc_965_, 4, v_r_945_);
v___x_964_ = v_reuseFailAlloc_965_;
goto v_reusejp_963_;
}
v_reusejp_963_:
{
return v___x_964_;
}
}
else
{
lean_object* v___x_967_; uint8_t v_isShared_968_; uint8_t v_isSharedCheck_1031_; 
lean_inc(v_l_956_);
lean_inc(v_v_955_);
lean_inc(v_k_954_);
lean_inc(v_size_953_);
v_isSharedCheck_1031_ = !lean_is_exclusive(v_impl_950_);
if (v_isSharedCheck_1031_ == 0)
{
lean_object* v_unused_1032_; lean_object* v_unused_1033_; lean_object* v_unused_1034_; lean_object* v_unused_1035_; lean_object* v_unused_1036_; 
v_unused_1032_ = lean_ctor_get(v_impl_950_, 4);
lean_dec(v_unused_1032_);
v_unused_1033_ = lean_ctor_get(v_impl_950_, 3);
lean_dec(v_unused_1033_);
v_unused_1034_ = lean_ctor_get(v_impl_950_, 2);
lean_dec(v_unused_1034_);
v_unused_1035_ = lean_ctor_get(v_impl_950_, 1);
lean_dec(v_unused_1035_);
v_unused_1036_ = lean_ctor_get(v_impl_950_, 0);
lean_dec(v_unused_1036_);
v___x_967_ = v_impl_950_;
v_isShared_968_ = v_isSharedCheck_1031_;
goto v_resetjp_966_;
}
else
{
lean_dec(v_impl_950_);
v___x_967_ = lean_box(0);
v_isShared_968_ = v_isSharedCheck_1031_;
goto v_resetjp_966_;
}
v_resetjp_966_:
{
lean_object* v_size_969_; lean_object* v_size_970_; lean_object* v_k_971_; lean_object* v_v_972_; lean_object* v_l_973_; lean_object* v_r_974_; lean_object* v___x_975_; lean_object* v___x_976_; uint8_t v___x_977_; 
v_size_969_ = lean_ctor_get(v_l_956_, 0);
v_size_970_ = lean_ctor_get(v_r_957_, 0);
v_k_971_ = lean_ctor_get(v_r_957_, 1);
v_v_972_ = lean_ctor_get(v_r_957_, 2);
v_l_973_ = lean_ctor_get(v_r_957_, 3);
v_r_974_ = lean_ctor_get(v_r_957_, 4);
v___x_975_ = lean_unsigned_to_nat(2u);
v___x_976_ = lean_nat_mul(v___x_975_, v_size_969_);
v___x_977_ = lean_nat_dec_lt(v_size_970_, v___x_976_);
lean_dec(v___x_976_);
if (v___x_977_ == 0)
{
lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_1006_; 
lean_inc(v_r_974_);
lean_inc(v_l_973_);
lean_inc(v_v_972_);
lean_inc(v_k_971_);
v_isSharedCheck_1006_ = !lean_is_exclusive(v_r_957_);
if (v_isSharedCheck_1006_ == 0)
{
lean_object* v_unused_1007_; lean_object* v_unused_1008_; lean_object* v_unused_1009_; lean_object* v_unused_1010_; lean_object* v_unused_1011_; 
v_unused_1007_ = lean_ctor_get(v_r_957_, 4);
lean_dec(v_unused_1007_);
v_unused_1008_ = lean_ctor_get(v_r_957_, 3);
lean_dec(v_unused_1008_);
v_unused_1009_ = lean_ctor_get(v_r_957_, 2);
lean_dec(v_unused_1009_);
v_unused_1010_ = lean_ctor_get(v_r_957_, 1);
lean_dec(v_unused_1010_);
v_unused_1011_ = lean_ctor_get(v_r_957_, 0);
lean_dec(v_unused_1011_);
v___x_979_ = v_r_957_;
v_isShared_980_ = v_isSharedCheck_1006_;
goto v_resetjp_978_;
}
else
{
lean_dec(v_r_957_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_1006_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___y_984_; lean_object* v___y_985_; lean_object* v___y_986_; lean_object* v___x_994_; lean_object* v___y_996_; 
v___x_981_ = lean_nat_add(v___x_951_, v_size_953_);
lean_dec(v_size_953_);
v___x_982_ = lean_nat_add(v___x_981_, v_size_952_);
lean_dec(v___x_981_);
v___x_994_ = lean_nat_add(v___x_951_, v_size_969_);
if (lean_obj_tag(v_l_973_) == 0)
{
lean_object* v_size_1004_; 
v_size_1004_ = lean_ctor_get(v_l_973_, 0);
lean_inc(v_size_1004_);
v___y_996_ = v_size_1004_;
goto v___jp_995_;
}
else
{
lean_object* v___x_1005_; 
v___x_1005_ = lean_unsigned_to_nat(0u);
v___y_996_ = v___x_1005_;
goto v___jp_995_;
}
v___jp_983_:
{
lean_object* v___x_987_; lean_object* v___x_989_; 
v___x_987_ = lean_nat_add(v___y_984_, v___y_986_);
lean_dec(v___y_986_);
lean_dec(v___y_984_);
if (v_isShared_980_ == 0)
{
lean_ctor_set(v___x_979_, 4, v_r_945_);
lean_ctor_set(v___x_979_, 3, v_r_974_);
lean_ctor_set(v___x_979_, 2, v_v_943_);
lean_ctor_set(v___x_979_, 1, v_k_942_);
lean_ctor_set(v___x_979_, 0, v___x_987_);
v___x_989_ = v___x_979_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v___x_987_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_993_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_993_, 3, v_r_974_);
lean_ctor_set(v_reuseFailAlloc_993_, 4, v_r_945_);
v___x_989_ = v_reuseFailAlloc_993_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
lean_object* v___x_991_; 
if (v_isShared_968_ == 0)
{
lean_ctor_set(v___x_967_, 4, v___x_989_);
lean_ctor_set(v___x_967_, 3, v___y_985_);
lean_ctor_set(v___x_967_, 2, v_v_972_);
lean_ctor_set(v___x_967_, 1, v_k_971_);
lean_ctor_set(v___x_967_, 0, v___x_982_);
v___x_991_ = v___x_967_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v___x_982_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v_k_971_);
lean_ctor_set(v_reuseFailAlloc_992_, 2, v_v_972_);
lean_ctor_set(v_reuseFailAlloc_992_, 3, v___y_985_);
lean_ctor_set(v_reuseFailAlloc_992_, 4, v___x_989_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
return v___x_991_;
}
}
}
v___jp_995_:
{
lean_object* v___x_997_; lean_object* v___x_999_; 
v___x_997_ = lean_nat_add(v___x_994_, v___y_996_);
lean_dec(v___y_996_);
lean_dec(v___x_994_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v_l_973_);
lean_ctor_set(v___x_947_, 3, v_l_956_);
lean_ctor_set(v___x_947_, 2, v_v_955_);
lean_ctor_set(v___x_947_, 1, v_k_954_);
lean_ctor_set(v___x_947_, 0, v___x_997_);
v___x_999_ = v___x_947_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_997_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v_k_954_);
lean_ctor_set(v_reuseFailAlloc_1003_, 2, v_v_955_);
lean_ctor_set(v_reuseFailAlloc_1003_, 3, v_l_956_);
lean_ctor_set(v_reuseFailAlloc_1003_, 4, v_l_973_);
v___x_999_ = v_reuseFailAlloc_1003_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
lean_object* v___x_1000_; 
v___x_1000_ = lean_nat_add(v___x_951_, v_size_952_);
if (lean_obj_tag(v_r_974_) == 0)
{
lean_object* v_size_1001_; 
v_size_1001_ = lean_ctor_get(v_r_974_, 0);
lean_inc(v_size_1001_);
v___y_984_ = v___x_1000_;
v___y_985_ = v___x_999_;
v___y_986_ = v_size_1001_;
goto v___jp_983_;
}
else
{
lean_object* v___x_1002_; 
v___x_1002_ = lean_unsigned_to_nat(0u);
v___y_984_ = v___x_1000_;
v___y_985_ = v___x_999_;
v___y_986_ = v___x_1002_;
goto v___jp_983_;
}
}
}
}
}
else
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1017_; 
lean_del_object(v___x_947_);
v___x_1012_ = lean_nat_add(v___x_951_, v_size_953_);
lean_dec(v_size_953_);
v___x_1013_ = lean_nat_add(v___x_1012_, v_size_952_);
lean_dec(v___x_1012_);
v___x_1014_ = lean_nat_add(v___x_951_, v_size_952_);
v___x_1015_ = lean_nat_add(v___x_1014_, v_size_970_);
lean_dec(v___x_1014_);
lean_inc_ref(v_r_945_);
if (v_isShared_968_ == 0)
{
lean_ctor_set(v___x_967_, 4, v_r_945_);
lean_ctor_set(v___x_967_, 3, v_r_957_);
lean_ctor_set(v___x_967_, 2, v_v_943_);
lean_ctor_set(v___x_967_, 1, v_k_942_);
lean_ctor_set(v___x_967_, 0, v___x_1015_);
v___x_1017_ = v___x_967_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v___x_1015_);
lean_ctor_set(v_reuseFailAlloc_1030_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1030_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1030_, 3, v_r_957_);
lean_ctor_set(v_reuseFailAlloc_1030_, 4, v_r_945_);
v___x_1017_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1024_; 
v_isSharedCheck_1024_ = !lean_is_exclusive(v_r_945_);
if (v_isSharedCheck_1024_ == 0)
{
lean_object* v_unused_1025_; lean_object* v_unused_1026_; lean_object* v_unused_1027_; lean_object* v_unused_1028_; lean_object* v_unused_1029_; 
v_unused_1025_ = lean_ctor_get(v_r_945_, 4);
lean_dec(v_unused_1025_);
v_unused_1026_ = lean_ctor_get(v_r_945_, 3);
lean_dec(v_unused_1026_);
v_unused_1027_ = lean_ctor_get(v_r_945_, 2);
lean_dec(v_unused_1027_);
v_unused_1028_ = lean_ctor_get(v_r_945_, 1);
lean_dec(v_unused_1028_);
v_unused_1029_ = lean_ctor_get(v_r_945_, 0);
lean_dec(v_unused_1029_);
v___x_1019_ = v_r_945_;
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
else
{
lean_dec(v_r_945_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1024_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1022_; 
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 4, v___x_1017_);
lean_ctor_set(v___x_1019_, 3, v_l_956_);
lean_ctor_set(v___x_1019_, 2, v_v_955_);
lean_ctor_set(v___x_1019_, 1, v_k_954_);
lean_ctor_set(v___x_1019_, 0, v___x_1013_);
v___x_1022_ = v___x_1019_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v___x_1013_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v_k_954_);
lean_ctor_set(v_reuseFailAlloc_1023_, 2, v_v_955_);
lean_ctor_set(v_reuseFailAlloc_1023_, 3, v_l_956_);
lean_ctor_set(v_reuseFailAlloc_1023_, 4, v___x_1017_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1037_; 
v_l_1037_ = lean_ctor_get(v_impl_950_, 3);
if (lean_obj_tag(v_l_1037_) == 0)
{
lean_object* v_r_1038_; lean_object* v_k_1039_; lean_object* v_v_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1051_; 
lean_inc_ref(v_l_1037_);
v_r_1038_ = lean_ctor_get(v_impl_950_, 4);
v_k_1039_ = lean_ctor_get(v_impl_950_, 1);
v_v_1040_ = lean_ctor_get(v_impl_950_, 2);
v_isSharedCheck_1051_ = !lean_is_exclusive(v_impl_950_);
if (v_isSharedCheck_1051_ == 0)
{
lean_object* v_unused_1052_; lean_object* v_unused_1053_; 
v_unused_1052_ = lean_ctor_get(v_impl_950_, 3);
lean_dec(v_unused_1052_);
v_unused_1053_ = lean_ctor_get(v_impl_950_, 0);
lean_dec(v_unused_1053_);
v___x_1042_ = v_impl_950_;
v_isShared_1043_ = v_isSharedCheck_1051_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_r_1038_);
lean_inc(v_v_1040_);
lean_inc(v_k_1039_);
lean_dec(v_impl_950_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1051_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___x_1044_; lean_object* v___x_1046_; 
v___x_1044_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1038_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set(v___x_1042_, 3, v_r_1038_);
lean_ctor_set(v___x_1042_, 2, v_v_943_);
lean_ctor_set(v___x_1042_, 1, v_k_942_);
lean_ctor_set(v___x_1042_, 0, v___x_951_);
v___x_1046_ = v___x_1042_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_1050_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1050_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1050_, 3, v_r_1038_);
lean_ctor_set(v_reuseFailAlloc_1050_, 4, v_r_1038_);
v___x_1046_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
lean_object* v___x_1048_; 
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v___x_1046_);
lean_ctor_set(v___x_947_, 3, v_l_1037_);
lean_ctor_set(v___x_947_, 2, v_v_1040_);
lean_ctor_set(v___x_947_, 1, v_k_1039_);
lean_ctor_set(v___x_947_, 0, v___x_1044_);
v___x_1048_ = v___x_947_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v___x_1044_);
lean_ctor_set(v_reuseFailAlloc_1049_, 1, v_k_1039_);
lean_ctor_set(v_reuseFailAlloc_1049_, 2, v_v_1040_);
lean_ctor_set(v_reuseFailAlloc_1049_, 3, v_l_1037_);
lean_ctor_set(v_reuseFailAlloc_1049_, 4, v___x_1046_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
}
}
else
{
lean_object* v_r_1054_; 
v_r_1054_ = lean_ctor_get(v_impl_950_, 4);
lean_inc(v_r_1054_);
if (lean_obj_tag(v_r_1054_) == 0)
{
lean_object* v_k_1055_; lean_object* v_v_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1079_; 
lean_inc(v_l_1037_);
v_k_1055_ = lean_ctor_get(v_impl_950_, 1);
v_v_1056_ = lean_ctor_get(v_impl_950_, 2);
v_isSharedCheck_1079_ = !lean_is_exclusive(v_impl_950_);
if (v_isSharedCheck_1079_ == 0)
{
lean_object* v_unused_1080_; lean_object* v_unused_1081_; lean_object* v_unused_1082_; 
v_unused_1080_ = lean_ctor_get(v_impl_950_, 4);
lean_dec(v_unused_1080_);
v_unused_1081_ = lean_ctor_get(v_impl_950_, 3);
lean_dec(v_unused_1081_);
v_unused_1082_ = lean_ctor_get(v_impl_950_, 0);
lean_dec(v_unused_1082_);
v___x_1058_ = v_impl_950_;
v_isShared_1059_ = v_isSharedCheck_1079_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_v_1056_);
lean_inc(v_k_1055_);
lean_dec(v_impl_950_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1079_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v_k_1060_; lean_object* v_v_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1075_; 
v_k_1060_ = lean_ctor_get(v_r_1054_, 1);
v_v_1061_ = lean_ctor_get(v_r_1054_, 2);
v_isSharedCheck_1075_ = !lean_is_exclusive(v_r_1054_);
if (v_isSharedCheck_1075_ == 0)
{
lean_object* v_unused_1076_; lean_object* v_unused_1077_; lean_object* v_unused_1078_; 
v_unused_1076_ = lean_ctor_get(v_r_1054_, 4);
lean_dec(v_unused_1076_);
v_unused_1077_ = lean_ctor_get(v_r_1054_, 3);
lean_dec(v_unused_1077_);
v_unused_1078_ = lean_ctor_get(v_r_1054_, 0);
lean_dec(v_unused_1078_);
v___x_1063_ = v_r_1054_;
v_isShared_1064_ = v_isSharedCheck_1075_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_v_1061_);
lean_inc(v_k_1060_);
lean_dec(v_r_1054_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1075_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v___x_1065_; lean_object* v___x_1067_; 
v___x_1065_ = lean_unsigned_to_nat(3u);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 4, v_l_1037_);
lean_ctor_set(v___x_1063_, 3, v_l_1037_);
lean_ctor_set(v___x_1063_, 2, v_v_1056_);
lean_ctor_set(v___x_1063_, 1, v_k_1055_);
lean_ctor_set(v___x_1063_, 0, v___x_951_);
v___x_1067_ = v___x_1063_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v_k_1055_);
lean_ctor_set(v_reuseFailAlloc_1074_, 2, v_v_1056_);
lean_ctor_set(v_reuseFailAlloc_1074_, 3, v_l_1037_);
lean_ctor_set(v_reuseFailAlloc_1074_, 4, v_l_1037_);
v___x_1067_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
lean_object* v___x_1069_; 
if (v_isShared_1059_ == 0)
{
lean_ctor_set(v___x_1058_, 4, v_l_1037_);
lean_ctor_set(v___x_1058_, 2, v_v_943_);
lean_ctor_set(v___x_1058_, 1, v_k_942_);
lean_ctor_set(v___x_1058_, 0, v___x_951_);
v___x_1069_ = v___x_1058_;
goto v_reusejp_1068_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_1073_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1073_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1073_, 3, v_l_1037_);
lean_ctor_set(v_reuseFailAlloc_1073_, 4, v_l_1037_);
v___x_1069_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1068_;
}
v_reusejp_1068_:
{
lean_object* v___x_1071_; 
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v___x_1069_);
lean_ctor_set(v___x_947_, 3, v___x_1067_);
lean_ctor_set(v___x_947_, 2, v_v_1061_);
lean_ctor_set(v___x_947_, 1, v_k_1060_);
lean_ctor_set(v___x_947_, 0, v___x_1065_);
v___x_1071_ = v___x_947_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v___x_1065_);
lean_ctor_set(v_reuseFailAlloc_1072_, 1, v_k_1060_);
lean_ctor_set(v_reuseFailAlloc_1072_, 2, v_v_1061_);
lean_ctor_set(v_reuseFailAlloc_1072_, 3, v___x_1067_);
lean_ctor_set(v_reuseFailAlloc_1072_, 4, v___x_1069_);
v___x_1071_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
return v___x_1071_;
}
}
}
}
}
}
else
{
lean_object* v___x_1083_; lean_object* v___x_1085_; 
v___x_1083_ = lean_unsigned_to_nat(2u);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v_r_1054_);
lean_ctor_set(v___x_947_, 3, v_impl_950_);
lean_ctor_set(v___x_947_, 0, v___x_1083_);
v___x_1085_ = v___x_947_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v___x_1083_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1086_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1086_, 3, v_impl_950_);
lean_ctor_set(v_reuseFailAlloc_1086_, 4, v_r_1054_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1088_; 
lean_dec(v_v_943_);
lean_dec(v_k_942_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 2, v_v_939_);
lean_ctor_set(v___x_947_, 1, v_k_938_);
v___x_1088_ = v___x_947_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v_size_941_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v_k_938_);
lean_ctor_set(v_reuseFailAlloc_1089_, 2, v_v_939_);
lean_ctor_set(v_reuseFailAlloc_1089_, 3, v_l_944_);
lean_ctor_set(v_reuseFailAlloc_1089_, 4, v_r_945_);
v___x_1088_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
return v___x_1088_;
}
}
default: 
{
lean_object* v_impl_1090_; lean_object* v___x_1091_; 
lean_dec(v_size_941_);
v_impl_1090_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_k_938_, v_v_939_, v_r_945_);
v___x_1091_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_944_) == 0)
{
lean_object* v_size_1092_; lean_object* v_size_1093_; lean_object* v_k_1094_; lean_object* v_v_1095_; lean_object* v_l_1096_; lean_object* v_r_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; uint8_t v___x_1100_; 
v_size_1092_ = lean_ctor_get(v_l_944_, 0);
v_size_1093_ = lean_ctor_get(v_impl_1090_, 0);
v_k_1094_ = lean_ctor_get(v_impl_1090_, 1);
v_v_1095_ = lean_ctor_get(v_impl_1090_, 2);
v_l_1096_ = lean_ctor_get(v_impl_1090_, 3);
lean_inc(v_l_1096_);
v_r_1097_ = lean_ctor_get(v_impl_1090_, 4);
v___x_1098_ = lean_unsigned_to_nat(3u);
v___x_1099_ = lean_nat_mul(v___x_1098_, v_size_1092_);
v___x_1100_ = lean_nat_dec_lt(v___x_1099_, v_size_1093_);
lean_dec(v___x_1099_);
if (v___x_1100_ == 0)
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1104_; 
lean_dec(v_l_1096_);
v___x_1101_ = lean_nat_add(v___x_1091_, v_size_1092_);
v___x_1102_ = lean_nat_add(v___x_1101_, v_size_1093_);
lean_dec(v___x_1101_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v_impl_1090_);
lean_ctor_set(v___x_947_, 0, v___x_1102_);
v___x_1104_ = v___x_947_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v___x_1102_);
lean_ctor_set(v_reuseFailAlloc_1105_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1105_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1105_, 3, v_l_944_);
lean_ctor_set(v_reuseFailAlloc_1105_, 4, v_impl_1090_);
v___x_1104_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
return v___x_1104_;
}
}
else
{
lean_object* v___x_1107_; uint8_t v_isShared_1108_; uint8_t v_isSharedCheck_1169_; 
lean_inc(v_r_1097_);
lean_inc(v_v_1095_);
lean_inc(v_k_1094_);
lean_inc(v_size_1093_);
v_isSharedCheck_1169_ = !lean_is_exclusive(v_impl_1090_);
if (v_isSharedCheck_1169_ == 0)
{
lean_object* v_unused_1170_; lean_object* v_unused_1171_; lean_object* v_unused_1172_; lean_object* v_unused_1173_; lean_object* v_unused_1174_; 
v_unused_1170_ = lean_ctor_get(v_impl_1090_, 4);
lean_dec(v_unused_1170_);
v_unused_1171_ = lean_ctor_get(v_impl_1090_, 3);
lean_dec(v_unused_1171_);
v_unused_1172_ = lean_ctor_get(v_impl_1090_, 2);
lean_dec(v_unused_1172_);
v_unused_1173_ = lean_ctor_get(v_impl_1090_, 1);
lean_dec(v_unused_1173_);
v_unused_1174_ = lean_ctor_get(v_impl_1090_, 0);
lean_dec(v_unused_1174_);
v___x_1107_ = v_impl_1090_;
v_isShared_1108_ = v_isSharedCheck_1169_;
goto v_resetjp_1106_;
}
else
{
lean_dec(v_impl_1090_);
v___x_1107_ = lean_box(0);
v_isShared_1108_ = v_isSharedCheck_1169_;
goto v_resetjp_1106_;
}
v_resetjp_1106_:
{
lean_object* v_size_1109_; lean_object* v_k_1110_; lean_object* v_v_1111_; lean_object* v_l_1112_; lean_object* v_r_1113_; lean_object* v_size_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; uint8_t v___x_1117_; 
v_size_1109_ = lean_ctor_get(v_l_1096_, 0);
v_k_1110_ = lean_ctor_get(v_l_1096_, 1);
v_v_1111_ = lean_ctor_get(v_l_1096_, 2);
v_l_1112_ = lean_ctor_get(v_l_1096_, 3);
v_r_1113_ = lean_ctor_get(v_l_1096_, 4);
v_size_1114_ = lean_ctor_get(v_r_1097_, 0);
v___x_1115_ = lean_unsigned_to_nat(2u);
v___x_1116_ = lean_nat_mul(v___x_1115_, v_size_1114_);
v___x_1117_ = lean_nat_dec_lt(v_size_1109_, v___x_1116_);
lean_dec(v___x_1116_);
if (v___x_1117_ == 0)
{
lean_object* v___x_1119_; uint8_t v_isShared_1120_; uint8_t v_isSharedCheck_1145_; 
lean_inc(v_r_1113_);
lean_inc(v_l_1112_);
lean_inc(v_v_1111_);
lean_inc(v_k_1110_);
v_isSharedCheck_1145_ = !lean_is_exclusive(v_l_1096_);
if (v_isSharedCheck_1145_ == 0)
{
lean_object* v_unused_1146_; lean_object* v_unused_1147_; lean_object* v_unused_1148_; lean_object* v_unused_1149_; lean_object* v_unused_1150_; 
v_unused_1146_ = lean_ctor_get(v_l_1096_, 4);
lean_dec(v_unused_1146_);
v_unused_1147_ = lean_ctor_get(v_l_1096_, 3);
lean_dec(v_unused_1147_);
v_unused_1148_ = lean_ctor_get(v_l_1096_, 2);
lean_dec(v_unused_1148_);
v_unused_1149_ = lean_ctor_get(v_l_1096_, 1);
lean_dec(v_unused_1149_);
v_unused_1150_ = lean_ctor_get(v_l_1096_, 0);
lean_dec(v_unused_1150_);
v___x_1119_ = v_l_1096_;
v_isShared_1120_ = v_isSharedCheck_1145_;
goto v_resetjp_1118_;
}
else
{
lean_dec(v_l_1096_);
v___x_1119_ = lean_box(0);
v_isShared_1120_ = v_isSharedCheck_1145_;
goto v_resetjp_1118_;
}
v_resetjp_1118_:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___y_1124_; lean_object* v___y_1125_; lean_object* v___y_1126_; lean_object* v___y_1135_; 
v___x_1121_ = lean_nat_add(v___x_1091_, v_size_1092_);
v___x_1122_ = lean_nat_add(v___x_1121_, v_size_1093_);
lean_dec(v_size_1093_);
if (lean_obj_tag(v_l_1112_) == 0)
{
lean_object* v_size_1143_; 
v_size_1143_ = lean_ctor_get(v_l_1112_, 0);
lean_inc(v_size_1143_);
v___y_1135_ = v_size_1143_;
goto v___jp_1134_;
}
else
{
lean_object* v___x_1144_; 
v___x_1144_ = lean_unsigned_to_nat(0u);
v___y_1135_ = v___x_1144_;
goto v___jp_1134_;
}
v___jp_1123_:
{
lean_object* v___x_1127_; lean_object* v___x_1129_; 
v___x_1127_ = lean_nat_add(v___y_1124_, v___y_1126_);
lean_dec(v___y_1126_);
lean_dec(v___y_1124_);
if (v_isShared_1120_ == 0)
{
lean_ctor_set(v___x_1119_, 4, v_r_1097_);
lean_ctor_set(v___x_1119_, 3, v_r_1113_);
lean_ctor_set(v___x_1119_, 2, v_v_1095_);
lean_ctor_set(v___x_1119_, 1, v_k_1094_);
lean_ctor_set(v___x_1119_, 0, v___x_1127_);
v___x_1129_ = v___x_1119_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v___x_1127_);
lean_ctor_set(v_reuseFailAlloc_1133_, 1, v_k_1094_);
lean_ctor_set(v_reuseFailAlloc_1133_, 2, v_v_1095_);
lean_ctor_set(v_reuseFailAlloc_1133_, 3, v_r_1113_);
lean_ctor_set(v_reuseFailAlloc_1133_, 4, v_r_1097_);
v___x_1129_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
lean_object* v___x_1131_; 
if (v_isShared_1108_ == 0)
{
lean_ctor_set(v___x_1107_, 4, v___x_1129_);
lean_ctor_set(v___x_1107_, 3, v___y_1125_);
lean_ctor_set(v___x_1107_, 2, v_v_1111_);
lean_ctor_set(v___x_1107_, 1, v_k_1110_);
lean_ctor_set(v___x_1107_, 0, v___x_1122_);
v___x_1131_ = v___x_1107_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v___x_1122_);
lean_ctor_set(v_reuseFailAlloc_1132_, 1, v_k_1110_);
lean_ctor_set(v_reuseFailAlloc_1132_, 2, v_v_1111_);
lean_ctor_set(v_reuseFailAlloc_1132_, 3, v___y_1125_);
lean_ctor_set(v_reuseFailAlloc_1132_, 4, v___x_1129_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
v___jp_1134_:
{
lean_object* v___x_1136_; lean_object* v___x_1138_; 
v___x_1136_ = lean_nat_add(v___x_1121_, v___y_1135_);
lean_dec(v___y_1135_);
lean_dec(v___x_1121_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v_l_1112_);
lean_ctor_set(v___x_947_, 0, v___x_1136_);
v___x_1138_ = v___x_947_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1142_; 
v_reuseFailAlloc_1142_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1142_, 0, v___x_1136_);
lean_ctor_set(v_reuseFailAlloc_1142_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1142_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1142_, 3, v_l_944_);
lean_ctor_set(v_reuseFailAlloc_1142_, 4, v_l_1112_);
v___x_1138_ = v_reuseFailAlloc_1142_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
lean_object* v___x_1139_; 
v___x_1139_ = lean_nat_add(v___x_1091_, v_size_1114_);
if (lean_obj_tag(v_r_1113_) == 0)
{
lean_object* v_size_1140_; 
v_size_1140_ = lean_ctor_get(v_r_1113_, 0);
lean_inc(v_size_1140_);
v___y_1124_ = v___x_1139_;
v___y_1125_ = v___x_1138_;
v___y_1126_ = v_size_1140_;
goto v___jp_1123_;
}
else
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_unsigned_to_nat(0u);
v___y_1124_ = v___x_1139_;
v___y_1125_ = v___x_1138_;
v___y_1126_ = v___x_1141_;
goto v___jp_1123_;
}
}
}
}
}
else
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1155_; 
lean_del_object(v___x_947_);
v___x_1151_ = lean_nat_add(v___x_1091_, v_size_1092_);
v___x_1152_ = lean_nat_add(v___x_1151_, v_size_1093_);
lean_dec(v_size_1093_);
v___x_1153_ = lean_nat_add(v___x_1151_, v_size_1109_);
lean_dec(v___x_1151_);
lean_inc_ref(v_l_944_);
if (v_isShared_1108_ == 0)
{
lean_ctor_set(v___x_1107_, 4, v_l_1096_);
lean_ctor_set(v___x_1107_, 3, v_l_944_);
lean_ctor_set(v___x_1107_, 2, v_v_943_);
lean_ctor_set(v___x_1107_, 1, v_k_942_);
lean_ctor_set(v___x_1107_, 0, v___x_1153_);
v___x_1155_ = v___x_1107_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v___x_1153_);
lean_ctor_set(v_reuseFailAlloc_1168_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1168_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1168_, 3, v_l_944_);
lean_ctor_set(v_reuseFailAlloc_1168_, 4, v_l_1096_);
v___x_1155_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1162_; 
v_isSharedCheck_1162_ = !lean_is_exclusive(v_l_944_);
if (v_isSharedCheck_1162_ == 0)
{
lean_object* v_unused_1163_; lean_object* v_unused_1164_; lean_object* v_unused_1165_; lean_object* v_unused_1166_; lean_object* v_unused_1167_; 
v_unused_1163_ = lean_ctor_get(v_l_944_, 4);
lean_dec(v_unused_1163_);
v_unused_1164_ = lean_ctor_get(v_l_944_, 3);
lean_dec(v_unused_1164_);
v_unused_1165_ = lean_ctor_get(v_l_944_, 2);
lean_dec(v_unused_1165_);
v_unused_1166_ = lean_ctor_get(v_l_944_, 1);
lean_dec(v_unused_1166_);
v_unused_1167_ = lean_ctor_get(v_l_944_, 0);
lean_dec(v_unused_1167_);
v___x_1157_ = v_l_944_;
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
else
{
lean_dec(v_l_944_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1160_; 
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 4, v_r_1097_);
lean_ctor_set(v___x_1157_, 3, v___x_1155_);
lean_ctor_set(v___x_1157_, 2, v_v_1095_);
lean_ctor_set(v___x_1157_, 1, v_k_1094_);
lean_ctor_set(v___x_1157_, 0, v___x_1152_);
v___x_1160_ = v___x_1157_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v___x_1152_);
lean_ctor_set(v_reuseFailAlloc_1161_, 1, v_k_1094_);
lean_ctor_set(v_reuseFailAlloc_1161_, 2, v_v_1095_);
lean_ctor_set(v_reuseFailAlloc_1161_, 3, v___x_1155_);
lean_ctor_set(v_reuseFailAlloc_1161_, 4, v_r_1097_);
v___x_1160_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
return v___x_1160_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1175_; 
v_l_1175_ = lean_ctor_get(v_impl_1090_, 3);
lean_inc(v_l_1175_);
if (lean_obj_tag(v_l_1175_) == 0)
{
lean_object* v_r_1176_; lean_object* v_k_1177_; lean_object* v_v_1178_; lean_object* v___x_1180_; uint8_t v_isShared_1181_; uint8_t v_isSharedCheck_1201_; 
v_r_1176_ = lean_ctor_get(v_impl_1090_, 4);
v_k_1177_ = lean_ctor_get(v_impl_1090_, 1);
v_v_1178_ = lean_ctor_get(v_impl_1090_, 2);
v_isSharedCheck_1201_ = !lean_is_exclusive(v_impl_1090_);
if (v_isSharedCheck_1201_ == 0)
{
lean_object* v_unused_1202_; lean_object* v_unused_1203_; 
v_unused_1202_ = lean_ctor_get(v_impl_1090_, 3);
lean_dec(v_unused_1202_);
v_unused_1203_ = lean_ctor_get(v_impl_1090_, 0);
lean_dec(v_unused_1203_);
v___x_1180_ = v_impl_1090_;
v_isShared_1181_ = v_isSharedCheck_1201_;
goto v_resetjp_1179_;
}
else
{
lean_inc(v_r_1176_);
lean_inc(v_v_1178_);
lean_inc(v_k_1177_);
lean_dec(v_impl_1090_);
v___x_1180_ = lean_box(0);
v_isShared_1181_ = v_isSharedCheck_1201_;
goto v_resetjp_1179_;
}
v_resetjp_1179_:
{
lean_object* v_k_1182_; lean_object* v_v_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1197_; 
v_k_1182_ = lean_ctor_get(v_l_1175_, 1);
v_v_1183_ = lean_ctor_get(v_l_1175_, 2);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_l_1175_);
if (v_isSharedCheck_1197_ == 0)
{
lean_object* v_unused_1198_; lean_object* v_unused_1199_; lean_object* v_unused_1200_; 
v_unused_1198_ = lean_ctor_get(v_l_1175_, 4);
lean_dec(v_unused_1198_);
v_unused_1199_ = lean_ctor_get(v_l_1175_, 3);
lean_dec(v_unused_1199_);
v_unused_1200_ = lean_ctor_get(v_l_1175_, 0);
lean_dec(v_unused_1200_);
v___x_1185_ = v_l_1175_;
v_isShared_1186_ = v_isSharedCheck_1197_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_v_1183_);
lean_inc(v_k_1182_);
lean_dec(v_l_1175_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1197_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1187_; lean_object* v___x_1189_; 
v___x_1187_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1176_, 2);
if (v_isShared_1186_ == 0)
{
lean_ctor_set(v___x_1185_, 4, v_r_1176_);
lean_ctor_set(v___x_1185_, 3, v_r_1176_);
lean_ctor_set(v___x_1185_, 2, v_v_943_);
lean_ctor_set(v___x_1185_, 1, v_k_942_);
lean_ctor_set(v___x_1185_, 0, v___x_1091_);
v___x_1189_ = v___x_1185_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v___x_1091_);
lean_ctor_set(v_reuseFailAlloc_1196_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1196_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1196_, 3, v_r_1176_);
lean_ctor_set(v_reuseFailAlloc_1196_, 4, v_r_1176_);
v___x_1189_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
lean_object* v___x_1191_; 
lean_inc(v_r_1176_);
if (v_isShared_1181_ == 0)
{
lean_ctor_set(v___x_1180_, 3, v_r_1176_);
lean_ctor_set(v___x_1180_, 0, v___x_1091_);
v___x_1191_ = v___x_1180_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v___x_1091_);
lean_ctor_set(v_reuseFailAlloc_1195_, 1, v_k_1177_);
lean_ctor_set(v_reuseFailAlloc_1195_, 2, v_v_1178_);
lean_ctor_set(v_reuseFailAlloc_1195_, 3, v_r_1176_);
lean_ctor_set(v_reuseFailAlloc_1195_, 4, v_r_1176_);
v___x_1191_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
lean_object* v___x_1193_; 
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v___x_1191_);
lean_ctor_set(v___x_947_, 3, v___x_1189_);
lean_ctor_set(v___x_947_, 2, v_v_1183_);
lean_ctor_set(v___x_947_, 1, v_k_1182_);
lean_ctor_set(v___x_947_, 0, v___x_1187_);
v___x_1193_ = v___x_947_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v___x_1187_);
lean_ctor_set(v_reuseFailAlloc_1194_, 1, v_k_1182_);
lean_ctor_set(v_reuseFailAlloc_1194_, 2, v_v_1183_);
lean_ctor_set(v_reuseFailAlloc_1194_, 3, v___x_1189_);
lean_ctor_set(v_reuseFailAlloc_1194_, 4, v___x_1191_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
return v___x_1193_;
}
}
}
}
}
}
else
{
lean_object* v_r_1204_; 
v_r_1204_ = lean_ctor_get(v_impl_1090_, 4);
lean_inc(v_r_1204_);
if (lean_obj_tag(v_r_1204_) == 0)
{
lean_object* v_k_1205_; lean_object* v_v_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1217_; 
v_k_1205_ = lean_ctor_get(v_impl_1090_, 1);
v_v_1206_ = lean_ctor_get(v_impl_1090_, 2);
v_isSharedCheck_1217_ = !lean_is_exclusive(v_impl_1090_);
if (v_isSharedCheck_1217_ == 0)
{
lean_object* v_unused_1218_; lean_object* v_unused_1219_; lean_object* v_unused_1220_; 
v_unused_1218_ = lean_ctor_get(v_impl_1090_, 4);
lean_dec(v_unused_1218_);
v_unused_1219_ = lean_ctor_get(v_impl_1090_, 3);
lean_dec(v_unused_1219_);
v_unused_1220_ = lean_ctor_get(v_impl_1090_, 0);
lean_dec(v_unused_1220_);
v___x_1208_ = v_impl_1090_;
v_isShared_1209_ = v_isSharedCheck_1217_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_v_1206_);
lean_inc(v_k_1205_);
lean_dec(v_impl_1090_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1217_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
v___x_1210_ = lean_unsigned_to_nat(3u);
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 4, v_l_1175_);
lean_ctor_set(v___x_1208_, 2, v_v_943_);
lean_ctor_set(v___x_1208_, 1, v_k_942_);
lean_ctor_set(v___x_1208_, 0, v___x_1091_);
v___x_1212_ = v___x_1208_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1091_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1216_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1216_, 3, v_l_1175_);
lean_ctor_set(v_reuseFailAlloc_1216_, 4, v_l_1175_);
v___x_1212_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
lean_object* v___x_1214_; 
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v_r_1204_);
lean_ctor_set(v___x_947_, 3, v___x_1212_);
lean_ctor_set(v___x_947_, 2, v_v_1206_);
lean_ctor_set(v___x_947_, 1, v_k_1205_);
lean_ctor_set(v___x_947_, 0, v___x_1210_);
v___x_1214_ = v___x_947_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v___x_1210_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v_k_1205_);
lean_ctor_set(v_reuseFailAlloc_1215_, 2, v_v_1206_);
lean_ctor_set(v_reuseFailAlloc_1215_, 3, v___x_1212_);
lean_ctor_set(v_reuseFailAlloc_1215_, 4, v_r_1204_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
return v___x_1214_;
}
}
}
}
else
{
lean_object* v___x_1221_; lean_object* v___x_1223_; 
v___x_1221_ = lean_unsigned_to_nat(2u);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 4, v_impl_1090_);
lean_ctor_set(v___x_947_, 3, v_r_1204_);
lean_ctor_set(v___x_947_, 0, v___x_1221_);
v___x_1223_ = v___x_947_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v___x_1221_);
lean_ctor_set(v_reuseFailAlloc_1224_, 1, v_k_942_);
lean_ctor_set(v_reuseFailAlloc_1224_, 2, v_v_943_);
lean_ctor_set(v_reuseFailAlloc_1224_, 3, v_r_1204_);
lean_ctor_set(v_reuseFailAlloc_1224_, 4, v_impl_1090_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = lean_unsigned_to_nat(1u);
v___x_1227_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1226_);
lean_ctor_set(v___x_1227_, 1, v_k_938_);
lean_ctor_set(v___x_1227_, 2, v_v_939_);
lean_ctor_set(v___x_1227_, 3, v_t_940_);
lean_ctor_set(v___x_1227_, 4, v_t_940_);
return v___x_1227_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg(lean_object* v___x_1231_, lean_object* v_as_1232_, size_t v_i_1233_, size_t v_stop_1234_, lean_object* v_b_1235_, lean_object* v___y_1236_){
_start:
{
uint8_t v___x_1238_; 
v___x_1238_ = lean_usize_dec_eq(v_i_1233_, v_stop_1234_);
if (v___x_1238_ == 0)
{
lean_object* v___x_1239_; lean_object* v_name_1240_; lean_object* v_kind_1241_; lean_object* v___x_1242_; 
v___x_1239_ = lean_array_uget_borrowed(v_as_1232_, v_i_1233_);
v_name_1240_ = lean_ctor_get(v___x_1239_, 1);
v_kind_1241_ = lean_ctor_get(v___x_1239_, 2);
v___x_1242_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(v_b_1235_, v_name_1240_);
if (lean_obj_tag(v___x_1242_) == 1)
{
lean_object* v_val_1243_; lean_object* v_kind_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; uint8_t v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; 
lean_dec(v_b_1235_);
v_val_1243_ = lean_ctor_get(v___x_1242_, 0);
lean_inc(v_val_1243_);
lean_dec_ref_known(v___x_1242_, 1);
v_kind_1244_ = lean_ctor_get(v_val_1243_, 2);
lean_inc(v_kind_1244_);
lean_dec(v_val_1243_);
v___x_1245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__0));
v___x_1246_ = lean_string_append(v___x_1231_, v___x_1245_);
v___x_1247_ = 1;
lean_inc(v_name_1240_);
v___x_1248_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1240_, v___x_1247_);
v___x_1249_ = lean_string_append(v___x_1246_, v___x_1248_);
lean_dec_ref(v___x_1248_);
v___x_1250_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__1));
v___x_1251_ = lean_string_append(v___x_1249_, v___x_1250_);
v___x_1252_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_1244_, v___x_1247_);
v___x_1253_ = lean_string_append(v___x_1251_, v___x_1252_);
lean_dec_ref(v___x_1252_);
v___x_1254_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___closed__2));
v___x_1255_ = lean_string_append(v___x_1253_, v___x_1254_);
lean_inc(v_kind_1241_);
v___x_1256_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_1241_, v___x_1247_);
v___x_1257_ = lean_string_append(v___x_1255_, v___x_1256_);
lean_dec_ref(v___x_1256_);
v___x_1258_ = ((lean_object*)(l___private_Lake_Load_Lean_Eval_0__Lake_unsafeEvalConstCheck___redArg___closed__1));
v___x_1259_ = lean_string_append(v___x_1257_, v___x_1258_);
v___x_1260_ = 3;
v___x_1261_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1261_, 0, v___x_1259_);
lean_ctor_set_uint8(v___x_1261_, sizeof(void*)*1, v___x_1260_);
v___x_1262_ = lean_array_get_size(v___y_1236_);
v___x_1263_ = lean_array_push(v___y_1236_, v___x_1261_);
v___x_1264_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1264_, 0, v___x_1262_);
lean_ctor_set(v___x_1264_, 1, v___x_1263_);
return v___x_1264_;
}
else
{
lean_object* v___x_1265_; size_t v___x_1266_; size_t v___x_1267_; 
lean_dec(v___x_1242_);
lean_inc(v___x_1239_);
lean_inc(v_name_1240_);
v___x_1265_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_name_1240_, v___x_1239_, v_b_1235_);
v___x_1266_ = ((size_t)1ULL);
v___x_1267_ = lean_usize_add(v_i_1233_, v___x_1266_);
v_i_1233_ = v___x_1267_;
v_b_1235_ = v___x_1265_;
goto _start;
}
}
else
{
lean_object* v___x_1269_; 
lean_dec_ref(v___x_1231_);
v___x_1269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1269_, 0, v_b_1235_);
lean_ctor_set(v___x_1269_, 1, v___y_1236_);
return v___x_1269_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg___boxed(lean_object* v___x_1270_, lean_object* v_as_1271_, lean_object* v_i_1272_, lean_object* v_stop_1273_, lean_object* v_b_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_){
_start:
{
size_t v_i_boxed_1277_; size_t v_stop_boxed_1278_; lean_object* v_res_1279_; 
v_i_boxed_1277_ = lean_unbox_usize(v_i_1272_);
lean_dec(v_i_1272_);
v_stop_boxed_1278_ = lean_unbox_usize(v_stop_1273_);
lean_dec(v_stop_1273_);
v_res_1279_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg(v___x_1270_, v_as_1271_, v_i_boxed_1277_, v_stop_boxed_1278_, v_b_1274_, v___y_1275_);
lean_dec_ref(v_as_1271_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv(lean_object* v_env_1286_, lean_object* v_opts_1287_, lean_object* v_a_1288_){
_start:
{
lean_object* v_a_1291_; lean_object* v_a_1292_; lean_object* v_a_1295_; lean_object* v_a_1296_; lean_object* v___x_1298_; lean_object* v___f_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; 
v___x_1298_ = l_Lake_instImpl_00___x40_Lake_Config_ConfigDecl_1050678479____hygCtx___hyg_43_;
lean_inc_ref(v_opts_1287_);
lean_inc_ref_n(v_env_1286_, 2);
v___f_1299_ = lean_alloc_closure((void*)(l_Lake_LakefileConfig_loadFromEnv___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1299_, 0, v_env_1286_);
lean_closure_set(v___f_1299_, 1, v_opts_1287_);
lean_closure_set(v___f_1299_, 2, v___x_1298_);
v___x_1300_ = l_Lake_instTypeNameScriptFn;
v___x_1301_ = l___private_Lake_Load_Lean_Eval_0__Lake_PackageDecl_loadFromEnv(v_env_1286_, v_opts_1287_);
v___x_1302_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1301_);
if (lean_obj_tag(v___x_1302_) == 0)
{
lean_object* v_a_1303_; lean_object* v_baseName_1304_; lean_object* v_keyName_1305_; lean_object* v_config_1306_; uint8_t v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___f_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v_a_1303_ = lean_ctor_get(v___x_1302_, 0);
lean_inc(v_a_1303_);
lean_dec_ref_known(v___x_1302_, 1);
v_baseName_1304_ = lean_ctor_get(v_a_1303_, 0);
v_keyName_1305_ = lean_ctor_get(v_a_1303_, 1);
v_config_1306_ = lean_ctor_get(v_a_1303_, 3);
v___x_1307_ = 0;
lean_inc(v_baseName_1304_);
v___x_1308_ = l_Lean_Name_toString(v_baseName_1304_, v___x_1307_);
v___x_1309_ = lean_box(v___x_1307_);
lean_inc_ref(v_opts_1287_);
lean_inc_ref_n(v_env_1286_, 2);
lean_inc_ref(v___x_1308_);
v___f_1310_ = lean_alloc_closure((void*)(l_Lake_LakefileConfig_loadFromEnv___lam__1___boxed), 8, 5);
lean_closure_set(v___f_1310_, 0, v___x_1308_);
lean_closure_set(v___f_1310_, 1, v___x_1309_);
lean_closure_set(v___f_1310_, 2, v_env_1286_);
lean_closure_set(v___f_1310_, 3, v_opts_1287_);
lean_closure_set(v___f_1310_, 4, v___x_1300_);
v___x_1311_ = l_Lake_targetAttr;
v___x_1312_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(v_env_1286_, v___x_1311_, v___f_1299_);
v___x_1313_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1312_);
if (lean_obj_tag(v___x_1313_) == 0)
{
lean_object* v_a_1314_; lean_object* v_toArray_1315_; size_t v_sz_1316_; size_t v___x_1317_; lean_object* v___x_1318_; 
v_a_1314_ = lean_ctor_get(v___x_1313_, 0);
lean_inc(v_a_1314_);
lean_dec_ref_known(v___x_1313_, 1);
v_toArray_1315_ = lean_ctor_get(v_a_1314_, 1);
v_sz_1316_ = lean_array_size(v_toArray_1315_);
v___x_1317_ = ((size_t)0ULL);
lean_inc_ref(v_toArray_1315_);
lean_inc(v_keyName_1305_);
v___x_1318_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__4(v_keyName_1305_, v_sz_1316_, v___x_1317_, v_toArray_1315_, v_a_1288_);
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v_a_1319_; lean_object* v_a_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1571_; 
v_a_1319_ = lean_ctor_get(v___x_1318_, 0);
v_a_1320_ = lean_ctor_get(v___x_1318_, 1);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1322_ = v___x_1318_;
v_isShared_1323_ = v_isSharedCheck_1571_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_a_1320_);
lean_inc(v_a_1319_);
lean_dec(v___x_1318_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1571_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___y_1325_; lean_object* v___y_1326_; lean_object* v___y_1327_; lean_object* v___y_1328_; lean_object* v___y_1329_; lean_object* v___y_1330_; lean_object* v___y_1331_; lean_object* v___y_1332_; lean_object* v___y_1333_; lean_object* v___y_1334_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___y_1353_; lean_object* v___y_1354_; lean_object* v___y_1355_; lean_object* v___y_1356_; lean_object* v___y_1357_; lean_object* v___y_1358_; lean_object* v___y_1359_; lean_object* v_a_1360_; lean_object* v_a_1361_; lean_object* v___y_1378_; lean_object* v___y_1379_; lean_object* v___y_1380_; lean_object* v___y_1381_; lean_object* v___y_1382_; lean_object* v___y_1383_; lean_object* v___y_1384_; lean_object* v_a_1385_; lean_object* v_a_1386_; lean_object* v___y_1424_; lean_object* v_a_1425_; lean_object* v___x_1540_; lean_object* v_a_1542_; lean_object* v_a_1543_; uint8_t v___x_1557_; 
v___x_1350_ = lean_box(1);
v___x_1351_ = lean_unsigned_to_nat(0u);
v___x_1540_ = lean_array_get_size(v_a_1319_);
v___x_1557_ = lean_nat_dec_lt(v___x_1351_, v___x_1540_);
if (v___x_1557_ == 0)
{
v_a_1542_ = v___x_1350_;
v_a_1543_ = v_a_1320_;
goto v___jp_1541_;
}
else
{
size_t v___x_1558_; lean_object* v___x_1559_; 
v___x_1558_ = lean_usize_of_nat(v___x_1540_);
lean_inc_ref(v___x_1308_);
v___x_1559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg(v___x_1308_, v_a_1319_, v___x_1317_, v___x_1558_, v___x_1350_, v_a_1320_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v_a_1560_; lean_object* v_a_1561_; 
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_a_1560_);
v_a_1561_ = lean_ctor_get(v___x_1559_, 1);
lean_inc(v_a_1561_);
lean_dec_ref_known(v___x_1559_, 2);
v_a_1542_ = v_a_1560_;
v_a_1543_ = v_a_1561_;
goto v___jp_1541_;
}
else
{
lean_object* v_a_1562_; lean_object* v_a_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1570_; 
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___f_1310_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1562_ = lean_ctor_get(v___x_1559_, 0);
v_a_1563_ = lean_ctor_get(v___x_1559_, 1);
v_isSharedCheck_1570_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1570_ == 0)
{
v___x_1565_ = v___x_1559_;
v_isShared_1566_ = v_isSharedCheck_1570_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_a_1563_);
lean_inc(v_a_1562_);
lean_dec(v___x_1559_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1570_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v___x_1568_; 
if (v_isShared_1566_ == 0)
{
v___x_1568_ = v___x_1565_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_a_1562_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v_a_1563_);
v___x_1568_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
return v___x_1568_;
}
}
}
}
v___jp_1324_:
{
lean_object* v___x_1335_; 
v___x_1335_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___y_1334_);
if (lean_obj_tag(v___x_1335_) == 0)
{
lean_object* v_a_1336_; lean_object* v___x_1337_; lean_object* v___x_1339_; 
v_a_1336_ = lean_ctor_get(v___x_1335_, 0);
lean_inc(v_a_1336_);
lean_dec_ref_known(v___x_1335_, 1);
v___x_1337_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1337_, 0, v_a_1303_);
lean_ctor_set(v___x_1337_, 1, v___y_1328_);
lean_ctor_set(v___x_1337_, 2, v_a_1336_);
lean_ctor_set(v___x_1337_, 3, v_a_1319_);
lean_ctor_set(v___x_1337_, 4, v___y_1333_);
lean_ctor_set(v___x_1337_, 5, v___y_1326_);
lean_ctor_set(v___x_1337_, 6, v___y_1330_);
lean_ctor_set(v___x_1337_, 7, v___y_1327_);
lean_ctor_set(v___x_1337_, 8, v___y_1329_);
lean_ctor_set(v___x_1337_, 9, v___y_1331_);
lean_ctor_set(v___x_1337_, 10, v___y_1325_);
if (v_isShared_1323_ == 0)
{
lean_ctor_set(v___x_1322_, 1, v___y_1332_);
lean_ctor_set(v___x_1322_, 0, v___x_1337_);
v___x_1339_ = v___x_1322_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1337_);
lean_ctor_set(v_reuseFailAlloc_1340_, 1, v___y_1332_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
else
{
lean_object* v_a_1341_; lean_object* v___x_1342_; uint8_t v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1348_; 
lean_dec(v___y_1333_);
lean_dec_ref(v___y_1331_);
lean_dec(v___y_1330_);
lean_dec_ref(v___y_1329_);
lean_dec_ref(v___y_1328_);
lean_dec_ref(v___y_1327_);
lean_dec_ref(v___y_1326_);
lean_dec_ref(v___y_1325_);
lean_dec(v_a_1319_);
lean_dec(v_a_1303_);
v_a_1341_ = lean_ctor_get(v___x_1335_, 0);
lean_inc(v_a_1341_);
lean_dec_ref_known(v___x_1335_, 1);
v___x_1342_ = lean_io_error_to_string(v_a_1341_);
v___x_1343_ = 3;
v___x_1344_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1344_, 0, v___x_1342_);
lean_ctor_set_uint8(v___x_1344_, sizeof(void*)*1, v___x_1343_);
v___x_1345_ = lean_array_get_size(v___y_1332_);
v___x_1346_ = lean_array_push(v___y_1332_, v___x_1344_);
if (v_isShared_1323_ == 0)
{
lean_ctor_set_tag(v___x_1322_, 1);
lean_ctor_set(v___x_1322_, 1, v___x_1346_);
lean_ctor_set(v___x_1322_, 0, v___x_1345_);
v___x_1348_ = v___x_1322_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v___x_1345_);
lean_ctor_set(v_reuseFailAlloc_1349_, 1, v___x_1346_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
}
}
}
v___jp_1352_:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; size_t v_sz_1365_; lean_object* v___x_1366_; 
v___x_1362_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__0));
v___x_1363_ = l_Lake_moduleFacetAttr;
lean_inc_ref_n(v_env_1286_, 2);
v___x_1364_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1363_, v_env_1286_);
v_sz_1365_ = lean_array_size(v___x_1364_);
v___x_1366_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__12(v_env_1286_, v_opts_1287_, v___x_1364_, v_sz_1365_, v___x_1317_, v___x_1362_);
lean_dec_ref(v___x_1364_);
if (lean_obj_tag(v___x_1366_) == 0)
{
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v___y_1325_ = v_a_1360_;
v___y_1326_ = v___y_1353_;
v___y_1327_ = v___y_1354_;
v___y_1328_ = v___y_1355_;
v___y_1329_ = v___y_1356_;
v___y_1330_ = v___y_1357_;
v___y_1331_ = v___y_1358_;
v___y_1332_ = v_a_1361_;
v___y_1333_ = v___y_1359_;
v___y_1334_ = v___x_1366_;
goto v___jp_1324_;
}
else
{
lean_object* v_a_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; size_t v_sz_1370_; lean_object* v___x_1371_; 
v_a_1367_ = lean_ctor_get(v___x_1366_, 0);
lean_inc(v_a_1367_);
lean_dec_ref_known(v___x_1366_, 1);
v___x_1368_ = l_Lake_packageFacetAttr;
lean_inc_ref_n(v_env_1286_, 2);
v___x_1369_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1368_, v_env_1286_);
v_sz_1370_ = lean_array_size(v___x_1369_);
v___x_1371_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__13(v_env_1286_, v_opts_1287_, v___x_1369_, v_sz_1370_, v___x_1317_, v_a_1367_);
lean_dec_ref(v___x_1369_);
if (lean_obj_tag(v___x_1371_) == 0)
{
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v___y_1325_ = v_a_1360_;
v___y_1326_ = v___y_1353_;
v___y_1327_ = v___y_1354_;
v___y_1328_ = v___y_1355_;
v___y_1329_ = v___y_1356_;
v___y_1330_ = v___y_1357_;
v___y_1331_ = v___y_1358_;
v___y_1332_ = v_a_1361_;
v___y_1333_ = v___y_1359_;
v___y_1334_ = v___x_1371_;
goto v___jp_1324_;
}
else
{
lean_object* v_a_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; size_t v_sz_1375_; lean_object* v___x_1376_; 
v_a_1372_ = lean_ctor_get(v___x_1371_, 0);
lean_inc(v_a_1372_);
lean_dec_ref_known(v___x_1371_, 1);
v___x_1373_ = l_Lake_libraryFacetAttr;
lean_inc_ref(v_env_1286_);
v___x_1374_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1373_, v_env_1286_);
v_sz_1375_ = lean_array_size(v___x_1374_);
v___x_1376_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_LakefileConfig_loadFromEnv_spec__14(v_env_1286_, v_opts_1287_, v___x_1374_, v_sz_1375_, v___x_1317_, v_a_1372_);
lean_dec_ref(v___x_1374_);
lean_dec_ref(v_opts_1287_);
v___y_1325_ = v_a_1360_;
v___y_1326_ = v___y_1353_;
v___y_1327_ = v___y_1354_;
v___y_1328_ = v___y_1355_;
v___y_1329_ = v___y_1356_;
v___y_1330_ = v___y_1357_;
v___y_1331_ = v___y_1358_;
v___y_1332_ = v_a_1361_;
v___y_1333_ = v___y_1359_;
v___y_1334_ = v___x_1376_;
goto v___jp_1324_;
}
}
}
v___jp_1377_:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; size_t v_sz_1389_; lean_object* v___x_1390_; 
v___x_1387_ = l_Lake_lintDriverAttr;
lean_inc_ref(v_env_1286_);
v___x_1388_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1387_, v_env_1286_);
v_sz_1389_ = lean_array_size(v___x_1388_);
lean_inc_ref(v___x_1308_);
v___x_1390_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__15(v_a_1314_, v___y_1383_, v___x_1308_, v_sz_1389_, v___x_1317_, v___x_1388_, v_a_1386_);
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v_a_1391_; lean_object* v_a_1392_; lean_object* v___x_1393_; uint8_t v___x_1394_; 
v_a_1391_ = lean_ctor_get(v___x_1390_, 0);
lean_inc(v_a_1391_);
v_a_1392_ = lean_ctor_get(v___x_1390_, 1);
lean_inc(v_a_1392_);
lean_dec_ref_known(v___x_1390_, 2);
v___x_1393_ = lean_array_get_size(v_a_1391_);
v___x_1394_ = lean_nat_dec_lt(v___y_1378_, v___x_1393_);
if (v___x_1394_ == 0)
{
uint8_t v___x_1395_; 
v___x_1395_ = lean_nat_dec_lt(v___x_1351_, v___x_1393_);
if (v___x_1395_ == 0)
{
lean_object* v_lintDriver_1396_; 
lean_dec(v_a_1391_);
lean_dec_ref(v___x_1308_);
v_lintDriver_1396_ = lean_ctor_get(v_config_1306_, 14);
lean_inc_ref(v_lintDriver_1396_);
v___y_1353_ = v___y_1379_;
v___y_1354_ = v___y_1380_;
v___y_1355_ = v___y_1381_;
v___y_1356_ = v___y_1382_;
v___y_1357_ = v___y_1383_;
v___y_1358_ = v_a_1385_;
v___y_1359_ = v___y_1384_;
v_a_1360_ = v_lintDriver_1396_;
v_a_1361_ = v_a_1392_;
goto v___jp_1352_;
}
else
{
lean_object* v_lintDriver_1397_; lean_object* v___x_1398_; uint8_t v___x_1399_; 
v_lintDriver_1397_ = lean_ctor_get(v_config_1306_, 14);
v___x_1398_ = lean_string_utf8_byte_size(v_lintDriver_1397_);
v___x_1399_ = lean_nat_dec_eq(v___x_1398_, v___x_1351_);
if (v___x_1399_ == 0)
{
lean_object* v___x_1400_; lean_object* v___x_1401_; uint8_t v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
lean_dec(v_a_1391_);
lean_dec_ref(v_a_1385_);
lean_dec(v___y_1384_);
lean_dec(v___y_1383_);
lean_dec_ref(v___y_1382_);
lean_dec_ref(v___y_1381_);
lean_dec_ref(v___y_1380_);
lean_dec_ref(v___y_1379_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v___x_1400_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__1));
v___x_1401_ = lean_string_append(v___x_1308_, v___x_1400_);
v___x_1402_ = 3;
v___x_1403_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1403_, 0, v___x_1401_);
lean_ctor_set_uint8(v___x_1403_, sizeof(void*)*1, v___x_1402_);
v___x_1404_ = lean_array_get_size(v_a_1392_);
v___x_1405_ = lean_array_push(v_a_1392_, v___x_1403_);
v_a_1295_ = v___x_1404_;
v_a_1296_ = v___x_1405_;
goto v___jp_1294_;
}
else
{
lean_object* v___x_1406_; lean_object* v___x_1407_; 
lean_dec_ref(v___x_1308_);
v___x_1406_ = lean_array_fget(v_a_1391_, v___x_1351_);
lean_dec(v_a_1391_);
v___x_1407_ = l_Lean_Name_toString(v___x_1406_, v___x_1395_);
v___y_1353_ = v___y_1379_;
v___y_1354_ = v___y_1380_;
v___y_1355_ = v___y_1381_;
v___y_1356_ = v___y_1382_;
v___y_1357_ = v___y_1383_;
v___y_1358_ = v_a_1385_;
v___y_1359_ = v___y_1384_;
v_a_1360_ = v___x_1407_;
v_a_1361_ = v_a_1392_;
goto v___jp_1352_;
}
}
}
else
{
lean_object* v___x_1408_; lean_object* v___x_1409_; uint8_t v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; 
lean_dec(v_a_1391_);
lean_dec_ref(v_a_1385_);
lean_dec(v___y_1384_);
lean_dec(v___y_1383_);
lean_dec_ref(v___y_1382_);
lean_dec_ref(v___y_1381_);
lean_dec_ref(v___y_1380_);
lean_dec_ref(v___y_1379_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v___x_1408_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__2));
v___x_1409_ = lean_string_append(v___x_1308_, v___x_1408_);
v___x_1410_ = 3;
v___x_1411_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1411_, 0, v___x_1409_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*1, v___x_1410_);
v___x_1412_ = lean_array_get_size(v_a_1392_);
v___x_1413_ = lean_array_push(v_a_1392_, v___x_1411_);
v_a_1295_ = v___x_1412_;
v_a_1296_ = v___x_1413_;
goto v___jp_1294_;
}
}
else
{
lean_object* v_a_1414_; lean_object* v_a_1415_; lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1422_; 
lean_dec_ref(v_a_1385_);
lean_dec(v___y_1384_);
lean_dec(v___y_1383_);
lean_dec_ref(v___y_1382_);
lean_dec_ref(v___y_1381_);
lean_dec_ref(v___y_1380_);
lean_dec_ref(v___y_1379_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1414_ = lean_ctor_get(v___x_1390_, 0);
v_a_1415_ = lean_ctor_get(v___x_1390_, 1);
v_isSharedCheck_1422_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1417_ = v___x_1390_;
v_isShared_1418_ = v_isSharedCheck_1422_;
goto v_resetjp_1416_;
}
else
{
lean_inc(v_a_1415_);
lean_inc(v_a_1414_);
lean_dec(v___x_1390_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1422_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v___x_1420_; 
if (v_isShared_1418_ == 0)
{
v___x_1420_ = v___x_1417_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_a_1414_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v_a_1415_);
v___x_1420_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
return v___x_1420_;
}
}
}
}
v___jp_1423_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; size_t v_sz_1428_; lean_object* v___x_1429_; 
v___x_1426_ = l_Lake_defaultTargetAttr;
lean_inc_ref(v_env_1286_);
v___x_1427_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1426_, v_env_1286_);
v_sz_1428_ = lean_array_size(v___x_1427_);
lean_inc_ref(v___x_1308_);
lean_inc(v_a_1314_);
v___x_1429_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__6(v_a_1314_, v___x_1308_, v_sz_1428_, v___x_1317_, v___x_1427_, v_a_1425_);
if (lean_obj_tag(v___x_1429_) == 0)
{
lean_object* v_a_1430_; lean_object* v_a_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; 
v_a_1430_ = lean_ctor_get(v___x_1429_, 0);
lean_inc(v_a_1430_);
v_a_1431_ = lean_ctor_get(v___x_1429_, 1);
lean_inc(v_a_1431_);
lean_dec_ref_known(v___x_1429_, 2);
v___x_1432_ = l_Lake_scriptAttr;
lean_inc_ref(v_env_1286_);
v___x_1433_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(v_env_1286_, v___x_1432_, v___f_1310_, v_a_1431_);
if (lean_obj_tag(v___x_1433_) == 0)
{
lean_object* v_a_1434_; lean_object* v_a_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; size_t v_sz_1438_; lean_object* v___x_1439_; 
v_a_1434_ = lean_ctor_get(v___x_1433_, 0);
lean_inc(v_a_1434_);
v_a_1435_ = lean_ctor_get(v___x_1433_, 1);
lean_inc(v_a_1435_);
lean_dec_ref_known(v___x_1433_, 2);
v___x_1436_ = l_Lake_defaultScriptAttr;
lean_inc_ref(v_env_1286_);
v___x_1437_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1436_, v_env_1286_);
v_sz_1438_ = lean_array_size(v___x_1437_);
lean_inc_ref(v___x_1308_);
v___x_1439_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__8(v_a_1434_, v___x_1308_, v_sz_1438_, v___x_1317_, v___x_1437_, v_a_1435_);
if (lean_obj_tag(v___x_1439_) == 0)
{
lean_object* v_a_1440_; lean_object* v_a_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; size_t v_sz_1444_; lean_object* v___x_1445_; 
v_a_1440_ = lean_ctor_get(v___x_1439_, 0);
lean_inc(v_a_1440_);
v_a_1441_ = lean_ctor_get(v___x_1439_, 1);
lean_inc(v_a_1441_);
lean_dec_ref_known(v___x_1439_, 2);
v___x_1442_ = l_Lake_postUpdateAttr;
lean_inc_ref_n(v_env_1286_, 2);
v___x_1443_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1442_, v_env_1286_);
v_sz_1444_ = lean_array_size(v___x_1443_);
lean_inc(v_keyName_1305_);
v___x_1445_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__9(v_env_1286_, v_opts_1287_, v_keyName_1305_, v_sz_1444_, v___x_1317_, v___x_1443_, v_a_1441_);
if (lean_obj_tag(v___x_1445_) == 0)
{
lean_object* v_a_1446_; lean_object* v_a_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1503_; 
v_a_1446_ = lean_ctor_get(v___x_1445_, 0);
v_a_1447_ = lean_ctor_get(v___x_1445_, 1);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1445_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1449_ = v___x_1445_;
v_isShared_1450_ = v_isSharedCheck_1503_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_a_1447_);
lean_inc(v_a_1446_);
lean_dec(v___x_1445_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1503_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; size_t v_sz_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1451_ = l_Lake_packageDepAttr;
lean_inc_ref_n(v_env_1286_, 2);
v___x_1452_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1451_, v_env_1286_);
v_sz_1453_ = lean_array_size(v___x_1452_);
v___x_1454_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__10(v_env_1286_, v_opts_1287_, v_sz_1453_, v___x_1317_, v___x_1452_);
v___x_1455_ = l_IO_ofExcept___at___00Lake_LakefileConfig_loadFromEnv_spec__0___redArg(v___x_1454_);
if (lean_obj_tag(v___x_1455_) == 0)
{
lean_object* v_a_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; size_t v_sz_1459_; lean_object* v___x_1460_; 
lean_del_object(v___x_1449_);
v_a_1456_ = lean_ctor_get(v___x_1455_, 0);
lean_inc(v_a_1456_);
lean_dec_ref_known(v___x_1455_, 1);
v___x_1457_ = l_Lake_testDriverAttr;
lean_inc_ref(v_env_1286_);
v___x_1458_ = l_Lake_OrderedTagAttribute_getAllEntries(v___x_1457_, v_env_1286_);
v_sz_1459_ = lean_array_size(v___x_1458_);
lean_inc_ref(v___x_1308_);
lean_inc(v_a_1314_);
v___x_1460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_LakefileConfig_loadFromEnv_spec__11(v_a_1314_, v_a_1434_, v___x_1308_, v_sz_1459_, v___x_1317_, v___x_1458_, v_a_1447_);
if (lean_obj_tag(v___x_1460_) == 0)
{
lean_object* v_a_1461_; lean_object* v_a_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; uint8_t v___x_1465_; 
v_a_1461_ = lean_ctor_get(v___x_1460_, 0);
lean_inc(v_a_1461_);
v_a_1462_ = lean_ctor_get(v___x_1460_, 1);
lean_inc(v_a_1462_);
lean_dec_ref_known(v___x_1460_, 2);
v___x_1463_ = lean_unsigned_to_nat(1u);
v___x_1464_ = lean_array_get_size(v_a_1461_);
v___x_1465_ = lean_nat_dec_lt(v___x_1463_, v___x_1464_);
if (v___x_1465_ == 0)
{
uint8_t v___x_1466_; 
v___x_1466_ = lean_nat_dec_lt(v___x_1351_, v___x_1464_);
if (v___x_1466_ == 0)
{
lean_object* v_testDriver_1467_; 
lean_dec(v_a_1461_);
v_testDriver_1467_ = lean_ctor_get(v_config_1306_, 12);
lean_inc_ref(v_testDriver_1467_);
v___y_1378_ = v___x_1463_;
v___y_1379_ = v_a_1430_;
v___y_1380_ = v_a_1440_;
v___y_1381_ = v_a_1456_;
v___y_1382_ = v_a_1446_;
v___y_1383_ = v_a_1434_;
v___y_1384_ = v___y_1424_;
v_a_1385_ = v_testDriver_1467_;
v_a_1386_ = v_a_1462_;
goto v___jp_1377_;
}
else
{
lean_object* v_testDriver_1468_; lean_object* v___x_1469_; uint8_t v___x_1470_; 
v_testDriver_1468_ = lean_ctor_get(v_config_1306_, 12);
v___x_1469_ = lean_string_utf8_byte_size(v_testDriver_1468_);
v___x_1470_ = lean_nat_dec_eq(v___x_1469_, v___x_1351_);
if (v___x_1470_ == 0)
{
lean_object* v___x_1471_; lean_object* v___x_1472_; uint8_t v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; 
lean_dec(v_a_1461_);
lean_dec(v_a_1456_);
lean_dec(v_a_1446_);
lean_dec(v_a_1440_);
lean_dec(v_a_1434_);
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v___x_1471_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__3));
v___x_1472_ = lean_string_append(v___x_1308_, v___x_1471_);
v___x_1473_ = 3;
v___x_1474_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1474_, 0, v___x_1472_);
lean_ctor_set_uint8(v___x_1474_, sizeof(void*)*1, v___x_1473_);
v___x_1475_ = lean_array_get_size(v_a_1462_);
v___x_1476_ = lean_array_push(v_a_1462_, v___x_1474_);
v_a_1291_ = v___x_1475_;
v_a_1292_ = v___x_1476_;
goto v___jp_1290_;
}
else
{
lean_object* v___x_1477_; lean_object* v___x_1478_; 
v___x_1477_ = lean_array_fget(v_a_1461_, v___x_1351_);
lean_dec(v_a_1461_);
v___x_1478_ = l_Lean_Name_toString(v___x_1477_, v___x_1466_);
v___y_1378_ = v___x_1463_;
v___y_1379_ = v_a_1430_;
v___y_1380_ = v_a_1440_;
v___y_1381_ = v_a_1456_;
v___y_1382_ = v_a_1446_;
v___y_1383_ = v_a_1434_;
v___y_1384_ = v___y_1424_;
v_a_1385_ = v___x_1478_;
v_a_1386_ = v_a_1462_;
goto v___jp_1377_;
}
}
}
else
{
lean_object* v___x_1479_; lean_object* v___x_1480_; uint8_t v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; 
lean_dec(v_a_1461_);
lean_dec(v_a_1456_);
lean_dec(v_a_1446_);
lean_dec(v_a_1440_);
lean_dec(v_a_1434_);
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v___x_1479_ = ((lean_object*)(l_Lake_LakefileConfig_loadFromEnv___closed__4));
v___x_1480_ = lean_string_append(v___x_1308_, v___x_1479_);
v___x_1481_ = 3;
v___x_1482_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1482_, 0, v___x_1480_);
lean_ctor_set_uint8(v___x_1482_, sizeof(void*)*1, v___x_1481_);
v___x_1483_ = lean_array_get_size(v_a_1462_);
v___x_1484_ = lean_array_push(v_a_1462_, v___x_1482_);
v_a_1291_ = v___x_1483_;
v_a_1292_ = v___x_1484_;
goto v___jp_1290_;
}
}
else
{
lean_object* v_a_1485_; lean_object* v_a_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1493_; 
lean_dec(v_a_1456_);
lean_dec(v_a_1446_);
lean_dec(v_a_1440_);
lean_dec(v_a_1434_);
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1485_ = lean_ctor_get(v___x_1460_, 0);
v_a_1486_ = lean_ctor_get(v___x_1460_, 1);
v_isSharedCheck_1493_ = !lean_is_exclusive(v___x_1460_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1488_ = v___x_1460_;
v_isShared_1489_ = v_isSharedCheck_1493_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_a_1486_);
lean_inc(v_a_1485_);
lean_dec(v___x_1460_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1493_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
lean_object* v___x_1491_; 
if (v_isShared_1489_ == 0)
{
v___x_1491_ = v___x_1488_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_a_1485_);
lean_ctor_set(v_reuseFailAlloc_1492_, 1, v_a_1486_);
v___x_1491_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
return v___x_1491_;
}
}
}
}
else
{
lean_object* v_a_1494_; lean_object* v___x_1495_; uint8_t v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1501_; 
lean_dec(v_a_1446_);
lean_dec(v_a_1440_);
lean_dec(v_a_1434_);
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1494_ = lean_ctor_get(v___x_1455_, 0);
lean_inc(v_a_1494_);
lean_dec_ref_known(v___x_1455_, 1);
v___x_1495_ = lean_io_error_to_string(v_a_1494_);
v___x_1496_ = 3;
v___x_1497_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1497_, 0, v___x_1495_);
lean_ctor_set_uint8(v___x_1497_, sizeof(void*)*1, v___x_1496_);
v___x_1498_ = lean_array_get_size(v_a_1447_);
v___x_1499_ = lean_array_push(v_a_1447_, v___x_1497_);
if (v_isShared_1450_ == 0)
{
lean_ctor_set_tag(v___x_1449_, 1);
lean_ctor_set(v___x_1449_, 1, v___x_1499_);
lean_ctor_set(v___x_1449_, 0, v___x_1498_);
v___x_1501_ = v___x_1449_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v___x_1498_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
}
else
{
lean_object* v_a_1504_; lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec(v_a_1440_);
lean_dec(v_a_1434_);
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1504_ = lean_ctor_get(v___x_1445_, 0);
v_a_1505_ = lean_ctor_get(v___x_1445_, 1);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1445_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1445_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_inc(v_a_1504_);
lean_dec(v___x_1445_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1504_);
lean_ctor_set(v_reuseFailAlloc_1511_, 1, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
else
{
lean_object* v_a_1513_; lean_object* v_a_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1521_; 
lean_dec(v_a_1434_);
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1513_ = lean_ctor_get(v___x_1439_, 0);
v_a_1514_ = lean_ctor_get(v___x_1439_, 1);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1439_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1516_ = v___x_1439_;
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_a_1514_);
lean_inc(v_a_1513_);
lean_dec(v___x_1439_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1519_; 
if (v_isShared_1517_ == 0)
{
v___x_1519_ = v___x_1516_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_a_1513_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_a_1514_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
return v___x_1519_;
}
}
}
}
else
{
lean_object* v_a_1522_; lean_object* v_a_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1530_; 
lean_dec(v_a_1430_);
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1522_ = lean_ctor_get(v___x_1433_, 0);
v_a_1523_ = lean_ctor_get(v___x_1433_, 1);
v_isSharedCheck_1530_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1530_ == 0)
{
v___x_1525_ = v___x_1433_;
v_isShared_1526_ = v_isSharedCheck_1530_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_a_1523_);
lean_inc(v_a_1522_);
lean_dec(v___x_1433_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1530_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1528_; 
if (v_isShared_1526_ == 0)
{
v___x_1528_ = v___x_1525_;
goto v_reusejp_1527_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v_a_1522_);
lean_ctor_set(v_reuseFailAlloc_1529_, 1, v_a_1523_);
v___x_1528_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1527_;
}
v_reusejp_1527_:
{
return v___x_1528_;
}
}
}
}
else
{
lean_object* v_a_1531_; lean_object* v_a_1532_; lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1539_; 
lean_dec(v___y_1424_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___f_1310_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1531_ = lean_ctor_get(v___x_1429_, 0);
v_a_1532_ = lean_ctor_get(v___x_1429_, 1);
v_isSharedCheck_1539_ = !lean_is_exclusive(v___x_1429_);
if (v_isSharedCheck_1539_ == 0)
{
v___x_1534_ = v___x_1429_;
v_isShared_1535_ = v_isSharedCheck_1539_;
goto v_resetjp_1533_;
}
else
{
lean_inc(v_a_1532_);
lean_inc(v_a_1531_);
lean_dec(v___x_1429_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1539_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
lean_object* v___x_1537_; 
if (v_isShared_1535_ == 0)
{
v___x_1537_ = v___x_1534_;
goto v_reusejp_1536_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v_a_1531_);
lean_ctor_set(v_reuseFailAlloc_1538_, 1, v_a_1532_);
v___x_1537_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1536_;
}
v_reusejp_1536_:
{
return v___x_1537_;
}
}
}
}
v___jp_1541_:
{
uint8_t v___x_1544_; 
v___x_1544_ = lean_nat_dec_lt(v___x_1351_, v___x_1540_);
if (v___x_1544_ == 0)
{
v___y_1424_ = v_a_1542_;
v_a_1425_ = v_a_1543_;
goto v___jp_1423_;
}
else
{
size_t v___x_1545_; lean_object* v___x_1546_; 
v___x_1545_ = lean_usize_of_nat(v___x_1540_);
lean_inc_ref(v___x_1308_);
v___x_1546_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__16(v___x_1308_, v_a_1319_, v___x_1317_, v___x_1545_, v___x_1350_, v_a_1543_);
if (lean_obj_tag(v___x_1546_) == 0)
{
lean_object* v_a_1547_; 
v_a_1547_ = lean_ctor_get(v___x_1546_, 1);
lean_inc(v_a_1547_);
lean_dec_ref_known(v___x_1546_, 2);
v___y_1424_ = v_a_1542_;
v_a_1425_ = v_a_1547_;
goto v___jp_1423_;
}
else
{
lean_object* v_a_1548_; lean_object* v_a_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1556_; 
lean_dec(v_a_1542_);
lean_del_object(v___x_1322_);
lean_dec(v_a_1319_);
lean_dec(v_a_1314_);
lean_dec_ref(v___f_1310_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1548_ = lean_ctor_get(v___x_1546_, 0);
v_a_1549_ = lean_ctor_get(v___x_1546_, 1);
v_isSharedCheck_1556_ = !lean_is_exclusive(v___x_1546_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1551_ = v___x_1546_;
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_a_1549_);
lean_inc(v_a_1548_);
lean_dec(v___x_1546_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1554_; 
if (v_isShared_1552_ == 0)
{
v___x_1554_ = v___x_1551_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_a_1548_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v_a_1549_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1572_; lean_object* v_a_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1580_; 
lean_dec(v_a_1314_);
lean_dec_ref(v___f_1310_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1572_ = lean_ctor_get(v___x_1318_, 0);
v_a_1573_ = lean_ctor_get(v___x_1318_, 1);
v_isSharedCheck_1580_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1580_ == 0)
{
v___x_1575_ = v___x_1318_;
v_isShared_1576_ = v_isSharedCheck_1580_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_a_1573_);
lean_inc(v_a_1572_);
lean_dec(v___x_1318_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1580_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1578_; 
if (v_isShared_1576_ == 0)
{
v___x_1578_ = v___x_1575_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1579_; 
v_reuseFailAlloc_1579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1579_, 0, v_a_1572_);
lean_ctor_set(v_reuseFailAlloc_1579_, 1, v_a_1573_);
v___x_1578_ = v_reuseFailAlloc_1579_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
return v___x_1578_;
}
}
}
}
else
{
lean_object* v_a_1581_; lean_object* v___x_1582_; uint8_t v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; 
lean_dec_ref(v___f_1310_);
lean_dec_ref(v___x_1308_);
lean_dec(v_a_1303_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1581_ = lean_ctor_get(v___x_1313_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1313_, 1);
v___x_1582_ = lean_io_error_to_string(v_a_1581_);
v___x_1583_ = 3;
v___x_1584_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1584_, 0, v___x_1582_);
lean_ctor_set_uint8(v___x_1584_, sizeof(void*)*1, v___x_1583_);
v___x_1585_ = lean_array_get_size(v_a_1288_);
v___x_1586_ = lean_array_push(v_a_1288_, v___x_1584_);
v___x_1587_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1587_, 0, v___x_1585_);
lean_ctor_set(v___x_1587_, 1, v___x_1586_);
return v___x_1587_;
}
}
else
{
lean_object* v_a_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
lean_dec_ref(v___f_1299_);
lean_dec_ref(v_opts_1287_);
lean_dec_ref(v_env_1286_);
v_a_1588_ = lean_ctor_get(v___x_1302_, 0);
lean_inc(v_a_1588_);
lean_dec_ref_known(v___x_1302_, 1);
v___x_1589_ = lean_io_error_to_string(v_a_1588_);
v___x_1590_ = 3;
v___x_1591_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1591_, 0, v___x_1589_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*1, v___x_1590_);
v___x_1592_ = lean_array_get_size(v_a_1288_);
v___x_1593_ = lean_array_push(v_a_1288_, v___x_1591_);
v___x_1594_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1592_);
lean_ctor_set(v___x_1594_, 1, v___x_1593_);
return v___x_1594_;
}
v___jp_1290_:
{
lean_object* v___x_1293_; 
v___x_1293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1293_, 0, v_a_1291_);
lean_ctor_set(v___x_1293_, 1, v_a_1292_);
return v___x_1293_;
}
v___jp_1294_:
{
lean_object* v___x_1297_; 
v___x_1297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1297_, 0, v_a_1295_);
lean_ctor_set(v___x_1297_, 1, v_a_1296_);
return v___x_1297_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LakefileConfig_loadFromEnv___boxed(lean_object* v_env_1595_, lean_object* v_opts_1596_, lean_object* v_a_1597_, lean_object* v_a_1598_){
_start:
{
lean_object* v_res_1599_; 
v_res_1599_ = l_Lake_LakefileConfig_loadFromEnv(v_env_1595_, v_opts_1596_, v_a_1597_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1(lean_object* v_00_u03b2_1600_, lean_object* v_inst_1601_, lean_object* v_t_1602_, lean_object* v_k_1603_){
_start:
{
lean_object* v___x_1604_; 
v___x_1604_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___redArg(v_t_1602_, v_k_1603_);
return v___x_1604_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1___boxed(lean_object* v_00_u03b2_1605_, lean_object* v_inst_1606_, lean_object* v_t_1607_, lean_object* v_k_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__1(v_00_u03b2_1605_, v_inst_1606_, v_t_1607_, v_k_1608_);
lean_dec(v_k_1608_);
lean_dec(v_t_1607_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2(lean_object* v_00_u03b2_1610_, lean_object* v_k_1611_, lean_object* v_v_1612_, lean_object* v_t_1613_, lean_object* v_hl_1614_){
_start:
{
lean_object* v___x_1615_; 
v___x_1615_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LakefileConfig_loadFromEnv_spec__2___redArg(v_k_1611_, v_v_1612_, v_t_1613_);
return v___x_1615_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3(lean_object* v_00_u03b2_1616_, lean_object* v_env_1617_, lean_object* v_attr_1618_, lean_object* v_f_1619_){
_start:
{
lean_object* v___x_1620_; 
v___x_1620_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3___redArg(v_env_1617_, v_attr_1618_, v_f_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5(lean_object* v_00_u03b4_1621_, lean_object* v_t_1622_, lean_object* v_k_1623_){
_start:
{
lean_object* v___x_1624_; 
v___x_1624_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___redArg(v_t_1622_, v_k_1623_);
return v___x_1624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5___boxed(lean_object* v_00_u03b4_1625_, lean_object* v_t_1626_, lean_object* v_k_1627_){
_start:
{
lean_object* v_res_1628_; 
v_res_1628_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_LakefileConfig_loadFromEnv_spec__5(v_00_u03b4_1625_, v_t_1626_, v_k_1627_);
lean_dec(v_k_1627_);
lean_dec(v_t_1626_);
return v_res_1628_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7(lean_object* v_00_u03b2_1629_, lean_object* v_env_1630_, lean_object* v_attr_1631_, lean_object* v_f_1632_, lean_object* v___y_1633_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___redArg(v_env_1630_, v_attr_1631_, v_f_1632_, v___y_1633_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7___boxed(lean_object* v_00_u03b2_1636_, lean_object* v_env_1637_, lean_object* v_attr_1638_, lean_object* v_f_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = l___private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7(v_00_u03b2_1636_, v_env_1637_, v_attr_1638_, v_f_1639_, v___y_1640_);
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(lean_object* v___x_1643_, lean_object* v___x_1644_, lean_object* v_as_1645_, size_t v_i_1646_, size_t v_stop_1647_, lean_object* v_b_1648_, lean_object* v___y_1649_){
_start:
{
lean_object* v___x_1651_; 
v___x_1651_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___redArg(v___x_1643_, v_as_1645_, v_i_1646_, v_stop_1647_, v_b_1648_, v___y_1649_);
return v___x_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17___boxed(lean_object* v___x_1652_, lean_object* v___x_1653_, lean_object* v_as_1654_, lean_object* v_i_1655_, lean_object* v_stop_1656_, lean_object* v_b_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_){
_start:
{
size_t v_i_boxed_1660_; size_t v_stop_boxed_1661_; lean_object* v_res_1662_; 
v_i_boxed_1660_ = lean_unbox_usize(v_i_1655_);
lean_dec(v_i_1655_);
v_stop_boxed_1661_ = lean_unbox_usize(v_stop_1656_);
lean_dec(v_stop_1656_);
v_res_1662_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LakefileConfig_loadFromEnv_spec__17(v___x_1652_, v___x_1653_, v_as_1654_, v_i_boxed_1660_, v_stop_boxed_1661_, v_b_1657_, v___y_1658_);
lean_dec_ref(v_as_1654_);
lean_dec(v___x_1653_);
return v_res_1662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3(lean_object* v_00_u03b2_1663_, lean_object* v_f_1664_, lean_object* v_as_1665_, size_t v_i_1666_, size_t v_stop_1667_, lean_object* v_b_1668_){
_start:
{
lean_object* v___x_1669_; 
v___x_1669_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___redArg(v_f_1664_, v_as_1665_, v_i_1666_, v_stop_1667_, v_b_1668_);
return v___x_1669_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3___boxed(lean_object* v_00_u03b2_1670_, lean_object* v_f_1671_, lean_object* v_as_1672_, lean_object* v_i_1673_, lean_object* v_stop_1674_, lean_object* v_b_1675_){
_start:
{
size_t v_i_boxed_1676_; size_t v_stop_boxed_1677_; lean_object* v_res_1678_; 
v_i_boxed_1676_ = lean_unbox_usize(v_i_1673_);
lean_dec(v_i_1673_);
v_stop_boxed_1677_ = lean_unbox_usize(v_stop_1674_);
lean_dec(v_stop_1674_);
v_res_1678_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkOrdTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__3_spec__3(v_00_u03b2_1670_, v_f_1671_, v_as_1672_, v_i_boxed_1676_, v_stop_boxed_1677_, v_b_1675_);
lean_dec_ref(v_as_1672_);
return v_res_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8(lean_object* v_00_u03b2_1679_, lean_object* v_f_1680_, lean_object* v_as_1681_, size_t v_i_1682_, size_t v_stop_1683_, lean_object* v_b_1684_, lean_object* v___y_1685_){
_start:
{
lean_object* v___x_1687_; 
v___x_1687_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___redArg(v_f_1680_, v_as_1681_, v_i_1682_, v_stop_1683_, v_b_1684_, v___y_1685_);
return v___x_1687_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8___boxed(lean_object* v_00_u03b2_1688_, lean_object* v_f_1689_, lean_object* v_as_1690_, lean_object* v_i_1691_, lean_object* v_stop_1692_, lean_object* v_b_1693_, lean_object* v___y_1694_, lean_object* v___y_1695_){
_start:
{
size_t v_i_boxed_1696_; size_t v_stop_boxed_1697_; lean_object* v_res_1698_; 
v_i_boxed_1696_ = lean_unbox_usize(v_i_1691_);
lean_dec(v_i_1691_);
v_stop_boxed_1697_ = lean_unbox_usize(v_stop_1692_);
lean_dec(v_stop_1692_);
v_res_1698_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Eval_0__Lake_mkTagMap___at___00Lake_LakefileConfig_loadFromEnv_spec__7_spec__8(v_00_u03b2_1688_, v_f_1689_, v_as_1690_, v_i_boxed_1696_, v_stop_boxed_1697_, v_b_1693_, v___y_1694_);
lean_dec_ref(v_as_1690_);
return v_res_1698_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LakefileConfig(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString(uint8_t builtin);
lean_object* runtime_initialize_Lake_DSL_AttributesCore(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Load_Lean_Eval(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LakefileConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Load_Lean_Eval(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Config_LakefileConfig(uint8_t builtin);
lean_object* initialize_Lean_DocString(uint8_t builtin);
lean_object* initialize_Lake_DSL_AttributesCore(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Load_Lean_Eval(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LakefileConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Load_Lean_Eval(builtin);
}
#ifdef __cplusplus
}
#endif
