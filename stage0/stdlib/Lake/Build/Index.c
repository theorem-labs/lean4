// Lean compiler output
// Module: Lake.Build.Index
// Imports: public import Lake.Build.Fetch import Lake.Config.Monad import Lake.Build.Topological import Lake.Util.StoreInsts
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
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lake_instDecidableEqBuildKey_decEq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_BuildInfo_key(lean_object*);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint64_t l_Lake_instHashableBuildKey_hash(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_BuildKey_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_get_x3f(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lake_buildCycleError(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg(uint64_t, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg(lean_object*, uint64_t, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(uint64_t, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__0 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__0_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__1 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__1_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__2 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__3;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "invalid target '"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__4 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__4_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "': target not found in package"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__5 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__5_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "': input target is of kind '"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__6 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__6_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "', but facet expects '"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__7 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__7_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__8 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__8_value;
static const lean_string_object l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "': unknown facet '"};
static const lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__9 = (const lean_object*)&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1(lean_object*, uint64_t, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2(lean_object*, lean_object*, uint64_t, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___closed__0 = (const lean_object*)&l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recFetchWithIndex(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_FetchT_run___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_FetchT_run___redArg___closed__0 = (const lean_object*)&l_Lake_FetchT_run___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_FetchT_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_FetchT_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_FetchT_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_FetchT_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg(lean_object* v_k_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v___x_3_; 
v___x_3_ = lean_box(0);
return v___x_3_;
}
else
{
lean_object* v_head_4_; lean_object* v_tail_5_; lean_object* v_fst_6_; lean_object* v_snd_7_; uint8_t v___x_8_; 
v_head_4_ = lean_ctor_get(v_x_2_, 0);
v_tail_5_ = lean_ctor_get(v_x_2_, 1);
v_fst_6_ = lean_ctor_get(v_head_4_, 0);
v_snd_7_ = lean_ctor_get(v_head_4_, 1);
v___x_8_ = l_Lake_instDecidableEqBuildKey_decEq(v_fst_6_, v_k_1_);
if (v___x_8_ == 0)
{
v_x_2_ = v_tail_5_;
goto _start;
}
else
{
lean_object* v___x_10_; 
lean_inc(v_snd_7_);
v___x_10_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_10_, 0, v_snd_7_);
return v___x_10_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg___boxed(lean_object* v_k_11_, lean_object* v_x_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg(v_k_11_, v_x_12_);
lean_dec(v_x_12_);
lean_dec_ref(v_k_11_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg(uint64_t v_h_14_, lean_object* v_k_15_, uint64_t v_shift_16_, lean_object* v_x_17_){
_start:
{
switch(lean_obj_tag(v_x_17_))
{
case 0:
{
lean_object* v___x_18_; 
v___x_18_ = lean_box(0);
return v___x_18_;
}
case 1:
{
uint64_t v_hash_19_; lean_object* v_key_20_; lean_object* v_val_21_; uint8_t v___x_22_; 
v_hash_19_ = lean_ctor_get_uint64(v_x_17_, sizeof(void*)*2);
v_key_20_ = lean_ctor_get(v_x_17_, 0);
v_val_21_ = lean_ctor_get(v_x_17_, 1);
v___x_22_ = lean_uint64_dec_eq(v_hash_19_, v_h_14_);
if (v___x_22_ == 0)
{
lean_object* v___x_23_; 
v___x_23_ = lean_box(0);
return v___x_23_;
}
else
{
uint8_t v___x_24_; 
v___x_24_ = l_Lake_instDecidableEqBuildKey_decEq(v_key_20_, v_k_15_);
if (v___x_24_ == 0)
{
lean_object* v___x_25_; 
v___x_25_ = lean_box(0);
return v___x_25_;
}
else
{
lean_object* v___x_26_; 
lean_inc(v_val_21_);
v___x_26_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_26_, 0, v_val_21_);
return v___x_26_;
}
}
}
case 2:
{
uint64_t v_hash_27_; lean_object* v_entries_28_; uint8_t v___x_29_; 
v_hash_27_ = lean_ctor_get_uint64(v_x_17_, sizeof(void*)*1);
v_entries_28_ = lean_ctor_get(v_x_17_, 0);
v___x_29_ = lean_uint64_dec_eq(v_hash_27_, v_h_14_);
if (v___x_29_ == 0)
{
lean_object* v___x_30_; 
v___x_30_ = lean_box(0);
return v___x_30_;
}
else
{
lean_object* v___x_31_; 
v___x_31_ = l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg(v_k_15_, v_entries_28_);
return v___x_31_;
}
}
default: 
{
lean_object* v_children_32_; lean_object* v___x_33_; uint64_t v___x_34_; uint64_t v___x_35_; uint64_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v_children_32_ = lean_ctor_get(v_x_17_, 0);
v___x_33_ = lean_box(0);
v___x_34_ = 4ULL;
v___x_35_ = lean_uint64_add(v_shift_16_, v___x_34_);
v___x_36_ = lean_uint64_shift_right(v_h_14_, v_shift_16_);
v___x_37_ = 15ULL;
v___x_38_ = lean_uint64_land(v___x_36_, v___x_37_);
v___x_39_ = lean_uint64_to_nat(v___x_38_);
v___x_40_ = lean_array_get_borrowed(v___x_33_, v_children_32_, v___x_39_);
lean_dec(v___x_39_);
v_shift_16_ = v___x_35_;
v_x_17_ = v___x_40_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg___boxed(lean_object* v_h_42_, lean_object* v_k_43_, lean_object* v_shift_44_, lean_object* v_x_45_){
_start:
{
uint64_t v_h_boxed_46_; uint64_t v_shift_boxed_47_; lean_object* v_res_48_; 
v_h_boxed_46_ = lean_unbox_uint64(v_h_42_);
lean_dec_ref(v_h_42_);
v_shift_boxed_47_ = lean_unbox_uint64(v_shift_44_);
lean_dec_ref(v_shift_44_);
v_res_48_ = l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg(v_h_boxed_46_, v_k_43_, v_shift_boxed_47_, v_x_45_);
lean_dec(v_x_45_);
lean_dec_ref(v_k_43_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg(lean_object* v_k_49_, uint64_t v_hash_50_, uint64_t v_h_51_, lean_object* v_a_52_, lean_object* v_a_53_){
_start:
{
if (lean_obj_tag(v_a_52_) == 0)
{
lean_object* v___x_54_; 
v___x_54_ = l_List_reverse___redArg(v_a_53_);
return v___x_54_;
}
else
{
lean_object* v_head_55_; lean_object* v_tail_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_69_; 
v_head_55_ = lean_ctor_get(v_a_52_, 0);
v_tail_56_ = lean_ctor_get(v_a_52_, 1);
v_isSharedCheck_69_ = !lean_is_exclusive(v_a_52_);
if (v_isSharedCheck_69_ == 0)
{
v___x_58_ = v_a_52_;
v_isShared_59_ = v_isSharedCheck_69_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_tail_56_);
lean_inc(v_head_55_);
lean_dec(v_a_52_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_69_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v_fst_60_; uint8_t v___x_61_; 
v_fst_60_ = lean_ctor_get(v_head_55_, 0);
v___x_61_ = l_Lake_instDecidableEqBuildKey_decEq(v_fst_60_, v_k_49_);
if (v___x_61_ == 0)
{
uint8_t v___x_62_; 
v___x_62_ = lean_uint64_dec_eq(v_hash_50_, v_h_51_);
if (v___x_62_ == 0)
{
lean_del_object(v___x_58_);
lean_dec(v_head_55_);
v_a_52_ = v_tail_56_;
goto _start;
}
else
{
lean_object* v___x_65_; 
if (v_isShared_59_ == 0)
{
lean_ctor_set(v___x_58_, 1, v_a_53_);
v___x_65_ = v___x_58_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_head_55_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v_a_53_);
v___x_65_ = v_reuseFailAlloc_67_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
v_a_52_ = v_tail_56_;
v_a_53_ = v___x_65_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_58_);
lean_dec(v_head_55_);
v_a_52_ = v_tail_56_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg___boxed(lean_object* v_k_70_, lean_object* v_hash_71_, lean_object* v_h_72_, lean_object* v_a_73_, lean_object* v_a_74_){
_start:
{
uint64_t v_hash_27201__boxed_75_; uint64_t v_h_boxed_76_; lean_object* v_res_77_; 
v_hash_27201__boxed_75_ = lean_unbox_uint64(v_hash_71_);
lean_dec_ref(v_hash_71_);
v_h_boxed_76_ = lean_unbox_uint64(v_h_72_);
lean_dec_ref(v_h_72_);
v_res_77_ = l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg(v_k_70_, v_hash_27201__boxed_75_, v_h_boxed_76_, v_a_73_, v_a_74_);
lean_dec_ref(v_k_70_);
return v_res_77_;
}
}
static lean_object* _init_l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_78_ = lean_box(0);
v___x_79_ = lean_unsigned_to_nat(16u);
v___x_80_ = lean_mk_array(v___x_79_, v___x_78_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(uint64_t v_h_81_, lean_object* v_k_82_, lean_object* v_v_83_, uint64_t v_shift_84_, lean_object* v_x_85_){
_start:
{
switch(lean_obj_tag(v_x_85_))
{
case 0:
{
lean_object* v___x_86_; 
v___x_86_ = lean_alloc_ctor(1, 2, 8);
lean_ctor_set(v___x_86_, 0, v_k_82_);
lean_ctor_set(v___x_86_, 1, v_v_83_);
lean_ctor_set_uint64(v___x_86_, sizeof(void*)*2, v_h_81_);
return v___x_86_;
}
case 1:
{
uint64_t v_hash_87_; lean_object* v_key_88_; lean_object* v_val_89_; uint8_t v___x_90_; 
v_hash_87_ = lean_ctor_get_uint64(v_x_85_, sizeof(void*)*2);
v_key_88_ = lean_ctor_get(v_x_85_, 0);
v_val_89_ = lean_ctor_get(v_x_85_, 1);
v___x_90_ = lean_uint64_dec_eq(v_hash_87_, v_h_81_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; uint64_t v___x_92_; uint64_t v___x_93_; uint64_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_91_ = lean_obj_once(&l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0, &l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0_once, _init_l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0);
v___x_92_ = lean_uint64_shift_right(v_hash_87_, v_shift_84_);
v___x_93_ = 15ULL;
v___x_94_ = lean_uint64_land(v___x_92_, v___x_93_);
v___x_95_ = lean_uint64_to_nat(v___x_94_);
v___x_96_ = lean_array_set(v___x_91_, v___x_95_, v_x_85_);
lean_dec(v___x_95_);
v___x_97_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
v_x_85_ = v___x_97_;
goto _start;
}
else
{
lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_112_; 
lean_inc(v_val_89_);
lean_inc(v_key_88_);
v_isSharedCheck_112_ = !lean_is_exclusive(v_x_85_);
if (v_isSharedCheck_112_ == 0)
{
lean_object* v_unused_113_; lean_object* v_unused_114_; 
v_unused_113_ = lean_ctor_get(v_x_85_, 1);
lean_dec(v_unused_113_);
v_unused_114_ = lean_ctor_get(v_x_85_, 0);
lean_dec(v_unused_114_);
v___x_100_ = v_x_85_;
v_isShared_101_ = v_isSharedCheck_112_;
goto v_resetjp_99_;
}
else
{
lean_dec(v_x_85_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_112_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
uint8_t v___x_102_; 
v___x_102_ = l_Lake_instDecidableEqBuildKey_decEq(v_key_88_, v_k_82_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
lean_del_object(v___x_100_);
v___x_103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_103_, 0, v_k_82_);
lean_ctor_set(v___x_103_, 1, v_v_83_);
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v_key_88_);
lean_ctor_set(v___x_104_, 1, v_val_89_);
v___x_105_ = lean_box(0);
v___x_106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_104_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_103_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = lean_alloc_ctor(2, 1, 8);
lean_ctor_set(v___x_108_, 0, v___x_107_);
lean_ctor_set_uint64(v___x_108_, sizeof(void*)*1, v_h_81_);
return v___x_108_;
}
else
{
lean_object* v___x_110_; 
lean_dec(v_val_89_);
lean_dec(v_key_88_);
if (v_isShared_101_ == 0)
{
lean_ctor_set(v___x_100_, 1, v_v_83_);
lean_ctor_set(v___x_100_, 0, v_k_82_);
v___x_110_ = v___x_100_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_111_; 
v_reuseFailAlloc_111_ = lean_alloc_ctor(1, 2, 8);
lean_ctor_set(v_reuseFailAlloc_111_, 0, v_k_82_);
lean_ctor_set(v_reuseFailAlloc_111_, 1, v_v_83_);
v___x_110_ = v_reuseFailAlloc_111_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
lean_ctor_set_uint64(v___x_110_, sizeof(void*)*2, v_h_81_);
return v___x_110_;
}
}
}
}
}
case 2:
{
uint64_t v_hash_115_; lean_object* v_entries_116_; uint8_t v___x_117_; 
v_hash_115_ = lean_ctor_get_uint64(v_x_85_, sizeof(void*)*1);
v_entries_116_ = lean_ctor_get(v_x_85_, 0);
v___x_117_ = lean_uint64_dec_eq(v_hash_115_, v_h_81_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; uint64_t v___x_119_; uint64_t v___x_120_; uint64_t v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_118_ = lean_obj_once(&l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0, &l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0_once, _init_l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___closed__0);
v___x_119_ = lean_uint64_shift_right(v_hash_115_, v_shift_84_);
v___x_120_ = 15ULL;
v___x_121_ = lean_uint64_land(v___x_119_, v___x_120_);
v___x_122_ = lean_uint64_to_nat(v___x_121_);
v___x_123_ = lean_array_set(v___x_118_, v___x_122_, v_x_85_);
lean_dec(v___x_122_);
v___x_124_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_124_, 0, v___x_123_);
v_x_85_ = v___x_124_;
goto _start;
}
else
{
lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_136_; 
lean_inc(v_entries_116_);
v_isSharedCheck_136_ = !lean_is_exclusive(v_x_85_);
if (v_isSharedCheck_136_ == 0)
{
lean_object* v_unused_137_; 
v_unused_137_ = lean_ctor_get(v_x_85_, 0);
lean_dec(v_unused_137_);
v___x_127_ = v_x_85_;
v_isShared_128_ = v_isSharedCheck_136_;
goto v_resetjp_126_;
}
else
{
lean_dec(v_x_85_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_136_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_134_; 
lean_inc_ref(v_k_82_);
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v_k_82_);
lean_ctor_set(v___x_129_, 1, v_v_83_);
v___x_130_ = lean_box(0);
v___x_131_ = l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg(v_k_82_, v_hash_115_, v_h_81_, v_entries_116_, v___x_130_);
lean_dec_ref(v_k_82_);
v___x_132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_129_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
if (v_isShared_128_ == 0)
{
lean_ctor_set(v___x_127_, 0, v___x_132_);
v___x_134_ = v___x_127_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(2, 1, 8);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v___x_132_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_ctor_set_uint64(v___x_134_, sizeof(void*)*1, v_h_81_);
return v___x_134_;
}
}
}
}
default: 
{
lean_object* v_children_138_; uint64_t v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v_children_138_ = lean_ctor_get(v_x_85_, 0);
v___x_139_ = lean_uint64_shift_right(v_h_81_, v_shift_84_);
v___x_140_ = 15ULL;
v___x_141_ = lean_uint64_land(v___x_139_, v___x_140_);
v___x_142_ = lean_uint64_to_nat(v___x_141_);
v___x_143_ = lean_array_get_size(v_children_138_);
v___x_144_ = lean_nat_dec_lt(v___x_142_, v___x_143_);
if (v___x_144_ == 0)
{
lean_dec(v___x_142_);
lean_dec(v_v_83_);
lean_dec_ref(v_k_82_);
return v_x_85_;
}
else
{
lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_158_; 
lean_inc_ref(v_children_138_);
v_isSharedCheck_158_ = !lean_is_exclusive(v_x_85_);
if (v_isSharedCheck_158_ == 0)
{
lean_object* v_unused_159_; 
v_unused_159_ = lean_ctor_get(v_x_85_, 0);
lean_dec(v_unused_159_);
v___x_146_ = v_x_85_;
v_isShared_147_ = v_isSharedCheck_158_;
goto v_resetjp_145_;
}
else
{
lean_dec(v_x_85_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_158_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
uint64_t v___x_148_; uint64_t v___x_149_; lean_object* v_v_150_; lean_object* v___x_151_; lean_object* v_xs_x27_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_156_; 
v___x_148_ = 4ULL;
v___x_149_ = lean_uint64_add(v_shift_84_, v___x_148_);
v_v_150_ = lean_array_fget(v_children_138_, v___x_142_);
v___x_151_ = lean_box(0);
v_xs_x27_152_ = lean_array_fset(v_children_138_, v___x_142_, v___x_151_);
v___x_153_ = l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(v_h_81_, v_k_82_, v_v_83_, v___x_149_, v_v_150_);
v___x_154_ = lean_array_fset(v_xs_x27_152_, v___x_142_, v___x_153_);
lean_dec(v___x_142_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 0, v___x_154_);
v___x_156_ = v___x_146_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v___x_154_);
v___x_156_ = v_reuseFailAlloc_157_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
return v___x_156_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg___boxed(lean_object* v_h_160_, lean_object* v_k_161_, lean_object* v_v_162_, lean_object* v_shift_163_, lean_object* v_x_164_){
_start:
{
uint64_t v_h_boxed_165_; uint64_t v_shift_boxed_166_; lean_object* v_res_167_; 
v_h_boxed_165_ = lean_unbox_uint64(v_h_160_);
lean_dec_ref(v_h_160_);
v_shift_boxed_166_ = lean_unbox_uint64(v_shift_163_);
lean_dec_ref(v_shift_163_);
v_res_167_ = l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(v_h_boxed_165_, v_k_161_, v_v_162_, v_shift_boxed_166_, v_x_164_);
return v_res_167_;
}
}
static lean_object* _init_l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__3(void){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__2));
v___x_173_ = l_Lake_BuildTrace_nil(v___x_172_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex(lean_object* v_info_180_, lean_object* v_a_181_, lean_object* v_a_182_, lean_object* v_a_183_, lean_object* v_a_184_, lean_object* v_a_185_, lean_object* v_a_186_){
_start:
{
if (lean_obj_tag(v_info_180_) == 0)
{
lean_object* v_package_188_; lean_object* v_target_189_; lean_object* v___x_190_; 
v_package_188_ = lean_ctor_get(v_info_180_, 0);
v_target_189_ = lean_ctor_get(v_info_180_, 1);
v___x_190_ = l_Lake_Package_findTargetDecl_x3f(v_target_189_, v_package_188_);
if (lean_obj_tag(v___x_190_) == 1)
{
lean_object* v___x_192_; uint8_t v_isShared_193_; uint8_t v_isSharedCheck_236_; 
lean_inc(v_target_189_);
lean_inc_ref(v_package_188_);
v_isSharedCheck_236_ = !lean_is_exclusive(v_info_180_);
if (v_isSharedCheck_236_ == 0)
{
lean_object* v_unused_237_; lean_object* v_unused_238_; 
v_unused_237_ = lean_ctor_get(v_info_180_, 1);
lean_dec(v_unused_237_);
v_unused_238_ = lean_ctor_get(v_info_180_, 0);
lean_dec(v_unused_238_);
v___x_192_ = v_info_180_;
v_isShared_193_ = v_isSharedCheck_236_;
goto v_resetjp_191_;
}
else
{
lean_dec(v_info_180_);
v___x_192_ = lean_box(0);
v_isShared_193_ = v_isSharedCheck_236_;
goto v_resetjp_191_;
}
v_resetjp_191_:
{
lean_object* v_val_194_; lean_object* v_name_195_; lean_object* v_kind_196_; lean_object* v_config_197_; uint8_t v___x_198_; 
v_val_194_ = lean_ctor_get(v___x_190_, 0);
lean_inc(v_val_194_);
lean_dec_ref_known(v___x_190_, 1);
v_name_195_ = lean_ctor_get(v_val_194_, 1);
lean_inc(v_name_195_);
v_kind_196_ = lean_ctor_get(v_val_194_, 2);
lean_inc(v_kind_196_);
v_config_197_ = lean_ctor_get(v_val_194_, 3);
lean_inc(v_config_197_);
lean_dec(v_val_194_);
v___x_198_ = l_Lean_Name_isAnonymous(v_kind_196_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; uint8_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_208_; 
lean_dec(v_target_189_);
lean_dec_ref(v_a_181_);
v___x_199_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_199_, 0, v_package_188_);
lean_ctor_set(v___x_199_, 1, v_name_195_);
lean_ctor_set(v___x_199_, 2, v_config_197_);
v___x_200_ = lean_unsigned_to_nat(0u);
v___x_201_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__0));
v___x_202_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__1));
v___x_203_ = 0;
v___x_204_ = lean_obj_once(&l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__3, &l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__3_once, _init_l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__3);
v___x_205_ = lean_unsigned_to_nat(8u);
v___x_206_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_206_, 0, v___x_201_);
lean_ctor_set(v___x_206_, 1, v___x_204_);
lean_ctor_set(v___x_206_, 2, v___x_200_);
lean_ctor_set(v___x_206_, 3, v___x_205_);
lean_ctor_set(v___x_206_, 4, v___x_200_);
lean_ctor_set_uint8(v___x_206_, sizeof(void*)*5, v___x_203_);
lean_ctor_set_uint8(v___x_206_, sizeof(void*)*5 + 1, v___x_198_);
lean_ctor_set_uint8(v___x_206_, sizeof(void*)*5 + 2, v___x_198_);
lean_ctor_set_uint8(v___x_206_, sizeof(void*)*5 + 3, v___x_198_);
if (v_isShared_193_ == 0)
{
lean_ctor_set(v___x_192_, 1, v___x_206_);
lean_ctor_set(v___x_192_, 0, v___x_199_);
v___x_208_ = v___x_192_;
goto v_reusejp_207_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v___x_199_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v___x_206_);
v___x_208_ = v_reuseFailAlloc_212_;
goto v_reusejp_207_;
}
v_reusejp_207_:
{
lean_object* v___x_209_; lean_object* v_job_210_; lean_object* v___x_211_; 
v___x_209_ = lean_task_pure(v___x_208_);
v_job_210_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_job_210_, 0, v___x_209_);
lean_ctor_set(v_job_210_, 1, v_kind_196_);
lean_ctor_set(v_job_210_, 2, v___x_202_);
lean_ctor_set_uint8(v_job_210_, sizeof(void*)*3, v___x_198_);
v___x_211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_211_, 0, v_job_210_);
lean_ctor_set(v___x_211_, 1, v_a_186_);
return v___x_211_;
}
}
else
{
lean_object* v_keyName_213_; lean_object* v_fetchFn_214_; lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_234_; 
lean_dec(v_kind_196_);
lean_dec(v_name_195_);
v_keyName_213_ = lean_ctor_get(v_package_188_, 2);
v_fetchFn_214_ = lean_ctor_get(v_config_197_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v_config_197_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; 
v_unused_235_ = lean_ctor_get(v_config_197_, 1);
lean_dec(v_unused_235_);
v___x_216_ = v_config_197_;
v_isShared_217_ = v_isSharedCheck_234_;
goto v_resetjp_215_;
}
else
{
lean_inc(v_fetchFn_214_);
lean_dec(v_config_197_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_234_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v_key_219_; 
lean_inc(v_keyName_213_);
if (v_isShared_217_ == 0)
{
lean_ctor_set_tag(v___x_216_, 3);
lean_ctor_set(v___x_216_, 1, v_target_189_);
lean_ctor_set(v___x_216_, 0, v_keyName_213_);
v_key_219_ = v___x_216_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_keyName_213_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v_target_189_);
v_key_219_ = v_reuseFailAlloc_233_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
lean_object* v___x_220_; uint64_t v___x_221_; uint64_t v___x_222_; lean_object* v___x_223_; 
v___x_220_ = lean_st_ref_get(v_a_184_);
v___x_221_ = l_Lake_instHashableBuildKey_hash(v_key_219_);
v___x_222_ = 0ULL;
v___x_223_ = l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg(v___x_221_, v_key_219_, v___x_222_, v___x_220_);
lean_dec(v___x_220_);
if (lean_obj_tag(v___x_223_) == 0)
{
lean_object* v___x_224_; 
lean_del_object(v___x_192_);
lean_inc_ref(v_a_185_);
lean_inc(v_a_184_);
lean_inc(v_a_183_);
lean_inc(v_a_182_);
v___x_224_ = lean_apply_8(v_fetchFn_214_, v_package_188_, v_a_181_, v_a_182_, v_a_183_, v_a_184_, v_a_185_, v_a_186_, lean_box(0));
if (lean_obj_tag(v___x_224_) == 0)
{
lean_object* v_a_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v_a_225_ = lean_ctor_get(v___x_224_, 0);
lean_inc(v_a_225_);
v___x_226_ = lean_st_ref_take(v_a_184_);
v___x_227_ = l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(v___x_221_, v_key_219_, v_a_225_, v___x_222_, v___x_226_);
v___x_228_ = lean_st_ref_put(v_a_184_, v___x_227_);
return v___x_224_;
}
else
{
lean_dec_ref(v_key_219_);
return v___x_224_;
}
}
else
{
lean_object* v_val_229_; lean_object* v___x_231_; 
lean_dec_ref(v_key_219_);
lean_dec_ref(v_fetchFn_214_);
lean_dec_ref(v_package_188_);
lean_dec_ref(v_a_181_);
v_val_229_ = lean_ctor_get(v___x_223_, 0);
lean_inc(v_val_229_);
lean_dec_ref_known(v___x_223_, 1);
if (v_isShared_193_ == 0)
{
lean_ctor_set(v___x_192_, 1, v_a_186_);
lean_ctor_set(v___x_192_, 0, v_val_229_);
v___x_231_ = v___x_192_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v_val_229_);
lean_ctor_set(v_reuseFailAlloc_232_, 1, v_a_186_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
return v___x_231_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
lean_dec(v___x_190_);
lean_dec_ref(v_a_181_);
v___x_239_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__4));
v___x_240_ = l_Lake_BuildInfo_key(v_info_180_);
v___x_241_ = l_Lake_BuildKey_toString(v___x_240_);
v___x_242_ = lean_string_append(v___x_239_, v___x_241_);
lean_dec_ref(v___x_241_);
v___x_243_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__5));
v___x_244_ = lean_string_append(v___x_242_, v___x_243_);
v___x_245_ = 3;
v___x_246_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1, v___x_245_);
v___x_247_ = lean_array_get_size(v_a_186_);
v___x_248_ = lean_array_push(v_a_186_, v___x_246_);
v___x_249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_247_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
return v___x_249_;
}
}
else
{
lean_object* v_toContext_250_; lean_object* v_target_251_; lean_object* v_kind_252_; lean_object* v_data_253_; lean_object* v_facet_254_; lean_object* v_facetConfigs_255_; lean_object* v___x_256_; 
v_toContext_250_ = lean_ctor_get(v_a_185_, 1);
v_target_251_ = lean_ctor_get(v_info_180_, 0);
v_kind_252_ = lean_ctor_get(v_info_180_, 1);
v_data_253_ = lean_ctor_get(v_info_180_, 2);
v_facet_254_ = lean_ctor_get(v_info_180_, 3);
v_facetConfigs_255_ = lean_ctor_get(v_toContext_250_, 6);
v___x_256_ = l_Lake_FacetConfigMap_get_x3f(v_facet_254_, v_facetConfigs_255_);
if (lean_obj_tag(v___x_256_) == 1)
{
lean_object* v_val_257_; lean_object* v_kind_258_; lean_object* v_fetchFn_259_; uint8_t v_memoize_260_; uint8_t v___x_261_; 
lean_inc(v_kind_252_);
v_val_257_ = lean_ctor_get(v___x_256_, 0);
lean_inc(v_val_257_);
lean_dec_ref_known(v___x_256_, 1);
v_kind_258_ = lean_ctor_get(v_val_257_, 0);
lean_inc(v_kind_258_);
v_fetchFn_259_ = lean_ctor_get(v_val_257_, 1);
lean_inc_ref(v_fetchFn_259_);
v_memoize_260_ = lean_ctor_get_uint8(v_val_257_, sizeof(void*)*4 + 1);
lean_dec(v_val_257_);
v___x_261_ = lean_name_eq(v_kind_258_, v_kind_252_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; uint8_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; uint8_t v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
lean_dec_ref(v_fetchFn_259_);
lean_dec_ref(v_a_181_);
v___x_262_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__4));
v___x_263_ = l_Lake_BuildInfo_key(v_info_180_);
v___x_264_ = l_Lake_BuildKey_toString(v___x_263_);
v___x_265_ = lean_string_append(v___x_262_, v___x_264_);
lean_dec_ref(v___x_264_);
v___x_266_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__6));
v___x_267_ = lean_string_append(v___x_265_, v___x_266_);
v___x_268_ = 1;
v___x_269_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_252_, v___x_268_);
v___x_270_ = lean_string_append(v___x_267_, v___x_269_);
lean_dec_ref(v___x_269_);
v___x_271_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__7));
v___x_272_ = lean_string_append(v___x_270_, v___x_271_);
v___x_273_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_258_, v___x_268_);
v___x_274_ = lean_string_append(v___x_272_, v___x_273_);
lean_dec_ref(v___x_273_);
v___x_275_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__8));
v___x_276_ = lean_string_append(v___x_274_, v___x_275_);
v___x_277_ = 3;
v___x_278_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_278_, 0, v___x_276_);
lean_ctor_set_uint8(v___x_278_, sizeof(void*)*1, v___x_277_);
v___x_279_ = lean_array_get_size(v_a_186_);
v___x_280_ = lean_array_push(v_a_186_, v___x_278_);
v___x_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_279_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
return v___x_281_;
}
else
{
lean_inc(v_facet_254_);
lean_inc(v_data_253_);
lean_inc_ref(v_target_251_);
lean_dec(v_kind_258_);
lean_dec(v_kind_252_);
lean_dec_ref_known(v_info_180_, 4);
if (v_memoize_260_ == 0)
{
lean_object* v___x_282_; 
lean_dec(v_facet_254_);
lean_dec_ref(v_target_251_);
lean_inc_ref(v_a_185_);
lean_inc(v_a_184_);
lean_inc(v_a_183_);
lean_inc(v_a_182_);
v___x_282_ = lean_apply_8(v_fetchFn_259_, v_data_253_, v_a_181_, v_a_182_, v_a_183_, v_a_184_, v_a_185_, v_a_186_, lean_box(0));
return v___x_282_;
}
else
{
lean_object* v___x_283_; lean_object* v___x_284_; uint64_t v___x_285_; uint64_t v___x_286_; lean_object* v___x_287_; 
v___x_283_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_283_, 0, v_target_251_);
lean_ctor_set(v___x_283_, 1, v_facet_254_);
v___x_284_ = lean_st_ref_get(v_a_184_);
v___x_285_ = l_Lake_instHashableBuildKey_hash(v___x_283_);
v___x_286_ = 0ULL;
v___x_287_ = l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg(v___x_285_, v___x_283_, v___x_286_, v___x_284_);
lean_dec(v___x_284_);
if (lean_obj_tag(v___x_287_) == 0)
{
lean_object* v___x_288_; 
lean_inc_ref(v_a_185_);
lean_inc(v_a_184_);
lean_inc(v_a_183_);
lean_inc(v_a_182_);
v___x_288_ = lean_apply_8(v_fetchFn_259_, v_data_253_, v_a_181_, v_a_182_, v_a_183_, v_a_184_, v_a_185_, v_a_186_, lean_box(0));
if (lean_obj_tag(v___x_288_) == 0)
{
lean_object* v_a_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v_a_289_ = lean_ctor_get(v___x_288_, 0);
lean_inc(v_a_289_);
v___x_290_ = lean_st_ref_take(v_a_184_);
v___x_291_ = l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(v___x_285_, v___x_283_, v_a_289_, v___x_286_, v___x_290_);
v___x_292_ = lean_st_ref_put(v_a_184_, v___x_291_);
return v___x_288_;
}
else
{
lean_dec_ref_known(v___x_283_, 2);
return v___x_288_;
}
}
else
{
lean_object* v_val_293_; lean_object* v___x_294_; 
lean_dec_ref_known(v___x_283_, 2);
lean_dec_ref(v_fetchFn_259_);
lean_dec(v_data_253_);
lean_dec_ref(v_a_181_);
v_val_293_ = lean_ctor_get(v___x_287_, 0);
lean_inc(v_val_293_);
lean_dec_ref_known(v___x_287_, 1);
v___x_294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_294_, 0, v_val_293_);
lean_ctor_set(v___x_294_, 1, v_a_186_);
return v___x_294_;
}
}
}
}
else
{
lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; uint8_t v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
lean_inc(v_facet_254_);
lean_dec(v___x_256_);
lean_dec_ref(v_a_181_);
v___x_295_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__4));
v___x_296_ = l_Lake_BuildInfo_key(v_info_180_);
v___x_297_ = l_Lake_BuildKey_toString(v___x_296_);
v___x_298_ = lean_string_append(v___x_295_, v___x_297_);
lean_dec_ref(v___x_297_);
v___x_299_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__9));
v___x_300_ = lean_string_append(v___x_298_, v___x_299_);
v___x_301_ = 1;
v___x_302_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_254_, v___x_301_);
v___x_303_ = lean_string_append(v___x_300_, v___x_302_);
lean_dec_ref(v___x_302_);
v___x_304_ = ((lean_object*)(l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___closed__8));
v___x_305_ = lean_string_append(v___x_303_, v___x_304_);
v___x_306_ = 3;
v___x_307_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_307_, 0, v___x_305_);
lean_ctor_set_uint8(v___x_307_, sizeof(void*)*1, v___x_306_);
v___x_308_ = lean_array_get_size(v_a_186_);
v___x_309_ = lean_array_push(v_a_186_, v___x_307_);
v___x_310_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_308_);
lean_ctor_set(v___x_310_, 1, v___x_309_);
return v___x_310_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recBuildWithIndex___boxed(lean_object* v_info_311_, lean_object* v_a_312_, lean_object* v_a_313_, lean_object* v_a_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
lean_object* v_res_319_; 
v_res_319_ = l___private_Lake_Build_Index_0__Lake_recBuildWithIndex(v_info_311_, v_a_312_, v_a_313_, v_a_314_, v_a_315_, v_a_316_, v_a_317_);
lean_dec_ref(v_a_316_);
lean_dec(v_a_315_);
lean_dec(v_a_314_);
lean_dec(v_a_313_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0(lean_object* v_00_u03b2_320_, lean_object* v_inst_321_, uint64_t v_h_322_, lean_object* v_k_323_, uint64_t v_shift_324_, lean_object* v_x_325_){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___redArg(v_h_322_, v_k_323_, v_shift_324_, v_x_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0___boxed(lean_object* v_00_u03b2_327_, lean_object* v_inst_328_, lean_object* v_h_329_, lean_object* v_k_330_, lean_object* v_shift_331_, lean_object* v_x_332_){
_start:
{
uint64_t v_h_boxed_333_; uint64_t v_shift_boxed_334_; lean_object* v_res_335_; 
v_h_boxed_333_ = lean_unbox_uint64(v_h_329_);
lean_dec_ref(v_h_329_);
v_shift_boxed_334_ = lean_unbox_uint64(v_shift_331_);
lean_dec_ref(v_shift_331_);
v_res_335_ = l_Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0(v_00_u03b2_327_, v_inst_328_, v_h_boxed_333_, v_k_330_, v_shift_boxed_334_, v_x_332_);
lean_dec(v_x_332_);
lean_dec_ref(v_k_330_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1(lean_object* v_00_u03b2_336_, uint64_t v_h_337_, lean_object* v_k_338_, lean_object* v_v_339_, uint64_t v_shift_340_, lean_object* v_x_341_){
_start:
{
lean_object* v___x_342_; 
v___x_342_ = l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___redArg(v_h_337_, v_k_338_, v_v_339_, v_shift_340_, v_x_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1___boxed(lean_object* v_00_u03b2_343_, lean_object* v_h_344_, lean_object* v_k_345_, lean_object* v_v_346_, lean_object* v_shift_347_, lean_object* v_x_348_){
_start:
{
uint64_t v_h_boxed_349_; uint64_t v_shift_boxed_350_; lean_object* v_res_351_; 
v_h_boxed_349_ = lean_unbox_uint64(v_h_344_);
lean_dec_ref(v_h_344_);
v_shift_boxed_350_ = lean_unbox_uint64(v_shift_347_);
lean_dec_ref(v_shift_347_);
v_res_351_ = l_Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1(v_00_u03b2_343_, v_h_boxed_349_, v_k_345_, v_v_346_, v_shift_boxed_350_, v_x_348_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0(lean_object* v_00_u03b2_352_, lean_object* v_inst_353_, lean_object* v_k_354_, lean_object* v_x_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___redArg(v_k_354_, v_x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0___boxed(lean_object* v_00_u03b2_357_, lean_object* v_inst_358_, lean_object* v_k_359_, lean_object* v_x_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lake_DPHashMap_Node_findCollision_x3f___at___00Lake_DPHashMap_Node_get_x3f___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__0_spec__0(v_00_u03b2_357_, v_inst_358_, v_k_359_, v_x_360_);
lean_dec(v_x_360_);
lean_dec_ref(v_k_359_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2(lean_object* v_00_u03b2_362_, lean_object* v_k_363_, uint64_t v_hash_364_, uint64_t v_h_365_, lean_object* v_a_366_, lean_object* v_a_367_){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___redArg(v_k_363_, v_hash_364_, v_h_365_, v_a_366_, v_a_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2___boxed(lean_object* v_00_u03b2_369_, lean_object* v_k_370_, lean_object* v_hash_371_, lean_object* v_h_372_, lean_object* v_a_373_, lean_object* v_a_374_){
_start:
{
uint64_t v_hash_27696__boxed_375_; uint64_t v_h_boxed_376_; lean_object* v_res_377_; 
v_hash_27696__boxed_375_ = lean_unbox_uint64(v_hash_371_);
lean_dec_ref(v_hash_371_);
v_h_boxed_376_ = lean_unbox_uint64(v_h_372_);
lean_dec_ref(v_h_372_);
v_res_377_ = l_List_filterTR_loop___at___00Lake_DPHashMap_Node_insert___at___00__private_Lake_Build_Index_0__Lake_recBuildWithIndex_spec__1_spec__2(v_00_u03b2_369_, v_k_370_, v_hash_27696__boxed_375_, v_h_boxed_376_, v_a_373_, v_a_374_);
lean_dec_ref(v_k_370_);
return v_res_377_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__0(lean_object* v_a_378_, lean_object* v_x_379_){
_start:
{
if (lean_obj_tag(v_x_379_) == 0)
{
uint8_t v___x_380_; 
v___x_380_ = 0;
return v___x_380_;
}
else
{
lean_object* v_head_381_; lean_object* v_tail_382_; uint8_t v___x_383_; 
v_head_381_ = lean_ctor_get(v_x_379_, 0);
v_tail_382_ = lean_ctor_get(v_x_379_, 1);
v___x_383_ = l_Lake_instDecidableEqBuildKey_decEq(v_a_378_, v_head_381_);
if (v___x_383_ == 0)
{
v_x_379_ = v_tail_382_;
goto _start;
}
else
{
return v___x_383_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__0___boxed(lean_object* v_a_385_, lean_object* v_x_386_){
_start:
{
uint8_t v_res_387_; lean_object* v_r_388_; 
v_res_387_ = l_List_elem___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__0(v_a_385_, v_x_386_);
lean_dec(v_x_386_);
lean_dec_ref(v_a_385_);
v_r_388_ = lean_box(v_res_387_);
return v_r_388_;
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__1(lean_object* v___x_389_, uint8_t v___x_390_, lean_object* v_a_391_, lean_object* v_a_392_){
_start:
{
if (lean_obj_tag(v_a_391_) == 0)
{
lean_object* v_fst_393_; lean_object* v_snd_394_; lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_403_; 
v_fst_393_ = lean_ctor_get(v_a_392_, 0);
v_snd_394_ = lean_ctor_get(v_a_392_, 1);
v_isSharedCheck_403_ = !lean_is_exclusive(v_a_392_);
if (v_isSharedCheck_403_ == 0)
{
v___x_396_ = v_a_392_;
v_isShared_397_ = v_isSharedCheck_403_;
goto v_resetjp_395_;
}
else
{
lean_inc(v_snd_394_);
lean_inc(v_fst_393_);
lean_dec(v_a_392_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_403_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_401_; 
v___x_398_ = l_List_reverse___redArg(v_fst_393_);
v___x_399_ = l_List_reverse___redArg(v_snd_394_);
if (v_isShared_397_ == 0)
{
lean_ctor_set(v___x_396_, 1, v___x_399_);
lean_ctor_set(v___x_396_, 0, v___x_398_);
v___x_401_ = v___x_396_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v___x_398_);
lean_ctor_set(v_reuseFailAlloc_402_, 1, v___x_399_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
else
{
lean_object* v_head_404_; lean_object* v_tail_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_427_; 
v_head_404_ = lean_ctor_get(v_a_391_, 0);
v_tail_405_ = lean_ctor_get(v_a_391_, 1);
v_isSharedCheck_427_ = !lean_is_exclusive(v_a_391_);
if (v_isSharedCheck_427_ == 0)
{
v___x_407_ = v_a_391_;
v_isShared_408_ = v_isSharedCheck_427_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_tail_405_);
lean_inc(v_head_404_);
lean_dec(v_a_391_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_427_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v_fst_409_; lean_object* v_snd_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_426_; 
v_fst_409_ = lean_ctor_get(v_a_392_, 0);
v_snd_410_ = lean_ctor_get(v_a_392_, 1);
v_isSharedCheck_426_ = !lean_is_exclusive(v_a_392_);
if (v_isSharedCheck_426_ == 0)
{
v___x_412_ = v_a_392_;
v_isShared_413_ = v_isSharedCheck_426_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_snd_410_);
lean_inc(v_fst_409_);
lean_dec(v_a_392_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_426_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
uint8_t v___x_422_; 
v___x_422_ = l_Lake_instDecidableEqBuildKey_decEq(v_head_404_, v___x_389_);
if (v___x_422_ == 0)
{
if (v___x_390_ == 0)
{
goto v___jp_414_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
lean_del_object(v___x_412_);
lean_del_object(v___x_407_);
v___x_423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_423_, 0, v_head_404_);
lean_ctor_set(v___x_423_, 1, v_fst_409_);
v___x_424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
lean_ctor_set(v___x_424_, 1, v_snd_410_);
v_a_391_ = v_tail_405_;
v_a_392_ = v___x_424_;
goto _start;
}
}
else
{
goto v___jp_414_;
}
v___jp_414_:
{
lean_object* v___x_416_; 
if (v_isShared_408_ == 0)
{
lean_ctor_set(v___x_407_, 1, v_snd_410_);
v___x_416_ = v___x_407_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v_head_404_);
lean_ctor_set(v_reuseFailAlloc_421_, 1, v_snd_410_);
v___x_416_ = v_reuseFailAlloc_421_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_418_; 
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 1, v___x_416_);
v___x_418_ = v___x_412_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v_fst_409_);
lean_ctor_set(v_reuseFailAlloc_420_, 1, v___x_416_);
v___x_418_ = v_reuseFailAlloc_420_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
v_a_391_ = v_tail_405_;
v_a_392_ = v___x_418_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__1___boxed(lean_object* v___x_428_, lean_object* v___x_429_, lean_object* v_a_430_, lean_object* v_a_431_){
_start:
{
uint8_t v___x_3088__boxed_432_; lean_object* v_res_433_; 
v___x_3088__boxed_432_ = lean_unbox(v___x_429_);
v_res_433_ = l_List_partition_loop___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__1(v___x_428_, v___x_3088__boxed_432_, v_a_430_, v_a_431_);
lean_dec_ref(v___x_428_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___lam__0___boxed(lean_object* v___x_434_, lean_object* v_a_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_, lean_object* v___y_439_, lean_object* v___y_440_, lean_object* v___y_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___lam__0(v___x_434_, v_a_435_, v___y_436_, v___y_437_, v___y_438_, v___y_439_, v___y_440_);
lean_dec_ref(v___y_439_);
lean_dec(v___y_438_);
lean_dec(v___y_437_);
lean_dec(v___y_436_);
lean_dec(v___x_434_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(lean_object* v_a_445_, lean_object* v___y_446_, lean_object* v___y_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_){
_start:
{
lean_object* v___x_452_; uint8_t v___x_453_; 
lean_inc_ref(v_a_445_);
v___x_452_ = l_Lake_BuildInfo_key(v_a_445_);
v___x_453_ = l_List_elem___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__0(v___x_452_, v___y_447_);
if (v___x_453_ == 0)
{
lean_object* v___x_454_; lean_object* v___f_455_; lean_object* v___x_456_; 
lean_inc(v___y_447_);
v___x_454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_452_);
lean_ctor_set(v___x_454_, 1, v___y_447_);
lean_inc_ref(v___x_454_);
v___f_455_ = lean_alloc_closure((void*)(l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_455_, 0, v___x_454_);
v___x_456_ = l___private_Lake_Build_Index_0__Lake_recBuildWithIndex(v_a_445_, v___f_455_, v___y_446_, v___x_454_, v___y_448_, v___y_449_, v___y_450_);
lean_dec_ref_known(v___x_454_, 2);
return v___x_456_;
}
else
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v_fst_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_475_; 
lean_dec_ref(v_a_445_);
v___x_457_ = lean_box(0);
v___x_458_ = ((lean_object*)(l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___closed__0));
lean_inc(v___y_447_);
v___x_459_ = l_List_partition_loop___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__1(v___x_452_, v___x_453_, v___y_447_, v___x_458_);
v_fst_460_ = lean_ctor_get(v___x_459_, 0);
v_isSharedCheck_475_ = !lean_is_exclusive(v___x_459_);
if (v_isSharedCheck_475_ == 0)
{
lean_object* v_unused_476_; 
v_unused_476_ = lean_ctor_get(v___x_459_, 1);
lean_dec(v_unused_476_);
v___x_462_ = v___x_459_;
v_isShared_463_ = v_isSharedCheck_475_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_fst_460_);
lean_dec(v___x_459_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_475_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
lean_inc_ref(v___x_452_);
if (v_isShared_463_ == 0)
{
lean_ctor_set_tag(v___x_462_, 1);
lean_ctor_set(v___x_462_, 1, v_fst_460_);
lean_ctor_set(v___x_462_, 0, v___x_452_);
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v___x_452_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_fst_460_);
v___x_465_ = v_reuseFailAlloc_474_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; uint8_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v___x_466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_466_, 0, v___x_452_);
lean_ctor_set(v___x_466_, 1, v___x_457_);
v___x_467_ = l_List_appendTR___redArg(v___x_465_, v___x_466_);
v___x_468_ = l_Lake_buildCycleError(v___x_467_);
v___x_469_ = 3;
v___x_470_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_470_, 0, v___x_468_);
lean_ctor_set_uint8(v___x_470_, sizeof(void*)*1, v___x_469_);
v___x_471_ = lean_array_get_size(v___y_450_);
v___x_472_ = lean_array_push(v___y_450_, v___x_470_);
v___x_473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_471_);
lean_ctor_set(v___x_473_, 1, v___x_472_);
return v___x_473_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___lam__0(lean_object* v___x_477_, lean_object* v_a_478_, lean_object* v___y_479_, lean_object* v___y_480_, lean_object* v___y_481_, lean_object* v___y_482_, lean_object* v___y_483_){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(v_a_478_, v___y_479_, v___x_477_, v___y_481_, v___y_482_, v___y_483_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg___boxed(lean_object* v_a_486_, lean_object* v___y_487_, lean_object* v___y_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_, lean_object* v___y_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(v_a_486_, v___y_487_, v___y_488_, v___y_489_, v___y_490_, v___y_491_);
lean_dec_ref(v___y_490_);
lean_dec(v___y_489_);
lean_dec(v___y_488_);
lean_dec(v___y_487_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recFetchWithIndex(lean_object* v_info_494_, lean_object* v_a_495_, lean_object* v_a_496_, lean_object* v_a_497_, lean_object* v_a_498_, lean_object* v_a_499_){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(v_info_494_, v_a_495_, v_a_496_, v_a_497_, v_a_498_, v_a_499_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Index_0__Lake_recFetchWithIndex___boxed(lean_object* v_info_502_, lean_object* v_a_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l___private_Lake_Build_Index_0__Lake_recFetchWithIndex(v_info_502_, v_a_503_, v_a_504_, v_a_505_, v_a_506_, v_a_507_);
lean_dec_ref(v_a_506_);
lean_dec(v_a_505_);
lean_dec(v_a_504_);
lean_dec(v_a_503_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0(lean_object* v_a_510_, lean_object* v___y_511_, lean_object* v___y_512_, lean_object* v___y_513_, lean_object* v___y_514_, lean_object* v___y_515_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(v_a_510_, v___y_511_, v___y_512_, v___y_513_, v___y_514_, v___y_515_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0___boxed(lean_object* v_a_518_, lean_object* v___y_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l_Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0(v_a_518_, v___y_519_, v___y_520_, v___y_521_, v___y_522_, v___y_523_);
lean_dec_ref(v___y_522_);
lean_dec(v___y_521_);
lean_dec(v___y_520_);
lean_dec(v___y_519_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2(lean_object* v_inst_526_, lean_object* v_a_527_, lean_object* v___y_528_, lean_object* v___y_529_, lean_object* v___y_530_, lean_object* v___y_531_, lean_object* v___y_532_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___redArg(v_a_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2___boxed(lean_object* v_inst_535_, lean_object* v_a_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_, lean_object* v___y_541_, lean_object* v___y_542_){
_start:
{
lean_object* v_res_543_; 
v_res_543_ = l_Lake_recFetch___at___00Lake_recFetchAcyclic___at___00__private_Lake_Build_Index_0__Lake_recFetchWithIndex_spec__0_spec__2(v_inst_535_, v_a_536_, v___y_537_, v___y_538_, v___y_539_, v___y_540_, v___y_541_);
lean_dec_ref(v___y_540_);
lean_dec(v___y_539_);
lean_dec(v___y_538_);
lean_dec(v___y_537_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l_Lake_FetchT_run___redArg(lean_object* v_x_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_){
_start:
{
lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_550_ = ((lean_object*)(l_Lake_FetchT_run___redArg___closed__0));
lean_inc_ref(v_a_549_);
lean_inc(v_a_548_);
lean_inc(v_a_547_);
lean_inc(v_a_546_);
v___x_551_ = lean_apply_5(v_x_545_, v___x_550_, v_a_546_, v_a_547_, v_a_548_, v_a_549_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Lake_FetchT_run___redArg___boxed(lean_object* v_x_552_, lean_object* v_a_553_, lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_Lake_FetchT_run___redArg(v_x_552_, v_a_553_, v_a_554_, v_a_555_, v_a_556_);
lean_dec_ref(v_a_556_);
lean_dec(v_a_555_);
lean_dec(v_a_554_);
lean_dec(v_a_553_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Lake_FetchT_run(lean_object* v_m_558_, lean_object* v_00_u03b1_559_, lean_object* v_x_560_, lean_object* v_a_561_, lean_object* v_a_562_, lean_object* v_a_563_, lean_object* v_a_564_){
_start:
{
lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_565_ = ((lean_object*)(l_Lake_FetchT_run___redArg___closed__0));
lean_inc_ref(v_a_564_);
lean_inc(v_a_563_);
lean_inc(v_a_562_);
lean_inc(v_a_561_);
v___x_566_ = lean_apply_5(v_x_560_, v___x_565_, v_a_561_, v_a_562_, v_a_563_, v_a_564_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Lake_FetchT_run___boxed(lean_object* v_m_567_, lean_object* v_00_u03b1_568_, lean_object* v_x_569_, lean_object* v_a_570_, lean_object* v_a_571_, lean_object* v_a_572_, lean_object* v_a_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l_Lake_FetchT_run(v_m_567_, v_00_u03b1_568_, v_x_569_, v_a_570_, v_a_571_, v_a_572_, v_a_573_);
lean_dec_ref(v_a_573_);
lean_dec(v_a_572_);
lean_dec(v_a_571_);
lean_dec(v_a_570_);
return v_res_574_;
}
}
lean_object* runtime_initialize_Lake_Build_Fetch(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Topological(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_StoreInsts(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Index(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Topological(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_StoreInsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Index(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Fetch(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Topological(uint8_t builtin);
lean_object* initialize_Lake_Util_StoreInsts(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Index(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Topological(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_StoreInsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Index(builtin);
}
#ifdef __cplusplus
}
#endif
