// Lean compiler output
// Module: Lake.Build.Store
// Imports: public import Lake.Util.Store public import Lake.Util.DPHashMap public import Lake.Build.Job.Basic import Init.Data.Array.QSort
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
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lake_BuildKey_quickCmp(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_empty;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_BuildStore_toArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuildStore_toArray___closed__0 = (const lean_object*)&l_Lake_BuildStore_toArray___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildStore_toArray(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__0 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__0_value;
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__1 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__1_value;
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__2 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__2_value;
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__3 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__3_value;
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__4 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__4_value;
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__5 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__5_value;
static const lean_closure_object l_Lake_BuildStore_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__6 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Lake_BuildStore_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__0_value),((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__1_value)}};
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__7 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Lake_BuildStore_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__7_value),((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__2_value),((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__3_value),((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__4_value),((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__5_value)}};
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__8 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Lake_BuildStore_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__8_value),((lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__6_value)}};
static const lean_object* l_Lake_BuildStore_foldl___redArg___closed__9 = (const lean_object*)&l_Lake_BuildStore_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_BuildStore_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_foldl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_BuildStore_collectModuleFacetArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg___closed__0 = (const lean_object*)&l_Lake_BuildStore_collectModuleFacetArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "externLib"};
static const lean_object* l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__0 = (const lean_object*)&l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__0_value;
static const lean_string_object l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "shared"};
static const lean_object* l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__1 = (const lean_object*)&l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__1_value;
static const lean_ctor_object l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(171, 135, 237, 191, 68, 203, 122, 54)}};
static const lean_ctor_object l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__2_value_aux_0),((lean_object*)&l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 17, 4, 104, 37, 51, 133, 186)}};
static const lean_object* l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__2 = (const lean_object*)&l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectSharedExternLibs___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectSharedExternLibs(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lake_BuildStore_empty(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_box(0);
return v___x_1_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0(lean_object* v_x1_2_, lean_object* v_x2_3_){
_start:
{
lean_object* v_fst_4_; lean_object* v_fst_5_; uint8_t v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; 
v_fst_4_ = lean_ctor_get(v_x1_2_, 0);
v_fst_5_ = lean_ctor_get(v_x2_3_, 0);
v___x_6_ = l_Lake_BuildKey_quickCmp(v_fst_4_, v_fst_5_);
v___x_7_ = lean_box(v___x_6_);
v___x_8_ = lean_obj_tag_nat(v___x_7_);
lean_dec(v___x_7_);
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = lean_nat_dec_eq(v___x_8_, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0___boxed(lean_object* v_x1_11_, lean_object* v_x2_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0(v_x1_11_, v_x2_12_);
lean_dec_ref(v_x2_12_);
lean_dec_ref(v_x1_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg(lean_object* v_hi_15_, lean_object* v_pivot_16_, lean_object* v_as_17_, lean_object* v_i_18_, lean_object* v_k_19_){
_start:
{
uint8_t v___x_20_; 
v___x_20_ = lean_nat_dec_lt(v_k_19_, v_hi_15_);
if (v___x_20_ == 0)
{
lean_object* v___x_21_; lean_object* v___x_22_; 
lean_dec(v_k_19_);
v___x_21_ = lean_array_fswap(v_as_17_, v_i_18_, v_hi_15_);
v___x_22_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_22_, 0, v_i_18_);
lean_ctor_set(v___x_22_, 1, v___x_21_);
return v___x_22_;
}
else
{
lean_object* v___x_23_; lean_object* v_fst_24_; lean_object* v_fst_25_; uint8_t v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_23_ = lean_array_fget_borrowed(v_as_17_, v_k_19_);
v_fst_24_ = lean_ctor_get(v___x_23_, 0);
v_fst_25_ = lean_ctor_get(v_pivot_16_, 0);
v___x_26_ = l_Lake_BuildKey_quickCmp(v_fst_24_, v_fst_25_);
v___x_27_ = lean_box(v___x_26_);
v___x_28_ = lean_obj_tag_nat(v___x_27_);
lean_dec(v___x_27_);
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_nat_dec_eq(v___x_28_, v___x_29_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = lean_unsigned_to_nat(1u);
v___x_32_ = lean_nat_add(v_k_19_, v___x_31_);
lean_dec(v_k_19_);
v_k_19_ = v___x_32_;
goto _start;
}
else
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_34_ = lean_array_fswap(v_as_17_, v_i_18_, v_k_19_);
v___x_35_ = lean_unsigned_to_nat(1u);
v___x_36_ = lean_nat_add(v_i_18_, v___x_35_);
lean_dec(v_i_18_);
v___x_37_ = lean_nat_add(v_k_19_, v___x_35_);
lean_dec(v_k_19_);
v_as_17_ = v___x_34_;
v_i_18_ = v___x_36_;
v_k_19_ = v___x_37_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg___boxed(lean_object* v_hi_39_, lean_object* v_pivot_40_, lean_object* v_as_41_, lean_object* v_i_42_, lean_object* v_k_43_){
_start:
{
lean_object* v_res_44_; 
v_res_44_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg(v_hi_39_, v_pivot_40_, v_as_41_, v_i_42_, v_k_43_);
lean_dec_ref(v_pivot_40_);
lean_dec(v_hi_39_);
return v_res_44_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(lean_object* v_n_45_, lean_object* v_as_46_, lean_object* v_lo_47_, lean_object* v_hi_48_){
_start:
{
lean_object* v___y_50_; uint8_t v___x_60_; 
v___x_60_ = lean_nat_dec_lt(v_lo_47_, v_hi_48_);
if (v___x_60_ == 0)
{
lean_dec(v_lo_47_);
return v_as_46_;
}
else
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v_mid_63_; lean_object* v___y_65_; lean_object* v___y_71_; lean_object* v___x_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_61_ = lean_nat_add(v_lo_47_, v_hi_48_);
v___x_62_ = lean_unsigned_to_nat(1u);
v_mid_63_ = lean_nat_shiftr(v___x_61_, v___x_62_);
lean_dec(v___x_61_);
v___x_76_ = lean_array_fget_borrowed(v_as_46_, v_mid_63_);
v___x_77_ = lean_array_fget_borrowed(v_as_46_, v_lo_47_);
v___x_78_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0(v___x_76_, v___x_77_);
if (v___x_78_ == 0)
{
v___y_71_ = v_as_46_;
goto v___jp_70_;
}
else
{
lean_object* v___x_79_; 
v___x_79_ = lean_array_fswap(v_as_46_, v_lo_47_, v_mid_63_);
v___y_71_ = v___x_79_;
goto v___jp_70_;
}
v___jp_64_:
{
lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_66_ = lean_array_fget_borrowed(v___y_65_, v_mid_63_);
v___x_67_ = lean_array_fget_borrowed(v___y_65_, v_hi_48_);
v___x_68_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0(v___x_66_, v___x_67_);
if (v___x_68_ == 0)
{
lean_dec(v_mid_63_);
v___y_50_ = v___y_65_;
goto v___jp_49_;
}
else
{
lean_object* v___x_69_; 
v___x_69_ = lean_array_fswap(v___y_65_, v_mid_63_, v_hi_48_);
lean_dec(v_mid_63_);
v___y_50_ = v___x_69_;
goto v___jp_49_;
}
}
v___jp_70_:
{
lean_object* v___x_72_; lean_object* v___x_73_; uint8_t v___x_74_; 
v___x_72_ = lean_array_fget_borrowed(v___y_71_, v_hi_48_);
v___x_73_ = lean_array_fget_borrowed(v___y_71_, v_lo_47_);
v___x_74_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___lam__0(v___x_72_, v___x_73_);
if (v___x_74_ == 0)
{
v___y_65_ = v___y_71_;
goto v___jp_64_;
}
else
{
lean_object* v___x_75_; 
v___x_75_ = lean_array_fswap(v___y_71_, v_lo_47_, v_hi_48_);
v___y_65_ = v___x_75_;
goto v___jp_64_;
}
}
}
v___jp_49_:
{
lean_object* v_pivot_51_; lean_object* v___x_52_; lean_object* v_fst_53_; lean_object* v_snd_54_; uint8_t v___x_55_; 
v_pivot_51_ = lean_array_fget(v___y_50_, v_hi_48_);
lean_inc_n(v_lo_47_, 2);
v___x_52_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg(v_hi_48_, v_pivot_51_, v___y_50_, v_lo_47_, v_lo_47_);
lean_dec(v_pivot_51_);
v_fst_53_ = lean_ctor_get(v___x_52_, 0);
lean_inc(v_fst_53_);
v_snd_54_ = lean_ctor_get(v___x_52_, 1);
lean_inc(v_snd_54_);
lean_dec_ref(v___x_52_);
v___x_55_ = lean_nat_dec_le(v_hi_48_, v_fst_53_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_56_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(v_n_45_, v_snd_54_, v_lo_47_, v_fst_53_);
v___x_57_ = lean_unsigned_to_nat(1u);
v___x_58_ = lean_nat_add(v_fst_53_, v___x_57_);
lean_dec(v_fst_53_);
v_as_46_ = v___x_56_;
v_lo_47_ = v___x_58_;
goto _start;
}
else
{
lean_dec(v_fst_53_);
lean_dec(v_lo_47_);
return v_snd_54_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg___boxed(lean_object* v_n_80_, lean_object* v_as_81_, lean_object* v_lo_82_, lean_object* v_hi_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(v_n_80_, v_as_81_, v_lo_82_, v_hi_83_);
lean_dec(v_hi_83_);
lean_dec(v_n_80_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__0_spec__1(lean_object* v_x_85_, lean_object* v_x_86_){
_start:
{
if (lean_obj_tag(v_x_86_) == 0)
{
return v_x_85_;
}
else
{
lean_object* v_head_87_; lean_object* v_tail_88_; lean_object* v_fst_89_; lean_object* v_snd_90_; lean_object* v___x_92_; uint8_t v_isShared_93_; uint8_t v_isSharedCheck_99_; 
v_head_87_ = lean_ctor_get(v_x_86_, 0);
lean_inc(v_head_87_);
v_tail_88_ = lean_ctor_get(v_x_86_, 1);
lean_inc(v_tail_88_);
lean_dec_ref_known(v_x_86_, 2);
v_fst_89_ = lean_ctor_get(v_head_87_, 0);
v_snd_90_ = lean_ctor_get(v_head_87_, 1);
v_isSharedCheck_99_ = !lean_is_exclusive(v_head_87_);
if (v_isSharedCheck_99_ == 0)
{
v___x_92_ = v_head_87_;
v_isShared_93_ = v_isSharedCheck_99_;
goto v_resetjp_91_;
}
else
{
lean_inc(v_snd_90_);
lean_inc(v_fst_89_);
lean_dec(v_head_87_);
v___x_92_ = lean_box(0);
v_isShared_93_ = v_isSharedCheck_99_;
goto v_resetjp_91_;
}
v_resetjp_91_:
{
lean_object* v___x_95_; 
if (v_isShared_93_ == 0)
{
v___x_95_ = v___x_92_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_fst_89_);
lean_ctor_set(v_reuseFailAlloc_98_, 1, v_snd_90_);
v___x_95_ = v_reuseFailAlloc_98_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
lean_object* v___x_96_; 
v___x_96_ = lean_array_push(v_x_85_, v___x_95_);
v_x_85_ = v___x_96_;
v_x_86_ = v_tail_88_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__0(lean_object* v_x_100_, lean_object* v_x_101_){
_start:
{
if (lean_obj_tag(v_x_101_) == 0)
{
return v_x_100_;
}
else
{
lean_object* v_head_102_; lean_object* v_tail_103_; lean_object* v_fst_104_; lean_object* v_snd_105_; lean_object* v___x_107_; uint8_t v_isShared_108_; uint8_t v_isSharedCheck_114_; 
v_head_102_ = lean_ctor_get(v_x_101_, 0);
lean_inc(v_head_102_);
v_tail_103_ = lean_ctor_get(v_x_101_, 1);
lean_inc(v_tail_103_);
lean_dec_ref_known(v_x_101_, 2);
v_fst_104_ = lean_ctor_get(v_head_102_, 0);
v_snd_105_ = lean_ctor_get(v_head_102_, 1);
v_isSharedCheck_114_ = !lean_is_exclusive(v_head_102_);
if (v_isSharedCheck_114_ == 0)
{
v___x_107_ = v_head_102_;
v_isShared_108_ = v_isSharedCheck_114_;
goto v_resetjp_106_;
}
else
{
lean_inc(v_snd_105_);
lean_inc(v_fst_104_);
lean_dec(v_head_102_);
v___x_107_ = lean_box(0);
v_isShared_108_ = v_isSharedCheck_114_;
goto v_resetjp_106_;
}
v_resetjp_106_:
{
lean_object* v___x_110_; 
if (v_isShared_108_ == 0)
{
v___x_110_ = v___x_107_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_fst_104_);
lean_ctor_set(v_reuseFailAlloc_113_, 1, v_snd_105_);
v___x_110_ = v_reuseFailAlloc_113_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_111_ = lean_array_push(v_x_100_, v___x_110_);
v___x_112_ = l_List_foldl___at___00List_foldl___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__0_spec__1(v___x_111_, v_tail_103_);
return v___x_112_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0(lean_object* v_s_115_, lean_object* v_x_116_){
_start:
{
switch(lean_obj_tag(v_x_116_))
{
case 0:
{
return v_s_115_;
}
case 1:
{
lean_object* v_key_117_; lean_object* v_val_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v_key_117_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_key_117_);
v_val_118_ = lean_ctor_get(v_x_116_, 1);
lean_inc(v_val_118_);
lean_dec_ref_known(v_x_116_, 2);
v___x_119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_119_, 0, v_key_117_);
lean_ctor_set(v___x_119_, 1, v_val_118_);
v___x_120_ = lean_array_push(v_s_115_, v___x_119_);
return v___x_120_;
}
case 2:
{
lean_object* v_entries_121_; lean_object* v___x_122_; 
v_entries_121_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_entries_121_);
lean_dec_ref_known(v_x_116_, 1);
v___x_122_ = l_List_foldl___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__0(v_s_115_, v_entries_121_);
return v___x_122_;
}
default: 
{
lean_object* v_children_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v_children_123_ = lean_ctor_get(v_x_116_, 0);
lean_inc_ref(v_children_123_);
lean_dec_ref_known(v_x_116_, 1);
v___x_124_ = lean_unsigned_to_nat(0u);
v___x_125_ = lean_array_get_size(v_children_123_);
v___x_126_ = lean_nat_dec_lt(v___x_124_, v___x_125_);
if (v___x_126_ == 0)
{
lean_dec_ref(v_children_123_);
return v_s_115_;
}
else
{
size_t v___x_127_; size_t v___x_128_; lean_object* v___x_129_; 
v___x_127_ = ((size_t)0ULL);
v___x_128_ = lean_usize_of_nat(v___x_125_);
v___x_129_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__1(v_children_123_, v___x_127_, v___x_128_, v_s_115_);
lean_dec_ref(v_children_123_);
return v___x_129_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__1(lean_object* v_as_130_, size_t v_i_131_, size_t v_stop_132_, lean_object* v_b_133_){
_start:
{
uint8_t v___x_134_; 
v___x_134_ = lean_usize_dec_eq(v_i_131_, v_stop_132_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; lean_object* v___x_136_; size_t v___x_137_; size_t v___x_138_; 
v___x_135_ = lean_array_uget_borrowed(v_as_130_, v_i_131_);
lean_inc(v___x_135_);
v___x_136_ = l_Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0(v_b_133_, v___x_135_);
v___x_137_ = ((size_t)1ULL);
v___x_138_ = lean_usize_add(v_i_131_, v___x_137_);
v_i_131_ = v___x_138_;
v_b_133_ = v___x_136_;
goto _start;
}
else
{
return v_b_133_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__1___boxed(lean_object* v_as_140_, lean_object* v_i_141_, lean_object* v_stop_142_, lean_object* v_b_143_){
_start:
{
size_t v_i_boxed_144_; size_t v_stop_boxed_145_; lean_object* v_res_146_; 
v_i_boxed_144_ = lean_unbox_usize(v_i_141_);
lean_dec(v_i_141_);
v_stop_boxed_145_ = lean_unbox_usize(v_stop_142_);
lean_dec(v_stop_142_);
v_res_146_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0_spec__1(v_as_140_, v_i_boxed_144_, v_stop_boxed_145_, v_b_143_);
lean_dec_ref(v_as_140_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_toArray(lean_object* v_self_149_){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_150_ = lean_unsigned_to_nat(0u);
v___x_151_ = ((lean_object*)(l_Lake_BuildStore_toArray___closed__0));
v___x_152_ = l_Lake_DPHashMap_Node_foldl___at___00Lake_BuildStore_toArray_spec__0(v___x_151_, v_self_149_);
v___x_153_ = lean_array_get_size(v___x_152_);
v___x_154_ = lean_nat_dec_eq(v___x_153_, v___x_150_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___y_158_; uint8_t v___x_162_; 
v___x_155_ = lean_unsigned_to_nat(1u);
v___x_156_ = lean_nat_sub(v___x_153_, v___x_155_);
v___x_162_ = lean_nat_dec_le(v___x_150_, v___x_156_);
if (v___x_162_ == 0)
{
lean_inc(v___x_156_);
v___y_158_ = v___x_156_;
goto v___jp_157_;
}
else
{
v___y_158_ = v___x_150_;
goto v___jp_157_;
}
v___jp_157_:
{
uint8_t v___x_159_; 
v___x_159_ = lean_nat_dec_le(v___y_158_, v___x_156_);
if (v___x_159_ == 0)
{
lean_object* v___x_160_; 
lean_dec(v___x_156_);
lean_inc(v___y_158_);
v___x_160_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(v___x_153_, v___x_152_, v___y_158_, v___y_158_);
lean_dec(v___y_158_);
return v___x_160_;
}
else
{
lean_object* v___x_161_; 
v___x_161_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(v___x_153_, v___x_152_, v___y_158_, v___x_156_);
lean_dec(v___x_156_);
return v___x_161_;
}
}
}
else
{
return v___x_152_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1(lean_object* v_n_163_, lean_object* v_as_164_, lean_object* v_lo_165_, lean_object* v_hi_166_, lean_object* v_w_167_, lean_object* v_hlo_168_, lean_object* v_hhi_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___redArg(v_n_163_, v_as_164_, v_lo_165_, v_hi_166_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1___boxed(lean_object* v_n_171_, lean_object* v_as_172_, lean_object* v_lo_173_, lean_object* v_hi_174_, lean_object* v_w_175_, lean_object* v_hlo_176_, lean_object* v_hhi_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1(v_n_171_, v_as_172_, v_lo_173_, v_hi_174_, v_w_175_, v_hlo_176_, v_hhi_177_);
lean_dec(v_hi_174_);
lean_dec(v_n_171_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3(lean_object* v_n_179_, lean_object* v_lo_180_, lean_object* v_hi_181_, lean_object* v_hhi_182_, lean_object* v_pivot_183_, lean_object* v_as_184_, lean_object* v_i_185_, lean_object* v_k_186_, lean_object* v_ilo_187_, lean_object* v_ik_188_, lean_object* v_w_189_){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___redArg(v_hi_181_, v_pivot_183_, v_as_184_, v_i_185_, v_k_186_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3___boxed(lean_object* v_n_191_, lean_object* v_lo_192_, lean_object* v_hi_193_, lean_object* v_hhi_194_, lean_object* v_pivot_195_, lean_object* v_as_196_, lean_object* v_i_197_, lean_object* v_k_198_, lean_object* v_ilo_199_, lean_object* v_ik_200_, lean_object* v_w_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_BuildStore_toArray_spec__1_spec__3(v_n_191_, v_lo_192_, v_hi_193_, v_hhi_194_, v_pivot_195_, v_as_196_, v_i_197_, v_k_198_, v_ilo_199_, v_ik_200_, v_w_201_);
lean_dec_ref(v_pivot_195_);
lean_dec(v_hi_193_);
lean_dec(v_lo_192_);
lean_dec(v_n_191_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_foldl___redArg___lam__0(lean_object* v_f_203_, lean_object* v_x1_204_, lean_object* v_x2_205_){
_start:
{
lean_object* v_fst_206_; lean_object* v_snd_207_; lean_object* v___x_208_; 
v_fst_206_ = lean_ctor_get(v_x2_205_, 0);
lean_inc(v_fst_206_);
v_snd_207_ = lean_ctor_get(v_x2_205_, 1);
lean_inc(v_snd_207_);
lean_dec_ref(v_x2_205_);
v___x_208_ = lean_apply_3(v_f_203_, v_x1_204_, v_fst_206_, v_snd_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_foldl___redArg(lean_object* v_f_228_, lean_object* v_init_229_, lean_object* v_self_230_){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_231_ = l_Lake_BuildStore_toArray(v_self_230_);
v___x_232_ = lean_unsigned_to_nat(0u);
v___x_233_ = lean_array_get_size(v___x_231_);
v___x_234_ = ((lean_object*)(l_Lake_BuildStore_foldl___redArg___closed__9));
v___x_235_ = lean_nat_dec_lt(v___x_232_, v___x_233_);
if (v___x_235_ == 0)
{
lean_dec_ref(v___x_231_);
lean_dec(v_f_228_);
return v_init_229_;
}
else
{
lean_object* v___f_236_; size_t v___x_237_; size_t v___x_238_; lean_object* v___x_239_; 
v___f_236_ = lean_alloc_closure((void*)(l_Lake_BuildStore_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_236_, 0, v_f_228_);
v___x_237_ = ((size_t)0ULL);
v___x_238_ = lean_usize_of_nat(v___x_233_);
v___x_239_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_234_, v___f_236_, v___x_231_, v___x_237_, v___x_238_, v_init_229_);
return v___x_239_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_foldl(lean_object* v_00_u03c3_240_, lean_object* v_f_241_, lean_object* v_init_242_, lean_object* v_self_243_){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_244_ = l_Lake_BuildStore_toArray(v_self_243_);
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = lean_array_get_size(v___x_244_);
v___x_247_ = ((lean_object*)(l_Lake_BuildStore_foldl___redArg___closed__9));
v___x_248_ = lean_nat_dec_lt(v___x_245_, v___x_246_);
if (v___x_248_ == 0)
{
lean_dec_ref(v___x_244_);
lean_dec(v_f_241_);
return v_init_242_;
}
else
{
lean_object* v___f_249_; size_t v___x_250_; size_t v___x_251_; lean_object* v___x_252_; 
v___f_249_ = lean_alloc_closure((void*)(l_Lake_BuildStore_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_249_, 0, v_f_241_);
v___x_250_ = ((size_t)0ULL);
v___x_251_ = lean_usize_of_nat(v___x_246_);
v___x_252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_247_, v___f_249_, v___x_244_, v___x_250_, v___x_251_, v_init_242_);
return v___x_252_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__0(lean_object* v_f_253_, lean_object* v_a_254_, lean_object* v_x_255_, lean_object* v___y_256_){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = lean_apply_2(v_f_253_, v_a_254_, v___y_256_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__1(lean_object* v_inst_258_, lean_object* v_00_u03b2_259_, lean_object* v_self_260_, lean_object* v_init_261_, lean_object* v_f_262_){
_start:
{
lean_object* v___f_263_; lean_object* v___x_264_; size_t v_sz_265_; size_t v___x_266_; lean_object* v___x_267_; 
v___f_263_ = lean_alloc_closure((void*)(l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_263_, 0, v_f_262_);
v___x_264_ = l_Lake_BuildStore_toArray(v_self_260_);
v_sz_265_ = lean_array_size(v___x_264_);
v___x_266_ = ((size_t)0ULL);
v___x_267_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_258_, v___x_264_, v___f_263_, v_sz_265_, v___x_266_, v_init_261_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg(lean_object* v_inst_268_){
_start:
{
lean_object* v___f_269_; 
v___f_269_ = lean_alloc_closure((void*)(l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_269_, 0, v_inst_268_);
return v___f_269_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad(lean_object* v_m_270_, lean_object* v_inst_271_){
_start:
{
lean_object* v___f_272_; 
v___f_272_ = lean_alloc_closure((void*)(l_Lake_BuildStore_instForInSigmaBuildKeyJobBuildDataOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_272_, 0, v_inst_271_);
return v___f_272_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg(lean_object* v_facet_273_, lean_object* v_k_274_, lean_object* v_v_275_){
_start:
{
if (lean_obj_tag(v_k_274_) == 4)
{
lean_object* v_target_276_; 
v_target_276_ = lean_ctor_get(v_k_274_, 0);
lean_inc_ref(v_target_276_);
switch(lean_obj_tag(v_target_276_))
{
case 0:
{
lean_object* v_facet_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_294_; 
v_facet_277_ = lean_ctor_get(v_k_274_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_k_274_);
if (v_isSharedCheck_294_ == 0)
{
lean_object* v_unused_295_; 
v_unused_295_ = lean_ctor_get(v_k_274_, 0);
lean_dec(v_unused_295_);
v___x_279_ = v_k_274_;
v_isShared_280_ = v_isSharedCheck_294_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_facet_277_);
lean_dec(v_k_274_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_294_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v_module_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_293_; 
v_module_281_ = lean_ctor_get(v_target_276_, 0);
v_isSharedCheck_293_ = !lean_is_exclusive(v_target_276_);
if (v_isSharedCheck_293_ == 0)
{
v___x_283_ = v_target_276_;
v_isShared_284_ = v_isSharedCheck_293_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_module_281_);
lean_dec(v_target_276_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_293_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
uint8_t v___x_285_; 
v___x_285_ = lean_name_eq(v_facet_277_, v_facet_273_);
lean_dec(v_facet_277_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; 
lean_del_object(v___x_283_);
lean_dec(v_module_281_);
lean_del_object(v___x_279_);
lean_dec_ref(v_v_275_);
v___x_286_ = lean_box(0);
return v___x_286_;
}
else
{
lean_object* v___x_288_; 
if (v_isShared_280_ == 0)
{
lean_ctor_set_tag(v___x_279_, 0);
lean_ctor_set(v___x_279_, 1, v_v_275_);
lean_ctor_set(v___x_279_, 0, v_module_281_);
v___x_288_ = v___x_279_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v_module_281_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v_v_275_);
v___x_288_ = v_reuseFailAlloc_292_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
lean_object* v___x_290_; 
if (v_isShared_284_ == 0)
{
lean_ctor_set_tag(v___x_283_, 1);
lean_ctor_set(v___x_283_, 0, v___x_288_);
v___x_290_ = v___x_283_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_291_; 
v_reuseFailAlloc_291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_291_, 0, v___x_288_);
v___x_290_ = v_reuseFailAlloc_291_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
return v___x_290_;
}
}
}
}
}
}
case 2:
{
lean_object* v_facet_296_; lean_object* v_module_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_307_; 
v_facet_296_ = lean_ctor_get(v_k_274_, 1);
lean_inc(v_facet_296_);
lean_dec_ref_known(v_k_274_, 2);
v_module_297_ = lean_ctor_get(v_target_276_, 1);
v_isSharedCheck_307_ = !lean_is_exclusive(v_target_276_);
if (v_isSharedCheck_307_ == 0)
{
lean_object* v_unused_308_; 
v_unused_308_ = lean_ctor_get(v_target_276_, 0);
lean_dec(v_unused_308_);
v___x_299_ = v_target_276_;
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_module_297_);
lean_dec(v_target_276_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_307_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
uint8_t v___x_301_; 
v___x_301_ = lean_name_eq(v_facet_296_, v_facet_273_);
lean_dec(v_facet_296_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; 
lean_del_object(v___x_299_);
lean_dec(v_module_297_);
lean_dec_ref(v_v_275_);
v___x_302_ = lean_box(0);
return v___x_302_;
}
else
{
lean_object* v___x_304_; 
if (v_isShared_300_ == 0)
{
lean_ctor_set_tag(v___x_299_, 0);
lean_ctor_set(v___x_299_, 1, v_v_275_);
lean_ctor_set(v___x_299_, 0, v_module_297_);
v___x_304_ = v___x_299_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_module_297_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_v_275_);
v___x_304_ = v_reuseFailAlloc_306_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
lean_object* v___x_305_; 
v___x_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
return v___x_305_;
}
}
}
}
default: 
{
lean_object* v___x_309_; 
lean_dec_ref(v_target_276_);
lean_dec_ref_known(v_k_274_, 2);
lean_dec_ref(v_v_275_);
v___x_309_ = lean_box(0);
return v___x_309_;
}
}
}
else
{
lean_object* v___x_310_; 
lean_dec_ref(v_v_275_);
lean_dec_ref(v_k_274_);
v___x_310_ = lean_box(0);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg___boxed(lean_object* v_facet_311_, lean_object* v_k_312_, lean_object* v_v_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg(v_facet_311_, v_k_312_, v_v_313_);
lean_dec(v_facet_311_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f(lean_object* v_00_u03b1_315_, lean_object* v_facet_316_, lean_object* v_inst_317_, lean_object* v_k_318_, lean_object* v_v_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg(v_facet_316_, v_k_318_, v_v_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___boxed(lean_object* v_00_u03b1_321_, lean_object* v_facet_322_, lean_object* v_inst_323_, lean_object* v_k_324_, lean_object* v_v_325_){
_start:
{
lean_object* v_res_326_; 
v_res_326_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f(v_00_u03b1_321_, v_facet_322_, v_inst_323_, v_k_324_, v_v_325_);
lean_dec(v_facet_322_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg___lam__0(lean_object* v_facet_327_, lean_object* v_a_328_, lean_object* v_x_329_, lean_object* v___y_330_){
_start:
{
lean_object* v_fst_331_; lean_object* v_snd_332_; lean_object* v___x_333_; 
v_fst_331_ = lean_ctor_get(v_a_328_, 0);
lean_inc(v_fst_331_);
v_snd_332_ = lean_ctor_get(v_a_328_, 1);
lean_inc(v_snd_332_);
lean_dec_ref(v_a_328_);
v___x_333_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg(v_facet_327_, v_fst_331_, v_snd_332_);
if (lean_obj_tag(v___x_333_) == 1)
{
lean_object* v_val_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_343_; 
v_val_334_ = lean_ctor_get(v___x_333_, 0);
v_isSharedCheck_343_ = !lean_is_exclusive(v___x_333_);
if (v_isSharedCheck_343_ == 0)
{
v___x_336_ = v___x_333_;
v_isShared_337_ = v_isSharedCheck_343_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_val_334_);
lean_dec(v___x_333_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_343_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v_snd_338_; lean_object* v___x_339_; lean_object* v___x_341_; 
v_snd_338_ = lean_ctor_get(v_val_334_, 1);
lean_inc(v_snd_338_);
lean_dec(v_val_334_);
v___x_339_ = lean_array_push(v___y_330_, v_snd_338_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 0, v___x_339_);
v___x_341_ = v___x_336_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v___x_339_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
}
else
{
lean_object* v___x_344_; 
lean_dec(v___x_333_);
v___x_344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_344_, 0, v___y_330_);
return v___x_344_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg___lam__0___boxed(lean_object* v_facet_345_, lean_object* v_a_346_, lean_object* v_x_347_, lean_object* v___y_348_){
_start:
{
lean_object* v_res_349_; 
v_res_349_ = l_Lake_BuildStore_collectModuleFacetArray___redArg___lam__0(v_facet_345_, v_a_346_, v_x_347_, v___y_348_);
lean_dec(v_facet_345_);
return v_res_349_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray___redArg(lean_object* v_self_352_, lean_object* v_facet_353_){
_start:
{
lean_object* v___f_354_; lean_object* v___x_355_; lean_object* v_res_356_; lean_object* v___x_357_; size_t v_sz_358_; size_t v___x_359_; lean_object* v___x_360_; 
v___f_354_ = lean_alloc_closure((void*)(l_Lake_BuildStore_collectModuleFacetArray___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_354_, 0, v_facet_353_);
v___x_355_ = ((lean_object*)(l_Lake_BuildStore_foldl___redArg___closed__9));
v_res_356_ = ((lean_object*)(l_Lake_BuildStore_collectModuleFacetArray___redArg___closed__0));
v___x_357_ = l_Lake_BuildStore_toArray(v_self_352_);
v_sz_358_ = lean_array_size(v___x_357_);
v___x_359_ = ((size_t)0ULL);
v___x_360_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_355_, v___x_357_, v___f_354_, v_sz_358_, v___x_359_, v_res_356_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetArray(lean_object* v_00_u03b1_361_, lean_object* v_self_362_, lean_object* v_facet_363_, lean_object* v_inst_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Lake_BuildStore_collectModuleFacetArray___redArg(v_self_362_, v_facet_363_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap___redArg___lam__0(lean_object* v_facet_366_, lean_object* v_a_367_, lean_object* v_x_368_, lean_object* v___y_369_){
_start:
{
lean_object* v_fst_370_; lean_object* v_snd_371_; lean_object* v___x_372_; 
v_fst_370_ = lean_ctor_get(v_a_367_, 0);
lean_inc(v_fst_370_);
v_snd_371_ = lean_ctor_get(v_a_367_, 1);
lean_inc(v_snd_371_);
lean_dec_ref(v_a_367_);
v___x_372_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getModuleFacetJob_x3f___redArg(v_facet_366_, v_fst_370_, v_snd_371_);
if (lean_obj_tag(v___x_372_) == 1)
{
lean_object* v_val_373_; lean_object* v___x_375_; uint8_t v_isShared_376_; uint8_t v_isSharedCheck_383_; 
v_val_373_ = lean_ctor_get(v___x_372_, 0);
v_isSharedCheck_383_ = !lean_is_exclusive(v___x_372_);
if (v_isSharedCheck_383_ == 0)
{
v___x_375_ = v___x_372_;
v_isShared_376_ = v_isSharedCheck_383_;
goto v_resetjp_374_;
}
else
{
lean_inc(v_val_373_);
lean_dec(v___x_372_);
v___x_375_ = lean_box(0);
v_isShared_376_ = v_isSharedCheck_383_;
goto v_resetjp_374_;
}
v_resetjp_374_:
{
lean_object* v_fst_377_; lean_object* v_snd_378_; lean_object* v___x_379_; lean_object* v___x_381_; 
v_fst_377_ = lean_ctor_get(v_val_373_, 0);
lean_inc(v_fst_377_);
v_snd_378_ = lean_ctor_get(v_val_373_, 1);
lean_inc(v_snd_378_);
lean_dec(v_val_373_);
v___x_379_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_377_, v_snd_378_, v___y_369_);
if (v_isShared_376_ == 0)
{
lean_ctor_set(v___x_375_, 0, v___x_379_);
v___x_381_ = v___x_375_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_379_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
}
else
{
lean_object* v___x_384_; 
lean_dec(v___x_372_);
v___x_384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_384_, 0, v___y_369_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap___redArg___lam__0___boxed(lean_object* v_facet_385_, lean_object* v_a_386_, lean_object* v_x_387_, lean_object* v___y_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Lake_BuildStore_collectModuleFacetMap___redArg___lam__0(v_facet_385_, v_a_386_, v_x_387_, v___y_388_);
lean_dec(v_facet_385_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap___redArg(lean_object* v_self_390_, lean_object* v_facet_391_){
_start:
{
lean_object* v___f_392_; lean_object* v___x_393_; lean_object* v_res_394_; lean_object* v___x_395_; size_t v_sz_396_; size_t v___x_397_; lean_object* v___x_398_; 
v___f_392_ = lean_alloc_closure((void*)(l_Lake_BuildStore_collectModuleFacetMap___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_392_, 0, v_facet_391_);
v___x_393_ = ((lean_object*)(l_Lake_BuildStore_foldl___redArg___closed__9));
v_res_394_ = lean_box(1);
v___x_395_ = l_Lake_BuildStore_toArray(v_self_390_);
v_sz_396_ = lean_array_size(v___x_395_);
v___x_397_ = ((size_t)0ULL);
v___x_398_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_393_, v___x_395_, v___f_392_, v_sz_396_, v___x_397_, v_res_394_);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectModuleFacetMap(lean_object* v_00_u03b1_399_, lean_object* v_self_400_, lean_object* v_facet_401_, lean_object* v_inst_402_){
_start:
{
lean_object* v___x_403_; 
v___x_403_ = l_Lake_BuildStore_collectModuleFacetMap___redArg(v_self_400_, v_facet_401_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg(lean_object* v_facet_404_, lean_object* v_k_405_, lean_object* v_v_406_){
_start:
{
if (lean_obj_tag(v_k_405_) == 4)
{
lean_object* v_target_407_; 
v_target_407_ = lean_ctor_get(v_k_405_, 0);
lean_inc_ref(v_target_407_);
if (lean_obj_tag(v_target_407_) == 1)
{
lean_object* v_facet_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_417_; 
v_facet_408_ = lean_ctor_get(v_k_405_, 1);
lean_inc(v_facet_408_);
lean_dec_ref_known(v_k_405_, 2);
v_isSharedCheck_417_ = !lean_is_exclusive(v_target_407_);
if (v_isSharedCheck_417_ == 0)
{
lean_object* v_unused_418_; 
v_unused_418_ = lean_ctor_get(v_target_407_, 0);
lean_dec(v_unused_418_);
v___x_410_ = v_target_407_;
v_isShared_411_ = v_isSharedCheck_417_;
goto v_resetjp_409_;
}
else
{
lean_dec(v_target_407_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_417_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
uint8_t v___x_412_; 
v___x_412_ = lean_name_eq(v_facet_408_, v_facet_404_);
lean_dec(v_facet_408_);
if (v___x_412_ == 0)
{
lean_object* v___x_413_; 
lean_del_object(v___x_410_);
lean_dec_ref(v_v_406_);
v___x_413_ = lean_box(0);
return v___x_413_;
}
else
{
lean_object* v___x_415_; 
if (v_isShared_411_ == 0)
{
lean_ctor_set(v___x_410_, 0, v_v_406_);
v___x_415_ = v___x_410_;
goto v_reusejp_414_;
}
else
{
lean_object* v_reuseFailAlloc_416_; 
v_reuseFailAlloc_416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_416_, 0, v_v_406_);
v___x_415_ = v_reuseFailAlloc_416_;
goto v_reusejp_414_;
}
v_reusejp_414_:
{
return v___x_415_;
}
}
}
}
else
{
lean_object* v___x_419_; 
lean_dec_ref(v_target_407_);
lean_dec_ref_known(v_k_405_, 2);
lean_dec_ref(v_v_406_);
v___x_419_ = lean_box(0);
return v___x_419_;
}
}
else
{
lean_object* v___x_420_; 
lean_dec_ref(v_v_406_);
lean_dec_ref(v_k_405_);
v___x_420_ = lean_box(0);
return v___x_420_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg___boxed(lean_object* v_facet_421_, lean_object* v_k_422_, lean_object* v_v_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg(v_facet_421_, v_k_422_, v_v_423_);
lean_dec(v_facet_421_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f(lean_object* v_00_u03b1_425_, lean_object* v_facet_426_, lean_object* v_inst_427_, lean_object* v_k_428_, lean_object* v_v_429_){
_start:
{
lean_object* v___x_430_; 
v___x_430_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg(v_facet_426_, v_k_428_, v_v_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___boxed(lean_object* v_00_u03b1_431_, lean_object* v_facet_432_, lean_object* v_inst_433_, lean_object* v_k_434_, lean_object* v_v_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f(v_00_u03b1_431_, v_facet_432_, v_inst_433_, v_k_434_, v_v_435_);
lean_dec(v_facet_432_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray___redArg___lam__0(lean_object* v_facet_437_, lean_object* v_a_438_, lean_object* v_x_439_, lean_object* v___y_440_){
_start:
{
lean_object* v_fst_441_; lean_object* v_snd_442_; lean_object* v___x_443_; 
v_fst_441_ = lean_ctor_get(v_a_438_, 0);
lean_inc(v_fst_441_);
v_snd_442_ = lean_ctor_get(v_a_438_, 1);
lean_inc(v_snd_442_);
lean_dec_ref(v_a_438_);
v___x_443_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getPackageFacetJob_x3f___redArg(v_facet_437_, v_fst_441_, v_snd_442_);
if (lean_obj_tag(v___x_443_) == 1)
{
lean_object* v_val_444_; lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_452_; 
v_val_444_ = lean_ctor_get(v___x_443_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v___x_443_);
if (v_isSharedCheck_452_ == 0)
{
v___x_446_ = v___x_443_;
v_isShared_447_ = v_isSharedCheck_452_;
goto v_resetjp_445_;
}
else
{
lean_inc(v_val_444_);
lean_dec(v___x_443_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_452_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v___x_448_; lean_object* v___x_450_; 
v___x_448_ = lean_array_push(v___y_440_, v_val_444_);
if (v_isShared_447_ == 0)
{
lean_ctor_set(v___x_446_, 0, v___x_448_);
v___x_450_ = v___x_446_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v___x_448_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
return v___x_450_;
}
}
}
else
{
lean_object* v___x_453_; 
lean_dec(v___x_443_);
v___x_453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_453_, 0, v___y_440_);
return v___x_453_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray___redArg___lam__0___boxed(lean_object* v_facet_454_, lean_object* v_a_455_, lean_object* v_x_456_, lean_object* v___y_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = l_Lake_BuildStore_collectPackageFacetArray___redArg___lam__0(v_facet_454_, v_a_455_, v_x_456_, v___y_457_);
lean_dec(v_facet_454_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray___redArg(lean_object* v_self_459_, lean_object* v_facet_460_){
_start:
{
lean_object* v___f_461_; lean_object* v___x_462_; lean_object* v_res_463_; lean_object* v___x_464_; size_t v_sz_465_; size_t v___x_466_; lean_object* v___x_467_; 
v___f_461_ = lean_alloc_closure((void*)(l_Lake_BuildStore_collectPackageFacetArray___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_461_, 0, v_facet_460_);
v___x_462_ = ((lean_object*)(l_Lake_BuildStore_foldl___redArg___closed__9));
v_res_463_ = ((lean_object*)(l_Lake_BuildStore_collectModuleFacetArray___redArg___closed__0));
v___x_464_ = l_Lake_BuildStore_toArray(v_self_459_);
v_sz_465_ = lean_array_size(v___x_464_);
v___x_466_ = ((size_t)0ULL);
v___x_467_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_462_, v___x_464_, v___f_461_, v_sz_465_, v___x_466_, v_res_463_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectPackageFacetArray(lean_object* v_00_u03b1_468_, lean_object* v_self_469_, lean_object* v_facet_470_, lean_object* v_inst_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Lake_BuildStore_collectPackageFacetArray___redArg(v_self_469_, v_facet_470_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg(lean_object* v_facet_473_, lean_object* v_k_474_, lean_object* v_v_475_){
_start:
{
if (lean_obj_tag(v_k_474_) == 4)
{
lean_object* v_target_476_; 
v_target_476_ = lean_ctor_get(v_k_474_, 0);
if (lean_obj_tag(v_target_476_) == 3)
{
lean_object* v_facet_477_; uint8_t v___x_478_; 
v_facet_477_ = lean_ctor_get(v_k_474_, 1);
v___x_478_ = lean_name_eq(v_facet_477_, v_facet_473_);
if (v___x_478_ == 0)
{
lean_object* v___x_479_; 
lean_dec_ref(v_v_475_);
v___x_479_ = lean_box(0);
return v___x_479_;
}
else
{
lean_object* v___x_480_; 
v___x_480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_480_, 0, v_v_475_);
return v___x_480_;
}
}
else
{
lean_object* v___x_481_; 
lean_dec_ref(v_v_475_);
v___x_481_ = lean_box(0);
return v___x_481_;
}
}
else
{
lean_object* v___x_482_; 
lean_dec_ref(v_v_475_);
v___x_482_ = lean_box(0);
return v___x_482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg___boxed(lean_object* v_facet_483_, lean_object* v_k_484_, lean_object* v_v_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg(v_facet_483_, v_k_484_, v_v_485_);
lean_dec_ref(v_k_484_);
lean_dec(v_facet_483_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f(lean_object* v_00_u03b1_487_, lean_object* v_facet_488_, lean_object* v_inst_489_, lean_object* v_k_490_, lean_object* v_v_491_){
_start:
{
lean_object* v___x_492_; 
v___x_492_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg(v_facet_488_, v_k_490_, v_v_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___boxed(lean_object* v_00_u03b1_493_, lean_object* v_facet_494_, lean_object* v_inst_495_, lean_object* v_k_496_, lean_object* v_v_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f(v_00_u03b1_493_, v_facet_494_, v_inst_495_, v_k_496_, v_v_497_);
lean_dec_ref(v_k_496_);
lean_dec(v_facet_494_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray___redArg___lam__0(lean_object* v_facet_499_, lean_object* v_a_500_, lean_object* v_x_501_, lean_object* v___y_502_){
_start:
{
lean_object* v_fst_503_; lean_object* v_snd_504_; lean_object* v___x_505_; 
v_fst_503_ = lean_ctor_get(v_a_500_, 0);
lean_inc(v_fst_503_);
v_snd_504_ = lean_ctor_get(v_a_500_, 1);
lean_inc(v_snd_504_);
lean_dec_ref(v_a_500_);
v___x_505_ = l___private_Lake_Build_Store_0__Lake_BuildStore_getTargetFacetJob_x3f___redArg(v_facet_499_, v_fst_503_, v_snd_504_);
lean_dec(v_fst_503_);
if (lean_obj_tag(v___x_505_) == 1)
{
lean_object* v_val_506_; lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_514_; 
v_val_506_ = lean_ctor_get(v___x_505_, 0);
v_isSharedCheck_514_ = !lean_is_exclusive(v___x_505_);
if (v_isSharedCheck_514_ == 0)
{
v___x_508_ = v___x_505_;
v_isShared_509_ = v_isSharedCheck_514_;
goto v_resetjp_507_;
}
else
{
lean_inc(v_val_506_);
lean_dec(v___x_505_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_514_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_510_; lean_object* v___x_512_; 
v___x_510_ = lean_array_push(v___y_502_, v_val_506_);
if (v_isShared_509_ == 0)
{
lean_ctor_set(v___x_508_, 0, v___x_510_);
v___x_512_ = v___x_508_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v___x_510_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
return v___x_512_;
}
}
}
else
{
lean_object* v___x_515_; 
lean_dec(v___x_505_);
v___x_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_515_, 0, v___y_502_);
return v___x_515_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray___redArg___lam__0___boxed(lean_object* v_facet_516_, lean_object* v_a_517_, lean_object* v_x_518_, lean_object* v___y_519_){
_start:
{
lean_object* v_res_520_; 
v_res_520_ = l_Lake_BuildStore_collectTargetFacetArray___redArg___lam__0(v_facet_516_, v_a_517_, v_x_518_, v___y_519_);
lean_dec(v_facet_516_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray___redArg(lean_object* v_self_521_, lean_object* v_facet_522_){
_start:
{
lean_object* v___f_523_; lean_object* v___x_524_; lean_object* v_res_525_; lean_object* v___x_526_; size_t v_sz_527_; size_t v___x_528_; lean_object* v___x_529_; 
v___f_523_ = lean_alloc_closure((void*)(l_Lake_BuildStore_collectTargetFacetArray___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_523_, 0, v_facet_522_);
v___x_524_ = ((lean_object*)(l_Lake_BuildStore_foldl___redArg___closed__9));
v_res_525_ = ((lean_object*)(l_Lake_BuildStore_collectModuleFacetArray___redArg___closed__0));
v___x_526_ = l_Lake_BuildStore_toArray(v_self_521_);
v_sz_527_ = lean_array_size(v___x_526_);
v___x_528_ = ((size_t)0ULL);
v___x_529_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_524_, v___x_526_, v___f_523_, v_sz_527_, v___x_528_, v_res_525_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectTargetFacetArray(lean_object* v_00_u03b1_530_, lean_object* v_self_531_, lean_object* v_facet_532_, lean_object* v_inst_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Lake_BuildStore_collectTargetFacetArray___redArg(v_self_531_, v_facet_532_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectSharedExternLibs___redArg(lean_object* v_self_540_){
_start:
{
lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_541_ = ((lean_object*)(l_Lake_BuildStore_collectSharedExternLibs___redArg___closed__2));
v___x_542_ = l_Lake_BuildStore_collectTargetFacetArray___redArg(v_self_540_, v___x_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildStore_collectSharedExternLibs(lean_object* v_00_u03b1_543_, lean_object* v_self_544_, lean_object* v_inst_545_){
_start:
{
lean_object* v___x_546_; 
v___x_546_ = l_Lake_BuildStore_collectSharedExternLibs___redArg(v_self_544_);
return v___x_546_;
}
}
lean_object* runtime_initialize_Lake_Util_Store(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_DPHashMap(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Store(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_DPHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_BuildStore_empty = _init_l_Lake_BuildStore_empty();
lean_mark_persistent(l_Lake_BuildStore_empty);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Store(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Store(uint8_t builtin);
lean_object* initialize_Lake_Util_DPHashMap(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Store(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_DPHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Store(builtin);
}
#ifdef __cplusplus
}
#endif
