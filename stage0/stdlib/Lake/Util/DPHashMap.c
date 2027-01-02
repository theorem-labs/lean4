// Lean compiler output
// Module: Lake.Util.DPHashMap
// Imports: public import Init.Data.Array.Basic public import Init.Data.UInt.Basic public import Init.NotationExtra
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
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint64_t lean_uint64_add(uint64_t, uint64_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_List_filterTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_empty_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_empty_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_leaf_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_leaf_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_collision_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_collision_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_branch_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_branch_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_childIdx(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_childIdx___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___redArg(lean_object*, uint64_t, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_DPHashMap_Node_split___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_DPHashMap_Node_split___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split___redArg(uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split(lean_object*, lean_object*, uint64_t, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_DPHashMap_Node_insert___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___redArg(lean_object*, uint64_t, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert(lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__6 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__6_value;
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__5 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__5_value;
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__4 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__4_value;
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__3 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__3_value;
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__2 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__2_value;
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__1 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__1_value;
static const lean_closure_object l_Lake_DPHashMap_Node_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__0 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__0_value;
static const lean_ctor_object l_Lake_DPHashMap_Node_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__0_value),((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__1_value)}};
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__7 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Lake_DPHashMap_Node_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__7_value),((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__2_value),((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__3_value),((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__4_value),((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__5_value)}};
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__8 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Lake_DPHashMap_Node_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__8_value),((lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__6_value)}};
static const lean_object* l_Lake_DPHashMap_Node_foldl___redArg___closed__9 = (const lean_object*)&l_Lake_DPHashMap_Node_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_DPHashMap_Node_ctorIdx___impl___redArg(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl(lean_object* v_00_u03ba_5_, lean_object* v_00_u03b2_6_, lean_object* v_x_7_){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_obj_tag_nat(v_x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorIdx___impl___boxed(lean_object* v_00_u03ba_9_, lean_object* v_00_u03b2_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lake_DPHashMap_Node_ctorIdx___impl(v_00_u03ba_9_, v_00_u03b2_10_, v_x_11_);
lean_dec(v_x_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorElim___redArg(lean_object* v_t_13_, lean_object* v_k_14_){
_start:
{
switch(lean_obj_tag(v_t_13_))
{
case 0:
{
return v_k_14_;
}
case 1:
{
uint64_t v_hash_15_; lean_object* v_key_16_; lean_object* v_val_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v_hash_15_ = lean_ctor_get_uint64(v_t_13_, sizeof(void*)*2);
v_key_16_ = lean_ctor_get(v_t_13_, 0);
lean_inc(v_key_16_);
v_val_17_ = lean_ctor_get(v_t_13_, 1);
lean_inc(v_val_17_);
lean_dec_ref_known(v_t_13_, 2);
v___x_18_ = lean_box_uint64(v_hash_15_);
v___x_19_ = lean_apply_3(v_k_14_, v___x_18_, v_key_16_, v_val_17_);
return v___x_19_;
}
case 2:
{
uint64_t v_hash_20_; lean_object* v_entries_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v_hash_20_ = lean_ctor_get_uint64(v_t_13_, sizeof(void*)*1);
v_entries_21_ = lean_ctor_get(v_t_13_, 0);
lean_inc(v_entries_21_);
lean_dec_ref_known(v_t_13_, 1);
v___x_22_ = lean_box_uint64(v_hash_20_);
v___x_23_ = lean_apply_2(v_k_14_, v___x_22_, v_entries_21_);
return v___x_23_;
}
default: 
{
lean_object* v_children_24_; lean_object* v___x_25_; 
v_children_24_ = lean_ctor_get(v_t_13_, 0);
lean_inc_ref(v_children_24_);
lean_dec_ref_known(v_t_13_, 1);
v___x_25_ = lean_apply_1(v_k_14_, v_children_24_);
return v___x_25_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorElim(lean_object* v_00_u03ba_26_, lean_object* v_00_u03b2_27_, lean_object* v_motive__1_28_, lean_object* v_ctorIdx_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_k_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_30_, v_k_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_ctorElim___boxed(lean_object* v_00_u03ba_34_, lean_object* v_00_u03b2_35_, lean_object* v_motive__1_36_, lean_object* v_ctorIdx_37_, lean_object* v_t_38_, lean_object* v_h_39_, lean_object* v_k_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lake_DPHashMap_Node_ctorElim(v_00_u03ba_34_, v_00_u03b2_35_, v_motive__1_36_, v_ctorIdx_37_, v_t_38_, v_h_39_, v_k_40_);
lean_dec(v_ctorIdx_37_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_empty_elim___redArg(lean_object* v_t_42_, lean_object* v_empty_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_42_, v_empty_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_empty_elim(lean_object* v_00_u03ba_45_, lean_object* v_00_u03b2_46_, lean_object* v_motive__1_47_, lean_object* v_t_48_, lean_object* v_h_49_, lean_object* v_empty_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_48_, v_empty_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_leaf_elim___redArg(lean_object* v_t_52_, lean_object* v_leaf_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_52_, v_leaf_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_leaf_elim(lean_object* v_00_u03ba_55_, lean_object* v_00_u03b2_56_, lean_object* v_motive__1_57_, lean_object* v_t_58_, lean_object* v_h_59_, lean_object* v_leaf_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_58_, v_leaf_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_collision_elim___redArg(lean_object* v_t_62_, lean_object* v_collision_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_62_, v_collision_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_collision_elim(lean_object* v_00_u03ba_65_, lean_object* v_00_u03b2_66_, lean_object* v_motive__1_67_, lean_object* v_t_68_, lean_object* v_h_69_, lean_object* v_collision_70_){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_68_, v_collision_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_branch_elim___redArg(lean_object* v_t_72_, lean_object* v_branch_73_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_72_, v_branch_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_branch_elim(lean_object* v_00_u03ba_75_, lean_object* v_00_u03b2_76_, lean_object* v_motive__1_77_, lean_object* v_t_78_, lean_object* v_h_79_, lean_object* v_branch_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = l_Lake_DPHashMap_Node_ctorElim___redArg(v_t_78_, v_branch_80_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_instInhabited___redArg(){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = lean_box(0);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_instInhabited___redArg___boxed(lean_object* v___dummy_84_){
_start:
{
lean_object* v_res_85_; 
v_res_85_ = l_Lake_DPHashMap_Node_instInhabited___redArg();
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_instInhabited(lean_object* v_00_u03ba_86_, lean_object* v_00_u03b2_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_box(0);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_childIdx(uint64_t v_h_89_, uint64_t v_shift_90_){
_start:
{
uint64_t v___x_91_; uint64_t v___x_92_; uint64_t v___x_93_; lean_object* v___x_94_; 
v___x_91_ = lean_uint64_shift_right(v_h_89_, v_shift_90_);
v___x_92_ = 15ULL;
v___x_93_ = lean_uint64_land(v___x_91_, v___x_92_);
v___x_94_ = lean_uint64_to_nat(v___x_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_childIdx___boxed(lean_object* v_h_95_, lean_object* v_shift_96_){
_start:
{
uint64_t v_h_boxed_97_; uint64_t v_shift_boxed_98_; lean_object* v_res_99_; 
v_h_boxed_97_ = lean_unbox_uint64(v_h_95_);
lean_dec_ref(v_h_95_);
v_shift_boxed_98_ = lean_unbox_uint64(v_shift_96_);
lean_dec_ref(v_shift_96_);
v_res_99_ = l_Lake_DPHashMap_Node_childIdx(v_h_boxed_97_, v_shift_boxed_98_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f___redArg(lean_object* v_inst_100_, lean_object* v_k_101_, lean_object* v_x_102_){
_start:
{
if (lean_obj_tag(v_x_102_) == 0)
{
lean_object* v___x_103_; 
lean_dec(v_k_101_);
lean_dec_ref(v_inst_100_);
v___x_103_ = lean_box(0);
return v___x_103_;
}
else
{
lean_object* v_head_104_; lean_object* v_tail_105_; lean_object* v_fst_106_; lean_object* v_snd_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v_head_104_ = lean_ctor_get(v_x_102_, 0);
lean_inc(v_head_104_);
v_tail_105_ = lean_ctor_get(v_x_102_, 1);
lean_inc(v_tail_105_);
lean_dec_ref_known(v_x_102_, 2);
v_fst_106_ = lean_ctor_get(v_head_104_, 0);
lean_inc(v_fst_106_);
v_snd_107_ = lean_ctor_get(v_head_104_, 1);
lean_inc(v_snd_107_);
lean_dec(v_head_104_);
lean_inc_ref(v_inst_100_);
lean_inc(v_k_101_);
v___x_108_ = lean_apply_2(v_inst_100_, v_fst_106_, v_k_101_);
v___x_109_ = lean_unbox(v___x_108_);
if (v___x_109_ == 0)
{
lean_dec(v_snd_107_);
v_x_102_ = v_tail_105_;
goto _start;
}
else
{
lean_object* v___x_111_; 
lean_dec(v_tail_105_);
lean_dec(v_k_101_);
lean_dec_ref(v_inst_100_);
v___x_111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_111_, 0, v_snd_107_);
return v___x_111_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_findCollision_x3f(lean_object* v_00_u03ba_112_, lean_object* v_00_u03b2_113_, lean_object* v_inst_114_, lean_object* v_inst_115_, lean_object* v_k_116_, lean_object* v_x_117_){
_start:
{
lean_object* v___x_118_; 
v___x_118_ = l_Lake_DPHashMap_Node_findCollision_x3f___redArg(v_inst_114_, v_k_116_, v_x_117_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___redArg(lean_object* v_inst_119_, uint64_t v_h_120_, lean_object* v_k_121_, uint64_t v_shift_122_, lean_object* v_x_123_){
_start:
{
switch(lean_obj_tag(v_x_123_))
{
case 0:
{
lean_object* v___x_124_; 
lean_dec(v_k_121_);
lean_dec_ref(v_inst_119_);
v___x_124_ = lean_box(0);
return v___x_124_;
}
case 1:
{
uint64_t v_hash_125_; lean_object* v_key_126_; lean_object* v_val_127_; uint8_t v___x_128_; 
v_hash_125_ = lean_ctor_get_uint64(v_x_123_, sizeof(void*)*2);
v_key_126_ = lean_ctor_get(v_x_123_, 0);
lean_inc(v_key_126_);
v_val_127_ = lean_ctor_get(v_x_123_, 1);
lean_inc(v_val_127_);
lean_dec_ref_known(v_x_123_, 2);
v___x_128_ = lean_uint64_dec_eq(v_hash_125_, v_h_120_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; 
lean_dec(v_val_127_);
lean_dec(v_key_126_);
lean_dec(v_k_121_);
lean_dec_ref(v_inst_119_);
v___x_129_ = lean_box(0);
return v___x_129_;
}
else
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_apply_2(v_inst_119_, v_key_126_, v_k_121_);
v___x_131_ = lean_unbox(v___x_130_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
lean_dec(v_val_127_);
v___x_132_ = lean_box(0);
return v___x_132_;
}
else
{
lean_object* v___x_133_; 
v___x_133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_133_, 0, v_val_127_);
return v___x_133_;
}
}
}
case 2:
{
uint64_t v_hash_134_; lean_object* v_entries_135_; uint8_t v___x_136_; 
v_hash_134_ = lean_ctor_get_uint64(v_x_123_, sizeof(void*)*1);
v_entries_135_ = lean_ctor_get(v_x_123_, 0);
lean_inc(v_entries_135_);
lean_dec_ref_known(v_x_123_, 1);
v___x_136_ = lean_uint64_dec_eq(v_hash_134_, v_h_120_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; 
lean_dec(v_entries_135_);
lean_dec(v_k_121_);
lean_dec_ref(v_inst_119_);
v___x_137_ = lean_box(0);
return v___x_137_;
}
else
{
lean_object* v___x_138_; 
v___x_138_ = l_Lake_DPHashMap_Node_findCollision_x3f___redArg(v_inst_119_, v_k_121_, v_entries_135_);
return v___x_138_;
}
}
default: 
{
lean_object* v_children_139_; lean_object* v___x_140_; uint64_t v___x_141_; uint64_t v___x_142_; uint64_t v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v_children_139_ = lean_ctor_get(v_x_123_, 0);
lean_inc_ref(v_children_139_);
lean_dec_ref_known(v_x_123_, 1);
v___x_140_ = lean_box(0);
v___x_141_ = 4ULL;
v___x_142_ = lean_uint64_add(v_shift_122_, v___x_141_);
v___x_143_ = lean_uint64_shift_right(v_h_120_, v_shift_122_);
v___x_144_ = 15ULL;
v___x_145_ = lean_uint64_land(v___x_143_, v___x_144_);
v___x_146_ = lean_uint64_to_nat(v___x_145_);
v___x_147_ = lean_array_get(v___x_140_, v_children_139_, v___x_146_);
lean_dec(v___x_146_);
lean_dec_ref(v_children_139_);
v_shift_122_ = v___x_142_;
v_x_123_ = v___x_147_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___redArg___boxed(lean_object* v_inst_149_, lean_object* v_h_150_, lean_object* v_k_151_, lean_object* v_shift_152_, lean_object* v_x_153_){
_start:
{
uint64_t v_h_boxed_154_; uint64_t v_shift_boxed_155_; lean_object* v_res_156_; 
v_h_boxed_154_ = lean_unbox_uint64(v_h_150_);
lean_dec_ref(v_h_150_);
v_shift_boxed_155_ = lean_unbox_uint64(v_shift_152_);
lean_dec_ref(v_shift_152_);
v_res_156_ = l_Lake_DPHashMap_Node_get_x3f___redArg(v_inst_149_, v_h_boxed_154_, v_k_151_, v_shift_boxed_155_, v_x_153_);
return v_res_156_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f(lean_object* v_00_u03ba_157_, lean_object* v_00_u03b2_158_, lean_object* v_inst_159_, lean_object* v_inst_160_, uint64_t v_h_161_, lean_object* v_k_162_, uint64_t v_shift_163_, lean_object* v_x_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = l_Lake_DPHashMap_Node_get_x3f___redArg(v_inst_159_, v_h_161_, v_k_162_, v_shift_163_, v_x_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_get_x3f___boxed(lean_object* v_00_u03ba_166_, lean_object* v_00_u03b2_167_, lean_object* v_inst_168_, lean_object* v_inst_169_, lean_object* v_h_170_, lean_object* v_k_171_, lean_object* v_shift_172_, lean_object* v_x_173_){
_start:
{
uint64_t v_h_boxed_174_; uint64_t v_shift_boxed_175_; lean_object* v_res_176_; 
v_h_boxed_174_ = lean_unbox_uint64(v_h_170_);
lean_dec_ref(v_h_170_);
v_shift_boxed_175_ = lean_unbox_uint64(v_shift_172_);
lean_dec_ref(v_shift_172_);
v_res_176_ = l_Lake_DPHashMap_Node_get_x3f(v_00_u03ba_166_, v_00_u03b2_167_, v_inst_168_, v_inst_169_, v_h_boxed_174_, v_k_171_, v_shift_boxed_175_, v_x_173_);
return v_res_176_;
}
}
static lean_object* _init_l_Lake_DPHashMap_Node_split___redArg___closed__0(void){
_start:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_177_ = lean_box(0);
v___x_178_ = lean_unsigned_to_nat(16u);
v___x_179_ = lean_mk_array(v___x_178_, v___x_177_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split___redArg(uint64_t v_h_180_, uint64_t v_shift_181_, lean_object* v_n_182_){
_start:
{
lean_object* v___x_183_; uint64_t v___x_184_; uint64_t v___x_185_; uint64_t v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_183_ = lean_obj_once(&l_Lake_DPHashMap_Node_split___redArg___closed__0, &l_Lake_DPHashMap_Node_split___redArg___closed__0_once, _init_l_Lake_DPHashMap_Node_split___redArg___closed__0);
v___x_184_ = lean_uint64_shift_right(v_h_180_, v_shift_181_);
v___x_185_ = 15ULL;
v___x_186_ = lean_uint64_land(v___x_184_, v___x_185_);
v___x_187_ = lean_uint64_to_nat(v___x_186_);
v___x_188_ = lean_array_set(v___x_183_, v___x_187_, v_n_182_);
lean_dec(v___x_187_);
v___x_189_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_189_, 0, v___x_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split___redArg___boxed(lean_object* v_h_190_, lean_object* v_shift_191_, lean_object* v_n_192_){
_start:
{
uint64_t v_h_boxed_193_; uint64_t v_shift_boxed_194_; lean_object* v_res_195_; 
v_h_boxed_193_ = lean_unbox_uint64(v_h_190_);
lean_dec_ref(v_h_190_);
v_shift_boxed_194_ = lean_unbox_uint64(v_shift_191_);
lean_dec_ref(v_shift_191_);
v_res_195_ = l_Lake_DPHashMap_Node_split___redArg(v_h_boxed_193_, v_shift_boxed_194_, v_n_192_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split(lean_object* v_00_u03ba_196_, lean_object* v_00_u03b2_197_, uint64_t v_h_198_, uint64_t v_shift_199_, lean_object* v_n_200_){
_start:
{
lean_object* v___x_201_; uint64_t v___x_202_; uint64_t v___x_203_; uint64_t v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_201_ = lean_obj_once(&l_Lake_DPHashMap_Node_split___redArg___closed__0, &l_Lake_DPHashMap_Node_split___redArg___closed__0_once, _init_l_Lake_DPHashMap_Node_split___redArg___closed__0);
v___x_202_ = lean_uint64_shift_right(v_h_198_, v_shift_199_);
v___x_203_ = 15ULL;
v___x_204_ = lean_uint64_land(v___x_202_, v___x_203_);
v___x_205_ = lean_uint64_to_nat(v___x_204_);
v___x_206_ = lean_array_set(v___x_201_, v___x_205_, v_n_200_);
lean_dec(v___x_205_);
v___x_207_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_split___boxed(lean_object* v_00_u03ba_208_, lean_object* v_00_u03b2_209_, lean_object* v_h_210_, lean_object* v_shift_211_, lean_object* v_n_212_){
_start:
{
uint64_t v_h_boxed_213_; uint64_t v_shift_boxed_214_; lean_object* v_res_215_; 
v_h_boxed_213_ = lean_unbox_uint64(v_h_210_);
lean_dec_ref(v_h_210_);
v_shift_boxed_214_ = lean_unbox_uint64(v_shift_211_);
lean_dec_ref(v_shift_211_);
v_res_215_ = l_Lake_DPHashMap_Node_split(v_00_u03ba_208_, v_00_u03b2_209_, v_h_boxed_213_, v_shift_boxed_214_, v_n_212_);
return v_res_215_;
}
}
LEAN_EXPORT uint8_t l_Lake_DPHashMap_Node_insert___redArg___lam__0(lean_object* v_inst_216_, lean_object* v_k_217_, uint8_t v___x_218_, lean_object* v_e_219_){
_start:
{
lean_object* v_fst_220_; lean_object* v___x_221_; uint8_t v___x_222_; 
v_fst_220_ = lean_ctor_get(v_e_219_, 0);
lean_inc(v_fst_220_);
lean_dec_ref(v_e_219_);
v___x_221_ = lean_apply_2(v_inst_216_, v_fst_220_, v_k_217_);
v___x_222_ = lean_unbox(v___x_221_);
if (v___x_222_ == 0)
{
return v___x_218_;
}
else
{
uint8_t v___x_223_; 
v___x_223_ = 0;
return v___x_223_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___redArg___lam__0___boxed(lean_object* v_inst_224_, lean_object* v_k_225_, lean_object* v___x_226_, lean_object* v_e_227_){
_start:
{
uint8_t v___x_236__boxed_228_; uint8_t v_res_229_; lean_object* v_r_230_; 
v___x_236__boxed_228_ = lean_unbox(v___x_226_);
v_res_229_ = l_Lake_DPHashMap_Node_insert___redArg___lam__0(v_inst_224_, v_k_225_, v___x_236__boxed_228_, v_e_227_);
v_r_230_ = lean_box(v_res_229_);
return v_r_230_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___redArg(lean_object* v_inst_231_, uint64_t v_h_232_, lean_object* v_k_233_, lean_object* v_v_234_, uint64_t v_shift_235_, lean_object* v_x_236_){
_start:
{
switch(lean_obj_tag(v_x_236_))
{
case 0:
{
lean_object* v___x_237_; 
lean_dec_ref(v_inst_231_);
v___x_237_ = lean_alloc_ctor(1, 2, 8);
lean_ctor_set(v___x_237_, 0, v_k_233_);
lean_ctor_set(v___x_237_, 1, v_v_234_);
lean_ctor_set_uint64(v___x_237_, sizeof(void*)*2, v_h_232_);
return v___x_237_;
}
case 1:
{
uint64_t v_hash_238_; lean_object* v_key_239_; lean_object* v_val_240_; uint8_t v___x_241_; 
v_hash_238_ = lean_ctor_get_uint64(v_x_236_, sizeof(void*)*2);
v_key_239_ = lean_ctor_get(v_x_236_, 0);
v_val_240_ = lean_ctor_get(v_x_236_, 1);
v___x_241_ = lean_uint64_dec_eq(v_hash_238_, v_h_232_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; uint64_t v___x_243_; uint64_t v___x_244_; uint64_t v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_242_ = lean_obj_once(&l_Lake_DPHashMap_Node_split___redArg___closed__0, &l_Lake_DPHashMap_Node_split___redArg___closed__0_once, _init_l_Lake_DPHashMap_Node_split___redArg___closed__0);
v___x_243_ = lean_uint64_shift_right(v_hash_238_, v_shift_235_);
v___x_244_ = 15ULL;
v___x_245_ = lean_uint64_land(v___x_243_, v___x_244_);
v___x_246_ = lean_uint64_to_nat(v___x_245_);
v___x_247_ = lean_array_set(v___x_242_, v___x_246_, v_x_236_);
lean_dec(v___x_246_);
v___x_248_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
v_x_236_ = v___x_248_;
goto _start;
}
else
{
lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_264_; 
lean_inc(v_val_240_);
lean_inc(v_key_239_);
v_isSharedCheck_264_ = !lean_is_exclusive(v_x_236_);
if (v_isSharedCheck_264_ == 0)
{
lean_object* v_unused_265_; lean_object* v_unused_266_; 
v_unused_265_ = lean_ctor_get(v_x_236_, 1);
lean_dec(v_unused_265_);
v_unused_266_ = lean_ctor_get(v_x_236_, 0);
lean_dec(v_unused_266_);
v___x_251_ = v_x_236_;
v_isShared_252_ = v_isSharedCheck_264_;
goto v_resetjp_250_;
}
else
{
lean_dec(v_x_236_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_264_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_253_; uint8_t v___x_254_; 
lean_inc(v_k_233_);
lean_inc(v_key_239_);
v___x_253_ = lean_apply_2(v_inst_231_, v_key_239_, v_k_233_);
v___x_254_ = lean_unbox(v___x_253_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
lean_del_object(v___x_251_);
v___x_255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_255_, 0, v_k_233_);
lean_ctor_set(v___x_255_, 1, v_v_234_);
v___x_256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_256_, 0, v_key_239_);
lean_ctor_set(v___x_256_, 1, v_val_240_);
v___x_257_ = lean_box(0);
v___x_258_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_258_, 0, v___x_256_);
lean_ctor_set(v___x_258_, 1, v___x_257_);
v___x_259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_255_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
v___x_260_ = lean_alloc_ctor(2, 1, 8);
lean_ctor_set(v___x_260_, 0, v___x_259_);
lean_ctor_set_uint64(v___x_260_, sizeof(void*)*1, v_h_232_);
return v___x_260_;
}
else
{
lean_object* v___x_262_; 
lean_dec(v_val_240_);
lean_dec(v_key_239_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v_v_234_);
lean_ctor_set(v___x_251_, 0, v_k_233_);
v___x_262_ = v___x_251_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_263_; 
v_reuseFailAlloc_263_ = lean_alloc_ctor(1, 2, 8);
lean_ctor_set(v_reuseFailAlloc_263_, 0, v_k_233_);
lean_ctor_set(v_reuseFailAlloc_263_, 1, v_v_234_);
v___x_262_ = v_reuseFailAlloc_263_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_ctor_set_uint64(v___x_262_, sizeof(void*)*2, v_h_232_);
return v___x_262_;
}
}
}
}
}
case 2:
{
uint64_t v_hash_267_; lean_object* v_entries_268_; uint8_t v___x_269_; 
v_hash_267_ = lean_ctor_get_uint64(v_x_236_, sizeof(void*)*1);
v_entries_268_ = lean_ctor_get(v_x_236_, 0);
v___x_269_ = lean_uint64_dec_eq(v_hash_267_, v_h_232_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; uint64_t v___x_271_; uint64_t v___x_272_; uint64_t v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_270_ = lean_obj_once(&l_Lake_DPHashMap_Node_split___redArg___closed__0, &l_Lake_DPHashMap_Node_split___redArg___closed__0_once, _init_l_Lake_DPHashMap_Node_split___redArg___closed__0);
v___x_271_ = lean_uint64_shift_right(v_hash_267_, v_shift_235_);
v___x_272_ = 15ULL;
v___x_273_ = lean_uint64_land(v___x_271_, v___x_272_);
v___x_274_ = lean_uint64_to_nat(v___x_273_);
v___x_275_ = lean_array_set(v___x_270_, v___x_274_, v_x_236_);
lean_dec(v___x_274_);
v___x_276_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_276_, 0, v___x_275_);
v_x_236_ = v___x_276_;
goto _start;
}
else
{
lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_290_; 
lean_inc(v_entries_268_);
v_isSharedCheck_290_ = !lean_is_exclusive(v_x_236_);
if (v_isSharedCheck_290_ == 0)
{
lean_object* v_unused_291_; 
v_unused_291_ = lean_ctor_get(v_x_236_, 0);
lean_dec(v_unused_291_);
v___x_279_ = v_x_236_;
v_isShared_280_ = v_isSharedCheck_290_;
goto v_resetjp_278_;
}
else
{
lean_dec(v_x_236_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_290_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_281_; lean_object* v___f_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_288_; 
v___x_281_ = lean_box(v___x_269_);
lean_inc(v_k_233_);
v___f_282_ = lean_alloc_closure((void*)(l_Lake_DPHashMap_Node_insert___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_282_, 0, v_inst_231_);
lean_closure_set(v___f_282_, 1, v_k_233_);
lean_closure_set(v___f_282_, 2, v___x_281_);
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v_k_233_);
lean_ctor_set(v___x_283_, 1, v_v_234_);
v___x_284_ = lean_box(0);
v___x_285_ = l_List_filterTR_loop___redArg(v___f_282_, v_entries_268_, v___x_284_);
v___x_286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_286_, 0, v___x_283_);
lean_ctor_set(v___x_286_, 1, v___x_285_);
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 0, v___x_286_);
v___x_288_ = v___x_279_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(2, 1, 8);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v___x_286_);
v___x_288_ = v_reuseFailAlloc_289_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
lean_ctor_set_uint64(v___x_288_, sizeof(void*)*1, v_h_232_);
return v___x_288_;
}
}
}
}
default: 
{
lean_object* v_children_292_; uint64_t v___x_293_; uint64_t v___x_294_; uint64_t v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; 
v_children_292_ = lean_ctor_get(v_x_236_, 0);
v___x_293_ = lean_uint64_shift_right(v_h_232_, v_shift_235_);
v___x_294_ = 15ULL;
v___x_295_ = lean_uint64_land(v___x_293_, v___x_294_);
v___x_296_ = lean_uint64_to_nat(v___x_295_);
v___x_297_ = lean_array_get_size(v_children_292_);
v___x_298_ = lean_nat_dec_lt(v___x_296_, v___x_297_);
if (v___x_298_ == 0)
{
lean_dec(v___x_296_);
lean_dec(v_v_234_);
lean_dec(v_k_233_);
lean_dec_ref(v_inst_231_);
return v_x_236_;
}
else
{
lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_312_; 
lean_inc_ref(v_children_292_);
v_isSharedCheck_312_ = !lean_is_exclusive(v_x_236_);
if (v_isSharedCheck_312_ == 0)
{
lean_object* v_unused_313_; 
v_unused_313_ = lean_ctor_get(v_x_236_, 0);
lean_dec(v_unused_313_);
v___x_300_ = v_x_236_;
v_isShared_301_ = v_isSharedCheck_312_;
goto v_resetjp_299_;
}
else
{
lean_dec(v_x_236_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_312_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
uint64_t v___x_302_; uint64_t v___x_303_; lean_object* v_v_304_; lean_object* v___x_305_; lean_object* v_xs_x27_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_310_; 
v___x_302_ = 4ULL;
v___x_303_ = lean_uint64_add(v_shift_235_, v___x_302_);
v_v_304_ = lean_array_fget(v_children_292_, v___x_296_);
v___x_305_ = lean_box(0);
v_xs_x27_306_ = lean_array_fset(v_children_292_, v___x_296_, v___x_305_);
v___x_307_ = l_Lake_DPHashMap_Node_insert___redArg(v_inst_231_, v_h_232_, v_k_233_, v_v_234_, v___x_303_, v_v_304_);
v___x_308_ = lean_array_fset(v_xs_x27_306_, v___x_296_, v___x_307_);
lean_dec(v___x_296_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 0, v___x_308_);
v___x_310_ = v___x_300_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v___x_308_);
v___x_310_ = v_reuseFailAlloc_311_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
return v___x_310_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___redArg___boxed(lean_object* v_inst_314_, lean_object* v_h_315_, lean_object* v_k_316_, lean_object* v_v_317_, lean_object* v_shift_318_, lean_object* v_x_319_){
_start:
{
uint64_t v_h_boxed_320_; uint64_t v_shift_boxed_321_; lean_object* v_res_322_; 
v_h_boxed_320_ = lean_unbox_uint64(v_h_315_);
lean_dec_ref(v_h_315_);
v_shift_boxed_321_ = lean_unbox_uint64(v_shift_318_);
lean_dec_ref(v_shift_318_);
v_res_322_ = l_Lake_DPHashMap_Node_insert___redArg(v_inst_314_, v_h_boxed_320_, v_k_316_, v_v_317_, v_shift_boxed_321_, v_x_319_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert(lean_object* v_00_u03ba_323_, lean_object* v_00_u03b2_324_, lean_object* v_inst_325_, uint64_t v_h_326_, lean_object* v_k_327_, lean_object* v_v_328_, uint64_t v_shift_329_, lean_object* v_x_330_){
_start:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lake_DPHashMap_Node_insert___redArg(v_inst_325_, v_h_326_, v_k_327_, v_v_328_, v_shift_329_, v_x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_insert___boxed(lean_object* v_00_u03ba_332_, lean_object* v_00_u03b2_333_, lean_object* v_inst_334_, lean_object* v_h_335_, lean_object* v_k_336_, lean_object* v_v_337_, lean_object* v_shift_338_, lean_object* v_x_339_){
_start:
{
uint64_t v_h_boxed_340_; uint64_t v_shift_boxed_341_; lean_object* v_res_342_; 
v_h_boxed_340_ = lean_unbox_uint64(v_h_335_);
lean_dec_ref(v_h_335_);
v_shift_boxed_341_ = lean_unbox_uint64(v_shift_338_);
lean_dec_ref(v_shift_338_);
v_res_342_ = l_Lake_DPHashMap_Node_insert(v_00_u03ba_332_, v_00_u03b2_333_, v_inst_334_, v_h_boxed_340_, v_k_336_, v_v_337_, v_shift_boxed_341_, v_x_339_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___redArg___lam__0(lean_object* v_f_343_, lean_object* v_s_344_, lean_object* v_e_345_){
_start:
{
lean_object* v_fst_346_; lean_object* v_snd_347_; lean_object* v___x_348_; 
v_fst_346_ = lean_ctor_get(v_e_345_, 0);
lean_inc(v_fst_346_);
v_snd_347_ = lean_ctor_get(v_e_345_, 1);
lean_inc(v_snd_347_);
lean_dec_ref(v_e_345_);
v___x_348_ = lean_apply_3(v_f_343_, v_s_344_, v_fst_346_, v_snd_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___redArg(lean_object* v_f_368_, lean_object* v_s_369_, lean_object* v_x_370_){
_start:
{
switch(lean_obj_tag(v_x_370_))
{
case 0:
{
lean_dec(v_f_368_);
return v_s_369_;
}
case 1:
{
lean_object* v_key_371_; lean_object* v_val_372_; lean_object* v___x_373_; 
v_key_371_ = lean_ctor_get(v_x_370_, 0);
lean_inc(v_key_371_);
v_val_372_ = lean_ctor_get(v_x_370_, 1);
lean_inc(v_val_372_);
lean_dec_ref_known(v_x_370_, 2);
v___x_373_ = lean_apply_3(v_f_368_, v_s_369_, v_key_371_, v_val_372_);
return v___x_373_;
}
case 2:
{
lean_object* v_entries_374_; lean_object* v___f_375_; lean_object* v___x_376_; 
v_entries_374_ = lean_ctor_get(v_x_370_, 0);
lean_inc(v_entries_374_);
lean_dec_ref_known(v_x_370_, 1);
v___f_375_ = lean_alloc_closure((void*)(l_Lake_DPHashMap_Node_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_375_, 0, v_f_368_);
v___x_376_ = l_List_foldl___redArg(v___f_375_, v_s_369_, v_entries_374_);
return v___x_376_;
}
default: 
{
lean_object* v_children_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; uint8_t v___x_381_; 
v_children_377_ = lean_ctor_get(v_x_370_, 0);
lean_inc_ref(v_children_377_);
lean_dec_ref_known(v_x_370_, 1);
v___x_378_ = lean_unsigned_to_nat(0u);
v___x_379_ = lean_array_get_size(v_children_377_);
v___x_380_ = ((lean_object*)(l_Lake_DPHashMap_Node_foldl___redArg___closed__9));
v___x_381_ = lean_nat_dec_lt(v___x_378_, v___x_379_);
if (v___x_381_ == 0)
{
lean_dec_ref(v_children_377_);
lean_dec(v_f_368_);
return v_s_369_;
}
else
{
lean_object* v___f_382_; size_t v___x_383_; size_t v___x_384_; lean_object* v___x_385_; 
v___f_382_ = lean_alloc_closure((void*)(l_Lake_DPHashMap_Node_foldl___redArg___lam__1), 3, 1);
lean_closure_set(v___f_382_, 0, v_f_368_);
v___x_383_ = ((size_t)0ULL);
v___x_384_ = lean_usize_of_nat(v___x_379_);
v___x_385_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_380_, v___f_382_, v_children_377_, v___x_383_, v___x_384_, v_s_369_);
return v___x_385_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl___redArg___lam__1(lean_object* v_f_386_, lean_object* v_x1_387_, lean_object* v_x2_388_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = l_Lake_DPHashMap_Node_foldl___redArg(v_f_386_, v_x1_387_, v_x2_388_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_Node_foldl(lean_object* v_00_u03ba_390_, lean_object* v_00_u03b2_391_, lean_object* v_00_u03c3_392_, lean_object* v_f_393_, lean_object* v_s_394_, lean_object* v_x_395_){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = l_Lake_DPHashMap_Node_foldl___redArg(v_f_393_, v_s_394_, v_x_395_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty___redArg(){
_start:
{
lean_object* v___x_398_; 
v___x_398_ = lean_box(0);
return v___x_398_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty___redArg___boxed(lean_object* v___dummy_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Lake_DPHashMap_empty___redArg();
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty(lean_object* v_00_u03ba_401_, lean_object* v_00_u03b2_402_, lean_object* v_inst_403_, lean_object* v_inst_404_){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = lean_box(0);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_empty___boxed(lean_object* v_00_u03ba_406_, lean_object* v_00_u03b2_407_, lean_object* v_inst_408_, lean_object* v_inst_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l_Lake_DPHashMap_empty(v_00_u03ba_406_, v_00_u03b2_407_, v_inst_408_, v_inst_409_);
lean_dec_ref(v_inst_409_);
lean_dec_ref(v_inst_408_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_412_; 
v___x_412_ = lean_box(0);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lake_DPHashMap_instEmptyCollection___redArg();
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection(lean_object* v_00_u03ba_415_, lean_object* v_00_u03b2_416_, lean_object* v_inst_417_, lean_object* v_inst_418_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = lean_box(0);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instEmptyCollection___boxed(lean_object* v_00_u03ba_420_, lean_object* v_00_u03b2_421_, lean_object* v_inst_422_, lean_object* v_inst_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l_Lake_DPHashMap_instEmptyCollection(v_00_u03ba_420_, v_00_u03b2_421_, v_inst_422_, v_inst_423_);
lean_dec_ref(v_inst_423_);
lean_dec_ref(v_inst_422_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = lean_box(0);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited___redArg___boxed(lean_object* v___dummy_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l_Lake_DPHashMap_instInhabited___redArg();
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited(lean_object* v_00_u03ba_429_, lean_object* v_00_u03b2_430_, lean_object* v_inst_431_, lean_object* v_inst_432_){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = lean_box(0);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_instInhabited___boxed(lean_object* v_00_u03ba_434_, lean_object* v_00_u03b2_435_, lean_object* v_inst_436_, lean_object* v_inst_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_Lake_DPHashMap_instInhabited(v_00_u03ba_434_, v_00_u03b2_435_, v_inst_436_, v_inst_437_);
lean_dec_ref(v_inst_437_);
lean_dec_ref(v_inst_436_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_get_x3f___redArg(lean_object* v_inst_439_, lean_object* v_inst_440_, lean_object* v_self_441_, lean_object* v_k_442_){
_start:
{
lean_object* v___x_443_; uint64_t v___x_444_; uint64_t v___x_445_; lean_object* v___x_446_; 
lean_inc(v_k_442_);
v___x_443_ = lean_apply_1(v_inst_440_, v_k_442_);
v___x_444_ = 0ULL;
v___x_445_ = lean_unbox_uint64(v___x_443_);
lean_dec_ref(v___x_443_);
v___x_446_ = l_Lake_DPHashMap_Node_get_x3f___redArg(v_inst_439_, v___x_445_, v_k_442_, v___x_444_, v_self_441_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_get_x3f(lean_object* v_00_u03ba_447_, lean_object* v_00_u03b2_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_inst_451_, lean_object* v_self_452_, lean_object* v_k_453_){
_start:
{
lean_object* v___x_454_; uint64_t v___x_455_; uint64_t v___x_456_; lean_object* v___x_457_; 
lean_inc(v_k_453_);
v___x_454_ = lean_apply_1(v_inst_450_, v_k_453_);
v___x_455_ = 0ULL;
v___x_456_ = lean_unbox_uint64(v___x_454_);
lean_dec_ref(v___x_454_);
v___x_457_ = l_Lake_DPHashMap_Node_get_x3f___redArg(v_inst_449_, v___x_456_, v_k_453_, v___x_455_, v_self_452_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_insert___redArg(lean_object* v_inst_458_, lean_object* v_inst_459_, lean_object* v_self_460_, lean_object* v_k_461_, lean_object* v_v_462_){
_start:
{
lean_object* v___x_463_; uint64_t v___x_464_; uint64_t v___x_465_; lean_object* v___x_466_; 
lean_inc(v_k_461_);
v___x_463_ = lean_apply_1(v_inst_459_, v_k_461_);
v___x_464_ = 0ULL;
v___x_465_ = lean_unbox_uint64(v___x_463_);
lean_dec_ref(v___x_463_);
v___x_466_ = l_Lake_DPHashMap_Node_insert___redArg(v_inst_458_, v___x_465_, v_k_461_, v_v_462_, v___x_464_, v_self_460_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_insert(lean_object* v_00_u03ba_467_, lean_object* v_00_u03b2_468_, lean_object* v_inst_469_, lean_object* v_inst_470_, lean_object* v_self_471_, lean_object* v_k_472_, lean_object* v_v_473_){
_start:
{
lean_object* v___x_474_; uint64_t v___x_475_; uint64_t v___x_476_; lean_object* v___x_477_; 
lean_inc(v_k_472_);
v___x_474_ = lean_apply_1(v_inst_470_, v_k_472_);
v___x_475_ = 0ULL;
v___x_476_ = lean_unbox_uint64(v___x_474_);
lean_dec_ref(v___x_474_);
v___x_477_ = l_Lake_DPHashMap_Node_insert___redArg(v_inst_469_, v___x_476_, v_k_472_, v_v_473_, v___x_475_, v_self_471_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_foldl___redArg(lean_object* v_f_478_, lean_object* v_init_479_, lean_object* v_self_480_){
_start:
{
lean_object* v___x_481_; 
v___x_481_ = l_Lake_DPHashMap_Node_foldl___redArg(v_f_478_, v_init_479_, v_self_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_foldl(lean_object* v_00_u03ba_482_, lean_object* v_00_u03b2_483_, lean_object* v_inst_484_, lean_object* v_inst_485_, lean_object* v_00_u03c3_486_, lean_object* v_f_487_, lean_object* v_init_488_, lean_object* v_self_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Lake_DPHashMap_Node_foldl___redArg(v_f_487_, v_init_488_, v_self_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lake_DPHashMap_foldl___boxed(lean_object* v_00_u03ba_491_, lean_object* v_00_u03b2_492_, lean_object* v_inst_493_, lean_object* v_inst_494_, lean_object* v_00_u03c3_495_, lean_object* v_f_496_, lean_object* v_init_497_, lean_object* v_self_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l_Lake_DPHashMap_foldl(v_00_u03ba_491_, v_00_u03b2_492_, v_inst_493_, v_inst_494_, v_00_u03c3_495_, v_f_496_, v_init_497_, v_self_498_);
lean_dec_ref(v_inst_494_);
lean_dec_ref(v_inst_493_);
return v_res_499_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_NotationExtra(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_DPHashMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_DPHashMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* initialize_Init_NotationExtra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_DPHashMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_DPHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_DPHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_DPHashMap(builtin);
}
#ifdef __cplusplus
}
#endif
