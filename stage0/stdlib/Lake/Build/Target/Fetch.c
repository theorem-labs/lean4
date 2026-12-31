// Lean compiler output
// Module: Lake.Build.Target.Fetch
// Imports: import Lake.Build.Infos public import Lake.Build.Job.Monad import Lake.Config.Monad import all Lake.Build.Key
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
lean_object* l_Lake_Workspace_findModule_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_keyword;
lean_object* l_Lake_BuildKey_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_keyword;
lean_object* l_Lake_Package_findTargetModule_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lake_FacetConfigMap_get_x3f(lean_object*, lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_task_pure(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_Lake_PartialBuildKey_toString(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lake_EquipT_instMonad___redArg(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_Job_collectArray___redArg(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "invalid target '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "': unknown facet '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "': package '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "' not found in workspace"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__3_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__4_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__5_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__6_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__7_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__8_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__9 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__9_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__3_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__4_value)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__10 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__10_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__10_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__5_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__6_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__7_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__8_value)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__11 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__11_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__9_value)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__12 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__12_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "': module '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__0 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__0_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "': module target '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__1 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__1_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "' not found in package '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__2 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__2_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "': target not found in package '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__3 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__3_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4_value),LEAN_SCALAR_PTR_LITERAL(29, 214, 131, 210, 10, 90, 37, 134)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__5 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__5_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__6 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__6_value;
static lean_once_cell_t l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "': targets of opaque data kinds do not support facets"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__8 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_PartialBuildKey_fetchInCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_PartialBuildKey_fetchInCore___closed__0 = (const lean_object*)&l_Lake_PartialBuildKey_fetchInCore___closed__0_value;
static const lean_string_object l_Lake_PartialBuildKey_fetchInCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_PartialBuildKey_fetchInCore___closed__1 = (const lean_object*)&l_Lake_PartialBuildKey_fetchInCore___closed__1_value;
static lean_once_cell_t l_Lake_PartialBuildKey_fetchInCore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_PartialBuildKey_fetchInCore___closed__2;
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "type mismatch in target '"};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__0 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__0_value;
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "': expected '"};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__1 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__1_value;
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "', got "};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__2 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__2_value;
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__3 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl(lean_object* v_key_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl___boxed(lean_object* v_key_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorIdx___impl(v_key_8_, v_x_9_);
lean_dec_ref(v_x_9_);
lean_dec_ref(v_key_8_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
if (lean_obj_tag(v_t_11_) == 0)
{
lean_object* v_kind_13_; lean_object* v_data_14_; lean_object* v___x_15_; 
v_kind_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc(v_kind_13_);
v_data_14_ = lean_ctor_get(v_t_11_, 1);
lean_inc(v_data_14_);
lean_dec_ref_known(v_t_11_, 2);
v___x_15_ = lean_apply_3(v_k_12_, v_kind_13_, v_data_14_, lean_box(0));
return v___x_15_;
}
else
{
lean_object* v_job_16_; lean_object* v___x_17_; 
v_job_16_ = lean_ctor_get(v_t_11_, 0);
lean_inc_ref(v_job_16_);
lean_dec_ref_known(v_t_11_, 1);
v___x_17_ = lean_apply_1(v_k_12_, v_job_16_);
return v___x_17_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim(lean_object* v_key_18_, lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(v_t_21_, v_k_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___boxed(lean_object* v_key_25_, lean_object* v_motive_26_, lean_object* v_ctorIdx_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_k_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim(v_key_25_, v_motive_26_, v_ctorIdx_27_, v_t_28_, v_h_29_, v_k_30_);
lean_dec(v_ctorIdx_27_);
lean_dec_ref(v_key_25_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim___redArg(lean_object* v_t_32_, lean_object* v_static_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(v_t_32_, v_static_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim(lean_object* v_key_35_, lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_static_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(v_t_37_, v_static_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim___boxed(lean_object* v_key_41_, lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_static_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_static_elim(v_key_41_, v_motive_42_, v_t_43_, v_h_44_, v_static_45_);
lean_dec_ref(v_key_41_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim___redArg(lean_object* v_t_47_, lean_object* v_job_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(v_t_47_, v_job_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim(lean_object* v_key_50_, lean_object* v_motive_51_, lean_object* v_t_52_, lean_object* v_h_53_, lean_object* v_job_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_ctorElim___redArg(v_t_52_, v_job_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim___boxed(lean_object* v_key_56_, lean_object* v_motive_57_, lean_object* v_t_58_, lean_object* v_h_59_, lean_object* v_job_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = l___private_Lake_Build_Target_Fetch_0__Lake_FacetTarget_job_elim(v_key_56_, v_motive_57_, v_t_58_, v_h_59_, v_job_60_);
lean_dec_ref(v_key_56_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg(lean_object* v_inst_65_, lean_object* v_root_66_, lean_object* v_target_67_, lean_object* v_kind_68_, lean_object* v_data_69_, lean_object* v_facet_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_, lean_object* v_a_74_, lean_object* v_a_75_, lean_object* v_a_76_){
_start:
{
lean_object* v_toContext_78_; lean_object* v_facetConfigs_79_; lean_object* v___x_80_; 
v_toContext_78_ = lean_ctor_get(v_a_75_, 1);
v_facetConfigs_79_ = lean_ctor_get(v_toContext_78_, 6);
v___x_80_ = l_Lake_FacetConfigMap_get_x3f(v_facet_70_, v_facetConfigs_79_);
if (lean_obj_tag(v___x_80_) == 1)
{
lean_object* v_val_81_; lean_object* v_outKind_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
lean_dec(v_root_66_);
lean_dec_ref(v_inst_65_);
v_val_81_ = lean_ctor_get(v___x_80_, 0);
lean_inc(v_val_81_);
lean_dec_ref_known(v___x_80_, 1);
v_outKind_82_ = lean_ctor_get(v_val_81_, 2);
lean_inc(v_outKind_82_);
lean_dec(v_val_81_);
v___x_83_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_83_, 0, v_target_67_);
lean_ctor_set(v___x_83_, 1, v_kind_68_);
lean_ctor_set(v___x_83_, 2, v_data_69_);
lean_ctor_set(v___x_83_, 3, v_facet_70_);
lean_inc_ref(v_a_75_);
lean_inc(v_a_74_);
lean_inc(v_a_73_);
lean_inc(v_a_72_);
v___x_84_ = lean_apply_7(v_a_71_, v___x_83_, v_a_72_, v_a_73_, v_a_74_, v_a_75_, v_a_76_, lean_box(0));
if (lean_obj_tag(v___x_84_) == 0)
{
lean_object* v_a_85_; lean_object* v_a_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_104_; 
v_a_85_ = lean_ctor_get(v___x_84_, 0);
v_a_86_ = lean_ctor_get(v___x_84_, 1);
v_isSharedCheck_104_ = !lean_is_exclusive(v___x_84_);
if (v_isSharedCheck_104_ == 0)
{
v___x_88_ = v___x_84_;
v_isShared_89_ = v_isSharedCheck_104_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_a_86_);
lean_inc(v_a_85_);
lean_dec(v___x_84_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_104_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v_task_90_; lean_object* v_caption_91_; uint8_t v_optional_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_102_; 
v_task_90_ = lean_ctor_get(v_a_85_, 0);
v_caption_91_ = lean_ctor_get(v_a_85_, 2);
v_optional_92_ = lean_ctor_get_uint8(v_a_85_, sizeof(void*)*3);
v_isSharedCheck_102_ = !lean_is_exclusive(v_a_85_);
if (v_isSharedCheck_102_ == 0)
{
lean_object* v_unused_103_; 
v_unused_103_ = lean_ctor_get(v_a_85_, 1);
lean_dec(v_unused_103_);
v___x_94_ = v_a_85_;
v_isShared_95_ = v_isSharedCheck_102_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_caption_91_);
lean_inc(v_task_90_);
lean_dec(v_a_85_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_102_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_97_; 
if (v_isShared_95_ == 0)
{
lean_ctor_set(v___x_94_, 1, v_outKind_82_);
v___x_97_ = v___x_94_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v_task_90_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v_outKind_82_);
lean_ctor_set(v_reuseFailAlloc_101_, 2, v_caption_91_);
lean_ctor_set_uint8(v_reuseFailAlloc_101_, sizeof(void*)*3, v_optional_92_);
v___x_97_ = v_reuseFailAlloc_101_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
lean_object* v___x_99_; 
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 0, v___x_97_);
v___x_99_ = v___x_88_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v___x_97_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v_a_86_);
v___x_99_ = v_reuseFailAlloc_100_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
return v___x_99_;
}
}
}
}
}
else
{
lean_dec(v_outKind_82_);
return v___x_84_;
}
}
else
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; uint8_t v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
lean_dec(v___x_80_);
lean_dec_ref(v_a_71_);
lean_dec(v_data_69_);
lean_dec(v_kind_68_);
lean_dec_ref(v_target_67_);
v___x_105_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_106_ = lean_apply_1(v_inst_65_, v_root_66_);
v___x_107_ = lean_string_append(v___x_105_, v___x_106_);
lean_dec_ref(v___x_106_);
v___x_108_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1));
v___x_109_ = lean_string_append(v___x_107_, v___x_108_);
v___x_110_ = 1;
v___x_111_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_70_, v___x_110_);
v___x_112_ = lean_string_append(v___x_109_, v___x_111_);
lean_dec_ref(v___x_111_);
v___x_113_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_114_ = lean_string_append(v___x_112_, v___x_113_);
v___x_115_ = 3;
v___x_116_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set_uint8(v___x_116_, sizeof(void*)*1, v___x_115_);
v___x_117_ = lean_array_get_size(v_a_76_);
v___x_118_ = lean_array_push(v_a_76_, v___x_116_);
v___x_119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_117_);
lean_ctor_set(v___x_119_, 1, v___x_118_);
return v___x_119_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___boxed(lean_object* v_inst_120_, lean_object* v_root_121_, lean_object* v_target_122_, lean_object* v_kind_123_, lean_object* v_data_124_, lean_object* v_facet_125_, lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_, lean_object* v_a_131_, lean_object* v_a_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg(v_inst_120_, v_root_121_, v_target_122_, v_kind_123_, v_data_124_, v_facet_125_, v_a_126_, v_a_127_, v_a_128_, v_a_129_, v_a_130_, v_a_131_);
lean_dec_ref(v_a_130_);
lean_dec(v_a_129_);
lean_dec(v_a_128_);
lean_dec(v_a_127_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet(lean_object* v_00_u03c1_134_, lean_object* v_inst_135_, lean_object* v_root_136_, lean_object* v_target_137_, lean_object* v_kind_138_, lean_object* v_data_139_, lean_object* v_facet_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v_a_143_, lean_object* v_a_144_, lean_object* v_a_145_, lean_object* v_a_146_){
_start:
{
lean_object* v_toContext_148_; lean_object* v_facetConfigs_149_; lean_object* v___x_150_; 
v_toContext_148_ = lean_ctor_get(v_a_145_, 1);
v_facetConfigs_149_ = lean_ctor_get(v_toContext_148_, 6);
v___x_150_ = l_Lake_FacetConfigMap_get_x3f(v_facet_140_, v_facetConfigs_149_);
if (lean_obj_tag(v___x_150_) == 1)
{
lean_object* v_val_151_; lean_object* v_outKind_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
lean_dec(v_root_136_);
lean_dec_ref(v_inst_135_);
v_val_151_ = lean_ctor_get(v___x_150_, 0);
lean_inc(v_val_151_);
lean_dec_ref_known(v___x_150_, 1);
v_outKind_152_ = lean_ctor_get(v_val_151_, 2);
lean_inc(v_outKind_152_);
lean_dec(v_val_151_);
v___x_153_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_153_, 0, v_target_137_);
lean_ctor_set(v___x_153_, 1, v_kind_138_);
lean_ctor_set(v___x_153_, 2, v_data_139_);
lean_ctor_set(v___x_153_, 3, v_facet_140_);
lean_inc_ref(v_a_145_);
lean_inc(v_a_144_);
lean_inc(v_a_143_);
lean_inc(v_a_142_);
v___x_154_ = lean_apply_7(v_a_141_, v___x_153_, v_a_142_, v_a_143_, v_a_144_, v_a_145_, v_a_146_, lean_box(0));
if (lean_obj_tag(v___x_154_) == 0)
{
lean_object* v_a_155_; lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_174_; 
v_a_155_ = lean_ctor_get(v___x_154_, 0);
v_a_156_ = lean_ctor_get(v___x_154_, 1);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_154_);
if (v_isSharedCheck_174_ == 0)
{
v___x_158_ = v___x_154_;
v_isShared_159_ = v_isSharedCheck_174_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_inc(v_a_155_);
lean_dec(v___x_154_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_174_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v_task_160_; lean_object* v_caption_161_; uint8_t v_optional_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_172_; 
v_task_160_ = lean_ctor_get(v_a_155_, 0);
v_caption_161_ = lean_ctor_get(v_a_155_, 2);
v_optional_162_ = lean_ctor_get_uint8(v_a_155_, sizeof(void*)*3);
v_isSharedCheck_172_ = !lean_is_exclusive(v_a_155_);
if (v_isSharedCheck_172_ == 0)
{
lean_object* v_unused_173_; 
v_unused_173_ = lean_ctor_get(v_a_155_, 1);
lean_dec(v_unused_173_);
v___x_164_ = v_a_155_;
v_isShared_165_ = v_isSharedCheck_172_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_caption_161_);
lean_inc(v_task_160_);
lean_dec(v_a_155_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_172_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_167_; 
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 1, v_outKind_152_);
v___x_167_ = v___x_164_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_171_; 
v_reuseFailAlloc_171_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_171_, 0, v_task_160_);
lean_ctor_set(v_reuseFailAlloc_171_, 1, v_outKind_152_);
lean_ctor_set(v_reuseFailAlloc_171_, 2, v_caption_161_);
lean_ctor_set_uint8(v_reuseFailAlloc_171_, sizeof(void*)*3, v_optional_162_);
v___x_167_ = v_reuseFailAlloc_171_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
lean_object* v___x_169_; 
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 0, v___x_167_);
v___x_169_ = v___x_158_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v_a_156_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
}
else
{
lean_dec(v_outKind_152_);
return v___x_154_;
}
}
else
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
lean_dec(v___x_150_);
lean_dec_ref(v_a_141_);
lean_dec(v_data_139_);
lean_dec(v_kind_138_);
lean_dec_ref(v_target_137_);
v___x_175_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_176_ = lean_apply_1(v_inst_135_, v_root_136_);
v___x_177_ = lean_string_append(v___x_175_, v___x_176_);
lean_dec_ref(v___x_176_);
v___x_178_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1));
v___x_179_ = lean_string_append(v___x_177_, v___x_178_);
v___x_180_ = 1;
v___x_181_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_140_, v___x_180_);
v___x_182_ = lean_string_append(v___x_179_, v___x_181_);
lean_dec_ref(v___x_181_);
v___x_183_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_184_ = lean_string_append(v___x_182_, v___x_183_);
v___x_185_ = 3;
v___x_186_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_186_, 0, v___x_184_);
lean_ctor_set_uint8(v___x_186_, sizeof(void*)*1, v___x_185_);
v___x_187_ = lean_array_get_size(v_a_146_);
v___x_188_ = lean_array_push(v_a_146_, v___x_186_);
v___x_189_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_189_, 0, v___x_187_);
lean_ctor_set(v___x_189_, 1, v___x_188_);
return v___x_189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___boxed(lean_object* v_00_u03c1_190_, lean_object* v_inst_191_, lean_object* v_root_192_, lean_object* v_target_193_, lean_object* v_kind_194_, lean_object* v_data_195_, lean_object* v_facet_196_, lean_object* v_a_197_, lean_object* v_a_198_, lean_object* v_a_199_, lean_object* v_a_200_, lean_object* v_a_201_, lean_object* v_a_202_, lean_object* v_a_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet(v_00_u03c1_190_, v_inst_191_, v_root_192_, v_target_193_, v_kind_194_, v_data_195_, v_facet_196_, v_a_197_, v_a_198_, v_a_199_, v_a_200_, v_a_201_, v_a_202_);
lean_dec_ref(v_a_201_);
lean_dec(v_a_200_);
lean_dec(v_a_199_);
lean_dec(v_a_198_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0(lean_object* v_name_205_, lean_object* v___x_206_, lean_object* v___x_207_, lean_object* v_a_208_, lean_object* v_x_209_, lean_object* v___y_210_){
_start:
{
lean_object* v_baseName_211_; uint8_t v___x_212_; 
v_baseName_211_ = lean_ctor_get(v_a_208_, 1);
v___x_212_ = lean_name_eq(v_baseName_211_, v_name_205_);
if (v___x_212_ == 0)
{
lean_object* v___x_213_; 
lean_dec_ref(v_a_208_);
v___x_213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_213_, 0, v___x_206_);
return v___x_213_;
}
else
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec_ref(v___x_206_);
v___x_214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_214_, 0, v_a_208_);
v___x_215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
v___x_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_215_);
lean_ctor_set(v___x_216_, 1, v___x_207_);
v___x_217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_217_, 0, v___x_216_);
return v___x_217_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0___boxed(lean_object* v_name_218_, lean_object* v___x_219_, lean_object* v___x_220_, lean_object* v_a_221_, lean_object* v_x_222_, lean_object* v___y_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0(v_name_218_, v___x_219_, v___x_220_, v_a_221_, v_x_222_, v___y_223_);
lean_dec_ref(v___y_223_);
lean_dec(v_name_218_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg(lean_object* v_defaultPkg_250_, lean_object* v_root_251_, lean_object* v_name_252_, lean_object* v_a_253_, lean_object* v_a_254_){
_start:
{
lean_object* v_a_257_; 
switch(lean_obj_tag(v_name_252_))
{
case 0:
{
lean_object* v___x_273_; 
lean_dec_ref(v_root_251_);
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v_defaultPkg_250_);
lean_ctor_set(v___x_273_, 1, v_a_254_);
return v___x_273_;
}
case 2:
{
lean_object* v_toContext_274_; lean_object* v_packageMap_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
lean_dec_ref(v_defaultPkg_250_);
v_toContext_274_ = lean_ctor_get(v_a_253_, 1);
v_packageMap_275_ = lean_ctor_get(v_toContext_274_, 5);
v___x_276_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__2));
lean_inc_ref(v_name_252_);
lean_inc(v_packageMap_275_);
v___x_277_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_276_, v_packageMap_275_, v_name_252_);
if (lean_obj_tag(v___x_277_) == 1)
{
lean_object* v_val_278_; lean_object* v___x_279_; 
lean_dec_ref_known(v_name_252_, 2);
lean_dec_ref(v_root_251_);
v_val_278_ = lean_ctor_get(v___x_277_, 0);
lean_inc(v_val_278_);
lean_dec_ref_known(v___x_277_, 1);
v___x_279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_279_, 0, v_val_278_);
lean_ctor_set(v___x_279_, 1, v_a_254_);
return v___x_279_;
}
else
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
lean_dec(v___x_277_);
v___x_280_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_281_ = l_Lake_PartialBuildKey_toString(v_root_251_);
v___x_282_ = lean_string_append(v___x_280_, v___x_281_);
lean_dec_ref(v___x_281_);
v___x_283_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_284_ = lean_string_append(v___x_282_, v___x_283_);
v___x_285_ = 1;
v___x_286_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_252_, v___x_285_);
v___x_287_ = lean_string_append(v___x_284_, v___x_286_);
lean_dec_ref(v___x_286_);
v___x_288_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_289_ = lean_string_append(v___x_287_, v___x_288_);
v___x_290_ = 3;
v___x_291_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_291_, 0, v___x_289_);
lean_ctor_set_uint8(v___x_291_, sizeof(void*)*1, v___x_290_);
v___x_292_ = lean_array_get_size(v_a_254_);
v___x_293_ = lean_array_push(v_a_254_, v___x_291_);
v___x_294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_292_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
return v___x_294_;
}
}
default: 
{
lean_object* v_toContext_295_; lean_object* v_packages_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___f_300_; size_t v_sz_301_; size_t v___x_302_; lean_object* v___x_303_; lean_object* v_fst_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_313_; 
lean_dec_ref(v_defaultPkg_250_);
v_toContext_295_ = lean_ctor_get(v_a_253_, 1);
v_packages_296_ = lean_ctor_get(v_toContext_295_, 4);
v___x_297_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__12));
v___x_298_ = lean_box(0);
v___x_299_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13));
lean_inc(v_name_252_);
v___f_300_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_300_, 0, v_name_252_);
lean_closure_set(v___f_300_, 1, v___x_299_);
lean_closure_set(v___f_300_, 2, v___x_298_);
v_sz_301_ = lean_array_size(v_packages_296_);
v___x_302_ = ((size_t)0ULL);
lean_inc_ref(v_packages_296_);
v___x_303_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_297_, v_packages_296_, v___f_300_, v_sz_301_, v___x_302_, v___x_299_);
v_fst_304_ = lean_ctor_get(v___x_303_, 0);
v_isSharedCheck_313_ = !lean_is_exclusive(v___x_303_);
if (v_isSharedCheck_313_ == 0)
{
lean_object* v_unused_314_; 
v_unused_314_ = lean_ctor_get(v___x_303_, 1);
lean_dec(v_unused_314_);
v___x_306_ = v___x_303_;
v_isShared_307_ = v_isSharedCheck_313_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_fst_304_);
lean_dec(v___x_303_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_313_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
if (lean_obj_tag(v_fst_304_) == 0)
{
lean_del_object(v___x_306_);
v_a_257_ = v_a_254_;
goto v___jp_256_;
}
else
{
lean_object* v_val_308_; 
v_val_308_ = lean_ctor_get(v_fst_304_, 0);
lean_inc(v_val_308_);
lean_dec_ref_known(v_fst_304_, 1);
if (lean_obj_tag(v_val_308_) == 1)
{
lean_object* v_val_309_; lean_object* v___x_311_; 
lean_dec(v_name_252_);
lean_dec_ref(v_root_251_);
v_val_309_ = lean_ctor_get(v_val_308_, 0);
lean_inc(v_val_309_);
lean_dec_ref_known(v_val_308_, 1);
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 1, v_a_254_);
lean_ctor_set(v___x_306_, 0, v_val_309_);
v___x_311_ = v___x_306_;
goto v_reusejp_310_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v_val_309_);
lean_ctor_set(v_reuseFailAlloc_312_, 1, v_a_254_);
v___x_311_ = v_reuseFailAlloc_312_;
goto v_reusejp_310_;
}
v_reusejp_310_:
{
return v___x_311_;
}
}
else
{
lean_dec(v_val_308_);
lean_del_object(v___x_306_);
v_a_257_ = v_a_254_;
goto v___jp_256_;
}
}
}
}
}
v___jp_256_:
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_258_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_259_ = l_Lake_PartialBuildKey_toString(v_root_251_);
v___x_260_ = lean_string_append(v___x_258_, v___x_259_);
lean_dec_ref(v___x_259_);
v___x_261_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_262_ = lean_string_append(v___x_260_, v___x_261_);
v___x_263_ = 1;
v___x_264_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_252_, v___x_263_);
v___x_265_ = lean_string_append(v___x_262_, v___x_264_);
lean_dec_ref(v___x_264_);
v___x_266_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_267_ = lean_string_append(v___x_265_, v___x_266_);
v___x_268_ = 3;
v___x_269_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_269_, 0, v___x_267_);
lean_ctor_set_uint8(v___x_269_, sizeof(void*)*1, v___x_268_);
v___x_270_ = lean_array_get_size(v_a_257_);
v___x_271_ = lean_array_push(v_a_257_, v___x_269_);
v___x_272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_272_, 0, v___x_270_);
lean_ctor_set(v___x_272_, 1, v___x_271_);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___boxed(lean_object* v_defaultPkg_315_, lean_object* v_root_316_, lean_object* v_name_317_, lean_object* v_a_318_, lean_object* v_a_319_, lean_object* v_a_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg(v_defaultPkg_315_, v_root_316_, v_name_317_, v_a_318_, v_a_319_);
lean_dec_ref(v_a_318_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD(lean_object* v_defaultPkg_322_, lean_object* v_root_323_, lean_object* v_name_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_, lean_object* v_a_330_){
_start:
{
lean_object* v_a_333_; 
switch(lean_obj_tag(v_name_324_))
{
case 0:
{
lean_object* v___x_349_; 
lean_dec_ref(v_root_323_);
v___x_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_349_, 0, v_defaultPkg_322_);
lean_ctor_set(v___x_349_, 1, v_a_330_);
return v___x_349_;
}
case 2:
{
lean_object* v_toContext_350_; lean_object* v_packageMap_351_; lean_object* v___x_352_; lean_object* v___x_353_; 
lean_dec_ref(v_defaultPkg_322_);
v_toContext_350_ = lean_ctor_get(v_a_329_, 1);
v_packageMap_351_ = lean_ctor_get(v_toContext_350_, 5);
v___x_352_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__2));
lean_inc_ref(v_name_324_);
lean_inc(v_packageMap_351_);
v___x_353_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_352_, v_packageMap_351_, v_name_324_);
if (lean_obj_tag(v___x_353_) == 1)
{
lean_object* v_val_354_; lean_object* v___x_355_; 
lean_dec_ref_known(v_name_324_, 2);
lean_dec_ref(v_root_323_);
v_val_354_ = lean_ctor_get(v___x_353_, 0);
lean_inc(v_val_354_);
lean_dec_ref_known(v___x_353_, 1);
v___x_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_355_, 0, v_val_354_);
lean_ctor_set(v___x_355_, 1, v_a_330_);
return v___x_355_;
}
else
{
lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; uint8_t v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; 
lean_dec(v___x_353_);
v___x_356_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_357_ = l_Lake_PartialBuildKey_toString(v_root_323_);
v___x_358_ = lean_string_append(v___x_356_, v___x_357_);
lean_dec_ref(v___x_357_);
v___x_359_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_360_ = lean_string_append(v___x_358_, v___x_359_);
v___x_361_ = 1;
v___x_362_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_324_, v___x_361_);
v___x_363_ = lean_string_append(v___x_360_, v___x_362_);
lean_dec_ref(v___x_362_);
v___x_364_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_365_ = lean_string_append(v___x_363_, v___x_364_);
v___x_366_ = 3;
v___x_367_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_367_, 0, v___x_365_);
lean_ctor_set_uint8(v___x_367_, sizeof(void*)*1, v___x_366_);
v___x_368_ = lean_array_get_size(v_a_330_);
v___x_369_ = lean_array_push(v_a_330_, v___x_367_);
v___x_370_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_370_, 0, v___x_368_);
lean_ctor_set(v___x_370_, 1, v___x_369_);
return v___x_370_;
}
}
default: 
{
lean_object* v_toContext_371_; lean_object* v_packages_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___f_376_; size_t v_sz_377_; size_t v___x_378_; lean_object* v___x_379_; lean_object* v_fst_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_389_; 
lean_dec_ref(v_defaultPkg_322_);
v_toContext_371_ = lean_ctor_get(v_a_329_, 1);
v_packages_372_ = lean_ctor_get(v_toContext_371_, 4);
v___x_373_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__12));
v___x_374_ = lean_box(0);
v___x_375_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13));
lean_inc(v_name_324_);
v___f_376_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_376_, 0, v_name_324_);
lean_closure_set(v___f_376_, 1, v___x_375_);
lean_closure_set(v___f_376_, 2, v___x_374_);
v_sz_377_ = lean_array_size(v_packages_372_);
v___x_378_ = ((size_t)0ULL);
lean_inc_ref(v_packages_372_);
v___x_379_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_373_, v_packages_372_, v___f_376_, v_sz_377_, v___x_378_, v___x_375_);
v_fst_380_ = lean_ctor_get(v___x_379_, 0);
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_379_);
if (v_isSharedCheck_389_ == 0)
{
lean_object* v_unused_390_; 
v_unused_390_ = lean_ctor_get(v___x_379_, 1);
lean_dec(v_unused_390_);
v___x_382_ = v___x_379_;
v_isShared_383_ = v_isSharedCheck_389_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_fst_380_);
lean_dec(v___x_379_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_389_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
if (lean_obj_tag(v_fst_380_) == 0)
{
lean_del_object(v___x_382_);
v_a_333_ = v_a_330_;
goto v___jp_332_;
}
else
{
lean_object* v_val_384_; 
v_val_384_ = lean_ctor_get(v_fst_380_, 0);
lean_inc(v_val_384_);
lean_dec_ref_known(v_fst_380_, 1);
if (lean_obj_tag(v_val_384_) == 1)
{
lean_object* v_val_385_; lean_object* v___x_387_; 
lean_dec(v_name_324_);
lean_dec_ref(v_root_323_);
v_val_385_ = lean_ctor_get(v_val_384_, 0);
lean_inc(v_val_385_);
lean_dec_ref_known(v_val_384_, 1);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 1, v_a_330_);
lean_ctor_set(v___x_382_, 0, v_val_385_);
v___x_387_ = v___x_382_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_val_385_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v_a_330_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
else
{
lean_dec(v_val_384_);
lean_del_object(v___x_382_);
v_a_333_ = v_a_330_;
goto v___jp_332_;
}
}
}
}
}
v___jp_332_:
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; uint8_t v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_334_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_335_ = l_Lake_PartialBuildKey_toString(v_root_323_);
v___x_336_ = lean_string_append(v___x_334_, v___x_335_);
lean_dec_ref(v___x_335_);
v___x_337_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_338_ = lean_string_append(v___x_336_, v___x_337_);
v___x_339_ = 1;
v___x_340_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_324_, v___x_339_);
v___x_341_ = lean_string_append(v___x_338_, v___x_340_);
lean_dec_ref(v___x_340_);
v___x_342_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_343_ = lean_string_append(v___x_341_, v___x_342_);
v___x_344_ = 3;
v___x_345_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_345_, 0, v___x_343_);
lean_ctor_set_uint8(v___x_345_, sizeof(void*)*1, v___x_344_);
v___x_346_ = lean_array_get_size(v_a_333_);
v___x_347_ = lean_array_push(v_a_333_, v___x_345_);
v___x_348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_348_, 0, v___x_346_);
lean_ctor_set(v___x_348_, 1, v___x_347_);
return v___x_348_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___boxed(lean_object* v_defaultPkg_391_, lean_object* v_root_392_, lean_object* v_name_393_, lean_object* v_a_394_, lean_object* v_a_395_, lean_object* v_a_396_, lean_object* v_a_397_, lean_object* v_a_398_, lean_object* v_a_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD(v_defaultPkg_391_, v_root_392_, v_name_393_, v_a_394_, v_a_395_, v_a_396_, v_a_397_, v_a_398_, v_a_399_);
lean_dec_ref(v_a_398_);
lean_dec(v_a_397_);
lean_dec(v_a_396_);
lean_dec(v_a_395_);
lean_dec_ref(v_a_394_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___lam__0(lean_object* v_fst_402_, lean_object* v_kind_403_, lean_object* v___x_404_, lean_object* v_data_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v___y_410_, lean_object* v___y_411_){
_start:
{
lean_object* v_log_413_; uint8_t v_action_414_; uint8_t v_wantsRebuild_415_; uint8_t v_canceled_416_; lean_object* v_trace_417_; lean_object* v_buildTime_418_; lean_object* v_slotPrio_419_; lean_object* v_slotWait_420_; uint8_t v_built_421_; lean_object* v___x_423_; uint8_t v_isShared_424_; uint8_t v_isSharedCheck_455_; 
v_log_413_ = lean_ctor_get(v___y_411_, 0);
v_action_414_ = lean_ctor_get_uint8(v___y_411_, sizeof(void*)*5);
v_wantsRebuild_415_ = lean_ctor_get_uint8(v___y_411_, sizeof(void*)*5 + 1);
v_canceled_416_ = lean_ctor_get_uint8(v___y_411_, sizeof(void*)*5 + 2);
v_trace_417_ = lean_ctor_get(v___y_411_, 1);
v_buildTime_418_ = lean_ctor_get(v___y_411_, 2);
v_slotPrio_419_ = lean_ctor_get(v___y_411_, 3);
v_slotWait_420_ = lean_ctor_get(v___y_411_, 4);
v_built_421_ = lean_ctor_get_uint8(v___y_411_, sizeof(void*)*5 + 3);
v_isSharedCheck_455_ = !lean_is_exclusive(v___y_411_);
if (v_isSharedCheck_455_ == 0)
{
v___x_423_ = v___y_411_;
v_isShared_424_ = v_isSharedCheck_455_;
goto v_resetjp_422_;
}
else
{
lean_inc(v_slotWait_420_);
lean_inc(v_slotPrio_419_);
lean_inc(v_buildTime_418_);
lean_inc(v_trace_417_);
lean_inc(v_log_413_);
lean_dec(v___y_411_);
v___x_423_ = lean_box(0);
v_isShared_424_ = v_isSharedCheck_455_;
goto v_resetjp_422_;
}
v_resetjp_422_:
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_425_, 0, v_fst_402_);
lean_ctor_set(v___x_425_, 1, v_kind_403_);
lean_ctor_set(v___x_425_, 2, v_data_405_);
lean_ctor_set(v___x_425_, 3, v___x_404_);
lean_inc_ref(v___y_410_);
lean_inc(v___y_409_);
lean_inc(v___y_408_);
lean_inc(v___y_407_);
v___x_426_ = lean_apply_7(v___y_406_, v___x_425_, v___y_407_, v___y_408_, v___y_409_, v___y_410_, v_log_413_, lean_box(0));
if (lean_obj_tag(v___x_426_) == 0)
{
lean_object* v_a_427_; lean_object* v_a_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_438_; 
v_a_427_ = lean_ctor_get(v___x_426_, 0);
v_a_428_ = lean_ctor_get(v___x_426_, 1);
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_438_ == 0)
{
v___x_430_ = v___x_426_;
v_isShared_431_ = v_isSharedCheck_438_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_a_428_);
lean_inc(v_a_427_);
lean_dec(v___x_426_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_438_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_433_; 
if (v_isShared_424_ == 0)
{
lean_ctor_set(v___x_423_, 0, v_a_428_);
v___x_433_ = v___x_423_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_a_428_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v_trace_417_);
lean_ctor_set(v_reuseFailAlloc_437_, 2, v_buildTime_418_);
lean_ctor_set(v_reuseFailAlloc_437_, 3, v_slotPrio_419_);
lean_ctor_set(v_reuseFailAlloc_437_, 4, v_slotWait_420_);
lean_ctor_set_uint8(v_reuseFailAlloc_437_, sizeof(void*)*5, v_action_414_);
lean_ctor_set_uint8(v_reuseFailAlloc_437_, sizeof(void*)*5 + 1, v_wantsRebuild_415_);
lean_ctor_set_uint8(v_reuseFailAlloc_437_, sizeof(void*)*5 + 2, v_canceled_416_);
lean_ctor_set_uint8(v_reuseFailAlloc_437_, sizeof(void*)*5 + 3, v_built_421_);
v___x_433_ = v_reuseFailAlloc_437_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
lean_object* v___x_435_; 
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 1, v___x_433_);
v___x_435_ = v___x_430_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v_a_427_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v___x_433_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
}
else
{
lean_object* v_a_439_; lean_object* v_a_440_; lean_object* v___x_442_; uint8_t v_isShared_443_; uint8_t v_isSharedCheck_454_; 
v_a_439_ = lean_ctor_get(v___x_426_, 0);
v_a_440_ = lean_ctor_get(v___x_426_, 1);
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_454_ == 0)
{
v___x_442_ = v___x_426_;
v_isShared_443_ = v_isSharedCheck_454_;
goto v_resetjp_441_;
}
else
{
lean_inc(v_a_440_);
lean_inc(v_a_439_);
lean_dec(v___x_426_);
v___x_442_ = lean_box(0);
v_isShared_443_ = v_isSharedCheck_454_;
goto v_resetjp_441_;
}
v_resetjp_441_:
{
lean_object* v_cancelTk_x3f_444_; uint8_t v___x_445_; uint8_t v___y_447_; 
v_cancelTk_x3f_444_ = lean_ctor_get(v___y_410_, 13);
v___x_445_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_444_, v_a_440_);
if (v_canceled_416_ == 0)
{
v___y_447_ = v___x_445_;
goto v___jp_446_;
}
else
{
v___y_447_ = v_canceled_416_;
goto v___jp_446_;
}
v___jp_446_:
{
lean_object* v___x_449_; 
if (v_isShared_424_ == 0)
{
lean_ctor_set(v___x_423_, 0, v_a_440_);
v___x_449_ = v___x_423_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_a_440_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_trace_417_);
lean_ctor_set(v_reuseFailAlloc_453_, 2, v_buildTime_418_);
lean_ctor_set(v_reuseFailAlloc_453_, 3, v_slotPrio_419_);
lean_ctor_set(v_reuseFailAlloc_453_, 4, v_slotWait_420_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*5, v_action_414_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*5 + 1, v_wantsRebuild_415_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*5 + 3, v_built_421_);
v___x_449_ = v_reuseFailAlloc_453_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_451_; 
lean_ctor_set_uint8(v___x_449_, sizeof(void*)*5 + 2, v___y_447_);
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 1, v___x_449_);
v___x_451_ = v___x_442_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v_a_439_);
lean_ctor_set(v_reuseFailAlloc_452_, 1, v___x_449_);
v___x_451_ = v_reuseFailAlloc_452_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
return v___x_451_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___lam__0___boxed(lean_object* v_fst_456_, lean_object* v_kind_457_, lean_object* v___x_458_, lean_object* v_data_459_, lean_object* v___y_460_, lean_object* v___y_461_, lean_object* v___y_462_, lean_object* v___y_463_, lean_object* v___y_464_, lean_object* v___y_465_, lean_object* v___y_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___lam__0(v_fst_456_, v_kind_457_, v___x_458_, v_data_459_, v___y_460_, v___y_461_, v___y_462_, v___y_463_, v___y_464_, v___y_465_);
lean_dec_ref(v___y_464_);
lean_dec(v___y_463_);
lean_dec(v___y_462_);
lean_dec(v___y_461_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1(lean_object* v_package_468_, lean_object* v_as_469_, size_t v_sz_470_, size_t v_i_471_, lean_object* v_b_472_){
_start:
{
uint8_t v___x_473_; 
v___x_473_ = lean_usize_dec_lt(v_i_471_, v_sz_470_);
if (v___x_473_ == 0)
{
lean_inc_ref(v_b_472_);
return v_b_472_;
}
else
{
lean_object* v_a_474_; lean_object* v_baseName_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v_a_474_ = lean_array_uget_borrowed(v_as_469_, v_i_471_);
v_baseName_475_ = lean_ctor_get(v_a_474_, 1);
v___x_476_ = lean_box(0);
v___x_477_ = lean_name_eq(v_baseName_475_, v_package_468_);
if (v___x_477_ == 0)
{
lean_object* v___x_478_; size_t v___x_479_; size_t v___x_480_; 
v___x_478_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13));
v___x_479_ = ((size_t)1ULL);
v___x_480_ = lean_usize_add(v_i_471_, v___x_479_);
v_i_471_ = v___x_480_;
v_b_472_ = v___x_478_;
goto _start;
}
else
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
lean_inc(v_a_474_);
v___x_482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_482_, 0, v_a_474_);
v___x_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
v___x_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___x_476_);
return v___x_484_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1___boxed(lean_object* v_package_485_, lean_object* v_as_486_, lean_object* v_sz_487_, lean_object* v_i_488_, lean_object* v_b_489_){
_start:
{
size_t v_sz_boxed_490_; size_t v_i_boxed_491_; lean_object* v_res_492_; 
v_sz_boxed_490_ = lean_unbox_usize(v_sz_487_);
lean_dec(v_sz_487_);
v_i_boxed_491_ = lean_unbox_usize(v_i_488_);
lean_dec(v_i_488_);
v_res_492_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1(v_package_485_, v_as_486_, v_sz_boxed_490_, v_i_boxed_491_, v_b_489_);
lean_dec_ref(v_b_489_);
lean_dec_ref(v_as_486_);
lean_dec(v_package_485_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(lean_object* v_t_493_, lean_object* v_k_494_){
_start:
{
if (lean_obj_tag(v_t_493_) == 0)
{
lean_object* v_k_495_; lean_object* v_v_496_; lean_object* v_l_497_; lean_object* v_r_498_; uint8_t v___x_499_; 
v_k_495_ = lean_ctor_get(v_t_493_, 1);
v_v_496_ = lean_ctor_get(v_t_493_, 2);
v_l_497_ = lean_ctor_get(v_t_493_, 3);
v_r_498_ = lean_ctor_get(v_t_493_, 4);
v___x_499_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_494_, v_k_495_);
switch(v___x_499_)
{
case 0:
{
v_t_493_ = v_l_497_;
goto _start;
}
case 1:
{
lean_object* v___x_501_; 
lean_inc(v_v_496_);
v___x_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_501_, 0, v_v_496_);
return v___x_501_;
}
default: 
{
v_t_493_ = v_r_498_;
goto _start;
}
}
}
else
{
lean_object* v___x_503_; 
v___x_503_ = lean_box(0);
return v___x_503_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg___boxed(lean_object* v_t_504_, lean_object* v_k_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_t_504_, v_k_505_);
lean_dec(v_k_505_);
lean_dec(v_t_504_);
return v_res_506_;
}
}
static lean_object* _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7(void){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__6));
v___x_516_ = l_Lake_BuildTrace_nil(v___x_515_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(lean_object* v_defaultPkg_518_, lean_object* v_root_519_, lean_object* v_self_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_, lean_object* v_a_524_, lean_object* v_a_525_, lean_object* v_a_526_){
_start:
{
lean_object* v_a_529_; lean_object* v_a_530_; lean_object* v_a_538_; lean_object* v_a_539_; lean_object* v_a_542_; lean_object* v_a_543_; lean_object* v_a_546_; lean_object* v_a_547_; lean_object* v_a_550_; lean_object* v_a_551_; 
switch(lean_obj_tag(v_self_520_))
{
case 0:
{
lean_object* v_module_553_; lean_object* v_toContext_554_; lean_object* v___x_555_; 
lean_dec_ref(v_a_521_);
lean_dec_ref(v_defaultPkg_518_);
v_module_553_ = lean_ctor_get(v_self_520_, 0);
lean_inc_n(v_module_553_, 2);
lean_dec_ref_known(v_self_520_, 1);
v_toContext_554_ = lean_ctor_get(v_a_525_, 1);
v___x_555_ = l_Lake_Workspace_findModule_x3f(v_module_553_, v_toContext_554_);
if (lean_obj_tag(v___x_555_) == 1)
{
lean_object* v_val_556_; lean_object* v_lib_557_; lean_object* v_pkg_558_; lean_object* v_keyName_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
lean_dec_ref(v_root_519_);
v_val_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_val_556_);
lean_dec_ref_known(v___x_555_, 1);
v_lib_557_ = lean_ctor_get(v_val_556_, 0);
v_pkg_558_ = lean_ctor_get(v_lib_557_, 0);
v_keyName_559_ = lean_ctor_get(v_pkg_558_, 2);
lean_inc(v_keyName_559_);
v___x_560_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_560_, 0, v_keyName_559_);
lean_ctor_set(v___x_560_, 1, v_module_553_);
v___x_561_ = l_Lake_Module_keyword;
v___x_562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_562_, 0, v___x_561_);
lean_ctor_set(v___x_562_, 1, v_val_556_);
v___x_563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_563_, 0, v___x_560_);
lean_ctor_set(v___x_563_, 1, v___x_562_);
v___x_564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_564_, 0, v___x_563_);
lean_ctor_set(v___x_564_, 1, v_a_526_);
return v___x_564_;
}
else
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; uint8_t v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
lean_dec(v___x_555_);
v___x_565_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_566_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_567_ = lean_string_append(v___x_565_, v___x_566_);
lean_dec_ref(v___x_566_);
v___x_568_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__0));
v___x_569_ = lean_string_append(v___x_567_, v___x_568_);
v___x_570_ = 1;
v___x_571_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_553_, v___x_570_);
v___x_572_ = lean_string_append(v___x_569_, v___x_571_);
lean_dec_ref(v___x_571_);
v___x_573_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_574_ = lean_string_append(v___x_572_, v___x_573_);
v___x_575_ = 3;
v___x_576_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_576_, 0, v___x_574_);
lean_ctor_set_uint8(v___x_576_, sizeof(void*)*1, v___x_575_);
v___x_577_ = lean_array_get_size(v_a_526_);
v___x_578_ = lean_array_push(v_a_526_, v___x_576_);
v___x_579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_577_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
return v___x_579_;
}
}
case 1:
{
lean_object* v_package_580_; lean_object* v_a_582_; 
lean_dec_ref(v_a_521_);
v_package_580_ = lean_ctor_get(v_self_520_, 0);
lean_inc(v_package_580_);
lean_dec_ref_known(v_self_520_, 1);
switch(lean_obj_tag(v_package_580_))
{
case 0:
{
lean_dec_ref(v_root_519_);
v_a_529_ = v_defaultPkg_518_;
v_a_530_ = v_a_526_;
goto v___jp_528_;
}
case 2:
{
lean_object* v_toContext_597_; lean_object* v_packageMap_598_; lean_object* v___x_599_; 
lean_dec_ref(v_defaultPkg_518_);
v_toContext_597_ = lean_ctor_get(v_a_525_, 1);
v_packageMap_598_ = lean_ctor_get(v_toContext_597_, 5);
v___x_599_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_packageMap_598_, v_package_580_);
if (lean_obj_tag(v___x_599_) == 1)
{
lean_object* v_val_600_; 
lean_dec_ref_known(v_package_580_, 2);
lean_dec_ref(v_root_519_);
v_val_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_val_600_);
lean_dec_ref_known(v___x_599_, 1);
v_a_529_ = v_val_600_;
v_a_530_ = v_a_526_;
goto v___jp_528_;
}
else
{
lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; uint8_t v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; uint8_t v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
lean_dec(v___x_599_);
v___x_601_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_602_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_603_ = lean_string_append(v___x_601_, v___x_602_);
lean_dec_ref(v___x_602_);
v___x_604_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_605_ = lean_string_append(v___x_603_, v___x_604_);
v___x_606_ = 1;
v___x_607_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_580_, v___x_606_);
v___x_608_ = lean_string_append(v___x_605_, v___x_607_);
lean_dec_ref(v___x_607_);
v___x_609_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_610_ = lean_string_append(v___x_608_, v___x_609_);
v___x_611_ = 3;
v___x_612_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_612_, 0, v___x_610_);
lean_ctor_set_uint8(v___x_612_, sizeof(void*)*1, v___x_611_);
v___x_613_ = lean_array_get_size(v_a_526_);
v___x_614_ = lean_array_push(v_a_526_, v___x_612_);
v_a_538_ = v___x_613_;
v_a_539_ = v___x_614_;
goto v___jp_537_;
}
}
default: 
{
lean_object* v_toContext_615_; lean_object* v_packages_616_; lean_object* v___x_617_; size_t v_sz_618_; size_t v___x_619_; lean_object* v___x_620_; lean_object* v_fst_621_; 
lean_dec_ref(v_defaultPkg_518_);
v_toContext_615_ = lean_ctor_get(v_a_525_, 1);
v_packages_616_ = lean_ctor_get(v_toContext_615_, 4);
v___x_617_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13));
v_sz_618_ = lean_array_size(v_packages_616_);
v___x_619_ = ((size_t)0ULL);
v___x_620_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1(v_package_580_, v_packages_616_, v_sz_618_, v___x_619_, v___x_617_);
v_fst_621_ = lean_ctor_get(v___x_620_, 0);
lean_inc(v_fst_621_);
lean_dec_ref(v___x_620_);
if (lean_obj_tag(v_fst_621_) == 0)
{
v_a_582_ = v_a_526_;
goto v___jp_581_;
}
else
{
lean_object* v_val_622_; 
v_val_622_ = lean_ctor_get(v_fst_621_, 0);
lean_inc(v_val_622_);
lean_dec_ref_known(v_fst_621_, 1);
if (lean_obj_tag(v_val_622_) == 1)
{
lean_object* v_val_623_; 
lean_dec(v_package_580_);
lean_dec_ref(v_root_519_);
v_val_623_ = lean_ctor_get(v_val_622_, 0);
lean_inc(v_val_623_);
lean_dec_ref_known(v_val_622_, 1);
v_a_529_ = v_val_623_;
v_a_530_ = v_a_526_;
goto v___jp_528_;
}
else
{
lean_dec(v_val_622_);
v_a_582_ = v_a_526_;
goto v___jp_581_;
}
}
}
}
v___jp_581_:
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; uint8_t v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; uint8_t v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_583_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_584_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_585_ = lean_string_append(v___x_583_, v___x_584_);
lean_dec_ref(v___x_584_);
v___x_586_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_587_ = lean_string_append(v___x_585_, v___x_586_);
v___x_588_ = 1;
v___x_589_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_580_, v___x_588_);
v___x_590_ = lean_string_append(v___x_587_, v___x_589_);
lean_dec_ref(v___x_589_);
v___x_591_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_592_ = lean_string_append(v___x_590_, v___x_591_);
v___x_593_ = 3;
v___x_594_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_594_, 0, v___x_592_);
lean_ctor_set_uint8(v___x_594_, sizeof(void*)*1, v___x_593_);
v___x_595_ = lean_array_get_size(v_a_582_);
v___x_596_ = lean_array_push(v_a_582_, v___x_594_);
v_a_538_ = v___x_595_;
v_a_539_ = v___x_596_;
goto v___jp_537_;
}
}
case 2:
{
lean_object* v_package_624_; lean_object* v_module_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_706_; 
lean_dec_ref(v_a_521_);
v_package_624_ = lean_ctor_get(v_self_520_, 0);
v_module_625_ = lean_ctor_get(v_self_520_, 1);
v_isSharedCheck_706_ = !lean_is_exclusive(v_self_520_);
if (v_isSharedCheck_706_ == 0)
{
v___x_627_ = v_self_520_;
v_isShared_628_ = v_isSharedCheck_706_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_module_625_);
lean_inc(v_package_624_);
lean_dec(v_self_520_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_706_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v_a_630_; lean_object* v_a_631_; lean_object* v_a_664_; 
switch(lean_obj_tag(v_package_624_))
{
case 0:
{
v_a_630_ = v_defaultPkg_518_;
v_a_631_ = v_a_526_;
goto v___jp_629_;
}
case 2:
{
lean_object* v_toContext_679_; lean_object* v_packageMap_680_; lean_object* v___x_681_; 
lean_dec_ref(v_defaultPkg_518_);
v_toContext_679_ = lean_ctor_get(v_a_525_, 1);
v_packageMap_680_ = lean_ctor_get(v_toContext_679_, 5);
v___x_681_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_packageMap_680_, v_package_624_);
if (lean_obj_tag(v___x_681_) == 1)
{
lean_object* v_val_682_; 
lean_dec_ref_known(v_package_624_, 2);
v_val_682_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_val_682_);
lean_dec_ref_known(v___x_681_, 1);
v_a_630_ = v_val_682_;
v_a_631_ = v_a_526_;
goto v___jp_629_;
}
else
{
lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; uint8_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
lean_dec(v___x_681_);
lean_del_object(v___x_627_);
lean_dec(v_module_625_);
v___x_683_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_684_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_685_ = lean_string_append(v___x_683_, v___x_684_);
lean_dec_ref(v___x_684_);
v___x_686_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_687_ = lean_string_append(v___x_685_, v___x_686_);
v___x_688_ = 1;
v___x_689_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_624_, v___x_688_);
v___x_690_ = lean_string_append(v___x_687_, v___x_689_);
lean_dec_ref(v___x_689_);
v___x_691_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_692_ = lean_string_append(v___x_690_, v___x_691_);
v___x_693_ = 3;
v___x_694_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_694_, 0, v___x_692_);
lean_ctor_set_uint8(v___x_694_, sizeof(void*)*1, v___x_693_);
v___x_695_ = lean_array_get_size(v_a_526_);
v___x_696_ = lean_array_push(v_a_526_, v___x_694_);
v_a_542_ = v___x_695_;
v_a_543_ = v___x_696_;
goto v___jp_541_;
}
}
default: 
{
lean_object* v_toContext_697_; lean_object* v_packages_698_; lean_object* v___x_699_; size_t v_sz_700_; size_t v___x_701_; lean_object* v___x_702_; lean_object* v_fst_703_; 
lean_dec_ref(v_defaultPkg_518_);
v_toContext_697_ = lean_ctor_get(v_a_525_, 1);
v_packages_698_ = lean_ctor_get(v_toContext_697_, 4);
v___x_699_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13));
v_sz_700_ = lean_array_size(v_packages_698_);
v___x_701_ = ((size_t)0ULL);
v___x_702_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1(v_package_624_, v_packages_698_, v_sz_700_, v___x_701_, v___x_699_);
v_fst_703_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_fst_703_);
lean_dec_ref(v___x_702_);
if (lean_obj_tag(v_fst_703_) == 0)
{
lean_del_object(v___x_627_);
lean_dec(v_module_625_);
v_a_664_ = v_a_526_;
goto v___jp_663_;
}
else
{
lean_object* v_val_704_; 
v_val_704_ = lean_ctor_get(v_fst_703_, 0);
lean_inc(v_val_704_);
lean_dec_ref_known(v_fst_703_, 1);
if (lean_obj_tag(v_val_704_) == 1)
{
lean_object* v_val_705_; 
lean_dec(v_package_624_);
v_val_705_ = lean_ctor_get(v_val_704_, 0);
lean_inc(v_val_705_);
lean_dec_ref_known(v_val_704_, 1);
v_a_630_ = v_val_705_;
v_a_631_ = v_a_526_;
goto v___jp_629_;
}
else
{
lean_dec(v_val_704_);
lean_del_object(v___x_627_);
lean_dec(v_module_625_);
v_a_664_ = v_a_526_;
goto v___jp_663_;
}
}
}
}
v___jp_629_:
{
lean_object* v___x_632_; 
lean_inc_ref(v_a_630_);
lean_inc(v_module_625_);
v___x_632_ = l_Lake_Package_findTargetModule_x3f(v_module_625_, v_a_630_);
if (lean_obj_tag(v___x_632_) == 1)
{
lean_object* v_val_633_; lean_object* v_keyName_634_; lean_object* v___x_636_; 
lean_dec_ref(v_root_519_);
v_val_633_ = lean_ctor_get(v___x_632_, 0);
lean_inc(v_val_633_);
lean_dec_ref_known(v___x_632_, 1);
v_keyName_634_ = lean_ctor_get(v_a_630_, 2);
lean_inc(v_keyName_634_);
lean_dec_ref(v_a_630_);
if (v_isShared_628_ == 0)
{
lean_ctor_set(v___x_627_, 0, v_keyName_634_);
v___x_636_ = v___x_627_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v_keyName_634_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_module_625_);
v___x_636_ = v_reuseFailAlloc_641_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_637_ = l_Lake_Module_keyword;
v___x_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
lean_ctor_set(v___x_638_, 1, v_val_633_);
v___x_639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_636_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
v___x_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set(v___x_640_, 1, v_a_631_);
return v___x_640_;
}
}
else
{
lean_object* v_baseName_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; uint8_t v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; uint8_t v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; uint8_t v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; 
lean_dec(v___x_632_);
lean_del_object(v___x_627_);
v_baseName_642_ = lean_ctor_get(v_a_630_, 1);
lean_inc(v_baseName_642_);
lean_dec_ref(v_a_630_);
v___x_643_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_644_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_645_ = lean_string_append(v___x_643_, v___x_644_);
lean_dec_ref(v___x_644_);
v___x_646_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__1));
v___x_647_ = lean_string_append(v___x_645_, v___x_646_);
v___x_648_ = 1;
v___x_649_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_625_, v___x_648_);
v___x_650_ = lean_string_append(v___x_647_, v___x_649_);
lean_dec_ref(v___x_649_);
v___x_651_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__2));
v___x_652_ = lean_string_append(v___x_650_, v___x_651_);
v___x_653_ = 0;
v___x_654_ = l_Lean_Name_toString(v_baseName_642_, v___x_653_);
v___x_655_ = lean_string_append(v___x_652_, v___x_654_);
lean_dec_ref(v___x_654_);
v___x_656_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_657_ = lean_string_append(v___x_655_, v___x_656_);
v___x_658_ = 3;
v___x_659_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_659_, 0, v___x_657_);
lean_ctor_set_uint8(v___x_659_, sizeof(void*)*1, v___x_658_);
v___x_660_ = lean_array_get_size(v_a_631_);
v___x_661_ = lean_array_push(v_a_631_, v___x_659_);
v___x_662_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_662_, 0, v___x_660_);
lean_ctor_set(v___x_662_, 1, v___x_661_);
return v___x_662_;
}
}
v___jp_663_:
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; uint8_t v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; uint8_t v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_665_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_666_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_667_ = lean_string_append(v___x_665_, v___x_666_);
lean_dec_ref(v___x_666_);
v___x_668_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_669_ = lean_string_append(v___x_667_, v___x_668_);
v___x_670_ = 1;
v___x_671_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_624_, v___x_670_);
v___x_672_ = lean_string_append(v___x_669_, v___x_671_);
lean_dec_ref(v___x_671_);
v___x_673_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_674_ = lean_string_append(v___x_672_, v___x_673_);
v___x_675_ = 3;
v___x_676_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_676_, 0, v___x_674_);
lean_ctor_set_uint8(v___x_676_, sizeof(void*)*1, v___x_675_);
v___x_677_ = lean_array_get_size(v_a_664_);
v___x_678_ = lean_array_push(v_a_664_, v___x_676_);
v_a_542_ = v___x_677_;
v_a_543_ = v___x_678_;
goto v___jp_541_;
}
}
}
case 3:
{
lean_object* v_package_707_; lean_object* v_target_708_; lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_816_; 
v_package_707_ = lean_ctor_get(v_self_520_, 0);
v_target_708_ = lean_ctor_get(v_self_520_, 1);
v_isSharedCheck_816_ = !lean_is_exclusive(v_self_520_);
if (v_isSharedCheck_816_ == 0)
{
v___x_710_ = v_self_520_;
v_isShared_711_ = v_isSharedCheck_816_;
goto v_resetjp_709_;
}
else
{
lean_inc(v_target_708_);
lean_inc(v_package_707_);
lean_dec(v_self_520_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_816_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v_a_713_; lean_object* v_a_714_; lean_object* v_a_774_; 
switch(lean_obj_tag(v_package_707_))
{
case 0:
{
v_a_713_ = v_defaultPkg_518_;
v_a_714_ = v_a_526_;
goto v___jp_712_;
}
case 2:
{
lean_object* v_toContext_789_; lean_object* v_packageMap_790_; lean_object* v___x_791_; 
lean_dec_ref(v_defaultPkg_518_);
v_toContext_789_ = lean_ctor_get(v_a_525_, 1);
v_packageMap_790_ = lean_ctor_get(v_toContext_789_, 5);
v___x_791_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_packageMap_790_, v_package_707_);
if (lean_obj_tag(v___x_791_) == 1)
{
lean_object* v_val_792_; 
lean_dec_ref_known(v_package_707_, 2);
v_val_792_ = lean_ctor_get(v___x_791_, 0);
lean_inc(v_val_792_);
lean_dec_ref_known(v___x_791_, 1);
v_a_713_ = v_val_792_;
v_a_714_ = v_a_526_;
goto v___jp_712_;
}
else
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; uint8_t v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; uint8_t v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
lean_dec(v___x_791_);
lean_del_object(v___x_710_);
lean_dec(v_target_708_);
lean_dec_ref(v_a_521_);
v___x_793_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_794_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_795_ = lean_string_append(v___x_793_, v___x_794_);
lean_dec_ref(v___x_794_);
v___x_796_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_797_ = lean_string_append(v___x_795_, v___x_796_);
v___x_798_ = 1;
v___x_799_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_707_, v___x_798_);
v___x_800_ = lean_string_append(v___x_797_, v___x_799_);
lean_dec_ref(v___x_799_);
v___x_801_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_802_ = lean_string_append(v___x_800_, v___x_801_);
v___x_803_ = 3;
v___x_804_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_804_, 0, v___x_802_);
lean_ctor_set_uint8(v___x_804_, sizeof(void*)*1, v___x_803_);
v___x_805_ = lean_array_get_size(v_a_526_);
v___x_806_ = lean_array_push(v_a_526_, v___x_804_);
v_a_546_ = v___x_805_;
v_a_547_ = v___x_806_;
goto v___jp_545_;
}
}
default: 
{
lean_object* v_toContext_807_; lean_object* v_packages_808_; lean_object* v___x_809_; size_t v_sz_810_; size_t v___x_811_; lean_object* v___x_812_; lean_object* v_fst_813_; 
lean_dec_ref(v_defaultPkg_518_);
v_toContext_807_ = lean_ctor_get(v_a_525_, 1);
v_packages_808_ = lean_ctor_get(v_toContext_807_, 4);
v___x_809_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__13));
v_sz_810_ = lean_array_size(v_packages_808_);
v___x_811_ = ((size_t)0ULL);
v___x_812_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__1(v_package_707_, v_packages_808_, v_sz_810_, v___x_811_, v___x_809_);
v_fst_813_ = lean_ctor_get(v___x_812_, 0);
lean_inc(v_fst_813_);
lean_dec_ref(v___x_812_);
if (lean_obj_tag(v_fst_813_) == 0)
{
lean_del_object(v___x_710_);
lean_dec(v_target_708_);
lean_dec_ref(v_a_521_);
v_a_774_ = v_a_526_;
goto v___jp_773_;
}
else
{
lean_object* v_val_814_; 
v_val_814_ = lean_ctor_get(v_fst_813_, 0);
lean_inc(v_val_814_);
lean_dec_ref_known(v_fst_813_, 1);
if (lean_obj_tag(v_val_814_) == 1)
{
lean_object* v_val_815_; 
lean_dec(v_package_707_);
v_val_815_ = lean_ctor_get(v_val_814_, 0);
lean_inc(v_val_815_);
lean_dec_ref_known(v_val_814_, 1);
v_a_713_ = v_val_815_;
v_a_714_ = v_a_526_;
goto v___jp_712_;
}
else
{
lean_dec(v_val_814_);
lean_del_object(v___x_710_);
lean_dec(v_target_708_);
lean_dec_ref(v_a_521_);
v_a_774_ = v_a_526_;
goto v___jp_773_;
}
}
}
}
v___jp_712_:
{
lean_object* v___x_715_; 
v___x_715_ = l_Lake_Package_findTargetDecl_x3f(v_target_708_, v_a_713_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_object* v_val_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_756_; 
lean_dec_ref(v_root_519_);
v_val_716_ = lean_ctor_get(v___x_715_, 0);
v_isSharedCheck_756_ = !lean_is_exclusive(v___x_715_);
if (v_isSharedCheck_756_ == 0)
{
v___x_718_ = v___x_715_;
v_isShared_719_ = v_isSharedCheck_756_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_val_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_756_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v_keyName_720_; lean_object* v_name_721_; lean_object* v_kind_722_; lean_object* v_config_723_; lean_object* v___x_725_; 
v_keyName_720_ = lean_ctor_get(v_a_713_, 2);
v_name_721_ = lean_ctor_get(v_val_716_, 1);
lean_inc(v_name_721_);
v_kind_722_ = lean_ctor_get(v_val_716_, 2);
lean_inc(v_kind_722_);
v_config_723_ = lean_ctor_get(v_val_716_, 3);
lean_inc(v_config_723_);
lean_dec(v_val_716_);
lean_inc(v_target_708_);
lean_inc(v_keyName_720_);
if (v_isShared_711_ == 0)
{
lean_ctor_set(v___x_710_, 0, v_keyName_720_);
v___x_725_ = v___x_710_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_755_; 
v_reuseFailAlloc_755_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_755_, 0, v_keyName_720_);
lean_ctor_set(v_reuseFailAlloc_755_, 1, v_target_708_);
v___x_725_ = v_reuseFailAlloc_755_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
uint8_t v___x_726_; 
v___x_726_ = l_Lean_Name_isAnonymous(v_kind_722_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
lean_del_object(v___x_718_);
lean_dec(v_target_708_);
lean_dec_ref(v_a_521_);
v___x_727_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_727_, 0, v_a_713_);
lean_ctor_set(v___x_727_, 1, v_name_721_);
lean_ctor_set(v___x_727_, 2, v_config_723_);
v___x_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_728_, 0, v_kind_722_);
lean_ctor_set(v___x_728_, 1, v___x_727_);
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v___x_725_);
lean_ctor_set(v___x_729_, 1, v___x_728_);
v___x_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_730_, 0, v___x_729_);
lean_ctor_set(v___x_730_, 1, v_a_714_);
return v___x_730_;
}
else
{
lean_object* v___x_731_; lean_object* v___x_732_; 
lean_dec(v_config_723_);
lean_dec(v_kind_722_);
lean_dec(v_name_721_);
v___x_731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_731_, 0, v_a_713_);
lean_ctor_set(v___x_731_, 1, v_target_708_);
lean_inc_ref(v_a_525_);
lean_inc(v_a_524_);
lean_inc(v_a_523_);
lean_inc(v_a_522_);
v___x_732_ = lean_apply_7(v_a_521_, v___x_731_, v_a_522_, v_a_523_, v_a_524_, v_a_525_, v_a_714_, lean_box(0));
if (lean_obj_tag(v___x_732_) == 0)
{
lean_object* v_a_733_; lean_object* v_a_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_745_; 
v_a_733_ = lean_ctor_get(v___x_732_, 0);
v_a_734_ = lean_ctor_get(v___x_732_, 1);
v_isSharedCheck_745_ = !lean_is_exclusive(v___x_732_);
if (v_isSharedCheck_745_ == 0)
{
v___x_736_ = v___x_732_;
v_isShared_737_ = v_isSharedCheck_745_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_a_734_);
lean_inc(v_a_733_);
lean_dec(v___x_732_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_745_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v___x_739_; 
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 0, v_a_733_);
v___x_739_ = v___x_718_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_a_733_);
v___x_739_ = v_reuseFailAlloc_744_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
lean_object* v___x_740_; lean_object* v___x_742_; 
v___x_740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_740_, 0, v___x_725_);
lean_ctor_set(v___x_740_, 1, v___x_739_);
if (v_isShared_737_ == 0)
{
lean_ctor_set(v___x_736_, 0, v___x_740_);
v___x_742_ = v___x_736_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_743_, 1, v_a_734_);
v___x_742_ = v_reuseFailAlloc_743_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
return v___x_742_;
}
}
}
}
else
{
lean_object* v_a_746_; lean_object* v_a_747_; lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_754_; 
lean_dec_ref(v___x_725_);
lean_del_object(v___x_718_);
v_a_746_ = lean_ctor_get(v___x_732_, 0);
v_a_747_ = lean_ctor_get(v___x_732_, 1);
v_isSharedCheck_754_ = !lean_is_exclusive(v___x_732_);
if (v_isSharedCheck_754_ == 0)
{
v___x_749_ = v___x_732_;
v_isShared_750_ = v_isSharedCheck_754_;
goto v_resetjp_748_;
}
else
{
lean_inc(v_a_747_);
lean_inc(v_a_746_);
lean_dec(v___x_732_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_754_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
lean_object* v___x_752_; 
if (v_isShared_750_ == 0)
{
v___x_752_ = v___x_749_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v_a_746_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_a_747_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
}
}
}
}
}
else
{
lean_object* v_baseName_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; uint8_t v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
lean_dec(v___x_715_);
lean_del_object(v___x_710_);
lean_dec(v_target_708_);
lean_dec_ref(v_a_521_);
v_baseName_757_ = lean_ctor_get(v_a_713_, 1);
lean_inc(v_baseName_757_);
lean_dec_ref(v_a_713_);
v___x_758_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_759_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_760_ = lean_string_append(v___x_758_, v___x_759_);
lean_dec_ref(v___x_759_);
v___x_761_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__3));
v___x_762_ = lean_string_append(v___x_760_, v___x_761_);
v___x_763_ = 0;
v___x_764_ = l_Lean_Name_toString(v_baseName_757_, v___x_763_);
v___x_765_ = lean_string_append(v___x_762_, v___x_764_);
lean_dec_ref(v___x_764_);
v___x_766_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_767_ = lean_string_append(v___x_765_, v___x_766_);
v___x_768_ = 3;
v___x_769_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_769_, 0, v___x_767_);
lean_ctor_set_uint8(v___x_769_, sizeof(void*)*1, v___x_768_);
v___x_770_ = lean_array_get_size(v_a_714_);
v___x_771_ = lean_array_push(v_a_714_, v___x_769_);
v___x_772_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_772_, 0, v___x_770_);
lean_ctor_set(v___x_772_, 1, v___x_771_);
return v___x_772_;
}
}
v___jp_773_:
{
lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; uint8_t v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; uint8_t v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_775_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_776_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_777_ = lean_string_append(v___x_775_, v___x_776_);
lean_dec_ref(v___x_776_);
v___x_778_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_779_ = lean_string_append(v___x_777_, v___x_778_);
v___x_780_ = 1;
v___x_781_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_707_, v___x_780_);
v___x_782_ = lean_string_append(v___x_779_, v___x_781_);
lean_dec_ref(v___x_781_);
v___x_783_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_784_ = lean_string_append(v___x_782_, v___x_783_);
v___x_785_ = 3;
v___x_786_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_786_, 0, v___x_784_);
lean_ctor_set_uint8(v___x_786_, sizeof(void*)*1, v___x_785_);
v___x_787_ = lean_array_get_size(v_a_774_);
v___x_788_ = lean_array_push(v_a_774_, v___x_786_);
v_a_546_ = v___x_787_;
v_a_547_ = v___x_788_;
goto v___jp_545_;
}
}
}
default: 
{
lean_object* v_target_817_; lean_object* v_facet_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_967_; 
v_target_817_ = lean_ctor_get(v_self_520_, 0);
v_facet_818_ = lean_ctor_get(v_self_520_, 1);
v_isSharedCheck_967_ = !lean_is_exclusive(v_self_520_);
if (v_isSharedCheck_967_ == 0)
{
v___x_820_ = v_self_520_;
v_isShared_821_ = v_isSharedCheck_967_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_facet_818_);
lean_inc(v_target_817_);
lean_dec(v_self_520_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_967_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_822_; 
lean_inc_ref(v_a_521_);
lean_inc_ref(v_root_519_);
v___x_822_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_518_, v_root_519_, v_target_817_, v_a_521_, v_a_522_, v_a_523_, v_a_524_, v_a_525_, v_a_526_);
if (lean_obj_tag(v___x_822_) == 0)
{
lean_object* v_a_823_; lean_object* v_snd_824_; 
v_a_823_ = lean_ctor_get(v___x_822_, 0);
lean_inc(v_a_823_);
v_snd_824_ = lean_ctor_get(v_a_823_, 1);
lean_inc(v_snd_824_);
if (lean_obj_tag(v_snd_824_) == 0)
{
lean_object* v_a_825_; lean_object* v_fst_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_893_; 
v_a_825_ = lean_ctor_get(v___x_822_, 1);
lean_inc(v_a_825_);
lean_dec_ref_known(v___x_822_, 2);
v_fst_826_ = lean_ctor_get(v_a_823_, 0);
v_isSharedCheck_893_ = !lean_is_exclusive(v_a_823_);
if (v_isSharedCheck_893_ == 0)
{
lean_object* v_unused_894_; 
v_unused_894_ = lean_ctor_get(v_a_823_, 1);
lean_dec(v_unused_894_);
v___x_828_ = v_a_823_;
v_isShared_829_ = v_isSharedCheck_893_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_fst_826_);
lean_dec(v_a_823_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_893_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v_kind_830_; lean_object* v_data_831_; lean_object* v___y_833_; uint8_t v___x_891_; 
v_kind_830_ = lean_ctor_get(v_snd_824_, 0);
lean_inc(v_kind_830_);
v_data_831_ = lean_ctor_get(v_snd_824_, 1);
lean_inc(v_data_831_);
lean_dec_ref_known(v_snd_824_, 2);
v___x_891_ = l_Lean_Name_isAnonymous(v_facet_818_);
if (v___x_891_ == 0)
{
v___y_833_ = v_facet_818_;
goto v___jp_832_;
}
else
{
lean_object* v___x_892_; 
lean_dec(v_facet_818_);
v___x_892_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__5));
v___y_833_ = v___x_892_;
goto v___jp_832_;
}
v___jp_832_:
{
lean_object* v_toContext_834_; lean_object* v_facetConfigs_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v_toContext_834_ = lean_ctor_get(v_a_525_, 1);
v_facetConfigs_835_ = lean_ctor_get(v_toContext_834_, 6);
lean_inc(v_kind_830_);
v___x_836_ = l_Lean_Name_append(v_kind_830_, v___y_833_);
v___x_837_ = l_Lake_FacetConfigMap_get_x3f(v___x_836_, v_facetConfigs_835_);
if (lean_obj_tag(v___x_837_) == 1)
{
lean_object* v_val_838_; lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_876_; 
lean_dec_ref(v_root_519_);
v_val_838_ = lean_ctor_get(v___x_837_, 0);
v_isSharedCheck_876_ = !lean_is_exclusive(v___x_837_);
if (v_isSharedCheck_876_ == 0)
{
v___x_840_ = v___x_837_;
v_isShared_841_ = v_isSharedCheck_876_;
goto v_resetjp_839_;
}
else
{
lean_inc(v_val_838_);
lean_dec(v___x_837_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_876_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v_outKind_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v_outKind_842_ = lean_ctor_get(v_val_838_, 2);
lean_inc(v_outKind_842_);
lean_dec(v_val_838_);
lean_inc(v___x_836_);
lean_inc(v_fst_826_);
v___x_843_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_843_, 0, v_fst_826_);
lean_ctor_set(v___x_843_, 1, v_kind_830_);
lean_ctor_set(v___x_843_, 2, v_data_831_);
lean_ctor_set(v___x_843_, 3, v___x_836_);
lean_inc_ref(v_a_525_);
lean_inc(v_a_524_);
lean_inc(v_a_523_);
lean_inc(v_a_522_);
v___x_844_ = lean_apply_7(v_a_521_, v___x_843_, v_a_522_, v_a_523_, v_a_524_, v_a_525_, v_a_825_, lean_box(0));
if (lean_obj_tag(v___x_844_) == 0)
{
lean_object* v_a_845_; lean_object* v_a_846_; lean_object* v___x_848_; uint8_t v_isShared_849_; uint8_t v_isSharedCheck_873_; 
v_a_845_ = lean_ctor_get(v___x_844_, 0);
v_a_846_ = lean_ctor_get(v___x_844_, 1);
v_isSharedCheck_873_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_873_ == 0)
{
v___x_848_ = v___x_844_;
v_isShared_849_ = v_isSharedCheck_873_;
goto v_resetjp_847_;
}
else
{
lean_inc(v_a_846_);
lean_inc(v_a_845_);
lean_dec(v___x_844_);
v___x_848_ = lean_box(0);
v_isShared_849_ = v_isSharedCheck_873_;
goto v_resetjp_847_;
}
v_resetjp_847_:
{
lean_object* v_task_850_; lean_object* v_caption_851_; uint8_t v_optional_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_871_; 
v_task_850_ = lean_ctor_get(v_a_845_, 0);
v_caption_851_ = lean_ctor_get(v_a_845_, 2);
v_optional_852_ = lean_ctor_get_uint8(v_a_845_, sizeof(void*)*3);
v_isSharedCheck_871_ = !lean_is_exclusive(v_a_845_);
if (v_isSharedCheck_871_ == 0)
{
lean_object* v_unused_872_; 
v_unused_872_ = lean_ctor_get(v_a_845_, 1);
lean_dec(v_unused_872_);
v___x_854_ = v_a_845_;
v_isShared_855_ = v_isSharedCheck_871_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_caption_851_);
lean_inc(v_task_850_);
lean_dec(v_a_845_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_871_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_857_; 
if (v_isShared_855_ == 0)
{
lean_ctor_set(v___x_854_, 1, v_outKind_842_);
v___x_857_ = v___x_854_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_task_850_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v_outKind_842_);
lean_ctor_set(v_reuseFailAlloc_870_, 2, v_caption_851_);
lean_ctor_set_uint8(v_reuseFailAlloc_870_, sizeof(void*)*3, v_optional_852_);
v___x_857_ = v_reuseFailAlloc_870_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
lean_object* v___x_859_; 
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 1, v___x_836_);
lean_ctor_set(v___x_820_, 0, v_fst_826_);
v___x_859_ = v___x_820_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_fst_826_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v___x_836_);
v___x_859_ = v_reuseFailAlloc_869_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
lean_object* v___x_861_; 
if (v_isShared_841_ == 0)
{
lean_ctor_set(v___x_840_, 0, v___x_857_);
v___x_861_ = v___x_840_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v___x_857_);
v___x_861_ = v_reuseFailAlloc_868_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
lean_object* v___x_863_; 
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 1, v___x_861_);
lean_ctor_set(v___x_828_, 0, v___x_859_);
v___x_863_ = v___x_828_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v___x_859_);
lean_ctor_set(v_reuseFailAlloc_867_, 1, v___x_861_);
v___x_863_ = v_reuseFailAlloc_867_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
lean_object* v___x_865_; 
if (v_isShared_849_ == 0)
{
lean_ctor_set(v___x_848_, 0, v___x_863_);
v___x_865_ = v___x_848_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v___x_863_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v_a_846_);
v___x_865_ = v_reuseFailAlloc_866_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
return v___x_865_;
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
lean_object* v_a_874_; lean_object* v_a_875_; 
lean_dec(v_outKind_842_);
lean_del_object(v___x_840_);
lean_dec(v___x_836_);
lean_del_object(v___x_828_);
lean_dec(v_fst_826_);
lean_del_object(v___x_820_);
v_a_874_ = lean_ctor_get(v___x_844_, 0);
lean_inc(v_a_874_);
v_a_875_ = lean_ctor_get(v___x_844_, 1);
lean_inc(v_a_875_);
lean_dec_ref_known(v___x_844_, 2);
v_a_550_ = v_a_874_;
v_a_551_ = v_a_875_;
goto v___jp_549_;
}
}
}
else
{
lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; uint8_t v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; uint8_t v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; 
lean_dec(v___x_837_);
lean_dec(v_data_831_);
lean_dec(v_kind_830_);
lean_del_object(v___x_828_);
lean_dec(v_fst_826_);
lean_del_object(v___x_820_);
lean_dec_ref(v_a_521_);
v___x_877_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_878_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_879_ = lean_string_append(v___x_877_, v___x_878_);
lean_dec_ref(v___x_878_);
v___x_880_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1));
v___x_881_ = lean_string_append(v___x_879_, v___x_880_);
v___x_882_ = 1;
v___x_883_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_836_, v___x_882_);
v___x_884_ = lean_string_append(v___x_881_, v___x_883_);
lean_dec_ref(v___x_883_);
v___x_885_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_886_ = lean_string_append(v___x_884_, v___x_885_);
v___x_887_ = 3;
v___x_888_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_888_, 0, v___x_886_);
lean_ctor_set_uint8(v___x_888_, sizeof(void*)*1, v___x_887_);
v___x_889_ = lean_array_get_size(v_a_825_);
v___x_890_ = lean_array_push(v_a_825_, v___x_888_);
v_a_550_ = v___x_889_;
v_a_551_ = v___x_890_;
goto v___jp_549_;
}
}
}
}
else
{
lean_object* v_job_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_966_; 
v_job_895_ = lean_ctor_get(v_snd_824_, 0);
v_isSharedCheck_966_ = !lean_is_exclusive(v_snd_824_);
if (v_isSharedCheck_966_ == 0)
{
v___x_897_ = v_snd_824_;
v_isShared_898_ = v_isSharedCheck_966_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_job_895_);
lean_dec(v_snd_824_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_966_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v_a_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_964_; 
v_a_899_ = lean_ctor_get(v___x_822_, 1);
v_isSharedCheck_964_ = !lean_is_exclusive(v___x_822_);
if (v_isSharedCheck_964_ == 0)
{
lean_object* v_unused_965_; 
v_unused_965_ = lean_ctor_get(v___x_822_, 0);
lean_dec(v_unused_965_);
v___x_901_ = v___x_822_;
v_isShared_902_ = v_isSharedCheck_964_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_a_899_);
lean_dec(v___x_822_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_964_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
lean_object* v_fst_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_962_; 
v_fst_903_ = lean_ctor_get(v_a_823_, 0);
v_isSharedCheck_962_ = !lean_is_exclusive(v_a_823_);
if (v_isSharedCheck_962_ == 0)
{
lean_object* v_unused_963_; 
v_unused_963_ = lean_ctor_get(v_a_823_, 1);
lean_dec(v_unused_963_);
v___x_905_ = v_a_823_;
v_isShared_906_ = v_isSharedCheck_962_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_fst_903_);
lean_dec(v_a_823_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_962_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v_kind_907_; uint8_t v___x_908_; lean_object* v___y_910_; 
v_kind_907_ = lean_ctor_get(v_job_895_, 1);
v___x_908_ = l_Lean_Name_isAnonymous(v_kind_907_);
if (v___x_908_ == 0)
{
uint8_t v___x_950_; 
v___x_950_ = l_Lean_Name_isAnonymous(v_facet_818_);
if (v___x_950_ == 0)
{
v___y_910_ = v_facet_818_;
goto v___jp_909_;
}
else
{
lean_object* v___x_951_; 
lean_dec(v_facet_818_);
v___x_951_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__5));
v___y_910_ = v___x_951_;
goto v___jp_909_;
}
}
else
{
lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; uint8_t v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
lean_del_object(v___x_905_);
lean_dec(v_fst_903_);
lean_del_object(v___x_901_);
lean_del_object(v___x_897_);
lean_dec_ref(v_job_895_);
lean_del_object(v___x_820_);
lean_dec(v_facet_818_);
lean_dec_ref(v_a_521_);
v___x_952_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_953_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_954_ = lean_string_append(v___x_952_, v___x_953_);
lean_dec_ref(v___x_953_);
v___x_955_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__8));
v___x_956_ = lean_string_append(v___x_954_, v___x_955_);
v___x_957_ = 3;
v___x_958_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_958_, 0, v___x_956_);
lean_ctor_set_uint8(v___x_958_, sizeof(void*)*1, v___x_957_);
v___x_959_ = lean_array_get_size(v_a_899_);
v___x_960_ = lean_array_push(v_a_899_, v___x_958_);
v___x_961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_959_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
return v___x_961_;
}
v___jp_909_:
{
lean_object* v_toContext_911_; lean_object* v_facetConfigs_912_; lean_object* v___x_913_; lean_object* v___x_914_; 
v_toContext_911_ = lean_ctor_get(v_a_525_, 1);
v_facetConfigs_912_ = lean_ctor_get(v_toContext_911_, 6);
lean_inc(v_kind_907_);
v___x_913_ = l_Lean_Name_append(v_kind_907_, v___y_910_);
v___x_914_ = l_Lake_FacetConfigMap_get_x3f(v___x_913_, v_facetConfigs_912_);
if (lean_obj_tag(v___x_914_) == 1)
{
lean_object* v_val_915_; lean_object* v_outKind_916_; lean_object* v___f_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_922_; 
lean_dec_ref(v_root_519_);
v_val_915_ = lean_ctor_get(v___x_914_, 0);
lean_inc(v_val_915_);
lean_dec_ref_known(v___x_914_, 1);
v_outKind_916_ = lean_ctor_get(v_val_915_, 2);
lean_inc(v_outKind_916_);
lean_dec(v_val_915_);
lean_inc(v___x_913_);
lean_inc(v_kind_907_);
lean_inc(v_fst_903_);
v___f_917_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___lam__0___boxed), 11, 3);
lean_closure_set(v___f_917_, 0, v_fst_903_);
lean_closure_set(v___f_917_, 1, v_kind_907_);
lean_closure_set(v___f_917_, 2, v___x_913_);
v___x_918_ = lean_unsigned_to_nat(8u);
v___x_919_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7);
v___x_920_ = l_Lake_Job_bindM___redArg(v_outKind_916_, v_job_895_, v___f_917_, v___x_918_, v___x_908_, v_a_521_, v_a_522_, v_a_523_, v_a_524_, v_a_525_, v___x_919_);
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 1, v___x_913_);
lean_ctor_set(v___x_820_, 0, v_fst_903_);
v___x_922_ = v___x_820_;
goto v_reusejp_921_;
}
else
{
lean_object* v_reuseFailAlloc_932_; 
v_reuseFailAlloc_932_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_932_, 0, v_fst_903_);
lean_ctor_set(v_reuseFailAlloc_932_, 1, v___x_913_);
v___x_922_ = v_reuseFailAlloc_932_;
goto v_reusejp_921_;
}
v_reusejp_921_:
{
lean_object* v___x_924_; 
if (v_isShared_898_ == 0)
{
lean_ctor_set(v___x_897_, 0, v___x_920_);
v___x_924_ = v___x_897_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_931_; 
v_reuseFailAlloc_931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_931_, 0, v___x_920_);
v___x_924_ = v_reuseFailAlloc_931_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
lean_object* v___x_926_; 
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 1, v___x_924_);
lean_ctor_set(v___x_905_, 0, v___x_922_);
v___x_926_ = v___x_905_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v___x_922_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v___x_924_);
v___x_926_ = v_reuseFailAlloc_930_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
lean_object* v___x_928_; 
if (v_isShared_902_ == 0)
{
lean_ctor_set(v___x_901_, 0, v___x_926_);
v___x_928_ = v___x_901_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v___x_926_);
lean_ctor_set(v_reuseFailAlloc_929_, 1, v_a_899_);
v___x_928_ = v_reuseFailAlloc_929_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
return v___x_928_;
}
}
}
}
}
else
{
lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; uint8_t v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; uint8_t v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_948_; 
lean_dec(v___x_914_);
lean_del_object(v___x_905_);
lean_dec(v_fst_903_);
lean_del_object(v___x_897_);
lean_dec_ref(v_job_895_);
lean_del_object(v___x_820_);
lean_dec_ref(v_a_521_);
v___x_933_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_934_ = l_Lake_PartialBuildKey_toString(v_root_519_);
v___x_935_ = lean_string_append(v___x_933_, v___x_934_);
lean_dec_ref(v___x_934_);
v___x_936_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1));
v___x_937_ = lean_string_append(v___x_935_, v___x_936_);
v___x_938_ = 1;
v___x_939_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_913_, v___x_938_);
v___x_940_ = lean_string_append(v___x_937_, v___x_939_);
lean_dec_ref(v___x_939_);
v___x_941_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_942_ = lean_string_append(v___x_940_, v___x_941_);
v___x_943_ = 3;
v___x_944_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_944_, 0, v___x_942_);
lean_ctor_set_uint8(v___x_944_, sizeof(void*)*1, v___x_943_);
v___x_945_ = lean_array_get_size(v_a_899_);
v___x_946_ = lean_array_push(v_a_899_, v___x_944_);
if (v_isShared_902_ == 0)
{
lean_ctor_set_tag(v___x_901_, 1);
lean_ctor_set(v___x_901_, 1, v___x_946_);
lean_ctor_set(v___x_901_, 0, v___x_945_);
v___x_948_ = v___x_901_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_949_, 0, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_949_, 1, v___x_946_);
v___x_948_ = v_reuseFailAlloc_949_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
return v___x_948_;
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
lean_del_object(v___x_820_);
lean_dec(v_facet_818_);
lean_dec_ref(v_a_521_);
lean_dec_ref(v_root_519_);
return v___x_822_;
}
}
}
}
v___jp_528_:
{
lean_object* v_keyName_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
v_keyName_531_ = lean_ctor_get(v_a_529_, 2);
lean_inc(v_keyName_531_);
v___x_532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_532_, 0, v_keyName_531_);
v___x_533_ = l_Lake_Package_keyword;
v___x_534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
lean_ctor_set(v___x_534_, 1, v_a_529_);
v___x_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_532_);
lean_ctor_set(v___x_535_, 1, v___x_534_);
v___x_536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
lean_ctor_set(v___x_536_, 1, v_a_530_);
return v___x_536_;
}
v___jp_537_:
{
lean_object* v___x_540_; 
v___x_540_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_540_, 0, v_a_538_);
lean_ctor_set(v___x_540_, 1, v_a_539_);
return v___x_540_;
}
v___jp_541_:
{
lean_object* v___x_544_; 
v___x_544_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_544_, 0, v_a_542_);
lean_ctor_set(v___x_544_, 1, v_a_543_);
return v___x_544_;
}
v___jp_545_:
{
lean_object* v___x_548_; 
v___x_548_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_548_, 0, v_a_546_);
lean_ctor_set(v___x_548_, 1, v_a_547_);
return v___x_548_;
}
v___jp_549_:
{
lean_object* v___x_552_; 
v___x_552_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_552_, 0, v_a_550_);
lean_ctor_set(v___x_552_, 1, v_a_551_);
return v___x_552_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___boxed(lean_object* v_defaultPkg_968_, lean_object* v_root_969_, lean_object* v_self_970_, lean_object* v_a_971_, lean_object* v_a_972_, lean_object* v_a_973_, lean_object* v_a_974_, lean_object* v_a_975_, lean_object* v_a_976_, lean_object* v_a_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_968_, v_root_969_, v_self_970_, v_a_971_, v_a_972_, v_a_973_, v_a_974_, v_a_975_, v_a_976_);
lean_dec_ref(v_a_975_);
lean_dec(v_a_974_);
lean_dec(v_a_973_);
lean_dec(v_a_972_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0(lean_object* v_00_u03b2_979_, lean_object* v_inst_980_, lean_object* v_t_981_, lean_object* v_k_982_){
_start:
{
lean_object* v___x_983_; 
v___x_983_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_t_981_, v_k_982_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___boxed(lean_object* v_00_u03b2_984_, lean_object* v_inst_985_, lean_object* v_t_986_, lean_object* v_k_987_){
_start:
{
lean_object* v_res_988_; 
v_res_988_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0(v_00_u03b2_984_, v_inst_985_, v_t_986_, v_k_987_);
lean_dec(v_k_987_);
lean_dec(v_t_986_);
return v_res_988_;
}
}
static lean_object* _init_l_Lake_PartialBuildKey_fetchInCore___closed__2(void){
_start:
{
lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; uint8_t v___x_995_; uint8_t v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_992_ = lean_unsigned_to_nat(8u);
v___x_993_ = lean_unsigned_to_nat(0u);
v___x_994_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7);
v___x_995_ = 0;
v___x_996_ = 0;
v___x_997_ = ((lean_object*)(l_Lake_PartialBuildKey_fetchInCore___closed__0));
v___x_998_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_998_, 0, v___x_997_);
lean_ctor_set(v___x_998_, 1, v___x_994_);
lean_ctor_set(v___x_998_, 2, v___x_993_);
lean_ctor_set(v___x_998_, 3, v___x_992_);
lean_ctor_set(v___x_998_, 4, v___x_993_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*5, v___x_996_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*5 + 1, v___x_995_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*5 + 2, v___x_995_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*5 + 3, v___x_995_);
return v___x_998_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore(lean_object* v_defaultPkg_999_, lean_object* v_self_1000_, lean_object* v_a_1001_, lean_object* v_a_1002_, lean_object* v_a_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_, lean_object* v_a_1006_){
_start:
{
lean_object* v___x_1008_; 
lean_inc_ref(v_a_1001_);
lean_inc_ref_n(v_self_1000_, 2);
v___x_1008_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_999_, v_self_1000_, v_self_1000_, v_a_1001_, v_a_1002_, v_a_1003_, v_a_1004_, v_a_1005_, v_a_1006_);
if (lean_obj_tag(v___x_1008_) == 0)
{
lean_object* v_a_1009_; lean_object* v_snd_1010_; 
v_a_1009_ = lean_ctor_get(v___x_1008_, 0);
lean_inc(v_a_1009_);
v_snd_1010_ = lean_ctor_get(v_a_1009_, 1);
lean_inc(v_snd_1010_);
if (lean_obj_tag(v_snd_1010_) == 0)
{
if (lean_obj_tag(v_self_1000_) == 3)
{
lean_object* v_a_1011_; lean_object* v_fst_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1052_; 
v_a_1011_ = lean_ctor_get(v___x_1008_, 1);
lean_inc(v_a_1011_);
lean_dec_ref_known(v___x_1008_, 2);
v_fst_1012_ = lean_ctor_get(v_a_1009_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_a_1009_);
if (v_isSharedCheck_1052_ == 0)
{
lean_object* v_unused_1053_; 
v_unused_1053_ = lean_ctor_get(v_a_1009_, 1);
lean_dec(v_unused_1053_);
v___x_1014_ = v_a_1009_;
v_isShared_1015_ = v_isSharedCheck_1052_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_fst_1012_);
lean_dec(v_a_1009_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1052_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v_kind_1016_; lean_object* v_data_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1049_; 
v_kind_1016_ = lean_ctor_get(v_snd_1010_, 0);
lean_inc(v_kind_1016_);
v_data_1017_ = lean_ctor_get(v_snd_1010_, 1);
lean_inc(v_data_1017_);
lean_dec_ref_known(v_snd_1010_, 2);
v_isSharedCheck_1049_ = !lean_is_exclusive(v_self_1000_);
if (v_isSharedCheck_1049_ == 0)
{
lean_object* v_unused_1050_; lean_object* v_unused_1051_; 
v_unused_1050_ = lean_ctor_get(v_self_1000_, 1);
lean_dec(v_unused_1050_);
v_unused_1051_ = lean_ctor_get(v_self_1000_, 0);
lean_dec(v_unused_1051_);
v___x_1019_ = v_self_1000_;
v_isShared_1020_ = v_isSharedCheck_1049_;
goto v_resetjp_1018_;
}
else
{
lean_dec(v_self_1000_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1049_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; 
v___x_1021_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4));
lean_inc(v_kind_1016_);
v___x_1022_ = l_Lean_Name_str___override(v_kind_1016_, v___x_1021_);
lean_inc(v___x_1022_);
lean_inc(v_fst_1012_);
v___x_1023_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1023_, 0, v_fst_1012_);
lean_ctor_set(v___x_1023_, 1, v_kind_1016_);
lean_ctor_set(v___x_1023_, 2, v_data_1017_);
lean_ctor_set(v___x_1023_, 3, v___x_1022_);
lean_inc_ref(v_a_1005_);
lean_inc(v_a_1004_);
lean_inc(v_a_1003_);
lean_inc(v_a_1002_);
v___x_1024_ = lean_apply_7(v_a_1001_, v___x_1023_, v_a_1002_, v_a_1003_, v_a_1004_, v_a_1005_, v_a_1011_, lean_box(0));
if (lean_obj_tag(v___x_1024_) == 0)
{
lean_object* v_a_1025_; lean_object* v_a_1026_; lean_object* v___x_1028_; uint8_t v_isShared_1029_; uint8_t v_isSharedCheck_1039_; 
v_a_1025_ = lean_ctor_get(v___x_1024_, 0);
v_a_1026_ = lean_ctor_get(v___x_1024_, 1);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_1024_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1028_ = v___x_1024_;
v_isShared_1029_ = v_isSharedCheck_1039_;
goto v_resetjp_1027_;
}
else
{
lean_inc(v_a_1026_);
lean_inc(v_a_1025_);
lean_dec(v___x_1024_);
v___x_1028_ = lean_box(0);
v_isShared_1029_ = v_isSharedCheck_1039_;
goto v_resetjp_1027_;
}
v_resetjp_1027_:
{
lean_object* v___x_1031_; 
if (v_isShared_1020_ == 0)
{
lean_ctor_set_tag(v___x_1019_, 4);
lean_ctor_set(v___x_1019_, 1, v___x_1022_);
lean_ctor_set(v___x_1019_, 0, v_fst_1012_);
v___x_1031_ = v___x_1019_;
goto v_reusejp_1030_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_fst_1012_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v___x_1022_);
v___x_1031_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1030_;
}
v_reusejp_1030_:
{
lean_object* v___x_1033_; 
if (v_isShared_1015_ == 0)
{
lean_ctor_set(v___x_1014_, 1, v_a_1025_);
lean_ctor_set(v___x_1014_, 0, v___x_1031_);
v___x_1033_ = v___x_1014_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v___x_1031_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v_a_1025_);
v___x_1033_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
lean_object* v___x_1035_; 
if (v_isShared_1029_ == 0)
{
lean_ctor_set(v___x_1028_, 0, v___x_1033_);
v___x_1035_ = v___x_1028_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v___x_1033_);
lean_ctor_set(v_reuseFailAlloc_1036_, 1, v_a_1026_);
v___x_1035_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
return v___x_1035_;
}
}
}
}
}
else
{
lean_object* v_a_1040_; lean_object* v_a_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1048_; 
lean_dec(v___x_1022_);
lean_del_object(v___x_1019_);
lean_del_object(v___x_1014_);
lean_dec(v_fst_1012_);
v_a_1040_ = lean_ctor_get(v___x_1024_, 0);
v_a_1041_ = lean_ctor_get(v___x_1024_, 1);
v_isSharedCheck_1048_ = !lean_is_exclusive(v___x_1024_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1043_ = v___x_1024_;
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_a_1041_);
lean_inc(v_a_1040_);
lean_dec(v___x_1024_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1046_; 
if (v_isShared_1044_ == 0)
{
v___x_1046_ = v___x_1043_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_a_1040_);
lean_ctor_set(v_reuseFailAlloc_1047_, 1, v_a_1041_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
}
}
else
{
lean_object* v_a_1054_; lean_object* v___x_1056_; uint8_t v_isShared_1057_; uint8_t v_isSharedCheck_1084_; 
lean_dec_ref(v_a_1001_);
lean_dec_ref(v_self_1000_);
v_a_1054_ = lean_ctor_get(v___x_1008_, 1);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1008_);
if (v_isSharedCheck_1084_ == 0)
{
lean_object* v_unused_1085_; 
v_unused_1085_ = lean_ctor_get(v___x_1008_, 0);
lean_dec(v_unused_1085_);
v___x_1056_ = v___x_1008_;
v_isShared_1057_ = v_isSharedCheck_1084_;
goto v_resetjp_1055_;
}
else
{
lean_inc(v_a_1054_);
lean_dec(v___x_1008_);
v___x_1056_ = lean_box(0);
v_isShared_1057_ = v_isSharedCheck_1084_;
goto v_resetjp_1055_;
}
v_resetjp_1055_:
{
lean_object* v_fst_1058_; lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1082_; 
v_fst_1058_ = lean_ctor_get(v_a_1009_, 0);
v_isSharedCheck_1082_ = !lean_is_exclusive(v_a_1009_);
if (v_isSharedCheck_1082_ == 0)
{
lean_object* v_unused_1083_; 
v_unused_1083_ = lean_ctor_get(v_a_1009_, 1);
lean_dec(v_unused_1083_);
v___x_1060_ = v_a_1009_;
v_isShared_1061_ = v_isSharedCheck_1082_;
goto v_resetjp_1059_;
}
else
{
lean_inc(v_fst_1058_);
lean_dec(v_a_1009_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1082_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
lean_object* v_kind_1062_; lean_object* v_data_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1081_; 
v_kind_1062_ = lean_ctor_get(v_snd_1010_, 0);
v_data_1063_ = lean_ctor_get(v_snd_1010_, 1);
v_isSharedCheck_1081_ = !lean_is_exclusive(v_snd_1010_);
if (v_isSharedCheck_1081_ == 0)
{
v___x_1065_ = v_snd_1010_;
v_isShared_1066_ = v_isSharedCheck_1081_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_data_1063_);
lean_inc(v_kind_1062_);
lean_dec(v_snd_1010_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1081_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v___x_1067_; uint8_t v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1071_; 
v___x_1067_ = ((lean_object*)(l_Lake_PartialBuildKey_fetchInCore___closed__1));
v___x_1068_ = 0;
v___x_1069_ = lean_obj_once(&l_Lake_PartialBuildKey_fetchInCore___closed__2, &l_Lake_PartialBuildKey_fetchInCore___closed__2_once, _init_l_Lake_PartialBuildKey_fetchInCore___closed__2);
if (v_isShared_1057_ == 0)
{
lean_ctor_set(v___x_1056_, 1, v___x_1069_);
lean_ctor_set(v___x_1056_, 0, v_data_1063_);
v___x_1071_ = v___x_1056_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v_data_1063_);
lean_ctor_set(v_reuseFailAlloc_1080_, 1, v___x_1069_);
v___x_1071_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1075_; 
v___x_1072_ = lean_task_pure(v___x_1071_);
v___x_1073_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
lean_ctor_set(v___x_1073_, 1, v_kind_1062_);
lean_ctor_set(v___x_1073_, 2, v___x_1067_);
lean_ctor_set_uint8(v___x_1073_, sizeof(void*)*3, v___x_1068_);
if (v_isShared_1061_ == 0)
{
lean_ctor_set(v___x_1060_, 1, v___x_1073_);
v___x_1075_ = v___x_1060_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v_fst_1058_);
lean_ctor_set(v_reuseFailAlloc_1079_, 1, v___x_1073_);
v___x_1075_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
lean_object* v___x_1077_; 
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 1, v_a_1054_);
lean_ctor_set(v___x_1065_, 0, v___x_1075_);
v___x_1077_ = v___x_1065_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v___x_1075_);
lean_ctor_set(v_reuseFailAlloc_1078_, 1, v_a_1054_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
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
lean_object* v_a_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1103_; 
lean_dec_ref(v_a_1001_);
lean_dec_ref(v_self_1000_);
v_a_1086_ = lean_ctor_get(v___x_1008_, 1);
v_isSharedCheck_1103_ = !lean_is_exclusive(v___x_1008_);
if (v_isSharedCheck_1103_ == 0)
{
lean_object* v_unused_1104_; 
v_unused_1104_ = lean_ctor_get(v___x_1008_, 0);
lean_dec(v_unused_1104_);
v___x_1088_ = v___x_1008_;
v_isShared_1089_ = v_isSharedCheck_1103_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_a_1086_);
lean_dec(v___x_1008_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1103_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v_fst_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1101_; 
v_fst_1090_ = lean_ctor_get(v_a_1009_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_a_1009_);
if (v_isSharedCheck_1101_ == 0)
{
lean_object* v_unused_1102_; 
v_unused_1102_ = lean_ctor_get(v_a_1009_, 1);
lean_dec(v_unused_1102_);
v___x_1092_ = v_a_1009_;
v_isShared_1093_ = v_isSharedCheck_1101_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_fst_1090_);
lean_dec(v_a_1009_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1101_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v_job_1094_; lean_object* v___x_1096_; 
v_job_1094_ = lean_ctor_get(v_snd_1010_, 0);
lean_inc_ref(v_job_1094_);
lean_dec_ref_known(v_snd_1010_, 1);
if (v_isShared_1093_ == 0)
{
lean_ctor_set(v___x_1092_, 1, v_job_1094_);
v___x_1096_ = v___x_1092_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_fst_1090_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_job_1094_);
v___x_1096_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
lean_object* v___x_1098_; 
if (v_isShared_1089_ == 0)
{
lean_ctor_set(v___x_1088_, 0, v___x_1096_);
v___x_1098_ = v___x_1088_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1096_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v_a_1086_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
}
}
}
}
else
{
lean_object* v_a_1105_; lean_object* v_a_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1113_; 
lean_dec_ref(v_a_1001_);
lean_dec_ref(v_self_1000_);
v_a_1105_ = lean_ctor_get(v___x_1008_, 0);
v_a_1106_ = lean_ctor_get(v___x_1008_, 1);
v_isSharedCheck_1113_ = !lean_is_exclusive(v___x_1008_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1108_ = v___x_1008_;
v_isShared_1109_ = v_isSharedCheck_1113_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_a_1106_);
lean_inc(v_a_1105_);
lean_dec(v___x_1008_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1113_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v___x_1111_; 
if (v_isShared_1109_ == 0)
{
v___x_1111_ = v___x_1108_;
goto v_reusejp_1110_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_a_1105_);
lean_ctor_set(v_reuseFailAlloc_1112_, 1, v_a_1106_);
v___x_1111_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1110_;
}
v_reusejp_1110_:
{
return v___x_1111_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore___boxed(lean_object* v_defaultPkg_1114_, lean_object* v_self_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_, lean_object* v_a_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_, lean_object* v_a_1122_){
_start:
{
lean_object* v_res_1123_; 
v_res_1123_ = l_Lake_PartialBuildKey_fetchInCore(v_defaultPkg_1114_, v_self_1115_, v_a_1116_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_, v_a_1121_);
lean_dec_ref(v_a_1120_);
lean_dec(v_a_1119_);
lean_dec(v_a_1118_);
lean_dec(v_a_1117_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn(lean_object* v_defaultPkg_1124_, lean_object* v_self_1125_, lean_object* v_a_1126_, lean_object* v_a_1127_, lean_object* v_a_1128_, lean_object* v_a_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_){
_start:
{
lean_object* v_snd_1134_; lean_object* v_a_1135_; lean_object* v_a_1139_; lean_object* v_a_1140_; lean_object* v___x_1142_; 
lean_inc_ref(v_a_1126_);
lean_inc_ref_n(v_self_1125_, 2);
v___x_1142_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_1124_, v_self_1125_, v_self_1125_, v_a_1126_, v_a_1127_, v_a_1128_, v_a_1129_, v_a_1130_, v_a_1131_);
if (lean_obj_tag(v___x_1142_) == 0)
{
lean_object* v_a_1143_; lean_object* v_snd_1144_; 
v_a_1143_ = lean_ctor_get(v___x_1142_, 0);
v_snd_1144_ = lean_ctor_get(v_a_1143_, 1);
lean_inc(v_snd_1144_);
if (lean_obj_tag(v_snd_1144_) == 0)
{
if (lean_obj_tag(v_self_1125_) == 3)
{
lean_object* v_a_1145_; lean_object* v_fst_1146_; lean_object* v_kind_1147_; lean_object* v_data_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; 
lean_inc(v_a_1143_);
lean_dec_ref_known(v_self_1125_, 2);
v_a_1145_ = lean_ctor_get(v___x_1142_, 1);
lean_inc(v_a_1145_);
lean_dec_ref_known(v___x_1142_, 2);
v_fst_1146_ = lean_ctor_get(v_a_1143_, 0);
lean_inc(v_fst_1146_);
lean_dec(v_a_1143_);
v_kind_1147_ = lean_ctor_get(v_snd_1144_, 0);
lean_inc_n(v_kind_1147_, 2);
v_data_1148_ = lean_ctor_get(v_snd_1144_, 1);
lean_inc(v_data_1148_);
lean_dec_ref_known(v_snd_1144_, 2);
v___x_1149_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4));
v___x_1150_ = l_Lean_Name_str___override(v_kind_1147_, v___x_1149_);
v___x_1151_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1151_, 0, v_fst_1146_);
lean_ctor_set(v___x_1151_, 1, v_kind_1147_);
lean_ctor_set(v___x_1151_, 2, v_data_1148_);
lean_ctor_set(v___x_1151_, 3, v___x_1150_);
lean_inc_ref(v_a_1130_);
lean_inc(v_a_1129_);
lean_inc(v_a_1128_);
lean_inc(v_a_1127_);
v___x_1152_ = lean_apply_7(v_a_1126_, v___x_1151_, v_a_1127_, v_a_1128_, v_a_1129_, v_a_1130_, v_a_1145_, lean_box(0));
if (lean_obj_tag(v___x_1152_) == 0)
{
lean_object* v_a_1153_; lean_object* v_a_1154_; 
v_a_1153_ = lean_ctor_get(v___x_1152_, 0);
lean_inc(v_a_1153_);
v_a_1154_ = lean_ctor_get(v___x_1152_, 1);
lean_inc(v_a_1154_);
lean_dec_ref_known(v___x_1152_, 2);
v_snd_1134_ = v_a_1153_;
v_a_1135_ = v_a_1154_;
goto v___jp_1133_;
}
else
{
lean_object* v_a_1155_; lean_object* v_a_1156_; 
v_a_1155_ = lean_ctor_get(v___x_1152_, 0);
lean_inc(v_a_1155_);
v_a_1156_ = lean_ctor_get(v___x_1152_, 1);
lean_inc(v_a_1156_);
lean_dec_ref_known(v___x_1152_, 2);
v_a_1139_ = v_a_1155_;
v_a_1140_ = v_a_1156_;
goto v___jp_1138_;
}
}
else
{
lean_object* v_a_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1171_; 
lean_dec_ref(v_a_1126_);
lean_dec_ref(v_self_1125_);
v_a_1157_ = lean_ctor_get(v___x_1142_, 1);
v_isSharedCheck_1171_ = !lean_is_exclusive(v___x_1142_);
if (v_isSharedCheck_1171_ == 0)
{
lean_object* v_unused_1172_; 
v_unused_1172_ = lean_ctor_get(v___x_1142_, 0);
lean_dec(v_unused_1172_);
v___x_1159_ = v___x_1142_;
v_isShared_1160_ = v_isSharedCheck_1171_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_a_1157_);
lean_dec(v___x_1142_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1171_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v_kind_1161_; lean_object* v_data_1162_; lean_object* v___x_1163_; uint8_t v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1167_; 
v_kind_1161_ = lean_ctor_get(v_snd_1144_, 0);
lean_inc(v_kind_1161_);
v_data_1162_ = lean_ctor_get(v_snd_1144_, 1);
lean_inc(v_data_1162_);
lean_dec_ref_known(v_snd_1144_, 2);
v___x_1163_ = ((lean_object*)(l_Lake_PartialBuildKey_fetchInCore___closed__1));
v___x_1164_ = 0;
v___x_1165_ = lean_obj_once(&l_Lake_PartialBuildKey_fetchInCore___closed__2, &l_Lake_PartialBuildKey_fetchInCore___closed__2_once, _init_l_Lake_PartialBuildKey_fetchInCore___closed__2);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 1, v___x_1165_);
lean_ctor_set(v___x_1159_, 0, v_data_1162_);
v___x_1167_ = v___x_1159_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v_data_1162_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v___x_1165_);
v___x_1167_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1168_ = lean_task_pure(v___x_1167_);
v___x_1169_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1169_, 0, v___x_1168_);
lean_ctor_set(v___x_1169_, 1, v_kind_1161_);
lean_ctor_set(v___x_1169_, 2, v___x_1163_);
lean_ctor_set_uint8(v___x_1169_, sizeof(void*)*3, v___x_1164_);
v_snd_1134_ = v___x_1169_;
v_a_1135_ = v_a_1157_;
goto v___jp_1133_;
}
}
}
}
else
{
lean_object* v_a_1173_; lean_object* v_job_1174_; 
lean_dec_ref(v_a_1126_);
lean_dec_ref(v_self_1125_);
v_a_1173_ = lean_ctor_get(v___x_1142_, 1);
lean_inc(v_a_1173_);
lean_dec_ref_known(v___x_1142_, 2);
v_job_1174_ = lean_ctor_get(v_snd_1144_, 0);
lean_inc_ref(v_job_1174_);
lean_dec_ref_known(v_snd_1144_, 1);
v_snd_1134_ = v_job_1174_;
v_a_1135_ = v_a_1173_;
goto v___jp_1133_;
}
}
else
{
lean_object* v_a_1175_; lean_object* v_a_1176_; 
lean_dec_ref(v_a_1126_);
lean_dec_ref(v_self_1125_);
v_a_1175_ = lean_ctor_get(v___x_1142_, 0);
lean_inc(v_a_1175_);
v_a_1176_ = lean_ctor_get(v___x_1142_, 1);
lean_inc(v_a_1176_);
lean_dec_ref_known(v___x_1142_, 2);
v_a_1139_ = v_a_1175_;
v_a_1140_ = v_a_1176_;
goto v___jp_1138_;
}
v___jp_1133_:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = l_Lake_Job_toOpaque___redArg(v_snd_1134_);
v___x_1137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1137_, 0, v___x_1136_);
lean_ctor_set(v___x_1137_, 1, v_a_1135_);
return v___x_1137_;
}
v___jp_1138_:
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1141_, 0, v_a_1139_);
lean_ctor_set(v___x_1141_, 1, v_a_1140_);
return v___x_1141_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn___boxed(lean_object* v_defaultPkg_1177_, lean_object* v_self_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_){
_start:
{
lean_object* v_res_1186_; 
v_res_1186_ = l_Lake_PartialBuildKey_fetchIn(v_defaultPkg_1177_, v_self_1178_, v_a_1179_, v_a_1180_, v_a_1181_, v_a_1182_, v_a_1183_, v_a_1184_);
lean_dec_ref(v_a_1183_);
lean_dec(v_a_1182_);
lean_dec(v_a_1181_);
lean_dec(v_a_1180_);
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___lam__0(lean_object* v_target_1187_, lean_object* v_kind_1188_, lean_object* v_facet_1189_, lean_object* v_data_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_){
_start:
{
lean_object* v_log_1198_; uint8_t v_action_1199_; uint8_t v_wantsRebuild_1200_; uint8_t v_canceled_1201_; lean_object* v_trace_1202_; lean_object* v_buildTime_1203_; lean_object* v_slotPrio_1204_; lean_object* v_slotWait_1205_; uint8_t v_built_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1240_; 
v_log_1198_ = lean_ctor_get(v___y_1196_, 0);
v_action_1199_ = lean_ctor_get_uint8(v___y_1196_, sizeof(void*)*5);
v_wantsRebuild_1200_ = lean_ctor_get_uint8(v___y_1196_, sizeof(void*)*5 + 1);
v_canceled_1201_ = lean_ctor_get_uint8(v___y_1196_, sizeof(void*)*5 + 2);
v_trace_1202_ = lean_ctor_get(v___y_1196_, 1);
v_buildTime_1203_ = lean_ctor_get(v___y_1196_, 2);
v_slotPrio_1204_ = lean_ctor_get(v___y_1196_, 3);
v_slotWait_1205_ = lean_ctor_get(v___y_1196_, 4);
v_built_1206_ = lean_ctor_get_uint8(v___y_1196_, sizeof(void*)*5 + 3);
v_isSharedCheck_1240_ = !lean_is_exclusive(v___y_1196_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1208_ = v___y_1196_;
v_isShared_1209_ = v_isSharedCheck_1240_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_slotWait_1205_);
lean_inc(v_slotPrio_1204_);
lean_inc(v_buildTime_1203_);
lean_inc(v_trace_1202_);
lean_inc(v_log_1198_);
lean_dec(v___y_1196_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1240_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1210_, 0, v_target_1187_);
lean_ctor_set(v___x_1210_, 1, v_kind_1188_);
lean_ctor_set(v___x_1210_, 2, v_data_1190_);
lean_ctor_set(v___x_1210_, 3, v_facet_1189_);
lean_inc_ref(v___y_1195_);
lean_inc(v___y_1194_);
lean_inc(v___y_1193_);
lean_inc(v___y_1192_);
v___x_1211_ = lean_apply_7(v___y_1191_, v___x_1210_, v___y_1192_, v___y_1193_, v___y_1194_, v___y_1195_, v_log_1198_, lean_box(0));
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_object* v_a_1212_; lean_object* v_a_1213_; lean_object* v___x_1215_; uint8_t v_isShared_1216_; uint8_t v_isSharedCheck_1223_; 
v_a_1212_ = lean_ctor_get(v___x_1211_, 0);
v_a_1213_ = lean_ctor_get(v___x_1211_, 1);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1211_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1215_ = v___x_1211_;
v_isShared_1216_ = v_isSharedCheck_1223_;
goto v_resetjp_1214_;
}
else
{
lean_inc(v_a_1213_);
lean_inc(v_a_1212_);
lean_dec(v___x_1211_);
v___x_1215_ = lean_box(0);
v_isShared_1216_ = v_isSharedCheck_1223_;
goto v_resetjp_1214_;
}
v_resetjp_1214_:
{
lean_object* v___x_1218_; 
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 0, v_a_1213_);
v___x_1218_ = v___x_1208_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v_a_1213_);
lean_ctor_set(v_reuseFailAlloc_1222_, 1, v_trace_1202_);
lean_ctor_set(v_reuseFailAlloc_1222_, 2, v_buildTime_1203_);
lean_ctor_set(v_reuseFailAlloc_1222_, 3, v_slotPrio_1204_);
lean_ctor_set(v_reuseFailAlloc_1222_, 4, v_slotWait_1205_);
lean_ctor_set_uint8(v_reuseFailAlloc_1222_, sizeof(void*)*5, v_action_1199_);
lean_ctor_set_uint8(v_reuseFailAlloc_1222_, sizeof(void*)*5 + 1, v_wantsRebuild_1200_);
lean_ctor_set_uint8(v_reuseFailAlloc_1222_, sizeof(void*)*5 + 2, v_canceled_1201_);
lean_ctor_set_uint8(v_reuseFailAlloc_1222_, sizeof(void*)*5 + 3, v_built_1206_);
v___x_1218_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1217_;
}
v_reusejp_1217_:
{
lean_object* v___x_1220_; 
if (v_isShared_1216_ == 0)
{
lean_ctor_set(v___x_1215_, 1, v___x_1218_);
v___x_1220_ = v___x_1215_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_a_1212_);
lean_ctor_set(v_reuseFailAlloc_1221_, 1, v___x_1218_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
return v___x_1220_;
}
}
}
}
else
{
lean_object* v_a_1224_; lean_object* v_a_1225_; lean_object* v___x_1227_; uint8_t v_isShared_1228_; uint8_t v_isSharedCheck_1239_; 
v_a_1224_ = lean_ctor_get(v___x_1211_, 0);
v_a_1225_ = lean_ctor_get(v___x_1211_, 1);
v_isSharedCheck_1239_ = !lean_is_exclusive(v___x_1211_);
if (v_isSharedCheck_1239_ == 0)
{
v___x_1227_ = v___x_1211_;
v_isShared_1228_ = v_isSharedCheck_1239_;
goto v_resetjp_1226_;
}
else
{
lean_inc(v_a_1225_);
lean_inc(v_a_1224_);
lean_dec(v___x_1211_);
v___x_1227_ = lean_box(0);
v_isShared_1228_ = v_isSharedCheck_1239_;
goto v_resetjp_1226_;
}
v_resetjp_1226_:
{
lean_object* v_cancelTk_x3f_1229_; uint8_t v___x_1230_; uint8_t v___y_1232_; 
v_cancelTk_x3f_1229_ = lean_ctor_get(v___y_1195_, 13);
v___x_1230_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1229_, v_a_1225_);
if (v_canceled_1201_ == 0)
{
v___y_1232_ = v___x_1230_;
goto v___jp_1231_;
}
else
{
v___y_1232_ = v_canceled_1201_;
goto v___jp_1231_;
}
v___jp_1231_:
{
lean_object* v___x_1234_; 
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 0, v_a_1225_);
v___x_1234_ = v___x_1208_;
goto v_reusejp_1233_;
}
else
{
lean_object* v_reuseFailAlloc_1238_; 
v_reuseFailAlloc_1238_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_1238_, 0, v_a_1225_);
lean_ctor_set(v_reuseFailAlloc_1238_, 1, v_trace_1202_);
lean_ctor_set(v_reuseFailAlloc_1238_, 2, v_buildTime_1203_);
lean_ctor_set(v_reuseFailAlloc_1238_, 3, v_slotPrio_1204_);
lean_ctor_set(v_reuseFailAlloc_1238_, 4, v_slotWait_1205_);
lean_ctor_set_uint8(v_reuseFailAlloc_1238_, sizeof(void*)*5, v_action_1199_);
lean_ctor_set_uint8(v_reuseFailAlloc_1238_, sizeof(void*)*5 + 1, v_wantsRebuild_1200_);
lean_ctor_set_uint8(v_reuseFailAlloc_1238_, sizeof(void*)*5 + 3, v_built_1206_);
v___x_1234_ = v_reuseFailAlloc_1238_;
goto v_reusejp_1233_;
}
v_reusejp_1233_:
{
lean_object* v___x_1236_; 
lean_ctor_set_uint8(v___x_1234_, sizeof(void*)*5 + 2, v___y_1232_);
if (v_isShared_1228_ == 0)
{
lean_ctor_set(v___x_1227_, 1, v___x_1234_);
v___x_1236_ = v___x_1227_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1237_; 
v_reuseFailAlloc_1237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1237_, 0, v_a_1224_);
lean_ctor_set(v_reuseFailAlloc_1237_, 1, v___x_1234_);
v___x_1236_ = v_reuseFailAlloc_1237_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
return v___x_1236_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___lam__0___boxed(lean_object* v_target_1241_, lean_object* v_kind_1242_, lean_object* v_facet_1243_, lean_object* v_data_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___lam__0(v_target_1241_, v_kind_1242_, v_facet_1243_, v_data_1244_, v___y_1245_, v___y_1246_, v___y_1247_, v___y_1248_, v___y_1249_, v___y_1250_);
lean_dec_ref(v___y_1249_);
lean_dec(v___y_1248_);
lean_dec(v___y_1247_);
lean_dec(v___y_1246_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget(lean_object* v_root_1253_, lean_object* v_self_1254_, lean_object* v_a_1255_, lean_object* v_a_1256_, lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_){
_start:
{
lean_object* v_a_1263_; lean_object* v_a_1264_; 
switch(lean_obj_tag(v_self_1254_))
{
case 0:
{
lean_object* v_module_1266_; lean_object* v_toContext_1267_; lean_object* v___x_1268_; 
lean_dec_ref(v_a_1255_);
v_module_1266_ = lean_ctor_get(v_self_1254_, 0);
lean_inc_n(v_module_1266_, 2);
lean_dec_ref_known(v_self_1254_, 1);
v_toContext_1267_ = lean_ctor_get(v_a_1259_, 1);
v___x_1268_ = l_Lake_Workspace_findModule_x3f(v_module_1266_, v_toContext_1267_);
if (lean_obj_tag(v___x_1268_) == 1)
{
lean_object* v_val_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; 
lean_dec(v_module_1266_);
lean_dec_ref(v_root_1253_);
v_val_1269_ = lean_ctor_get(v___x_1268_, 0);
lean_inc(v_val_1269_);
lean_dec_ref_known(v___x_1268_, 1);
v___x_1270_ = l_Lake_Module_keyword;
v___x_1271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1271_, 0, v___x_1270_);
lean_ctor_set(v___x_1271_, 1, v_val_1269_);
v___x_1272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1272_, 0, v___x_1271_);
lean_ctor_set(v___x_1272_, 1, v_a_1260_);
return v___x_1272_;
}
else
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; uint8_t v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; uint8_t v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; 
lean_dec(v___x_1268_);
v___x_1273_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1274_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1275_ = lean_string_append(v___x_1273_, v___x_1274_);
lean_dec_ref(v___x_1274_);
v___x_1276_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__0));
v___x_1277_ = lean_string_append(v___x_1275_, v___x_1276_);
v___x_1278_ = 1;
v___x_1279_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1266_, v___x_1278_);
v___x_1280_ = lean_string_append(v___x_1277_, v___x_1279_);
lean_dec_ref(v___x_1279_);
v___x_1281_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_1282_ = lean_string_append(v___x_1280_, v___x_1281_);
v___x_1283_ = 3;
v___x_1284_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1284_, 0, v___x_1282_);
lean_ctor_set_uint8(v___x_1284_, sizeof(void*)*1, v___x_1283_);
v___x_1285_ = lean_array_get_size(v_a_1260_);
v___x_1286_ = lean_array_push(v_a_1260_, v___x_1284_);
v___x_1287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1285_);
lean_ctor_set(v___x_1287_, 1, v___x_1286_);
return v___x_1287_;
}
}
case 1:
{
lean_object* v_toContext_1288_; lean_object* v_package_1289_; lean_object* v_packageMap_1290_; lean_object* v___x_1291_; 
lean_dec_ref(v_a_1255_);
v_toContext_1288_ = lean_ctor_get(v_a_1259_, 1);
v_package_1289_ = lean_ctor_get(v_self_1254_, 0);
lean_inc(v_package_1289_);
lean_dec_ref_known(v_self_1254_, 1);
v_packageMap_1290_ = lean_ctor_get(v_toContext_1288_, 5);
v___x_1291_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_packageMap_1290_, v_package_1289_);
if (lean_obj_tag(v___x_1291_) == 1)
{
lean_object* v_val_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; 
lean_dec(v_package_1289_);
lean_dec_ref(v_root_1253_);
v_val_1292_ = lean_ctor_get(v___x_1291_, 0);
lean_inc(v_val_1292_);
lean_dec_ref_known(v___x_1291_, 1);
v___x_1293_ = l_Lake_Package_keyword;
v___x_1294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1294_, 0, v___x_1293_);
lean_ctor_set(v___x_1294_, 1, v_val_1292_);
v___x_1295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1294_);
lean_ctor_set(v___x_1295_, 1, v_a_1260_);
return v___x_1295_;
}
else
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; uint8_t v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; uint8_t v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
lean_dec(v___x_1291_);
v___x_1296_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1297_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1298_ = lean_string_append(v___x_1296_, v___x_1297_);
lean_dec_ref(v___x_1297_);
v___x_1299_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_1300_ = lean_string_append(v___x_1298_, v___x_1299_);
v___x_1301_ = 1;
v___x_1302_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_1289_, v___x_1301_);
v___x_1303_ = lean_string_append(v___x_1300_, v___x_1302_);
lean_dec_ref(v___x_1302_);
v___x_1304_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_1305_ = lean_string_append(v___x_1303_, v___x_1304_);
v___x_1306_ = 3;
v___x_1307_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1307_, 0, v___x_1305_);
lean_ctor_set_uint8(v___x_1307_, sizeof(void*)*1, v___x_1306_);
v___x_1308_ = lean_array_get_size(v_a_1260_);
v___x_1309_ = lean_array_push(v_a_1260_, v___x_1307_);
v___x_1310_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1310_, 0, v___x_1308_);
lean_ctor_set(v___x_1310_, 1, v___x_1309_);
return v___x_1310_;
}
}
case 2:
{
lean_object* v_toContext_1311_; lean_object* v_package_1312_; lean_object* v_module_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1367_; 
lean_dec_ref(v_a_1255_);
v_toContext_1311_ = lean_ctor_get(v_a_1259_, 1);
v_package_1312_ = lean_ctor_get(v_self_1254_, 0);
v_module_1313_ = lean_ctor_get(v_self_1254_, 1);
v_isSharedCheck_1367_ = !lean_is_exclusive(v_self_1254_);
if (v_isSharedCheck_1367_ == 0)
{
v___x_1315_ = v_self_1254_;
v_isShared_1316_ = v_isSharedCheck_1367_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_module_1313_);
lean_inc(v_package_1312_);
lean_dec(v_self_1254_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1367_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v_packageMap_1317_; lean_object* v___x_1318_; 
v_packageMap_1317_ = lean_ctor_get(v_toContext_1311_, 5);
v___x_1318_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_packageMap_1317_, v_package_1312_);
if (lean_obj_tag(v___x_1318_) == 1)
{
lean_object* v_val_1319_; lean_object* v___x_1320_; 
lean_dec(v_package_1312_);
v_val_1319_ = lean_ctor_get(v___x_1318_, 0);
lean_inc_n(v_val_1319_, 2);
lean_dec_ref_known(v___x_1318_, 1);
lean_inc(v_module_1313_);
v___x_1320_ = l_Lake_Package_findTargetModule_x3f(v_module_1313_, v_val_1319_);
if (lean_obj_tag(v___x_1320_) == 1)
{
lean_object* v_val_1321_; lean_object* v___x_1322_; lean_object* v___x_1324_; 
lean_dec(v_val_1319_);
lean_dec(v_module_1313_);
lean_dec_ref(v_root_1253_);
v_val_1321_ = lean_ctor_get(v___x_1320_, 0);
lean_inc(v_val_1321_);
lean_dec_ref_known(v___x_1320_, 1);
v___x_1322_ = l_Lake_Module_keyword;
if (v_isShared_1316_ == 0)
{
lean_ctor_set_tag(v___x_1315_, 0);
lean_ctor_set(v___x_1315_, 1, v_val_1321_);
lean_ctor_set(v___x_1315_, 0, v___x_1322_);
v___x_1324_ = v___x_1315_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v___x_1322_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_val_1321_);
v___x_1324_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
lean_object* v___x_1325_; 
v___x_1325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1324_);
lean_ctor_set(v___x_1325_, 1, v_a_1260_);
return v___x_1325_;
}
}
else
{
lean_object* v_baseName_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; uint8_t v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; uint8_t v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1348_; 
lean_dec(v___x_1320_);
v_baseName_1327_ = lean_ctor_get(v_val_1319_, 1);
lean_inc(v_baseName_1327_);
lean_dec(v_val_1319_);
v___x_1328_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1329_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1330_ = lean_string_append(v___x_1328_, v___x_1329_);
lean_dec_ref(v___x_1329_);
v___x_1331_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__0));
v___x_1332_ = lean_string_append(v___x_1330_, v___x_1331_);
v___x_1333_ = 1;
v___x_1334_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_1313_, v___x_1333_);
v___x_1335_ = lean_string_append(v___x_1332_, v___x_1334_);
lean_dec_ref(v___x_1334_);
v___x_1336_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__2));
v___x_1337_ = lean_string_append(v___x_1335_, v___x_1336_);
v___x_1338_ = 0;
v___x_1339_ = l_Lean_Name_toString(v_baseName_1327_, v___x_1338_);
v___x_1340_ = lean_string_append(v___x_1337_, v___x_1339_);
lean_dec_ref(v___x_1339_);
v___x_1341_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_1342_ = lean_string_append(v___x_1340_, v___x_1341_);
v___x_1343_ = 3;
v___x_1344_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1344_, 0, v___x_1342_);
lean_ctor_set_uint8(v___x_1344_, sizeof(void*)*1, v___x_1343_);
v___x_1345_ = lean_array_get_size(v_a_1260_);
v___x_1346_ = lean_array_push(v_a_1260_, v___x_1344_);
if (v_isShared_1316_ == 0)
{
lean_ctor_set_tag(v___x_1315_, 1);
lean_ctor_set(v___x_1315_, 1, v___x_1346_);
lean_ctor_set(v___x_1315_, 0, v___x_1345_);
v___x_1348_ = v___x_1315_;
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
else
{
lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; uint8_t v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; uint8_t v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1365_; 
lean_dec(v___x_1318_);
lean_dec(v_module_1313_);
v___x_1350_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1351_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1352_ = lean_string_append(v___x_1350_, v___x_1351_);
lean_dec_ref(v___x_1351_);
v___x_1353_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_1354_ = lean_string_append(v___x_1352_, v___x_1353_);
v___x_1355_ = 1;
v___x_1356_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_1312_, v___x_1355_);
v___x_1357_ = lean_string_append(v___x_1354_, v___x_1356_);
lean_dec_ref(v___x_1356_);
v___x_1358_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_1359_ = lean_string_append(v___x_1357_, v___x_1358_);
v___x_1360_ = 3;
v___x_1361_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1361_, 0, v___x_1359_);
lean_ctor_set_uint8(v___x_1361_, sizeof(void*)*1, v___x_1360_);
v___x_1362_ = lean_array_get_size(v_a_1260_);
v___x_1363_ = lean_array_push(v_a_1260_, v___x_1361_);
if (v_isShared_1316_ == 0)
{
lean_ctor_set_tag(v___x_1315_, 1);
lean_ctor_set(v___x_1315_, 1, v___x_1363_);
lean_ctor_set(v___x_1315_, 0, v___x_1362_);
v___x_1365_ = v___x_1315_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1366_; 
v_reuseFailAlloc_1366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1366_, 0, v___x_1362_);
lean_ctor_set(v_reuseFailAlloc_1366_, 1, v___x_1363_);
v___x_1365_ = v_reuseFailAlloc_1366_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
return v___x_1365_;
}
}
}
}
case 3:
{
lean_object* v_toContext_1368_; lean_object* v_package_1369_; lean_object* v_target_1370_; lean_object* v___x_1372_; uint8_t v_isShared_1373_; uint8_t v_isSharedCheck_1463_; 
v_toContext_1368_ = lean_ctor_get(v_a_1259_, 1);
v_package_1369_ = lean_ctor_get(v_self_1254_, 0);
v_target_1370_ = lean_ctor_get(v_self_1254_, 1);
v_isSharedCheck_1463_ = !lean_is_exclusive(v_self_1254_);
if (v_isSharedCheck_1463_ == 0)
{
v___x_1372_ = v_self_1254_;
v_isShared_1373_ = v_isSharedCheck_1463_;
goto v_resetjp_1371_;
}
else
{
lean_inc(v_target_1370_);
lean_inc(v_package_1369_);
lean_dec(v_self_1254_);
v___x_1372_ = lean_box(0);
v_isShared_1373_ = v_isSharedCheck_1463_;
goto v_resetjp_1371_;
}
v_resetjp_1371_:
{
lean_object* v_packageMap_1374_; lean_object* v___x_1375_; 
v_packageMap_1374_ = lean_ctor_get(v_toContext_1368_, 5);
v___x_1375_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_spec__0___redArg(v_packageMap_1374_, v_package_1369_);
if (lean_obj_tag(v___x_1375_) == 1)
{
lean_object* v_val_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1445_; 
lean_dec(v_package_1369_);
lean_dec_ref(v_root_1253_);
v_val_1376_ = lean_ctor_get(v___x_1375_, 0);
v_isSharedCheck_1445_ = !lean_is_exclusive(v___x_1375_);
if (v_isSharedCheck_1445_ == 0)
{
v___x_1378_ = v___x_1375_;
v_isShared_1379_ = v_isSharedCheck_1445_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_val_1376_);
lean_dec(v___x_1375_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1445_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1380_; 
v___x_1380_ = l_Lake_Package_findTargetDecl_x3f(v_target_1370_, v_val_1376_);
if (lean_obj_tag(v___x_1380_) == 1)
{
lean_object* v_val_1381_; lean_object* v___x_1383_; uint8_t v_isShared_1384_; uint8_t v_isSharedCheck_1419_; 
lean_del_object(v___x_1378_);
v_val_1381_ = lean_ctor_get(v___x_1380_, 0);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1380_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1383_ = v___x_1380_;
v_isShared_1384_ = v_isSharedCheck_1419_;
goto v_resetjp_1382_;
}
else
{
lean_inc(v_val_1381_);
lean_dec(v___x_1380_);
v___x_1383_ = lean_box(0);
v_isShared_1384_ = v_isSharedCheck_1419_;
goto v_resetjp_1382_;
}
v_resetjp_1382_:
{
lean_object* v_name_1385_; lean_object* v_kind_1386_; lean_object* v_config_1387_; uint8_t v___x_1388_; 
v_name_1385_ = lean_ctor_get(v_val_1381_, 1);
lean_inc(v_name_1385_);
v_kind_1386_ = lean_ctor_get(v_val_1381_, 2);
lean_inc(v_kind_1386_);
v_config_1387_ = lean_ctor_get(v_val_1381_, 3);
lean_inc(v_config_1387_);
lean_dec(v_val_1381_);
v___x_1388_ = l_Lean_Name_isAnonymous(v_kind_1386_);
if (v___x_1388_ == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1391_; 
lean_del_object(v___x_1383_);
lean_dec(v_target_1370_);
lean_dec_ref(v_a_1255_);
v___x_1389_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1389_, 0, v_val_1376_);
lean_ctor_set(v___x_1389_, 1, v_name_1385_);
lean_ctor_set(v___x_1389_, 2, v_config_1387_);
if (v_isShared_1373_ == 0)
{
lean_ctor_set_tag(v___x_1372_, 0);
lean_ctor_set(v___x_1372_, 1, v___x_1389_);
lean_ctor_set(v___x_1372_, 0, v_kind_1386_);
v___x_1391_ = v___x_1372_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v_kind_1386_);
lean_ctor_set(v_reuseFailAlloc_1393_, 1, v___x_1389_);
v___x_1391_ = v_reuseFailAlloc_1393_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
lean_object* v___x_1392_; 
v___x_1392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1392_, 0, v___x_1391_);
lean_ctor_set(v___x_1392_, 1, v_a_1260_);
return v___x_1392_;
}
}
else
{
lean_object* v___x_1395_; 
lean_dec(v_config_1387_);
lean_dec(v_kind_1386_);
lean_dec(v_name_1385_);
if (v_isShared_1373_ == 0)
{
lean_ctor_set_tag(v___x_1372_, 0);
lean_ctor_set(v___x_1372_, 0, v_val_1376_);
v___x_1395_ = v___x_1372_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_val_1376_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v_target_1370_);
v___x_1395_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
lean_object* v___x_1396_; 
lean_inc_ref(v_a_1259_);
lean_inc(v_a_1258_);
lean_inc(v_a_1257_);
lean_inc(v_a_1256_);
v___x_1396_ = lean_apply_7(v_a_1255_, v___x_1395_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_, lean_box(0));
if (lean_obj_tag(v___x_1396_) == 0)
{
lean_object* v_a_1397_; lean_object* v_a_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1408_; 
v_a_1397_ = lean_ctor_get(v___x_1396_, 0);
v_a_1398_ = lean_ctor_get(v___x_1396_, 1);
v_isSharedCheck_1408_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1408_ == 0)
{
v___x_1400_ = v___x_1396_;
v_isShared_1401_ = v_isSharedCheck_1408_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_a_1398_);
lean_inc(v_a_1397_);
lean_dec(v___x_1396_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1408_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___x_1403_; 
if (v_isShared_1384_ == 0)
{
lean_ctor_set(v___x_1383_, 0, v_a_1397_);
v___x_1403_ = v___x_1383_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v_a_1397_);
v___x_1403_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
lean_object* v___x_1405_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 0, v___x_1403_);
v___x_1405_ = v___x_1400_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v___x_1403_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v_a_1398_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
}
else
{
lean_object* v_a_1409_; lean_object* v_a_1410_; lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1417_; 
lean_del_object(v___x_1383_);
v_a_1409_ = lean_ctor_get(v___x_1396_, 0);
v_a_1410_ = lean_ctor_get(v___x_1396_, 1);
v_isSharedCheck_1417_ = !lean_is_exclusive(v___x_1396_);
if (v_isSharedCheck_1417_ == 0)
{
v___x_1412_ = v___x_1396_;
v_isShared_1413_ = v_isSharedCheck_1417_;
goto v_resetjp_1411_;
}
else
{
lean_inc(v_a_1410_);
lean_inc(v_a_1409_);
lean_dec(v___x_1396_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1417_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
lean_object* v___x_1415_; 
if (v_isShared_1413_ == 0)
{
v___x_1415_ = v___x_1412_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v_a_1409_);
lean_ctor_set(v_reuseFailAlloc_1416_, 1, v_a_1410_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1421_; 
lean_dec(v___x_1380_);
if (v_isShared_1373_ == 0)
{
lean_ctor_set_tag(v___x_1372_, 0);
lean_ctor_set(v___x_1372_, 0, v_val_1376_);
v___x_1421_ = v___x_1372_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v_val_1376_);
lean_ctor_set(v_reuseFailAlloc_1444_, 1, v_target_1370_);
v___x_1421_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
lean_object* v___x_1422_; 
lean_inc_ref(v_a_1259_);
lean_inc(v_a_1258_);
lean_inc(v_a_1257_);
lean_inc(v_a_1256_);
v___x_1422_ = lean_apply_7(v_a_1255_, v___x_1421_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_, lean_box(0));
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; lean_object* v_a_1424_; lean_object* v___x_1426_; uint8_t v_isShared_1427_; uint8_t v_isSharedCheck_1434_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
v_a_1424_ = lean_ctor_get(v___x_1422_, 1);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1426_ = v___x_1422_;
v_isShared_1427_ = v_isSharedCheck_1434_;
goto v_resetjp_1425_;
}
else
{
lean_inc(v_a_1424_);
lean_inc(v_a_1423_);
lean_dec(v___x_1422_);
v___x_1426_ = lean_box(0);
v_isShared_1427_ = v_isSharedCheck_1434_;
goto v_resetjp_1425_;
}
v_resetjp_1425_:
{
lean_object* v___x_1429_; 
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 0, v_a_1423_);
v___x_1429_ = v___x_1378_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v_a_1423_);
v___x_1429_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
lean_object* v___x_1431_; 
if (v_isShared_1427_ == 0)
{
lean_ctor_set(v___x_1426_, 0, v___x_1429_);
v___x_1431_ = v___x_1426_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v___x_1429_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v_a_1424_);
v___x_1431_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
return v___x_1431_;
}
}
}
}
else
{
lean_object* v_a_1435_; lean_object* v_a_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1443_; 
lean_del_object(v___x_1378_);
v_a_1435_ = lean_ctor_get(v___x_1422_, 0);
v_a_1436_ = lean_ctor_get(v___x_1422_, 1);
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1438_ = v___x_1422_;
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_a_1436_);
lean_inc(v_a_1435_);
lean_dec(v___x_1422_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
lean_object* v___x_1441_; 
if (v_isShared_1439_ == 0)
{
v___x_1441_ = v___x_1438_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_a_1435_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_a_1436_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; uint8_t v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1461_; 
lean_dec(v___x_1375_);
lean_dec(v_target_1370_);
lean_dec_ref(v_a_1255_);
v___x_1446_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1447_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1448_ = lean_string_append(v___x_1446_, v___x_1447_);
lean_dec_ref(v___x_1447_);
v___x_1449_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__0));
v___x_1450_ = lean_string_append(v___x_1448_, v___x_1449_);
v___x_1451_ = 1;
v___x_1452_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_1369_, v___x_1451_);
v___x_1453_ = lean_string_append(v___x_1450_, v___x_1452_);
lean_dec_ref(v___x_1452_);
v___x_1454_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget_resolveTargetPackageD___redArg___closed__1));
v___x_1455_ = lean_string_append(v___x_1453_, v___x_1454_);
v___x_1456_ = 3;
v___x_1457_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1457_, 0, v___x_1455_);
lean_ctor_set_uint8(v___x_1457_, sizeof(void*)*1, v___x_1456_);
v___x_1458_ = lean_array_get_size(v_a_1260_);
v___x_1459_ = lean_array_push(v_a_1260_, v___x_1457_);
if (v_isShared_1373_ == 0)
{
lean_ctor_set_tag(v___x_1372_, 1);
lean_ctor_set(v___x_1372_, 1, v___x_1459_);
lean_ctor_set(v___x_1372_, 0, v___x_1458_);
v___x_1461_ = v___x_1372_;
goto v_reusejp_1460_;
}
else
{
lean_object* v_reuseFailAlloc_1462_; 
v_reuseFailAlloc_1462_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1462_, 0, v___x_1458_);
lean_ctor_set(v_reuseFailAlloc_1462_, 1, v___x_1459_);
v___x_1461_ = v_reuseFailAlloc_1462_;
goto v_reusejp_1460_;
}
v_reusejp_1460_:
{
return v___x_1461_;
}
}
}
}
default: 
{
lean_object* v_target_1464_; lean_object* v_facet_1465_; lean_object* v___x_1466_; 
v_target_1464_ = lean_ctor_get(v_self_1254_, 0);
v_facet_1465_ = lean_ctor_get(v_self_1254_, 1);
lean_inc_ref(v_a_1255_);
lean_inc_ref(v_target_1464_);
lean_inc_ref(v_root_1253_);
v___x_1466_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget(v_root_1253_, v_target_1464_, v_a_1255_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v_a_1467_; 
v_a_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_a_1467_);
if (lean_obj_tag(v_a_1467_) == 0)
{
lean_object* v_toContext_1468_; lean_object* v_a_1469_; lean_object* v_kind_1470_; lean_object* v_data_1471_; lean_object* v_facetConfigs_1472_; lean_object* v___x_1473_; 
lean_inc(v_facet_1465_);
lean_inc_ref(v_target_1464_);
lean_dec_ref_known(v_self_1254_, 2);
v_toContext_1468_ = lean_ctor_get(v_a_1259_, 1);
v_a_1469_ = lean_ctor_get(v___x_1466_, 1);
lean_inc(v_a_1469_);
lean_dec_ref_known(v___x_1466_, 2);
v_kind_1470_ = lean_ctor_get(v_a_1467_, 0);
lean_inc(v_kind_1470_);
v_data_1471_ = lean_ctor_get(v_a_1467_, 1);
lean_inc(v_data_1471_);
lean_dec_ref_known(v_a_1467_, 2);
v_facetConfigs_1472_ = lean_ctor_get(v_toContext_1468_, 6);
v___x_1473_ = l_Lake_FacetConfigMap_get_x3f(v_facet_1465_, v_facetConfigs_1472_);
if (lean_obj_tag(v___x_1473_) == 1)
{
lean_object* v_val_1474_; lean_object* v___x_1476_; uint8_t v_isShared_1477_; uint8_t v_isSharedCheck_1506_; 
lean_dec_ref(v_root_1253_);
v_val_1474_ = lean_ctor_get(v___x_1473_, 0);
v_isSharedCheck_1506_ = !lean_is_exclusive(v___x_1473_);
if (v_isSharedCheck_1506_ == 0)
{
v___x_1476_ = v___x_1473_;
v_isShared_1477_ = v_isSharedCheck_1506_;
goto v_resetjp_1475_;
}
else
{
lean_inc(v_val_1474_);
lean_dec(v___x_1473_);
v___x_1476_ = lean_box(0);
v_isShared_1477_ = v_isSharedCheck_1506_;
goto v_resetjp_1475_;
}
v_resetjp_1475_:
{
lean_object* v_outKind_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v_outKind_1478_ = lean_ctor_get(v_val_1474_, 2);
lean_inc(v_outKind_1478_);
lean_dec(v_val_1474_);
v___x_1479_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1479_, 0, v_target_1464_);
lean_ctor_set(v___x_1479_, 1, v_kind_1470_);
lean_ctor_set(v___x_1479_, 2, v_data_1471_);
lean_ctor_set(v___x_1479_, 3, v_facet_1465_);
lean_inc_ref(v_a_1259_);
lean_inc(v_a_1258_);
lean_inc(v_a_1257_);
lean_inc(v_a_1256_);
v___x_1480_ = lean_apply_7(v_a_1255_, v___x_1479_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v_a_1469_, lean_box(0));
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_object* v_a_1481_; lean_object* v_a_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1503_; 
v_a_1481_ = lean_ctor_get(v___x_1480_, 0);
v_a_1482_ = lean_ctor_get(v___x_1480_, 1);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1480_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1484_ = v___x_1480_;
v_isShared_1485_ = v_isSharedCheck_1503_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_a_1482_);
lean_inc(v_a_1481_);
lean_dec(v___x_1480_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1503_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v_task_1486_; lean_object* v_caption_1487_; uint8_t v_optional_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1501_; 
v_task_1486_ = lean_ctor_get(v_a_1481_, 0);
v_caption_1487_ = lean_ctor_get(v_a_1481_, 2);
v_optional_1488_ = lean_ctor_get_uint8(v_a_1481_, sizeof(void*)*3);
v_isSharedCheck_1501_ = !lean_is_exclusive(v_a_1481_);
if (v_isSharedCheck_1501_ == 0)
{
lean_object* v_unused_1502_; 
v_unused_1502_ = lean_ctor_get(v_a_1481_, 1);
lean_dec(v_unused_1502_);
v___x_1490_ = v_a_1481_;
v_isShared_1491_ = v_isSharedCheck_1501_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_caption_1487_);
lean_inc(v_task_1486_);
lean_dec(v_a_1481_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1501_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
lean_ctor_set(v___x_1490_, 1, v_outKind_1478_);
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_task_1486_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_outKind_1478_);
lean_ctor_set(v_reuseFailAlloc_1500_, 2, v_caption_1487_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*3, v_optional_1488_);
v___x_1493_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
lean_object* v___x_1495_; 
if (v_isShared_1477_ == 0)
{
lean_ctor_set(v___x_1476_, 0, v___x_1493_);
v___x_1495_ = v___x_1476_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1493_);
v___x_1495_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
lean_object* v___x_1497_; 
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 0, v___x_1495_);
v___x_1497_ = v___x_1484_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v___x_1495_);
lean_ctor_set(v_reuseFailAlloc_1498_, 1, v_a_1482_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
}
}
else
{
lean_object* v_a_1504_; lean_object* v_a_1505_; 
lean_dec(v_outKind_1478_);
lean_del_object(v___x_1476_);
v_a_1504_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_a_1504_);
v_a_1505_ = lean_ctor_get(v___x_1480_, 1);
lean_inc(v_a_1505_);
lean_dec_ref_known(v___x_1480_, 2);
v_a_1263_ = v_a_1504_;
v_a_1264_ = v_a_1505_;
goto v___jp_1262_;
}
}
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; uint8_t v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; uint8_t v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; 
lean_dec(v___x_1473_);
lean_dec(v_data_1471_);
lean_dec(v_kind_1470_);
lean_dec_ref(v_target_1464_);
lean_dec_ref(v_a_1255_);
v___x_1507_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1508_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1509_ = lean_string_append(v___x_1507_, v___x_1508_);
lean_dec_ref(v___x_1508_);
v___x_1510_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1));
v___x_1511_ = lean_string_append(v___x_1509_, v___x_1510_);
v___x_1512_ = 1;
v___x_1513_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_1465_, v___x_1512_);
v___x_1514_ = lean_string_append(v___x_1511_, v___x_1513_);
lean_dec_ref(v___x_1513_);
v___x_1515_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_1516_ = lean_string_append(v___x_1514_, v___x_1515_);
v___x_1517_ = 3;
v___x_1518_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1518_, 0, v___x_1516_);
lean_ctor_set_uint8(v___x_1518_, sizeof(void*)*1, v___x_1517_);
v___x_1519_ = lean_array_get_size(v_a_1469_);
v___x_1520_ = lean_array_push(v_a_1469_, v___x_1518_);
v_a_1263_ = v___x_1519_;
v_a_1264_ = v___x_1520_;
goto v___jp_1262_;
}
}
else
{
lean_object* v_job_1521_; lean_object* v___x_1523_; uint8_t v_isShared_1524_; uint8_t v_isSharedCheck_1577_; 
v_job_1521_ = lean_ctor_get(v_a_1467_, 0);
v_isSharedCheck_1577_ = !lean_is_exclusive(v_a_1467_);
if (v_isSharedCheck_1577_ == 0)
{
v___x_1523_ = v_a_1467_;
v_isShared_1524_ = v_isSharedCheck_1577_;
goto v_resetjp_1522_;
}
else
{
lean_inc(v_job_1521_);
lean_dec(v_a_1467_);
v___x_1523_ = lean_box(0);
v_isShared_1524_ = v_isSharedCheck_1577_;
goto v_resetjp_1522_;
}
v_resetjp_1522_:
{
lean_object* v_a_1525_; lean_object* v___x_1527_; uint8_t v_isShared_1528_; uint8_t v_isSharedCheck_1575_; 
v_a_1525_ = lean_ctor_get(v___x_1466_, 1);
v_isSharedCheck_1575_ = !lean_is_exclusive(v___x_1466_);
if (v_isSharedCheck_1575_ == 0)
{
lean_object* v_unused_1576_; 
v_unused_1576_ = lean_ctor_get(v___x_1466_, 0);
lean_dec(v_unused_1576_);
v___x_1527_ = v___x_1466_;
v_isShared_1528_ = v_isSharedCheck_1575_;
goto v_resetjp_1526_;
}
else
{
lean_inc(v_a_1525_);
lean_dec(v___x_1466_);
v___x_1527_ = lean_box(0);
v_isShared_1528_ = v_isSharedCheck_1575_;
goto v_resetjp_1526_;
}
v_resetjp_1526_:
{
lean_object* v_kind_1529_; uint8_t v___x_1530_; 
v_kind_1529_ = lean_ctor_get(v_job_1521_, 1);
v___x_1530_ = l_Lean_Name_isAnonymous(v_kind_1529_);
if (v___x_1530_ == 0)
{
lean_object* v_toContext_1531_; lean_object* v_facetConfigs_1532_; lean_object* v___x_1533_; 
lean_inc(v_facet_1465_);
lean_inc_ref(v_target_1464_);
lean_dec_ref_known(v_self_1254_, 2);
v_toContext_1531_ = lean_ctor_get(v_a_1259_, 1);
v_facetConfigs_1532_ = lean_ctor_get(v_toContext_1531_, 6);
v___x_1533_ = l_Lake_FacetConfigMap_get_x3f(v_facet_1465_, v_facetConfigs_1532_);
if (lean_obj_tag(v___x_1533_) == 1)
{
lean_object* v_val_1534_; lean_object* v_outKind_1535_; lean_object* v___f_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1541_; 
lean_dec_ref(v_root_1253_);
v_val_1534_ = lean_ctor_get(v___x_1533_, 0);
lean_inc(v_val_1534_);
lean_dec_ref_known(v___x_1533_, 1);
v_outKind_1535_ = lean_ctor_get(v_val_1534_, 2);
lean_inc(v_outKind_1535_);
lean_dec(v_val_1534_);
lean_inc(v_kind_1529_);
v___f_1536_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___lam__0___boxed), 11, 3);
lean_closure_set(v___f_1536_, 0, v_target_1464_);
lean_closure_set(v___f_1536_, 1, v_kind_1529_);
lean_closure_set(v___f_1536_, 2, v_facet_1465_);
v___x_1537_ = lean_unsigned_to_nat(8u);
v___x_1538_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__7);
v___x_1539_ = l_Lake_Job_bindM___redArg(v_outKind_1535_, v_job_1521_, v___f_1536_, v___x_1537_, v___x_1530_, v_a_1255_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_, v___x_1538_);
if (v_isShared_1524_ == 0)
{
lean_ctor_set(v___x_1523_, 0, v___x_1539_);
v___x_1541_ = v___x_1523_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v___x_1539_);
v___x_1541_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
lean_object* v___x_1543_; 
if (v_isShared_1528_ == 0)
{
lean_ctor_set(v___x_1527_, 0, v___x_1541_);
v___x_1543_ = v___x_1527_;
goto v_reusejp_1542_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v___x_1541_);
lean_ctor_set(v_reuseFailAlloc_1544_, 1, v_a_1525_);
v___x_1543_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1542_;
}
v_reusejp_1542_:
{
return v___x_1543_;
}
}
}
else
{
lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; uint8_t v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; uint8_t v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1561_; 
lean_dec(v___x_1533_);
lean_del_object(v___x_1523_);
lean_dec_ref(v_job_1521_);
lean_dec_ref(v_target_1464_);
lean_dec_ref(v_a_1255_);
v___x_1546_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1547_ = l_Lake_BuildKey_toString(v_root_1253_);
v___x_1548_ = lean_string_append(v___x_1546_, v___x_1547_);
lean_dec_ref(v___x_1547_);
v___x_1549_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__1));
v___x_1550_ = lean_string_append(v___x_1548_, v___x_1549_);
v___x_1551_ = 1;
v___x_1552_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_1465_, v___x_1551_);
v___x_1553_ = lean_string_append(v___x_1550_, v___x_1552_);
lean_dec_ref(v___x_1552_);
v___x_1554_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_1555_ = lean_string_append(v___x_1553_, v___x_1554_);
v___x_1556_ = 3;
v___x_1557_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1557_, 0, v___x_1555_);
lean_ctor_set_uint8(v___x_1557_, sizeof(void*)*1, v___x_1556_);
v___x_1558_ = lean_array_get_size(v_a_1525_);
v___x_1559_ = lean_array_push(v_a_1525_, v___x_1557_);
if (v_isShared_1528_ == 0)
{
lean_ctor_set_tag(v___x_1527_, 1);
lean_ctor_set(v___x_1527_, 1, v___x_1559_);
lean_ctor_set(v___x_1527_, 0, v___x_1558_);
v___x_1561_ = v___x_1527_;
goto v_reusejp_1560_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v___x_1558_);
lean_ctor_set(v_reuseFailAlloc_1562_, 1, v___x_1559_);
v___x_1561_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1560_;
}
v_reusejp_1560_:
{
return v___x_1561_;
}
}
}
else
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1573_; 
lean_del_object(v___x_1523_);
lean_dec_ref(v_job_1521_);
lean_dec_ref(v_a_1255_);
lean_dec_ref(v_root_1253_);
v___x_1563_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__0));
v___x_1564_ = l_Lake_BuildKey_toString(v_self_1254_);
v___x_1565_ = lean_string_append(v___x_1563_, v___x_1564_);
lean_dec_ref(v___x_1564_);
v___x_1566_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__8));
v___x_1567_ = lean_string_append(v___x_1565_, v___x_1566_);
v___x_1568_ = 3;
v___x_1569_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1569_, 0, v___x_1567_);
lean_ctor_set_uint8(v___x_1569_, sizeof(void*)*1, v___x_1568_);
v___x_1570_ = lean_array_get_size(v_a_1525_);
v___x_1571_ = lean_array_push(v_a_1525_, v___x_1569_);
if (v_isShared_1528_ == 0)
{
lean_ctor_set_tag(v___x_1527_, 1);
lean_ctor_set(v___x_1527_, 1, v___x_1571_);
lean_ctor_set(v___x_1527_, 0, v___x_1570_);
v___x_1573_ = v___x_1527_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v___x_1570_);
lean_ctor_set(v_reuseFailAlloc_1574_, 1, v___x_1571_);
v___x_1573_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
return v___x_1573_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_self_1254_, 2);
lean_dec_ref(v_a_1255_);
lean_dec_ref(v_root_1253_);
return v___x_1466_;
}
}
}
v___jp_1262_:
{
lean_object* v___x_1265_; 
v___x_1265_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1265_, 0, v_a_1263_);
lean_ctor_set(v___x_1265_, 1, v_a_1264_);
return v___x_1265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget___boxed(lean_object* v_root_1578_, lean_object* v_self_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_, lean_object* v_a_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget(v_root_1578_, v_self_1579_, v_a_1580_, v_a_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
lean_dec_ref(v_a_1584_);
lean_dec(v_a_1583_);
lean_dec(v_a_1582_);
lean_dec(v_a_1581_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(lean_object* v_root_1588_, lean_object* v_self_1589_, lean_object* v_a_1590_, lean_object* v_a_1591_, lean_object* v_a_1592_, lean_object* v_a_1593_, lean_object* v_a_1594_, lean_object* v_a_1595_){
_start:
{
lean_object* v___x_1597_; 
v___x_1597_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchTarget(v_root_1588_, v_self_1589_, v_a_1590_, v_a_1591_, v_a_1592_, v_a_1593_, v_a_1594_, v_a_1595_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v_a_1598_; 
v_a_1598_ = lean_ctor_get(v___x_1597_, 0);
lean_inc(v_a_1598_);
if (lean_obj_tag(v_a_1598_) == 0)
{
lean_object* v_a_1599_; lean_object* v___x_1601_; uint8_t v_isShared_1602_; uint8_t v_isSharedCheck_1620_; 
v_a_1599_ = lean_ctor_get(v___x_1597_, 1);
v_isSharedCheck_1620_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1620_ == 0)
{
lean_object* v_unused_1621_; 
v_unused_1621_ = lean_ctor_get(v___x_1597_, 0);
lean_dec(v_unused_1621_);
v___x_1601_ = v___x_1597_;
v_isShared_1602_ = v_isSharedCheck_1620_;
goto v_resetjp_1600_;
}
else
{
lean_inc(v_a_1599_);
lean_dec(v___x_1597_);
v___x_1601_ = lean_box(0);
v_isShared_1602_ = v_isSharedCheck_1620_;
goto v_resetjp_1600_;
}
v_resetjp_1600_:
{
lean_object* v_kind_1603_; lean_object* v_data_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1619_; 
v_kind_1603_ = lean_ctor_get(v_a_1598_, 0);
v_data_1604_ = lean_ctor_get(v_a_1598_, 1);
v_isSharedCheck_1619_ = !lean_is_exclusive(v_a_1598_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1606_ = v_a_1598_;
v_isShared_1607_ = v_isSharedCheck_1619_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_data_1604_);
lean_inc(v_kind_1603_);
lean_dec(v_a_1598_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1619_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
lean_object* v___x_1608_; uint8_t v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1612_; 
v___x_1608_ = ((lean_object*)(l_Lake_PartialBuildKey_fetchInCore___closed__1));
v___x_1609_ = 0;
v___x_1610_ = lean_obj_once(&l_Lake_PartialBuildKey_fetchInCore___closed__2, &l_Lake_PartialBuildKey_fetchInCore___closed__2_once, _init_l_Lake_PartialBuildKey_fetchInCore___closed__2);
if (v_isShared_1602_ == 0)
{
lean_ctor_set(v___x_1601_, 1, v___x_1610_);
lean_ctor_set(v___x_1601_, 0, v_data_1604_);
v___x_1612_ = v___x_1601_;
goto v_reusejp_1611_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v_data_1604_);
lean_ctor_set(v_reuseFailAlloc_1618_, 1, v___x_1610_);
v___x_1612_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1611_;
}
v_reusejp_1611_:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1616_; 
v___x_1613_ = lean_task_pure(v___x_1612_);
v___x_1614_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1614_, 0, v___x_1613_);
lean_ctor_set(v___x_1614_, 1, v_kind_1603_);
lean_ctor_set(v___x_1614_, 2, v___x_1608_);
lean_ctor_set_uint8(v___x_1614_, sizeof(void*)*3, v___x_1609_);
if (v_isShared_1607_ == 0)
{
lean_ctor_set(v___x_1606_, 1, v_a_1599_);
lean_ctor_set(v___x_1606_, 0, v___x_1614_);
v___x_1616_ = v___x_1606_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v___x_1614_);
lean_ctor_set(v_reuseFailAlloc_1617_, 1, v_a_1599_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
}
}
else
{
lean_object* v_a_1622_; lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1630_; 
v_a_1622_ = lean_ctor_get(v___x_1597_, 1);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1630_ == 0)
{
lean_object* v_unused_1631_; 
v_unused_1631_ = lean_ctor_get(v___x_1597_, 0);
lean_dec(v_unused_1631_);
v___x_1624_ = v___x_1597_;
v_isShared_1625_ = v_isSharedCheck_1630_;
goto v_resetjp_1623_;
}
else
{
lean_inc(v_a_1622_);
lean_dec(v___x_1597_);
v___x_1624_ = lean_box(0);
v_isShared_1625_ = v_isSharedCheck_1630_;
goto v_resetjp_1623_;
}
v_resetjp_1623_:
{
lean_object* v_job_1626_; lean_object* v___x_1628_; 
v_job_1626_ = lean_ctor_get(v_a_1598_, 0);
lean_inc_ref(v_job_1626_);
lean_dec_ref_known(v_a_1598_, 1);
if (v_isShared_1625_ == 0)
{
lean_ctor_set(v___x_1624_, 0, v_job_1626_);
v___x_1628_ = v___x_1624_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v_job_1626_);
lean_ctor_set(v_reuseFailAlloc_1629_, 1, v_a_1622_);
v___x_1628_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
return v___x_1628_;
}
}
}
}
else
{
lean_object* v_a_1632_; lean_object* v_a_1633_; lean_object* v___x_1635_; uint8_t v_isShared_1636_; uint8_t v_isSharedCheck_1640_; 
v_a_1632_ = lean_ctor_get(v___x_1597_, 0);
v_a_1633_ = lean_ctor_get(v___x_1597_, 1);
v_isSharedCheck_1640_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1640_ == 0)
{
v___x_1635_ = v___x_1597_;
v_isShared_1636_ = v_isSharedCheck_1640_;
goto v_resetjp_1634_;
}
else
{
lean_inc(v_a_1633_);
lean_inc(v_a_1632_);
lean_dec(v___x_1597_);
v___x_1635_ = lean_box(0);
v_isShared_1636_ = v_isSharedCheck_1640_;
goto v_resetjp_1634_;
}
v_resetjp_1634_:
{
lean_object* v___x_1638_; 
if (v_isShared_1636_ == 0)
{
v___x_1638_ = v___x_1635_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1639_; 
v_reuseFailAlloc_1639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1639_, 0, v_a_1632_);
lean_ctor_set(v_reuseFailAlloc_1639_, 1, v_a_1633_);
v___x_1638_ = v_reuseFailAlloc_1639_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
return v___x_1638_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___boxed(lean_object* v_root_1641_, lean_object* v_self_1642_, lean_object* v_a_1643_, lean_object* v_a_1644_, lean_object* v_a_1645_, lean_object* v_a_1646_, lean_object* v_a_1647_, lean_object* v_a_1648_, lean_object* v_a_1649_){
_start:
{
lean_object* v_res_1650_; 
v_res_1650_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_root_1641_, v_self_1642_, v_a_1643_, v_a_1644_, v_a_1645_, v_a_1646_, v_a_1647_, v_a_1648_);
lean_dec_ref(v_a_1647_);
lean_dec(v_a_1646_);
lean_dec(v_a_1645_);
lean_dec(v_a_1644_);
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg(lean_object* v_self_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_, lean_object* v_a_1654_, lean_object* v_a_1655_, lean_object* v_a_1656_, lean_object* v_a_1657_){
_start:
{
lean_object* v___x_1659_; 
lean_inc_ref(v_self_1651_);
v___x_1659_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_self_1651_, v_self_1651_, v_a_1652_, v_a_1653_, v_a_1654_, v_a_1655_, v_a_1656_, v_a_1657_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg___boxed(lean_object* v_self_1660_, lean_object* v_a_1661_, lean_object* v_a_1662_, lean_object* v_a_1663_, lean_object* v_a_1664_, lean_object* v_a_1665_, lean_object* v_a_1666_, lean_object* v_a_1667_){
_start:
{
lean_object* v_res_1668_; 
v_res_1668_ = l_Lake_BuildKey_fetch___redArg(v_self_1660_, v_a_1661_, v_a_1662_, v_a_1663_, v_a_1664_, v_a_1665_, v_a_1666_);
lean_dec_ref(v_a_1665_);
lean_dec(v_a_1664_);
lean_dec(v_a_1663_);
lean_dec(v_a_1662_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch(lean_object* v_00_u03b1_1669_, lean_object* v_self_1670_, lean_object* v_inst_1671_, lean_object* v_a_1672_, lean_object* v_a_1673_, lean_object* v_a_1674_, lean_object* v_a_1675_, lean_object* v_a_1676_, lean_object* v_a_1677_){
_start:
{
lean_object* v___x_1679_; 
lean_inc_ref(v_self_1670_);
v___x_1679_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_self_1670_, v_self_1670_, v_a_1672_, v_a_1673_, v_a_1674_, v_a_1675_, v_a_1676_, v_a_1677_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___boxed(lean_object* v_00_u03b1_1680_, lean_object* v_self_1681_, lean_object* v_inst_1682_, lean_object* v_a_1683_, lean_object* v_a_1684_, lean_object* v_a_1685_, lean_object* v_a_1686_, lean_object* v_a_1687_, lean_object* v_a_1688_, lean_object* v_a_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l_Lake_BuildKey_fetch(v_00_u03b1_1680_, v_self_1681_, v_inst_1682_, v_a_1683_, v_a_1684_, v_a_1685_, v_a_1686_, v_a_1687_, v_a_1688_);
lean_dec_ref(v_a_1687_);
lean_dec(v_a_1686_);
lean_dec(v_a_1685_);
lean_dec(v_a_1684_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg(lean_object* v_inst_1695_, lean_object* v_defaultPkg_1696_, lean_object* v_self_1697_, lean_object* v_a_1698_, lean_object* v_a_1699_, lean_object* v_a_1700_, lean_object* v_a_1701_, lean_object* v_a_1702_, lean_object* v_a_1703_){
_start:
{
lean_object* v_a_1706_; lean_object* v_a_1707_; lean_object* v___y_1710_; lean_object* v___y_1711_; lean_object* v_snd_1729_; lean_object* v_kind_1730_; lean_object* v_a_1731_; lean_object* v_snd_1742_; lean_object* v_a_1743_; lean_object* v___x_1745_; 
lean_inc_ref(v_a_1698_);
lean_inc_ref_n(v_self_1697_, 2);
v___x_1745_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_1696_, v_self_1697_, v_self_1697_, v_a_1698_, v_a_1699_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1703_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; lean_object* v_snd_1747_; 
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
v_snd_1747_ = lean_ctor_get(v_a_1746_, 1);
lean_inc(v_snd_1747_);
if (lean_obj_tag(v_snd_1747_) == 0)
{
if (lean_obj_tag(v_self_1697_) == 3)
{
lean_object* v_a_1748_; lean_object* v_fst_1749_; lean_object* v_kind_1750_; lean_object* v_data_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; 
lean_inc(v_a_1746_);
v_a_1748_ = lean_ctor_get(v___x_1745_, 1);
lean_inc(v_a_1748_);
lean_dec_ref_known(v___x_1745_, 2);
v_fst_1749_ = lean_ctor_get(v_a_1746_, 0);
lean_inc(v_fst_1749_);
lean_dec(v_a_1746_);
v_kind_1750_ = lean_ctor_get(v_snd_1747_, 0);
lean_inc_n(v_kind_1750_, 2);
v_data_1751_ = lean_ctor_get(v_snd_1747_, 1);
lean_inc(v_data_1751_);
lean_dec_ref_known(v_snd_1747_, 2);
v___x_1752_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget___closed__4));
v___x_1753_ = l_Lean_Name_str___override(v_kind_1750_, v___x_1752_);
v___x_1754_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1754_, 0, v_fst_1749_);
lean_ctor_set(v___x_1754_, 1, v_kind_1750_);
lean_ctor_set(v___x_1754_, 2, v_data_1751_);
lean_ctor_set(v___x_1754_, 3, v___x_1753_);
lean_inc_ref(v_a_1702_);
lean_inc(v_a_1701_);
lean_inc(v_a_1700_);
lean_inc(v_a_1699_);
v___x_1755_ = lean_apply_7(v_a_1698_, v___x_1754_, v_a_1699_, v_a_1700_, v_a_1701_, v_a_1702_, v_a_1748_, lean_box(0));
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_a_1756_; lean_object* v_a_1757_; 
v_a_1756_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_a_1756_);
v_a_1757_ = lean_ctor_get(v___x_1755_, 1);
lean_inc(v_a_1757_);
lean_dec_ref_known(v___x_1755_, 2);
v_snd_1742_ = v_a_1756_;
v_a_1743_ = v_a_1757_;
goto v___jp_1741_;
}
else
{
lean_object* v_a_1758_; lean_object* v_a_1759_; 
lean_dec_ref_known(v_self_1697_, 2);
lean_dec(v_inst_1695_);
v_a_1758_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_a_1758_);
v_a_1759_ = lean_ctor_get(v___x_1755_, 1);
lean_inc(v_a_1759_);
lean_dec_ref_known(v___x_1755_, 2);
v_a_1706_ = v_a_1758_;
v_a_1707_ = v_a_1759_;
goto v___jp_1705_;
}
}
else
{
lean_object* v_a_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1774_; 
lean_dec_ref(v_a_1698_);
v_a_1760_ = lean_ctor_get(v___x_1745_, 1);
v_isSharedCheck_1774_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1774_ == 0)
{
lean_object* v_unused_1775_; 
v_unused_1775_ = lean_ctor_get(v___x_1745_, 0);
lean_dec(v_unused_1775_);
v___x_1762_ = v___x_1745_;
v_isShared_1763_ = v_isSharedCheck_1774_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_a_1760_);
lean_dec(v___x_1745_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1774_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v_kind_1764_; lean_object* v_data_1765_; lean_object* v___x_1766_; uint8_t v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1770_; 
v_kind_1764_ = lean_ctor_get(v_snd_1747_, 0);
lean_inc(v_kind_1764_);
v_data_1765_ = lean_ctor_get(v_snd_1747_, 1);
lean_inc(v_data_1765_);
lean_dec_ref_known(v_snd_1747_, 2);
v___x_1766_ = ((lean_object*)(l_Lake_PartialBuildKey_fetchInCore___closed__1));
v___x_1767_ = 0;
v___x_1768_ = lean_obj_once(&l_Lake_PartialBuildKey_fetchInCore___closed__2, &l_Lake_PartialBuildKey_fetchInCore___closed__2_once, _init_l_Lake_PartialBuildKey_fetchInCore___closed__2);
if (v_isShared_1763_ == 0)
{
lean_ctor_set(v___x_1762_, 1, v___x_1768_);
lean_ctor_set(v___x_1762_, 0, v_data_1765_);
v___x_1770_ = v___x_1762_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v_data_1765_);
lean_ctor_set(v_reuseFailAlloc_1773_, 1, v___x_1768_);
v___x_1770_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
lean_object* v___x_1771_; lean_object* v___x_1772_; 
v___x_1771_ = lean_task_pure(v___x_1770_);
lean_inc(v_kind_1764_);
v___x_1772_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1772_, 0, v___x_1771_);
lean_ctor_set(v___x_1772_, 1, v_kind_1764_);
lean_ctor_set(v___x_1772_, 2, v___x_1766_);
lean_ctor_set_uint8(v___x_1772_, sizeof(void*)*3, v___x_1767_);
v_snd_1729_ = v___x_1772_;
v_kind_1730_ = v_kind_1764_;
v_a_1731_ = v_a_1760_;
goto v___jp_1728_;
}
}
}
}
else
{
lean_object* v_a_1776_; lean_object* v_job_1777_; 
lean_dec_ref(v_a_1698_);
v_a_1776_ = lean_ctor_get(v___x_1745_, 1);
lean_inc(v_a_1776_);
lean_dec_ref_known(v___x_1745_, 2);
v_job_1777_ = lean_ctor_get(v_snd_1747_, 0);
lean_inc_ref(v_job_1777_);
lean_dec_ref_known(v_snd_1747_, 1);
v_snd_1742_ = v_job_1777_;
v_a_1743_ = v_a_1776_;
goto v___jp_1741_;
}
}
else
{
lean_object* v_a_1778_; lean_object* v_a_1779_; 
lean_dec_ref(v_a_1698_);
lean_dec_ref(v_self_1697_);
lean_dec(v_inst_1695_);
v_a_1778_ = lean_ctor_get(v___x_1745_, 0);
lean_inc(v_a_1778_);
v_a_1779_ = lean_ctor_get(v___x_1745_, 1);
lean_inc(v_a_1779_);
lean_dec_ref_known(v___x_1745_, 2);
v_a_1706_ = v_a_1778_;
v_a_1707_ = v_a_1779_;
goto v___jp_1705_;
}
v___jp_1705_:
{
lean_object* v___x_1708_; 
v___x_1708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1708_, 0, v_a_1706_);
lean_ctor_set(v___x_1708_, 1, v_a_1707_);
return v___x_1708_;
}
v___jp_1709_:
{
lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; uint8_t v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; uint8_t v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1712_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__0));
v___x_1713_ = l_Lake_PartialBuildKey_toString(v_self_1697_);
v___x_1714_ = lean_string_append(v___x_1712_, v___x_1713_);
lean_dec_ref(v___x_1713_);
v___x_1715_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__1));
v___x_1716_ = lean_string_append(v___x_1714_, v___x_1715_);
v___x_1717_ = 1;
v___x_1718_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_inst_1695_, v___x_1717_);
v___x_1719_ = lean_string_append(v___x_1716_, v___x_1718_);
lean_dec_ref(v___x_1718_);
v___x_1720_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__2));
v___x_1721_ = lean_string_append(v___x_1719_, v___x_1720_);
v___x_1722_ = lean_string_append(v___x_1721_, v___y_1711_);
lean_dec_ref(v___y_1711_);
v___x_1723_ = 3;
v___x_1724_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1724_, 0, v___x_1722_);
lean_ctor_set_uint8(v___x_1724_, sizeof(void*)*1, v___x_1723_);
v___x_1725_ = lean_array_get_size(v___y_1710_);
v___x_1726_ = lean_array_push(v___y_1710_, v___x_1724_);
v___x_1727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1727_, 0, v___x_1725_);
lean_ctor_set(v___x_1727_, 1, v___x_1726_);
return v___x_1727_;
}
v___jp_1728_:
{
uint8_t v___x_1732_; 
v___x_1732_ = lean_name_eq(v_kind_1730_, v_inst_1695_);
if (v___x_1732_ == 0)
{
uint8_t v___x_1733_; 
lean_dec_ref(v_snd_1729_);
v___x_1733_ = l_Lean_Name_isAnonymous(v_kind_1730_);
if (v___x_1733_ == 0)
{
lean_object* v___x_1734_; uint8_t v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; 
v___x_1734_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_fetchStaticFacet___redArg___closed__2));
v___x_1735_ = 1;
v___x_1736_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_1730_, v___x_1735_);
v___x_1737_ = lean_string_append(v___x_1734_, v___x_1736_);
lean_dec_ref(v___x_1736_);
v___x_1738_ = lean_string_append(v___x_1737_, v___x_1734_);
v___y_1710_ = v_a_1731_;
v___y_1711_ = v___x_1738_;
goto v___jp_1709_;
}
else
{
lean_object* v___x_1739_; 
lean_dec(v_kind_1730_);
v___x_1739_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__3));
v___y_1710_ = v_a_1731_;
v___y_1711_ = v___x_1739_;
goto v___jp_1709_;
}
}
else
{
lean_object* v___x_1740_; 
lean_dec(v_kind_1730_);
lean_dec_ref(v_self_1697_);
lean_dec(v_inst_1695_);
v___x_1740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1740_, 0, v_snd_1729_);
lean_ctor_set(v___x_1740_, 1, v_a_1731_);
return v___x_1740_;
}
}
v___jp_1741_:
{
lean_object* v_kind_1744_; 
v_kind_1744_ = lean_ctor_get(v_snd_1742_, 1);
lean_inc(v_kind_1744_);
v_snd_1729_ = v_snd_1742_;
v_kind_1730_ = v_kind_1744_;
v_a_1731_ = v_a_1743_;
goto v___jp_1728_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg___boxed(lean_object* v_inst_1780_, lean_object* v_defaultPkg_1781_, lean_object* v_self_1782_, lean_object* v_a_1783_, lean_object* v_a_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v_res_1790_; 
v_res_1790_ = l_Lake_Target_fetchIn___redArg(v_inst_1780_, v_defaultPkg_1781_, v_self_1782_, v_a_1783_, v_a_1784_, v_a_1785_, v_a_1786_, v_a_1787_, v_a_1788_);
lean_dec_ref(v_a_1787_);
lean_dec(v_a_1786_);
lean_dec(v_a_1785_);
lean_dec(v_a_1784_);
return v_res_1790_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn(lean_object* v_00_u03b1_1791_, lean_object* v_inst_1792_, lean_object* v_defaultPkg_1793_, lean_object* v_self_1794_, lean_object* v_a_1795_, lean_object* v_a_1796_, lean_object* v_a_1797_, lean_object* v_a_1798_, lean_object* v_a_1799_, lean_object* v_a_1800_){
_start:
{
lean_object* v___x_1802_; 
v___x_1802_ = l_Lake_Target_fetchIn___redArg(v_inst_1792_, v_defaultPkg_1793_, v_self_1794_, v_a_1795_, v_a_1796_, v_a_1797_, v_a_1798_, v_a_1799_, v_a_1800_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___boxed(lean_object* v_00_u03b1_1803_, lean_object* v_inst_1804_, lean_object* v_defaultPkg_1805_, lean_object* v_self_1806_, lean_object* v_a_1807_, lean_object* v_a_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_, lean_object* v_a_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_Lake_Target_fetchIn(v_00_u03b1_1803_, v_inst_1804_, v_defaultPkg_1805_, v_self_1806_, v_a_1807_, v_a_1808_, v_a_1809_, v_a_1810_, v_a_1811_, v_a_1812_);
lean_dec_ref(v_a_1811_);
lean_dec(v_a_1810_);
lean_dec(v_a_1809_);
lean_dec(v_a_1808_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0(lean_object* v_inst_1815_, lean_object* v_defaultPkg_1816_, lean_object* v_x_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_){
_start:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Lake_Target_fetchIn___redArg(v_inst_1815_, v_defaultPkg_1816_, v_x_1817_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_, v___y_1822_, v___y_1823_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0___boxed(lean_object* v_inst_1826_, lean_object* v_defaultPkg_1827_, lean_object* v_x_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_, lean_object* v___y_1834_, lean_object* v___y_1835_){
_start:
{
lean_object* v_res_1836_; 
v_res_1836_ = l_Lake_TargetArray_fetchIn___redArg___lam__0(v_inst_1826_, v_defaultPkg_1827_, v_x_1828_, v___y_1829_, v___y_1830_, v___y_1831_, v___y_1832_, v___y_1833_, v___y_1834_);
lean_dec_ref(v___y_1833_);
lean_dec(v___y_1832_);
lean_dec(v___y_1831_);
lean_dec(v___y_1830_);
return v_res_1836_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg(lean_object* v_inst_1837_, lean_object* v_defaultPkg_1838_, lean_object* v_self_1839_, lean_object* v_traceCaption_1840_, lean_object* v_a_1841_, lean_object* v_a_1842_, lean_object* v_a_1843_, lean_object* v_a_1844_, lean_object* v_a_1845_, lean_object* v_a_1846_){
_start:
{
lean_object* v___x_1848_; lean_object* v_toApplicative_1849_; lean_object* v_toBind_1850_; lean_object* v_toFunctor_1851_; lean_object* v_toPure_1852_; lean_object* v___f_1853_; lean_object* v___f_1854_; lean_object* v___f_1855_; lean_object* v___f_1856_; lean_object* v___f_1857_; lean_object* v___x_1858_; lean_object* v___f_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; size_t v_sz_1867_; size_t v___x_1868_; lean_object* v___x_521__overap_1869_; lean_object* v___x_1870_; 
v___x_1848_ = l_instMonadBaseIO;
v_toApplicative_1849_ = lean_ctor_get(v___x_1848_, 0);
v_toBind_1850_ = lean_ctor_get(v___x_1848_, 1);
v_toFunctor_1851_ = lean_ctor_get(v_toApplicative_1849_, 0);
v_toPure_1852_ = lean_ctor_get(v_toApplicative_1849_, 1);
v___f_1853_ = lean_alloc_closure((void*)(l_Lake_TargetArray_fetchIn___redArg___lam__0___boxed), 10, 2);
lean_closure_set(v___f_1853_, 0, v_inst_1837_);
lean_closure_set(v___f_1853_, 1, v_defaultPkg_1838_);
lean_inc_n(v_toBind_1850_, 3);
lean_inc_n(v_toPure_1852_, 5);
v___f_1854_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_1854_, 0, v_toPure_1852_);
lean_closure_set(v___f_1854_, 1, v_toBind_1850_);
v___f_1855_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_1855_, 0, v_toPure_1852_);
lean_closure_set(v___f_1855_, 1, v_toBind_1850_);
lean_inc_ref(v___f_1854_);
v___f_1856_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_1856_, 0, v_toPure_1852_);
lean_closure_set(v___f_1856_, 1, v___f_1854_);
lean_inc_ref_n(v_toFunctor_1851_, 2);
v___f_1857_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_1857_, 0, v_toFunctor_1851_);
lean_closure_set(v___f_1857_, 1, v_toPure_1852_);
lean_closure_set(v___f_1857_, 2, v_toBind_1850_);
v___x_1858_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_1851_);
v___f_1859_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1859_, 0, v_toPure_1852_);
v___x_1860_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1860_, 0, v___x_1858_);
lean_ctor_set(v___x_1860_, 1, v___f_1859_);
lean_ctor_set(v___x_1860_, 2, v___f_1857_);
lean_ctor_set(v___x_1860_, 3, v___f_1856_);
lean_ctor_set(v___x_1860_, 4, v___f_1855_);
v___x_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1861_, 0, v___x_1860_);
lean_ctor_set(v___x_1861_, 1, v___f_1854_);
v___x_1862_ = l_ReaderT_instMonad___redArg(v___x_1861_);
v___x_1863_ = l_StateRefT_x27_instMonad___redArg(v___x_1862_);
v___x_1864_ = l_ReaderT_instMonad___redArg(v___x_1863_);
v___x_1865_ = l_ReaderT_instMonad___redArg(v___x_1864_);
v___x_1866_ = l_Lake_EquipT_instMonad___redArg(v___x_1865_);
v_sz_1867_ = lean_array_size(v_self_1839_);
v___x_1868_ = ((size_t)0ULL);
v___x_521__overap_1869_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1866_, v___f_1853_, v_sz_1867_, v___x_1868_, v_self_1839_);
lean_inc_ref(v_a_1845_);
lean_inc(v_a_1844_);
lean_inc(v_a_1843_);
lean_inc(v_a_1842_);
v___x_1870_ = lean_apply_7(v___x_521__overap_1869_, v_a_1841_, v_a_1842_, v_a_1843_, v_a_1844_, v_a_1845_, v_a_1846_, lean_box(0));
if (lean_obj_tag(v___x_1870_) == 0)
{
lean_object* v_a_1871_; lean_object* v_a_1872_; lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1880_; 
v_a_1871_ = lean_ctor_get(v___x_1870_, 0);
v_a_1872_ = lean_ctor_get(v___x_1870_, 1);
v_isSharedCheck_1880_ = !lean_is_exclusive(v___x_1870_);
if (v_isSharedCheck_1880_ == 0)
{
v___x_1874_ = v___x_1870_;
v_isShared_1875_ = v_isSharedCheck_1880_;
goto v_resetjp_1873_;
}
else
{
lean_inc(v_a_1872_);
lean_inc(v_a_1871_);
lean_dec(v___x_1870_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1880_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v___x_1876_; lean_object* v___x_1878_; 
v___x_1876_ = l_Lake_Job_collectArray___redArg(v_a_1871_, v_traceCaption_1840_);
if (v_isShared_1875_ == 0)
{
lean_ctor_set(v___x_1874_, 0, v___x_1876_);
v___x_1878_ = v___x_1874_;
goto v_reusejp_1877_;
}
else
{
lean_object* v_reuseFailAlloc_1879_; 
v_reuseFailAlloc_1879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1879_, 0, v___x_1876_);
lean_ctor_set(v_reuseFailAlloc_1879_, 1, v_a_1872_);
v___x_1878_ = v_reuseFailAlloc_1879_;
goto v_reusejp_1877_;
}
v_reusejp_1877_:
{
return v___x_1878_;
}
}
}
else
{
lean_object* v_a_1881_; lean_object* v_a_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1889_; 
lean_dec_ref(v_traceCaption_1840_);
v_a_1881_ = lean_ctor_get(v___x_1870_, 0);
v_a_1882_ = lean_ctor_get(v___x_1870_, 1);
v_isSharedCheck_1889_ = !lean_is_exclusive(v___x_1870_);
if (v_isSharedCheck_1889_ == 0)
{
v___x_1884_ = v___x_1870_;
v_isShared_1885_ = v_isSharedCheck_1889_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_a_1882_);
lean_inc(v_a_1881_);
lean_dec(v___x_1870_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1889_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
lean_object* v___x_1887_; 
if (v_isShared_1885_ == 0)
{
v___x_1887_ = v___x_1884_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v_a_1881_);
lean_ctor_set(v_reuseFailAlloc_1888_, 1, v_a_1882_);
v___x_1887_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
return v___x_1887_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___boxed(lean_object* v_inst_1890_, lean_object* v_defaultPkg_1891_, lean_object* v_self_1892_, lean_object* v_traceCaption_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_, lean_object* v_a_1900_){
_start:
{
lean_object* v_res_1901_; 
v_res_1901_ = l_Lake_TargetArray_fetchIn___redArg(v_inst_1890_, v_defaultPkg_1891_, v_self_1892_, v_traceCaption_1893_, v_a_1894_, v_a_1895_, v_a_1896_, v_a_1897_, v_a_1898_, v_a_1899_);
lean_dec_ref(v_a_1898_);
lean_dec(v_a_1897_);
lean_dec(v_a_1896_);
lean_dec(v_a_1895_);
return v_res_1901_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn(lean_object* v_00_u03b1_1902_, lean_object* v_inst_1903_, lean_object* v_defaultPkg_1904_, lean_object* v_self_1905_, lean_object* v_traceCaption_1906_, lean_object* v_a_1907_, lean_object* v_a_1908_, lean_object* v_a_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_, lean_object* v_a_1912_){
_start:
{
lean_object* v___x_1914_; 
v___x_1914_ = l_Lake_TargetArray_fetchIn___redArg(v_inst_1903_, v_defaultPkg_1904_, v_self_1905_, v_traceCaption_1906_, v_a_1907_, v_a_1908_, v_a_1909_, v_a_1910_, v_a_1911_, v_a_1912_);
return v___x_1914_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___boxed(lean_object* v_00_u03b1_1915_, lean_object* v_inst_1916_, lean_object* v_defaultPkg_1917_, lean_object* v_self_1918_, lean_object* v_traceCaption_1919_, lean_object* v_a_1920_, lean_object* v_a_1921_, lean_object* v_a_1922_, lean_object* v_a_1923_, lean_object* v_a_1924_, lean_object* v_a_1925_, lean_object* v_a_1926_){
_start:
{
lean_object* v_res_1927_; 
v_res_1927_ = l_Lake_TargetArray_fetchIn(v_00_u03b1_1915_, v_inst_1916_, v_defaultPkg_1917_, v_self_1918_, v_traceCaption_1919_, v_a_1920_, v_a_1921_, v_a_1922_, v_a_1923_, v_a_1924_, v_a_1925_);
lean_dec_ref(v_a_1924_);
lean_dec(v_a_1923_);
lean_dec(v_a_1922_);
lean_dec(v_a_1921_);
return v_res_1927_;
}
}
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Key(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Target_Fetch(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Key(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Target_Fetch(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Key(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Target_Fetch(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Key(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Target_Fetch(builtin);
}
#ifdef __cplusplus
}
#endif
