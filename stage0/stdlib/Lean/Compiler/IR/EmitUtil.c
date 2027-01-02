// Lean compiler output
// Module: Lean.Compiler.IR.EmitUtil
// Imports: public import Lean.Compiler.InitAttr public import Lean.Compiler.IR.CompilerM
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
uint8_t l_Lean_IR_instBEqVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_IR_instHashableVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_instHashableJoinPointId_hash___boxed(lean_object*);
uint64_t l_Lean_IR_instHashableJoinPointId_hash(lean_object*);
uint8_t l_Lean_IR_instBEqJoinPointId_beq(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_IR_Alt_body(lean_object*);
uint8_t l_Lean_IR_FnBody_isTerminal(lean_object*);
lean_object* l_Lean_IR_FnBody_body(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
uint8_t l_Lean_EnvironmentHeader_anyRuntimeIRUnder(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_get_init_fn_name_for(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_IR_Decl_name(lean_object*);
lean_object* l_Lean_IR_instBEqJoinPointId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_instBEqVarId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_IR_instHashableVarId_hash___boxed(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_isTailCallTo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_isTailCallTo___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_usesModuleFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_usesModuleFrom___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0 = (const lean_object*)&l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_IR_collectUsedDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_IR_collectUsedDecls___closed__0 = (const lean_object*)&l_Lean_IR_collectUsedDecls___closed__0_value;
static lean_once_cell_t l_Lean_IR_collectUsedDecls___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_collectUsedDecls___closed__1;
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_CollectMaps_collectVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instBEqVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectVar___closed__0 = (const lean_object*)&l_Lean_IR_CollectMaps_collectVar___closed__0_value;
static const lean_closure_object l_Lean_IR_CollectMaps_collectVar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instHashableVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectVar___closed__1 = (const lean_object*)&l_Lean_IR_CollectMaps_collectVar___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_CollectMaps_collectJP___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instBEqJoinPointId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectJP___closed__0 = (const lean_object*)&l_Lean_IR_CollectMaps_collectJP___closed__0_value;
static const lean_closure_object l_Lean_IR_CollectMaps_collectJP___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_instHashableJoinPointId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_CollectMaps_collectJP___closed__1 = (const lean_object*)&l_Lean_IR_CollectMaps_collectJP___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectJP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectFnBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectDecl(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_mkVarJPMaps___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_mkVarJPMaps___closed__0;
static lean_once_cell_t l_Lean_IR_mkVarJPMaps___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_mkVarJPMaps___closed__1;
static lean_once_cell_t l_Lean_IR_mkVarJPMaps___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_mkVarJPMaps___closed__2;
LEAN_EXPORT lean_object* l_Lean_IR_mkVarJPMaps(lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_isTailCallTo(lean_object* v_g_1_, lean_object* v_b_2_){
_start:
{
if (lean_obj_tag(v_b_2_) == 0)
{
lean_object* v_e_3_; 
v_e_3_ = lean_ctor_get(v_b_2_, 2);
if (lean_obj_tag(v_e_3_) == 6)
{
lean_object* v_b_4_; 
v_b_4_ = lean_ctor_get(v_b_2_, 3);
if (lean_obj_tag(v_b_4_) == 10)
{
lean_object* v_x_5_; 
v_x_5_ = lean_ctor_get(v_b_4_, 0);
if (lean_obj_tag(v_x_5_) == 0)
{
lean_object* v_x_6_; lean_object* v_c_7_; lean_object* v_id_8_; uint8_t v___x_9_; 
v_x_6_ = lean_ctor_get(v_b_2_, 0);
v_c_7_ = lean_ctor_get(v_e_3_, 0);
v_id_8_ = lean_ctor_get(v_x_5_, 0);
v___x_9_ = l_Lean_IR_instBEqVarId_beq(v_x_6_, v_id_8_);
if (v___x_9_ == 0)
{
return v___x_9_;
}
else
{
uint8_t v___x_10_; 
v___x_10_ = lean_name_eq(v_c_7_, v_g_1_);
return v___x_10_;
}
}
else
{
uint8_t v___x_11_; 
v___x_11_ = 0;
return v___x_11_;
}
}
else
{
uint8_t v___x_12_; 
v___x_12_ = 0;
return v___x_12_;
}
}
else
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
}
else
{
uint8_t v___x_14_; 
v___x_14_ = 0;
return v___x_14_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_isTailCallTo___boxed(lean_object* v_g_15_, lean_object* v_b_16_){
_start:
{
uint8_t v_res_17_; lean_object* v_r_18_; 
v_res_17_ = l_Lean_IR_isTailCallTo(v_g_15_, v_b_16_);
lean_dec(v_b_16_);
lean_dec(v_g_15_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
LEAN_EXPORT uint8_t l_Lean_IR_usesModuleFrom(lean_object* v_env_19_, lean_object* v_modulePrefix_20_){
_start:
{
lean_object* v___x_21_; uint8_t v___x_22_; 
v___x_21_ = l_Lean_Environment_header(v_env_19_);
v___x_22_ = l_Lean_EnvironmentHeader_anyRuntimeIRUnder(v___x_21_, v_modulePrefix_20_);
lean_dec_ref(v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_usesModuleFrom___boxed(lean_object* v_env_23_, lean_object* v_modulePrefix_24_){
_start:
{
uint8_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = l_Lean_IR_usesModuleFrom(v_env_23_, v_modulePrefix_24_);
lean_dec(v_modulePrefix_24_);
lean_dec_ref(v_env_23_);
v_r_26_ = lean_box(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___redArg(lean_object* v_f_28_, lean_object* v_a_29_){
_start:
{
lean_object* v_set_30_; lean_object* v_order_31_; lean_object* v___x_32_; lean_object* v___x_33_; uint8_t v___x_34_; 
v_set_30_ = lean_ctor_get(v_a_29_, 0);
v_order_31_ = lean_ctor_get(v_a_29_, 1);
v___x_32_ = lean_box(0);
v___x_33_ = ((lean_object*)(l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0));
lean_inc(v_set_30_);
lean_inc(v_f_28_);
v___x_34_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v___x_33_, v_f_28_, v_set_30_);
if (v___x_34_ == 0)
{
lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_44_; 
lean_inc_ref(v_order_31_);
lean_inc(v_set_30_);
v_isSharedCheck_44_ = !lean_is_exclusive(v_a_29_);
if (v_isSharedCheck_44_ == 0)
{
lean_object* v_unused_45_; lean_object* v_unused_46_; 
v_unused_45_ = lean_ctor_get(v_a_29_, 1);
lean_dec(v_unused_45_);
v_unused_46_ = lean_ctor_get(v_a_29_, 0);
lean_dec(v_unused_46_);
v___x_36_ = v_a_29_;
v_isShared_37_ = v_isSharedCheck_44_;
goto v_resetjp_35_;
}
else
{
lean_dec(v_a_29_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_44_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_41_; 
lean_inc(v_f_28_);
v___x_38_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_33_, v_f_28_, v___x_32_, v_set_30_);
v___x_39_ = lean_array_push(v_order_31_, v_f_28_);
if (v_isShared_37_ == 0)
{
lean_ctor_set(v___x_36_, 1, v___x_39_);
lean_ctor_set(v___x_36_, 0, v___x_38_);
v___x_41_ = v___x_36_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_43_; 
v_reuseFailAlloc_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_43_, 0, v___x_38_);
lean_ctor_set(v_reuseFailAlloc_43_, 1, v___x_39_);
v___x_41_ = v_reuseFailAlloc_43_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
lean_object* v___x_42_; 
v___x_42_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_42_, 0, v___x_32_);
lean_ctor_set(v___x_42_, 1, v___x_41_);
return v___x_42_;
}
}
}
else
{
lean_object* v___x_47_; 
lean_dec(v_f_28_);
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v___x_32_);
lean_ctor_set(v___x_47_, 1, v_a_29_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect(lean_object* v_f_48_, lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
lean_object* v_set_51_; lean_object* v_order_52_; lean_object* v___x_53_; lean_object* v___x_54_; uint8_t v___x_55_; 
v_set_51_ = lean_ctor_get(v_a_50_, 0);
v_order_52_ = lean_ctor_get(v_a_50_, 1);
v___x_53_ = lean_box(0);
v___x_54_ = ((lean_object*)(l_Lean_IR_CollectUsedDecls_collect___redArg___closed__0));
lean_inc(v_set_51_);
lean_inc(v_f_48_);
v___x_55_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v___x_54_, v_f_48_, v_set_51_);
if (v___x_55_ == 0)
{
lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_65_; 
lean_inc_ref(v_order_52_);
lean_inc(v_set_51_);
v_isSharedCheck_65_ = !lean_is_exclusive(v_a_50_);
if (v_isSharedCheck_65_ == 0)
{
lean_object* v_unused_66_; lean_object* v_unused_67_; 
v_unused_66_ = lean_ctor_get(v_a_50_, 1);
lean_dec(v_unused_66_);
v_unused_67_ = lean_ctor_get(v_a_50_, 0);
lean_dec(v_unused_67_);
v___x_57_ = v_a_50_;
v_isShared_58_ = v_isSharedCheck_65_;
goto v_resetjp_56_;
}
else
{
lean_dec(v_a_50_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_65_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_62_; 
lean_inc(v_f_48_);
v___x_59_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_54_, v_f_48_, v___x_53_, v_set_51_);
v___x_60_ = lean_array_push(v_order_52_, v_f_48_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 1, v___x_60_);
lean_ctor_set(v___x_57_, 0, v___x_59_);
v___x_62_ = v___x_57_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_64_; 
v_reuseFailAlloc_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_64_, 0, v___x_59_);
lean_ctor_set(v_reuseFailAlloc_64_, 1, v___x_60_);
v___x_62_ = v_reuseFailAlloc_64_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
lean_object* v___x_63_; 
v___x_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_53_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
return v___x_63_;
}
}
}
else
{
lean_object* v___x_68_; 
lean_dec(v_f_48_);
v___x_68_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_53_);
lean_ctor_set(v___x_68_, 1, v_a_50_);
return v___x_68_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collect___boxed(lean_object* v_f_69_, lean_object* v_a_70_, lean_object* v_a_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_IR_CollectUsedDecls_collect(v_f_69_, v_a_70_, v_a_71_);
lean_dec_ref(v_a_70_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(lean_object* v_k_73_, lean_object* v_v_74_, lean_object* v_t_75_){
_start:
{
if (lean_obj_tag(v_t_75_) == 0)
{
lean_object* v_size_76_; lean_object* v_k_77_; lean_object* v_v_78_; lean_object* v_l_79_; lean_object* v_r_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_360_; 
v_size_76_ = lean_ctor_get(v_t_75_, 0);
v_k_77_ = lean_ctor_get(v_t_75_, 1);
v_v_78_ = lean_ctor_get(v_t_75_, 2);
v_l_79_ = lean_ctor_get(v_t_75_, 3);
v_r_80_ = lean_ctor_get(v_t_75_, 4);
v_isSharedCheck_360_ = !lean_is_exclusive(v_t_75_);
if (v_isSharedCheck_360_ == 0)
{
v___x_82_ = v_t_75_;
v_isShared_83_ = v_isSharedCheck_360_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_r_80_);
lean_inc(v_l_79_);
lean_inc(v_v_78_);
lean_inc(v_k_77_);
lean_inc(v_size_76_);
lean_dec(v_t_75_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_360_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
uint8_t v___x_84_; 
v___x_84_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_73_, v_k_77_);
switch(v___x_84_)
{
case 0:
{
lean_object* v_impl_85_; lean_object* v___x_86_; 
lean_dec(v_size_76_);
v_impl_85_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_k_73_, v_v_74_, v_l_79_);
v___x_86_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_80_) == 0)
{
lean_object* v_size_87_; lean_object* v_size_88_; lean_object* v_k_89_; lean_object* v_v_90_; lean_object* v_l_91_; lean_object* v_r_92_; lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; 
v_size_87_ = lean_ctor_get(v_r_80_, 0);
v_size_88_ = lean_ctor_get(v_impl_85_, 0);
v_k_89_ = lean_ctor_get(v_impl_85_, 1);
v_v_90_ = lean_ctor_get(v_impl_85_, 2);
v_l_91_ = lean_ctor_get(v_impl_85_, 3);
v_r_92_ = lean_ctor_get(v_impl_85_, 4);
lean_inc(v_r_92_);
v___x_93_ = lean_unsigned_to_nat(3u);
v___x_94_ = lean_nat_mul(v___x_93_, v_size_87_);
v___x_95_ = lean_nat_dec_lt(v___x_94_, v_size_88_);
lean_dec(v___x_94_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_99_; 
lean_dec(v_r_92_);
v___x_96_ = lean_nat_add(v___x_86_, v_size_88_);
v___x_97_ = lean_nat_add(v___x_96_, v_size_87_);
lean_dec(v___x_96_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 3, v_impl_85_);
lean_ctor_set(v___x_82_, 0, v___x_97_);
v___x_99_ = v___x_82_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v___x_97_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_100_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_100_, 3, v_impl_85_);
lean_ctor_set(v_reuseFailAlloc_100_, 4, v_r_80_);
v___x_99_ = v_reuseFailAlloc_100_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
return v___x_99_;
}
}
else
{
lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_166_; 
lean_inc(v_l_91_);
lean_inc(v_v_90_);
lean_inc(v_k_89_);
lean_inc(v_size_88_);
v_isSharedCheck_166_ = !lean_is_exclusive(v_impl_85_);
if (v_isSharedCheck_166_ == 0)
{
lean_object* v_unused_167_; lean_object* v_unused_168_; lean_object* v_unused_169_; lean_object* v_unused_170_; lean_object* v_unused_171_; 
v_unused_167_ = lean_ctor_get(v_impl_85_, 4);
lean_dec(v_unused_167_);
v_unused_168_ = lean_ctor_get(v_impl_85_, 3);
lean_dec(v_unused_168_);
v_unused_169_ = lean_ctor_get(v_impl_85_, 2);
lean_dec(v_unused_169_);
v_unused_170_ = lean_ctor_get(v_impl_85_, 1);
lean_dec(v_unused_170_);
v_unused_171_ = lean_ctor_get(v_impl_85_, 0);
lean_dec(v_unused_171_);
v___x_102_ = v_impl_85_;
v_isShared_103_ = v_isSharedCheck_166_;
goto v_resetjp_101_;
}
else
{
lean_dec(v_impl_85_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_166_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v_size_104_; lean_object* v_size_105_; lean_object* v_k_106_; lean_object* v_v_107_; lean_object* v_l_108_; lean_object* v_r_109_; lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; 
v_size_104_ = lean_ctor_get(v_l_91_, 0);
v_size_105_ = lean_ctor_get(v_r_92_, 0);
v_k_106_ = lean_ctor_get(v_r_92_, 1);
v_v_107_ = lean_ctor_get(v_r_92_, 2);
v_l_108_ = lean_ctor_get(v_r_92_, 3);
v_r_109_ = lean_ctor_get(v_r_92_, 4);
v___x_110_ = lean_unsigned_to_nat(2u);
v___x_111_ = lean_nat_mul(v___x_110_, v_size_104_);
v___x_112_ = lean_nat_dec_lt(v_size_105_, v___x_111_);
lean_dec(v___x_111_);
if (v___x_112_ == 0)
{
lean_object* v___x_114_; uint8_t v_isShared_115_; uint8_t v_isSharedCheck_141_; 
lean_inc(v_r_109_);
lean_inc(v_l_108_);
lean_inc(v_v_107_);
lean_inc(v_k_106_);
v_isSharedCheck_141_ = !lean_is_exclusive(v_r_92_);
if (v_isSharedCheck_141_ == 0)
{
lean_object* v_unused_142_; lean_object* v_unused_143_; lean_object* v_unused_144_; lean_object* v_unused_145_; lean_object* v_unused_146_; 
v_unused_142_ = lean_ctor_get(v_r_92_, 4);
lean_dec(v_unused_142_);
v_unused_143_ = lean_ctor_get(v_r_92_, 3);
lean_dec(v_unused_143_);
v_unused_144_ = lean_ctor_get(v_r_92_, 2);
lean_dec(v_unused_144_);
v_unused_145_ = lean_ctor_get(v_r_92_, 1);
lean_dec(v_unused_145_);
v_unused_146_ = lean_ctor_get(v_r_92_, 0);
lean_dec(v_unused_146_);
v___x_114_ = v_r_92_;
v_isShared_115_ = v_isSharedCheck_141_;
goto v_resetjp_113_;
}
else
{
lean_dec(v_r_92_);
v___x_114_ = lean_box(0);
v_isShared_115_ = v_isSharedCheck_141_;
goto v_resetjp_113_;
}
v_resetjp_113_:
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___y_119_; lean_object* v___y_120_; lean_object* v___y_121_; lean_object* v___x_129_; lean_object* v___y_131_; 
v___x_116_ = lean_nat_add(v___x_86_, v_size_88_);
lean_dec(v_size_88_);
v___x_117_ = lean_nat_add(v___x_116_, v_size_87_);
lean_dec(v___x_116_);
v___x_129_ = lean_nat_add(v___x_86_, v_size_104_);
if (lean_obj_tag(v_l_108_) == 0)
{
lean_object* v_size_139_; 
v_size_139_ = lean_ctor_get(v_l_108_, 0);
lean_inc(v_size_139_);
v___y_131_ = v_size_139_;
goto v___jp_130_;
}
else
{
lean_object* v___x_140_; 
v___x_140_ = lean_unsigned_to_nat(0u);
v___y_131_ = v___x_140_;
goto v___jp_130_;
}
v___jp_118_:
{
lean_object* v___x_122_; lean_object* v___x_124_; 
v___x_122_ = lean_nat_add(v___y_120_, v___y_121_);
lean_dec(v___y_121_);
lean_dec(v___y_120_);
if (v_isShared_115_ == 0)
{
lean_ctor_set(v___x_114_, 4, v_r_80_);
lean_ctor_set(v___x_114_, 3, v_r_109_);
lean_ctor_set(v___x_114_, 2, v_v_78_);
lean_ctor_set(v___x_114_, 1, v_k_77_);
lean_ctor_set(v___x_114_, 0, v___x_122_);
v___x_124_ = v___x_114_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v___x_122_);
lean_ctor_set(v_reuseFailAlloc_128_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_128_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_128_, 3, v_r_109_);
lean_ctor_set(v_reuseFailAlloc_128_, 4, v_r_80_);
v___x_124_ = v_reuseFailAlloc_128_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
lean_object* v___x_126_; 
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 4, v___x_124_);
lean_ctor_set(v___x_102_, 3, v___y_119_);
lean_ctor_set(v___x_102_, 2, v_v_107_);
lean_ctor_set(v___x_102_, 1, v_k_106_);
lean_ctor_set(v___x_102_, 0, v___x_117_);
v___x_126_ = v___x_102_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v___x_117_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_k_106_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_v_107_);
lean_ctor_set(v_reuseFailAlloc_127_, 3, v___y_119_);
lean_ctor_set(v_reuseFailAlloc_127_, 4, v___x_124_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
}
v___jp_130_:
{
lean_object* v___x_132_; lean_object* v___x_134_; 
v___x_132_ = lean_nat_add(v___x_129_, v___y_131_);
lean_dec(v___y_131_);
lean_dec(v___x_129_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v_l_108_);
lean_ctor_set(v___x_82_, 3, v_l_91_);
lean_ctor_set(v___x_82_, 2, v_v_90_);
lean_ctor_set(v___x_82_, 1, v_k_89_);
lean_ctor_set(v___x_82_, 0, v___x_132_);
v___x_134_ = v___x_82_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_138_, 1, v_k_89_);
lean_ctor_set(v_reuseFailAlloc_138_, 2, v_v_90_);
lean_ctor_set(v_reuseFailAlloc_138_, 3, v_l_91_);
lean_ctor_set(v_reuseFailAlloc_138_, 4, v_l_108_);
v___x_134_ = v_reuseFailAlloc_138_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_object* v___x_135_; 
v___x_135_ = lean_nat_add(v___x_86_, v_size_87_);
if (lean_obj_tag(v_r_109_) == 0)
{
lean_object* v_size_136_; 
v_size_136_ = lean_ctor_get(v_r_109_, 0);
lean_inc(v_size_136_);
v___y_119_ = v___x_134_;
v___y_120_ = v___x_135_;
v___y_121_ = v_size_136_;
goto v___jp_118_;
}
else
{
lean_object* v___x_137_; 
v___x_137_ = lean_unsigned_to_nat(0u);
v___y_119_ = v___x_134_;
v___y_120_ = v___x_135_;
v___y_121_ = v___x_137_;
goto v___jp_118_;
}
}
}
}
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_152_; 
lean_del_object(v___x_82_);
v___x_147_ = lean_nat_add(v___x_86_, v_size_88_);
lean_dec(v_size_88_);
v___x_148_ = lean_nat_add(v___x_147_, v_size_87_);
lean_dec(v___x_147_);
v___x_149_ = lean_nat_add(v___x_86_, v_size_87_);
v___x_150_ = lean_nat_add(v___x_149_, v_size_105_);
lean_dec(v___x_149_);
lean_inc_ref(v_r_80_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 4, v_r_80_);
lean_ctor_set(v___x_102_, 3, v_r_92_);
lean_ctor_set(v___x_102_, 2, v_v_78_);
lean_ctor_set(v___x_102_, 1, v_k_77_);
lean_ctor_set(v___x_102_, 0, v___x_150_);
v___x_152_ = v___x_102_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v___x_150_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_165_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_165_, 3, v_r_92_);
lean_ctor_set(v_reuseFailAlloc_165_, 4, v_r_80_);
v___x_152_ = v_reuseFailAlloc_165_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
lean_object* v___x_154_; uint8_t v_isShared_155_; uint8_t v_isSharedCheck_159_; 
v_isSharedCheck_159_ = !lean_is_exclusive(v_r_80_);
if (v_isSharedCheck_159_ == 0)
{
lean_object* v_unused_160_; lean_object* v_unused_161_; lean_object* v_unused_162_; lean_object* v_unused_163_; lean_object* v_unused_164_; 
v_unused_160_ = lean_ctor_get(v_r_80_, 4);
lean_dec(v_unused_160_);
v_unused_161_ = lean_ctor_get(v_r_80_, 3);
lean_dec(v_unused_161_);
v_unused_162_ = lean_ctor_get(v_r_80_, 2);
lean_dec(v_unused_162_);
v_unused_163_ = lean_ctor_get(v_r_80_, 1);
lean_dec(v_unused_163_);
v_unused_164_ = lean_ctor_get(v_r_80_, 0);
lean_dec(v_unused_164_);
v___x_154_ = v_r_80_;
v_isShared_155_ = v_isSharedCheck_159_;
goto v_resetjp_153_;
}
else
{
lean_dec(v_r_80_);
v___x_154_ = lean_box(0);
v_isShared_155_ = v_isSharedCheck_159_;
goto v_resetjp_153_;
}
v_resetjp_153_:
{
lean_object* v___x_157_; 
if (v_isShared_155_ == 0)
{
lean_ctor_set(v___x_154_, 4, v___x_152_);
lean_ctor_set(v___x_154_, 3, v_l_91_);
lean_ctor_set(v___x_154_, 2, v_v_90_);
lean_ctor_set(v___x_154_, 1, v_k_89_);
lean_ctor_set(v___x_154_, 0, v___x_148_);
v___x_157_ = v___x_154_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v___x_148_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v_k_89_);
lean_ctor_set(v_reuseFailAlloc_158_, 2, v_v_90_);
lean_ctor_set(v_reuseFailAlloc_158_, 3, v_l_91_);
lean_ctor_set(v_reuseFailAlloc_158_, 4, v___x_152_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_172_; 
v_l_172_ = lean_ctor_get(v_impl_85_, 3);
if (lean_obj_tag(v_l_172_) == 0)
{
lean_object* v_r_173_; lean_object* v_k_174_; lean_object* v_v_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_186_; 
lean_inc_ref(v_l_172_);
v_r_173_ = lean_ctor_get(v_impl_85_, 4);
v_k_174_ = lean_ctor_get(v_impl_85_, 1);
v_v_175_ = lean_ctor_get(v_impl_85_, 2);
v_isSharedCheck_186_ = !lean_is_exclusive(v_impl_85_);
if (v_isSharedCheck_186_ == 0)
{
lean_object* v_unused_187_; lean_object* v_unused_188_; 
v_unused_187_ = lean_ctor_get(v_impl_85_, 3);
lean_dec(v_unused_187_);
v_unused_188_ = lean_ctor_get(v_impl_85_, 0);
lean_dec(v_unused_188_);
v___x_177_ = v_impl_85_;
v_isShared_178_ = v_isSharedCheck_186_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_r_173_);
lean_inc(v_v_175_);
lean_inc(v_k_174_);
lean_dec(v_impl_85_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_186_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_179_; lean_object* v___x_181_; 
v___x_179_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_173_);
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 3, v_r_173_);
lean_ctor_set(v___x_177_, 2, v_v_78_);
lean_ctor_set(v___x_177_, 1, v_k_77_);
lean_ctor_set(v___x_177_, 0, v___x_86_);
v___x_181_ = v___x_177_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v___x_86_);
lean_ctor_set(v_reuseFailAlloc_185_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_185_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_185_, 3, v_r_173_);
lean_ctor_set(v_reuseFailAlloc_185_, 4, v_r_173_);
v___x_181_ = v_reuseFailAlloc_185_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
lean_object* v___x_183_; 
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v___x_181_);
lean_ctor_set(v___x_82_, 3, v_l_172_);
lean_ctor_set(v___x_82_, 2, v_v_175_);
lean_ctor_set(v___x_82_, 1, v_k_174_);
lean_ctor_set(v___x_82_, 0, v___x_179_);
v___x_183_ = v___x_82_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v___x_179_);
lean_ctor_set(v_reuseFailAlloc_184_, 1, v_k_174_);
lean_ctor_set(v_reuseFailAlloc_184_, 2, v_v_175_);
lean_ctor_set(v_reuseFailAlloc_184_, 3, v_l_172_);
lean_ctor_set(v_reuseFailAlloc_184_, 4, v___x_181_);
v___x_183_ = v_reuseFailAlloc_184_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
return v___x_183_;
}
}
}
}
else
{
lean_object* v_r_189_; 
v_r_189_ = lean_ctor_get(v_impl_85_, 4);
lean_inc(v_r_189_);
if (lean_obj_tag(v_r_189_) == 0)
{
lean_object* v_k_190_; lean_object* v_v_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_214_; 
lean_inc(v_l_172_);
v_k_190_ = lean_ctor_get(v_impl_85_, 1);
v_v_191_ = lean_ctor_get(v_impl_85_, 2);
v_isSharedCheck_214_ = !lean_is_exclusive(v_impl_85_);
if (v_isSharedCheck_214_ == 0)
{
lean_object* v_unused_215_; lean_object* v_unused_216_; lean_object* v_unused_217_; 
v_unused_215_ = lean_ctor_get(v_impl_85_, 4);
lean_dec(v_unused_215_);
v_unused_216_ = lean_ctor_get(v_impl_85_, 3);
lean_dec(v_unused_216_);
v_unused_217_ = lean_ctor_get(v_impl_85_, 0);
lean_dec(v_unused_217_);
v___x_193_ = v_impl_85_;
v_isShared_194_ = v_isSharedCheck_214_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_v_191_);
lean_inc(v_k_190_);
lean_dec(v_impl_85_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_214_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v_k_195_; lean_object* v_v_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_210_; 
v_k_195_ = lean_ctor_get(v_r_189_, 1);
v_v_196_ = lean_ctor_get(v_r_189_, 2);
v_isSharedCheck_210_ = !lean_is_exclusive(v_r_189_);
if (v_isSharedCheck_210_ == 0)
{
lean_object* v_unused_211_; lean_object* v_unused_212_; lean_object* v_unused_213_; 
v_unused_211_ = lean_ctor_get(v_r_189_, 4);
lean_dec(v_unused_211_);
v_unused_212_ = lean_ctor_get(v_r_189_, 3);
lean_dec(v_unused_212_);
v_unused_213_ = lean_ctor_get(v_r_189_, 0);
lean_dec(v_unused_213_);
v___x_198_ = v_r_189_;
v_isShared_199_ = v_isSharedCheck_210_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_v_196_);
lean_inc(v_k_195_);
lean_dec(v_r_189_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_210_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_200_; lean_object* v___x_202_; 
v___x_200_ = lean_unsigned_to_nat(3u);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 4, v_l_172_);
lean_ctor_set(v___x_198_, 3, v_l_172_);
lean_ctor_set(v___x_198_, 2, v_v_191_);
lean_ctor_set(v___x_198_, 1, v_k_190_);
lean_ctor_set(v___x_198_, 0, v___x_86_);
v___x_202_ = v___x_198_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_209_; 
v_reuseFailAlloc_209_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_209_, 0, v___x_86_);
lean_ctor_set(v_reuseFailAlloc_209_, 1, v_k_190_);
lean_ctor_set(v_reuseFailAlloc_209_, 2, v_v_191_);
lean_ctor_set(v_reuseFailAlloc_209_, 3, v_l_172_);
lean_ctor_set(v_reuseFailAlloc_209_, 4, v_l_172_);
v___x_202_ = v_reuseFailAlloc_209_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
lean_object* v___x_204_; 
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 4, v_l_172_);
lean_ctor_set(v___x_193_, 2, v_v_78_);
lean_ctor_set(v___x_193_, 1, v_k_77_);
lean_ctor_set(v___x_193_, 0, v___x_86_);
v___x_204_ = v___x_193_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v___x_86_);
lean_ctor_set(v_reuseFailAlloc_208_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_208_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_208_, 3, v_l_172_);
lean_ctor_set(v_reuseFailAlloc_208_, 4, v_l_172_);
v___x_204_ = v_reuseFailAlloc_208_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
lean_object* v___x_206_; 
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v___x_204_);
lean_ctor_set(v___x_82_, 3, v___x_202_);
lean_ctor_set(v___x_82_, 2, v_v_196_);
lean_ctor_set(v___x_82_, 1, v_k_195_);
lean_ctor_set(v___x_82_, 0, v___x_200_);
v___x_206_ = v___x_82_;
goto v_reusejp_205_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v___x_200_);
lean_ctor_set(v_reuseFailAlloc_207_, 1, v_k_195_);
lean_ctor_set(v_reuseFailAlloc_207_, 2, v_v_196_);
lean_ctor_set(v_reuseFailAlloc_207_, 3, v___x_202_);
lean_ctor_set(v_reuseFailAlloc_207_, 4, v___x_204_);
v___x_206_ = v_reuseFailAlloc_207_;
goto v_reusejp_205_;
}
v_reusejp_205_:
{
return v___x_206_;
}
}
}
}
}
}
else
{
lean_object* v___x_218_; lean_object* v___x_220_; 
v___x_218_ = lean_unsigned_to_nat(2u);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v_r_189_);
lean_ctor_set(v___x_82_, 3, v_impl_85_);
lean_ctor_set(v___x_82_, 0, v___x_218_);
v___x_220_ = v___x_82_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_218_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_221_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_221_, 3, v_impl_85_);
lean_ctor_set(v_reuseFailAlloc_221_, 4, v_r_189_);
v___x_220_ = v_reuseFailAlloc_221_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
return v___x_220_;
}
}
}
}
}
case 1:
{
lean_object* v___x_223_; 
lean_dec(v_v_78_);
lean_dec(v_k_77_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 2, v_v_74_);
lean_ctor_set(v___x_82_, 1, v_k_73_);
v___x_223_ = v___x_82_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v_size_76_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v_k_73_);
lean_ctor_set(v_reuseFailAlloc_224_, 2, v_v_74_);
lean_ctor_set(v_reuseFailAlloc_224_, 3, v_l_79_);
lean_ctor_set(v_reuseFailAlloc_224_, 4, v_r_80_);
v___x_223_ = v_reuseFailAlloc_224_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
return v___x_223_;
}
}
default: 
{
lean_object* v_impl_225_; lean_object* v___x_226_; 
lean_dec(v_size_76_);
v_impl_225_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_k_73_, v_v_74_, v_r_80_);
v___x_226_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_79_) == 0)
{
lean_object* v_size_227_; lean_object* v_size_228_; lean_object* v_k_229_; lean_object* v_v_230_; lean_object* v_l_231_; lean_object* v_r_232_; lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
v_size_227_ = lean_ctor_get(v_l_79_, 0);
v_size_228_ = lean_ctor_get(v_impl_225_, 0);
v_k_229_ = lean_ctor_get(v_impl_225_, 1);
v_v_230_ = lean_ctor_get(v_impl_225_, 2);
v_l_231_ = lean_ctor_get(v_impl_225_, 3);
lean_inc(v_l_231_);
v_r_232_ = lean_ctor_get(v_impl_225_, 4);
v___x_233_ = lean_unsigned_to_nat(3u);
v___x_234_ = lean_nat_mul(v___x_233_, v_size_227_);
v___x_235_ = lean_nat_dec_lt(v___x_234_, v_size_228_);
lean_dec(v___x_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_239_; 
lean_dec(v_l_231_);
v___x_236_ = lean_nat_add(v___x_226_, v_size_227_);
v___x_237_ = lean_nat_add(v___x_236_, v_size_228_);
lean_dec(v___x_236_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v_impl_225_);
lean_ctor_set(v___x_82_, 0, v___x_237_);
v___x_239_ = v___x_82_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v___x_237_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_240_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_240_, 3, v_l_79_);
lean_ctor_set(v_reuseFailAlloc_240_, 4, v_impl_225_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
else
{
lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_304_; 
lean_inc(v_r_232_);
lean_inc(v_v_230_);
lean_inc(v_k_229_);
lean_inc(v_size_228_);
v_isSharedCheck_304_ = !lean_is_exclusive(v_impl_225_);
if (v_isSharedCheck_304_ == 0)
{
lean_object* v_unused_305_; lean_object* v_unused_306_; lean_object* v_unused_307_; lean_object* v_unused_308_; lean_object* v_unused_309_; 
v_unused_305_ = lean_ctor_get(v_impl_225_, 4);
lean_dec(v_unused_305_);
v_unused_306_ = lean_ctor_get(v_impl_225_, 3);
lean_dec(v_unused_306_);
v_unused_307_ = lean_ctor_get(v_impl_225_, 2);
lean_dec(v_unused_307_);
v_unused_308_ = lean_ctor_get(v_impl_225_, 1);
lean_dec(v_unused_308_);
v_unused_309_ = lean_ctor_get(v_impl_225_, 0);
lean_dec(v_unused_309_);
v___x_242_ = v_impl_225_;
v_isShared_243_ = v_isSharedCheck_304_;
goto v_resetjp_241_;
}
else
{
lean_dec(v_impl_225_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_304_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v_size_244_; lean_object* v_k_245_; lean_object* v_v_246_; lean_object* v_l_247_; lean_object* v_r_248_; lean_object* v_size_249_; lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v_size_244_ = lean_ctor_get(v_l_231_, 0);
v_k_245_ = lean_ctor_get(v_l_231_, 1);
v_v_246_ = lean_ctor_get(v_l_231_, 2);
v_l_247_ = lean_ctor_get(v_l_231_, 3);
v_r_248_ = lean_ctor_get(v_l_231_, 4);
v_size_249_ = lean_ctor_get(v_r_232_, 0);
v___x_250_ = lean_unsigned_to_nat(2u);
v___x_251_ = lean_nat_mul(v___x_250_, v_size_249_);
v___x_252_ = lean_nat_dec_lt(v_size_244_, v___x_251_);
lean_dec(v___x_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_254_; uint8_t v_isShared_255_; uint8_t v_isSharedCheck_280_; 
lean_inc(v_r_248_);
lean_inc(v_l_247_);
lean_inc(v_v_246_);
lean_inc(v_k_245_);
v_isSharedCheck_280_ = !lean_is_exclusive(v_l_231_);
if (v_isSharedCheck_280_ == 0)
{
lean_object* v_unused_281_; lean_object* v_unused_282_; lean_object* v_unused_283_; lean_object* v_unused_284_; lean_object* v_unused_285_; 
v_unused_281_ = lean_ctor_get(v_l_231_, 4);
lean_dec(v_unused_281_);
v_unused_282_ = lean_ctor_get(v_l_231_, 3);
lean_dec(v_unused_282_);
v_unused_283_ = lean_ctor_get(v_l_231_, 2);
lean_dec(v_unused_283_);
v_unused_284_ = lean_ctor_get(v_l_231_, 1);
lean_dec(v_unused_284_);
v_unused_285_ = lean_ctor_get(v_l_231_, 0);
lean_dec(v_unused_285_);
v___x_254_ = v_l_231_;
v_isShared_255_ = v_isSharedCheck_280_;
goto v_resetjp_253_;
}
else
{
lean_dec(v_l_231_);
v___x_254_ = lean_box(0);
v_isShared_255_ = v_isSharedCheck_280_;
goto v_resetjp_253_;
}
v_resetjp_253_:
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___y_259_; lean_object* v___y_260_; lean_object* v___y_261_; lean_object* v___y_270_; 
v___x_256_ = lean_nat_add(v___x_226_, v_size_227_);
v___x_257_ = lean_nat_add(v___x_256_, v_size_228_);
lean_dec(v_size_228_);
if (lean_obj_tag(v_l_247_) == 0)
{
lean_object* v_size_278_; 
v_size_278_ = lean_ctor_get(v_l_247_, 0);
lean_inc(v_size_278_);
v___y_270_ = v_size_278_;
goto v___jp_269_;
}
else
{
lean_object* v___x_279_; 
v___x_279_ = lean_unsigned_to_nat(0u);
v___y_270_ = v___x_279_;
goto v___jp_269_;
}
v___jp_258_:
{
lean_object* v___x_262_; lean_object* v___x_264_; 
v___x_262_ = lean_nat_add(v___y_259_, v___y_261_);
lean_dec(v___y_261_);
lean_dec(v___y_259_);
if (v_isShared_255_ == 0)
{
lean_ctor_set(v___x_254_, 4, v_r_232_);
lean_ctor_set(v___x_254_, 3, v_r_248_);
lean_ctor_set(v___x_254_, 2, v_v_230_);
lean_ctor_set(v___x_254_, 1, v_k_229_);
lean_ctor_set(v___x_254_, 0, v___x_262_);
v___x_264_ = v___x_254_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_262_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v_k_229_);
lean_ctor_set(v_reuseFailAlloc_268_, 2, v_v_230_);
lean_ctor_set(v_reuseFailAlloc_268_, 3, v_r_248_);
lean_ctor_set(v_reuseFailAlloc_268_, 4, v_r_232_);
v___x_264_ = v_reuseFailAlloc_268_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
lean_object* v___x_266_; 
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 4, v___x_264_);
lean_ctor_set(v___x_242_, 3, v___y_260_);
lean_ctor_set(v___x_242_, 2, v_v_246_);
lean_ctor_set(v___x_242_, 1, v_k_245_);
lean_ctor_set(v___x_242_, 0, v___x_257_);
v___x_266_ = v___x_242_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_257_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_k_245_);
lean_ctor_set(v_reuseFailAlloc_267_, 2, v_v_246_);
lean_ctor_set(v_reuseFailAlloc_267_, 3, v___y_260_);
lean_ctor_set(v_reuseFailAlloc_267_, 4, v___x_264_);
v___x_266_ = v_reuseFailAlloc_267_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
return v___x_266_;
}
}
}
v___jp_269_:
{
lean_object* v___x_271_; lean_object* v___x_273_; 
v___x_271_ = lean_nat_add(v___x_256_, v___y_270_);
lean_dec(v___y_270_);
lean_dec(v___x_256_);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v_l_247_);
lean_ctor_set(v___x_82_, 0, v___x_271_);
v___x_273_ = v___x_82_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_271_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_277_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_277_, 3, v_l_79_);
lean_ctor_set(v_reuseFailAlloc_277_, 4, v_l_247_);
v___x_273_ = v_reuseFailAlloc_277_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
lean_object* v___x_274_; 
v___x_274_ = lean_nat_add(v___x_226_, v_size_249_);
if (lean_obj_tag(v_r_248_) == 0)
{
lean_object* v_size_275_; 
v_size_275_ = lean_ctor_get(v_r_248_, 0);
lean_inc(v_size_275_);
v___y_259_ = v___x_274_;
v___y_260_ = v___x_273_;
v___y_261_ = v_size_275_;
goto v___jp_258_;
}
else
{
lean_object* v___x_276_; 
v___x_276_ = lean_unsigned_to_nat(0u);
v___y_259_ = v___x_274_;
v___y_260_ = v___x_273_;
v___y_261_ = v___x_276_;
goto v___jp_258_;
}
}
}
}
}
else
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_290_; 
lean_del_object(v___x_82_);
v___x_286_ = lean_nat_add(v___x_226_, v_size_227_);
v___x_287_ = lean_nat_add(v___x_286_, v_size_228_);
lean_dec(v_size_228_);
v___x_288_ = lean_nat_add(v___x_286_, v_size_244_);
lean_dec(v___x_286_);
lean_inc_ref(v_l_79_);
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 4, v_l_231_);
lean_ctor_set(v___x_242_, 3, v_l_79_);
lean_ctor_set(v___x_242_, 2, v_v_78_);
lean_ctor_set(v___x_242_, 1, v_k_77_);
lean_ctor_set(v___x_242_, 0, v___x_288_);
v___x_290_ = v___x_242_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v___x_288_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_303_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_303_, 3, v_l_79_);
lean_ctor_set(v_reuseFailAlloc_303_, 4, v_l_231_);
v___x_290_ = v_reuseFailAlloc_303_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_297_; 
v_isSharedCheck_297_ = !lean_is_exclusive(v_l_79_);
if (v_isSharedCheck_297_ == 0)
{
lean_object* v_unused_298_; lean_object* v_unused_299_; lean_object* v_unused_300_; lean_object* v_unused_301_; lean_object* v_unused_302_; 
v_unused_298_ = lean_ctor_get(v_l_79_, 4);
lean_dec(v_unused_298_);
v_unused_299_ = lean_ctor_get(v_l_79_, 3);
lean_dec(v_unused_299_);
v_unused_300_ = lean_ctor_get(v_l_79_, 2);
lean_dec(v_unused_300_);
v_unused_301_ = lean_ctor_get(v_l_79_, 1);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v_l_79_, 0);
lean_dec(v_unused_302_);
v___x_292_ = v_l_79_;
v_isShared_293_ = v_isSharedCheck_297_;
goto v_resetjp_291_;
}
else
{
lean_dec(v_l_79_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_297_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v___x_295_; 
if (v_isShared_293_ == 0)
{
lean_ctor_set(v___x_292_, 4, v_r_232_);
lean_ctor_set(v___x_292_, 3, v___x_290_);
lean_ctor_set(v___x_292_, 2, v_v_230_);
lean_ctor_set(v___x_292_, 1, v_k_229_);
lean_ctor_set(v___x_292_, 0, v___x_287_);
v___x_295_ = v___x_292_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_287_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v_k_229_);
lean_ctor_set(v_reuseFailAlloc_296_, 2, v_v_230_);
lean_ctor_set(v_reuseFailAlloc_296_, 3, v___x_290_);
lean_ctor_set(v_reuseFailAlloc_296_, 4, v_r_232_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_310_; 
v_l_310_ = lean_ctor_get(v_impl_225_, 3);
lean_inc(v_l_310_);
if (lean_obj_tag(v_l_310_) == 0)
{
lean_object* v_r_311_; lean_object* v_k_312_; lean_object* v_v_313_; lean_object* v___x_315_; uint8_t v_isShared_316_; uint8_t v_isSharedCheck_336_; 
v_r_311_ = lean_ctor_get(v_impl_225_, 4);
v_k_312_ = lean_ctor_get(v_impl_225_, 1);
v_v_313_ = lean_ctor_get(v_impl_225_, 2);
v_isSharedCheck_336_ = !lean_is_exclusive(v_impl_225_);
if (v_isSharedCheck_336_ == 0)
{
lean_object* v_unused_337_; lean_object* v_unused_338_; 
v_unused_337_ = lean_ctor_get(v_impl_225_, 3);
lean_dec(v_unused_337_);
v_unused_338_ = lean_ctor_get(v_impl_225_, 0);
lean_dec(v_unused_338_);
v___x_315_ = v_impl_225_;
v_isShared_316_ = v_isSharedCheck_336_;
goto v_resetjp_314_;
}
else
{
lean_inc(v_r_311_);
lean_inc(v_v_313_);
lean_inc(v_k_312_);
lean_dec(v_impl_225_);
v___x_315_ = lean_box(0);
v_isShared_316_ = v_isSharedCheck_336_;
goto v_resetjp_314_;
}
v_resetjp_314_:
{
lean_object* v_k_317_; lean_object* v_v_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_332_; 
v_k_317_ = lean_ctor_get(v_l_310_, 1);
v_v_318_ = lean_ctor_get(v_l_310_, 2);
v_isSharedCheck_332_ = !lean_is_exclusive(v_l_310_);
if (v_isSharedCheck_332_ == 0)
{
lean_object* v_unused_333_; lean_object* v_unused_334_; lean_object* v_unused_335_; 
v_unused_333_ = lean_ctor_get(v_l_310_, 4);
lean_dec(v_unused_333_);
v_unused_334_ = lean_ctor_get(v_l_310_, 3);
lean_dec(v_unused_334_);
v_unused_335_ = lean_ctor_get(v_l_310_, 0);
lean_dec(v_unused_335_);
v___x_320_ = v_l_310_;
v_isShared_321_ = v_isSharedCheck_332_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_v_318_);
lean_inc(v_k_317_);
lean_dec(v_l_310_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_332_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_324_; 
v___x_322_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_311_, 2);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 4, v_r_311_);
lean_ctor_set(v___x_320_, 3, v_r_311_);
lean_ctor_set(v___x_320_, 2, v_v_78_);
lean_ctor_set(v___x_320_, 1, v_k_77_);
lean_ctor_set(v___x_320_, 0, v___x_226_);
v___x_324_ = v___x_320_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v___x_226_);
lean_ctor_set(v_reuseFailAlloc_331_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_331_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_331_, 3, v_r_311_);
lean_ctor_set(v_reuseFailAlloc_331_, 4, v_r_311_);
v___x_324_ = v_reuseFailAlloc_331_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
lean_object* v___x_326_; 
lean_inc(v_r_311_);
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 3, v_r_311_);
lean_ctor_set(v___x_315_, 0, v___x_226_);
v___x_326_ = v___x_315_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_226_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v_k_312_);
lean_ctor_set(v_reuseFailAlloc_330_, 2, v_v_313_);
lean_ctor_set(v_reuseFailAlloc_330_, 3, v_r_311_);
lean_ctor_set(v_reuseFailAlloc_330_, 4, v_r_311_);
v___x_326_ = v_reuseFailAlloc_330_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_328_; 
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v___x_326_);
lean_ctor_set(v___x_82_, 3, v___x_324_);
lean_ctor_set(v___x_82_, 2, v_v_318_);
lean_ctor_set(v___x_82_, 1, v_k_317_);
lean_ctor_set(v___x_82_, 0, v___x_322_);
v___x_328_ = v___x_82_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_322_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_k_317_);
lean_ctor_set(v_reuseFailAlloc_329_, 2, v_v_318_);
lean_ctor_set(v_reuseFailAlloc_329_, 3, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_329_, 4, v___x_326_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
}
}
}
else
{
lean_object* v_r_339_; 
v_r_339_ = lean_ctor_get(v_impl_225_, 4);
lean_inc(v_r_339_);
if (lean_obj_tag(v_r_339_) == 0)
{
lean_object* v_k_340_; lean_object* v_v_341_; lean_object* v___x_343_; uint8_t v_isShared_344_; uint8_t v_isSharedCheck_352_; 
v_k_340_ = lean_ctor_get(v_impl_225_, 1);
v_v_341_ = lean_ctor_get(v_impl_225_, 2);
v_isSharedCheck_352_ = !lean_is_exclusive(v_impl_225_);
if (v_isSharedCheck_352_ == 0)
{
lean_object* v_unused_353_; lean_object* v_unused_354_; lean_object* v_unused_355_; 
v_unused_353_ = lean_ctor_get(v_impl_225_, 4);
lean_dec(v_unused_353_);
v_unused_354_ = lean_ctor_get(v_impl_225_, 3);
lean_dec(v_unused_354_);
v_unused_355_ = lean_ctor_get(v_impl_225_, 0);
lean_dec(v_unused_355_);
v___x_343_ = v_impl_225_;
v_isShared_344_ = v_isSharedCheck_352_;
goto v_resetjp_342_;
}
else
{
lean_inc(v_v_341_);
lean_inc(v_k_340_);
lean_dec(v_impl_225_);
v___x_343_ = lean_box(0);
v_isShared_344_ = v_isSharedCheck_352_;
goto v_resetjp_342_;
}
v_resetjp_342_:
{
lean_object* v___x_345_; lean_object* v___x_347_; 
v___x_345_ = lean_unsigned_to_nat(3u);
if (v_isShared_344_ == 0)
{
lean_ctor_set(v___x_343_, 4, v_l_310_);
lean_ctor_set(v___x_343_, 2, v_v_78_);
lean_ctor_set(v___x_343_, 1, v_k_77_);
lean_ctor_set(v___x_343_, 0, v___x_226_);
v___x_347_ = v___x_343_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v___x_226_);
lean_ctor_set(v_reuseFailAlloc_351_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_351_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_351_, 3, v_l_310_);
lean_ctor_set(v_reuseFailAlloc_351_, 4, v_l_310_);
v___x_347_ = v_reuseFailAlloc_351_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
lean_object* v___x_349_; 
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v_r_339_);
lean_ctor_set(v___x_82_, 3, v___x_347_);
lean_ctor_set(v___x_82_, 2, v_v_341_);
lean_ctor_set(v___x_82_, 1, v_k_340_);
lean_ctor_set(v___x_82_, 0, v___x_345_);
v___x_349_ = v___x_82_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v___x_345_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v_k_340_);
lean_ctor_set(v_reuseFailAlloc_350_, 2, v_v_341_);
lean_ctor_set(v_reuseFailAlloc_350_, 3, v___x_347_);
lean_ctor_set(v_reuseFailAlloc_350_, 4, v_r_339_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
}
}
else
{
lean_object* v___x_356_; lean_object* v___x_358_; 
v___x_356_ = lean_unsigned_to_nat(2u);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 4, v_impl_225_);
lean_ctor_set(v___x_82_, 3, v_r_339_);
lean_ctor_set(v___x_82_, 0, v___x_356_);
v___x_358_ = v___x_82_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_356_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_k_77_);
lean_ctor_set(v_reuseFailAlloc_359_, 2, v_v_78_);
lean_ctor_set(v_reuseFailAlloc_359_, 3, v_r_339_);
lean_ctor_set(v_reuseFailAlloc_359_, 4, v_impl_225_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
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
lean_object* v___x_361_; lean_object* v___x_362_; 
v___x_361_ = lean_unsigned_to_nat(1u);
v___x_362_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_362_, 0, v___x_361_);
lean_ctor_set(v___x_362_, 1, v_k_73_);
lean_ctor_set(v___x_362_, 2, v_v_74_);
lean_ctor_set(v___x_362_, 3, v_t_75_);
lean_ctor_set(v___x_362_, 4, v_t_75_);
return v___x_362_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(lean_object* v_k_363_, lean_object* v_t_364_){
_start:
{
if (lean_obj_tag(v_t_364_) == 0)
{
lean_object* v_k_365_; lean_object* v_l_366_; lean_object* v_r_367_; uint8_t v___x_368_; 
v_k_365_ = lean_ctor_get(v_t_364_, 1);
v_l_366_ = lean_ctor_get(v_t_364_, 3);
v_r_367_ = lean_ctor_get(v_t_364_, 4);
v___x_368_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_363_, v_k_365_);
switch(v___x_368_)
{
case 0:
{
v_t_364_ = v_l_366_;
goto _start;
}
case 1:
{
uint8_t v___x_370_; 
v___x_370_ = 1;
return v___x_370_;
}
default: 
{
v_t_364_ = v_r_367_;
goto _start;
}
}
}
else
{
uint8_t v___x_372_; 
v___x_372_ = 0;
return v___x_372_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg___boxed(lean_object* v_k_373_, lean_object* v_t_374_){
_start:
{
uint8_t v_res_375_; lean_object* v_r_376_; 
v_res_375_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_k_373_, v_t_374_);
lean_dec(v_t_374_);
lean_dec(v_k_373_);
v_r_376_ = lean_box(v_res_375_);
return v_r_376_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody(lean_object* v_x_377_, lean_object* v_a_378_, lean_object* v_a_379_){
_start:
{
switch(lean_obj_tag(v_x_377_))
{
case 0:
{
lean_object* v_e_380_; lean_object* v_b_381_; lean_object* v_f_383_; lean_object* v___y_384_; lean_object* v___y_385_; 
v_e_380_ = lean_ctor_get(v_x_377_, 2);
lean_inc_ref(v_e_380_);
v_b_381_ = lean_ctor_get(v_x_377_, 3);
lean_inc(v_b_381_);
lean_dec_ref_known(v_x_377_, 4);
switch(lean_obj_tag(v_e_380_))
{
case 6:
{
lean_object* v_c_403_; 
v_c_403_ = lean_ctor_get(v_e_380_, 0);
lean_inc(v_c_403_);
lean_dec_ref_known(v_e_380_, 2);
v_f_383_ = v_c_403_;
v___y_384_ = v_a_378_;
v___y_385_ = v_a_379_;
goto v___jp_382_;
}
case 7:
{
lean_object* v_c_404_; 
v_c_404_ = lean_ctor_get(v_e_380_, 0);
lean_inc(v_c_404_);
lean_dec_ref_known(v_e_380_, 2);
v_f_383_ = v_c_404_;
v___y_384_ = v_a_378_;
v___y_385_ = v_a_379_;
goto v___jp_382_;
}
default: 
{
lean_dec_ref(v_e_380_);
v_x_377_ = v_b_381_;
goto _start;
}
}
v___jp_382_:
{
lean_object* v_set_386_; lean_object* v_order_387_; uint8_t v___x_388_; 
v_set_386_ = lean_ctor_get(v___y_385_, 0);
v_order_387_ = lean_ctor_get(v___y_385_, 1);
v___x_388_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_f_383_, v_set_386_);
if (v___x_388_ == 0)
{
lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_399_; 
lean_inc_ref(v_order_387_);
lean_inc(v_set_386_);
v_isSharedCheck_399_ = !lean_is_exclusive(v___y_385_);
if (v_isSharedCheck_399_ == 0)
{
lean_object* v_unused_400_; lean_object* v_unused_401_; 
v_unused_400_ = lean_ctor_get(v___y_385_, 1);
lean_dec(v_unused_400_);
v_unused_401_ = lean_ctor_get(v___y_385_, 0);
lean_dec(v_unused_401_);
v___x_390_ = v___y_385_;
v_isShared_391_ = v_isSharedCheck_399_;
goto v_resetjp_389_;
}
else
{
lean_dec(v___y_385_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_399_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_396_; 
v___x_392_ = lean_box(0);
lean_inc(v_f_383_);
v___x_393_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_f_383_, v___x_392_, v_set_386_);
v___x_394_ = lean_array_push(v_order_387_, v_f_383_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 1, v___x_394_);
lean_ctor_set(v___x_390_, 0, v___x_393_);
v___x_396_ = v___x_390_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_393_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v___x_394_);
v___x_396_ = v_reuseFailAlloc_398_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
v_x_377_ = v_b_381_;
v_a_378_ = v___y_384_;
v_a_379_ = v___x_396_;
goto _start;
}
}
}
else
{
lean_dec(v_f_383_);
v_x_377_ = v_b_381_;
v_a_378_ = v___y_384_;
v_a_379_ = v___y_385_;
goto _start;
}
}
}
case 1:
{
lean_object* v_v_406_; lean_object* v_b_407_; lean_object* v___x_408_; lean_object* v_snd_409_; 
v_v_406_ = lean_ctor_get(v_x_377_, 2);
lean_inc(v_v_406_);
v_b_407_ = lean_ctor_get(v_x_377_, 3);
lean_inc(v_b_407_);
lean_dec_ref_known(v_x_377_, 4);
v___x_408_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v_v_406_, v_a_378_, v_a_379_);
v_snd_409_ = lean_ctor_get(v___x_408_, 1);
lean_inc(v_snd_409_);
lean_dec_ref(v___x_408_);
v_x_377_ = v_b_407_;
v_a_379_ = v_snd_409_;
goto _start;
}
case 9:
{
lean_object* v_cs_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; uint8_t v___x_415_; 
v_cs_411_ = lean_ctor_get(v_x_377_, 3);
lean_inc_ref(v_cs_411_);
lean_dec_ref_known(v_x_377_, 4);
v___x_412_ = lean_unsigned_to_nat(0u);
v___x_413_ = lean_array_get_size(v_cs_411_);
v___x_414_ = lean_box(0);
v___x_415_ = lean_nat_dec_lt(v___x_412_, v___x_413_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; 
lean_dec_ref(v_cs_411_);
v___x_416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_414_);
lean_ctor_set(v___x_416_, 1, v_a_379_);
return v___x_416_;
}
else
{
size_t v___x_417_; size_t v___x_418_; lean_object* v___x_419_; 
v___x_417_ = ((size_t)0ULL);
v___x_418_ = lean_usize_of_nat(v___x_413_);
v___x_419_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(v_cs_411_, v___x_417_, v___x_418_, v___x_414_, v_a_378_, v_a_379_);
lean_dec_ref(v_cs_411_);
return v___x_419_;
}
}
default: 
{
uint8_t v___x_420_; 
v___x_420_ = l_Lean_IR_FnBody_isTerminal(v_x_377_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; 
v___x_421_ = l_Lean_IR_FnBody_body(v_x_377_);
lean_dec(v_x_377_);
v_x_377_ = v___x_421_;
goto _start;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
lean_dec(v_x_377_);
v___x_423_ = lean_box(0);
v___x_424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
lean_ctor_set(v___x_424_, 1, v_a_379_);
return v___x_424_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(lean_object* v_as_425_, size_t v_i_426_, size_t v_stop_427_, lean_object* v_b_428_, lean_object* v___y_429_, lean_object* v___y_430_){
_start:
{
uint8_t v___x_431_; 
v___x_431_ = lean_usize_dec_eq(v_i_426_, v_stop_427_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v_fst_435_; lean_object* v_snd_436_; size_t v___x_437_; size_t v___x_438_; 
v___x_432_ = lean_array_uget_borrowed(v_as_425_, v_i_426_);
v___x_433_ = l_Lean_IR_Alt_body(v___x_432_);
v___x_434_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v___x_433_, v___y_429_, v___y_430_);
v_fst_435_ = lean_ctor_get(v___x_434_, 0);
lean_inc(v_fst_435_);
v_snd_436_ = lean_ctor_get(v___x_434_, 1);
lean_inc(v_snd_436_);
lean_dec_ref(v___x_434_);
v___x_437_ = ((size_t)1ULL);
v___x_438_ = lean_usize_add(v_i_426_, v___x_437_);
v_i_426_ = v___x_438_;
v_b_428_ = v_fst_435_;
v___y_430_ = v_snd_436_;
goto _start;
}
else
{
lean_object* v___x_440_; 
v___x_440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_440_, 0, v_b_428_);
lean_ctor_set(v___x_440_, 1, v___y_430_);
return v___x_440_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2___boxed(lean_object* v_as_441_, lean_object* v_i_442_, lean_object* v_stop_443_, lean_object* v_b_444_, lean_object* v___y_445_, lean_object* v___y_446_){
_start:
{
size_t v_i_boxed_447_; size_t v_stop_boxed_448_; lean_object* v_res_449_; 
v_i_boxed_447_ = lean_unbox_usize(v_i_442_);
lean_dec(v_i_442_);
v_stop_boxed_448_ = lean_unbox_usize(v_stop_443_);
lean_dec(v_stop_443_);
v_res_449_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__2(v_as_441_, v_i_boxed_447_, v_stop_boxed_448_, v_b_444_, v___y_445_, v___y_446_);
lean_dec_ref(v___y_445_);
lean_dec_ref(v_as_441_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectFnBody___boxed(lean_object* v_x_450_, lean_object* v_a_451_, lean_object* v_a_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v_x_450_, v_a_451_, v_a_452_);
lean_dec_ref(v_a_451_);
return v_res_453_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0(lean_object* v_00_u03b2_454_, lean_object* v_k_455_, lean_object* v_t_456_){
_start:
{
uint8_t v___x_457_; 
v___x_457_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_k_455_, v_t_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___boxed(lean_object* v_00_u03b2_458_, lean_object* v_k_459_, lean_object* v_t_460_){
_start:
{
uint8_t v_res_461_; lean_object* v_r_462_; 
v_res_461_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0(v_00_u03b2_458_, v_k_459_, v_t_460_);
lean_dec(v_t_460_);
lean_dec(v_k_459_);
v_r_462_ = lean_box(v_res_461_);
return v_r_462_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1(lean_object* v_00_u03b2_463_, lean_object* v_k_464_, lean_object* v_v_465_, lean_object* v_t_466_, lean_object* v_hl_467_){
_start:
{
lean_object* v___x_468_; 
v___x_468_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_k_464_, v_v_465_, v_t_466_);
return v___x_468_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl(lean_object* v_fn_469_, lean_object* v_a_470_, lean_object* v_a_471_){
_start:
{
lean_object* v___x_472_; 
lean_inc_ref(v_a_470_);
v___x_472_ = lean_get_init_fn_name_for(v_a_470_, v_fn_469_);
if (lean_obj_tag(v___x_472_) == 1)
{
lean_object* v_val_473_; lean_object* v_set_474_; lean_object* v_order_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v_val_473_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_val_473_);
lean_dec_ref_known(v___x_472_, 1);
v_set_474_ = lean_ctor_get(v_a_471_, 0);
v_order_475_ = lean_ctor_get(v_a_471_, 1);
v___x_476_ = lean_box(0);
v___x_477_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v_val_473_, v_set_474_);
if (v___x_477_ == 0)
{
lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_487_; 
lean_inc_ref(v_order_475_);
lean_inc(v_set_474_);
v_isSharedCheck_487_ = !lean_is_exclusive(v_a_471_);
if (v_isSharedCheck_487_ == 0)
{
lean_object* v_unused_488_; lean_object* v_unused_489_; 
v_unused_488_ = lean_ctor_get(v_a_471_, 1);
lean_dec(v_unused_488_);
v_unused_489_ = lean_ctor_get(v_a_471_, 0);
lean_dec(v_unused_489_);
v___x_479_ = v_a_471_;
v_isShared_480_ = v_isSharedCheck_487_;
goto v_resetjp_478_;
}
else
{
lean_dec(v_a_471_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_487_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_484_; 
lean_inc(v_val_473_);
v___x_481_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v_val_473_, v___x_476_, v_set_474_);
v___x_482_ = lean_array_push(v_order_475_, v_val_473_);
if (v_isShared_480_ == 0)
{
lean_ctor_set(v___x_479_, 1, v___x_482_);
lean_ctor_set(v___x_479_, 0, v___x_481_);
v___x_484_ = v___x_479_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_481_);
lean_ctor_set(v_reuseFailAlloc_486_, 1, v___x_482_);
v___x_484_ = v_reuseFailAlloc_486_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
lean_object* v___x_485_; 
v___x_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_485_, 0, v___x_476_);
lean_ctor_set(v___x_485_, 1, v___x_484_);
return v___x_485_;
}
}
}
else
{
lean_object* v___x_490_; 
lean_dec(v_val_473_);
v___x_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_490_, 0, v___x_476_);
lean_ctor_set(v___x_490_, 1, v_a_471_);
return v___x_490_;
}
}
else
{
lean_object* v___x_491_; lean_object* v___x_492_; 
lean_dec(v___x_472_);
v___x_491_ = lean_box(0);
v___x_492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_492_, 0, v___x_491_);
lean_ctor_set(v___x_492_, 1, v_a_471_);
return v___x_492_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectInitDecl___boxed(lean_object* v_fn_493_, lean_object* v_a_494_, lean_object* v_a_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l_Lean_IR_CollectUsedDecls_collectInitDecl(v_fn_493_, v_a_494_, v_a_495_);
lean_dec_ref(v_a_494_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl(lean_object* v_x_497_, lean_object* v_a_498_, lean_object* v_a_499_){
_start:
{
if (lean_obj_tag(v_x_497_) == 0)
{
lean_object* v_f_500_; lean_object* v_body_501_; lean_object* v___x_502_; lean_object* v_snd_503_; lean_object* v___x_504_; 
v_f_500_ = lean_ctor_get(v_x_497_, 0);
lean_inc(v_f_500_);
v_body_501_ = lean_ctor_get(v_x_497_, 3);
lean_inc(v_body_501_);
lean_dec_ref_known(v_x_497_, 5);
v___x_502_ = l_Lean_IR_CollectUsedDecls_collectInitDecl(v_f_500_, v_a_498_, v_a_499_);
v_snd_503_ = lean_ctor_get(v___x_502_, 1);
lean_inc(v_snd_503_);
lean_dec_ref(v___x_502_);
v___x_504_ = l_Lean_IR_CollectUsedDecls_collectFnBody(v_body_501_, v_a_498_, v_snd_503_);
return v___x_504_;
}
else
{
lean_object* v_f_505_; lean_object* v___x_506_; 
v_f_505_ = lean_ctor_get(v_x_497_, 0);
lean_inc(v_f_505_);
lean_dec_ref_known(v_x_497_, 4);
v___x_506_ = l_Lean_IR_CollectUsedDecls_collectInitDecl(v_f_505_, v_a_498_, v_a_499_);
return v___x_506_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDecl___boxed(lean_object* v_x_507_, lean_object* v_a_508_, lean_object* v_a_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l_Lean_IR_CollectUsedDecls_collectDecl(v_x_507_, v_a_508_, v_a_509_);
lean_dec_ref(v_a_508_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(lean_object* v_as_511_, lean_object* v___y_512_, lean_object* v___y_513_){
_start:
{
if (lean_obj_tag(v_as_511_) == 0)
{
lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_514_ = lean_box(0);
v___x_515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_515_, 0, v___x_514_);
lean_ctor_set(v___x_515_, 1, v___y_513_);
return v___x_515_;
}
else
{
lean_object* v_head_516_; lean_object* v_tail_517_; lean_object* v___x_518_; lean_object* v_snd_519_; lean_object* v_set_520_; lean_object* v_order_521_; lean_object* v___x_522_; uint8_t v___x_523_; 
v_head_516_ = lean_ctor_get(v_as_511_, 0);
lean_inc_n(v_head_516_, 2);
v_tail_517_ = lean_ctor_get(v_as_511_, 1);
lean_inc(v_tail_517_);
lean_dec_ref_known(v_as_511_, 2);
v___x_518_ = l_Lean_IR_CollectUsedDecls_collectDecl(v_head_516_, v___y_512_, v___y_513_);
v_snd_519_ = lean_ctor_get(v___x_518_, 1);
lean_inc(v_snd_519_);
lean_dec_ref(v___x_518_);
v_set_520_ = lean_ctor_get(v_snd_519_, 0);
v_order_521_ = lean_ctor_get(v_snd_519_, 1);
v___x_522_ = l_Lean_IR_Decl_name(v_head_516_);
lean_dec(v_head_516_);
v___x_523_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__0___redArg(v___x_522_, v_set_520_);
if (v___x_523_ == 0)
{
lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_534_; 
lean_inc_ref(v_order_521_);
lean_inc(v_set_520_);
v_isSharedCheck_534_ = !lean_is_exclusive(v_snd_519_);
if (v_isSharedCheck_534_ == 0)
{
lean_object* v_unused_535_; lean_object* v_unused_536_; 
v_unused_535_ = lean_ctor_get(v_snd_519_, 1);
lean_dec(v_unused_535_);
v_unused_536_ = lean_ctor_get(v_snd_519_, 0);
lean_dec(v_unused_536_);
v___x_525_ = v_snd_519_;
v_isShared_526_ = v_isSharedCheck_534_;
goto v_resetjp_524_;
}
else
{
lean_dec(v_snd_519_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_534_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_531_; 
v___x_527_ = lean_box(0);
lean_inc(v___x_522_);
v___x_528_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_CollectUsedDecls_collectFnBody_spec__1___redArg(v___x_522_, v___x_527_, v_set_520_);
v___x_529_ = lean_array_push(v_order_521_, v___x_522_);
if (v_isShared_526_ == 0)
{
lean_ctor_set(v___x_525_, 1, v___x_529_);
lean_ctor_set(v___x_525_, 0, v___x_528_);
v___x_531_ = v___x_525_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_528_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v___x_529_);
v___x_531_ = v_reuseFailAlloc_533_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
v_as_511_ = v_tail_517_;
v___y_513_ = v___x_531_;
goto _start;
}
}
}
else
{
lean_dec(v___x_522_);
v_as_511_ = v_tail_517_;
v___y_513_ = v_snd_519_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0___boxed(lean_object* v_as_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(v_as_538_, v___y_539_, v___y_540_);
lean_dec_ref(v___y_539_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop(lean_object* v_decls_542_, lean_object* v_a_543_, lean_object* v_a_544_){
_start:
{
lean_object* v___x_545_; 
v___x_545_ = l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(v_decls_542_, v_a_543_, v_a_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectUsedDecls_collectDeclLoop___boxed(lean_object* v_decls_546_, lean_object* v_a_547_, lean_object* v_a_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_Lean_IR_CollectUsedDecls_collectDeclLoop(v_decls_546_, v_a_547_, v_a_548_);
lean_dec_ref(v_a_547_);
return v_res_549_;
}
}
static lean_object* _init_l_Lean_IR_collectUsedDecls___closed__1(void){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v___x_552_ = ((lean_object*)(l_Lean_IR_collectUsedDecls___closed__0));
v___x_553_ = l_Lean_NameSet_empty;
v___x_554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_554_, 0, v___x_553_);
lean_ctor_set(v___x_554_, 1, v___x_552_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls(lean_object* v_env_555_, lean_object* v_decls_556_){
_start:
{
lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v_snd_559_; lean_object* v_order_560_; 
v___x_557_ = lean_obj_once(&l_Lean_IR_collectUsedDecls___closed__1, &l_Lean_IR_collectUsedDecls___closed__1_once, _init_l_Lean_IR_collectUsedDecls___closed__1);
v___x_558_ = l_List_forM___at___00Lean_IR_CollectUsedDecls_collectDeclLoop_spec__0(v_decls_556_, v_env_555_, v___x_557_);
v_snd_559_ = lean_ctor_get(v___x_558_, 1);
lean_inc(v_snd_559_);
lean_dec_ref(v___x_558_);
v_order_560_ = lean_ctor_get(v_snd_559_, 1);
lean_inc_ref(v_order_560_);
lean_dec(v_snd_559_);
return v_order_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_collectUsedDecls___boxed(lean_object* v_env_561_, lean_object* v_decls_562_){
_start:
{
lean_object* v_res_563_; 
v_res_563_ = l_Lean_IR_collectUsedDecls(v_env_561_, v_decls_562_);
lean_dec_ref(v_env_561_);
return v_res_563_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectVar(lean_object* v_x_566_, lean_object* v_t_567_, lean_object* v_x_568_){
_start:
{
lean_object* v_fst_569_; lean_object* v_snd_570_; lean_object* v___x_572_; uint8_t v_isShared_573_; uint8_t v_isSharedCheck_580_; 
v_fst_569_ = lean_ctor_get(v_x_568_, 0);
v_snd_570_ = lean_ctor_get(v_x_568_, 1);
v_isSharedCheck_580_ = !lean_is_exclusive(v_x_568_);
if (v_isSharedCheck_580_ == 0)
{
v___x_572_ = v_x_568_;
v_isShared_573_ = v_isSharedCheck_580_;
goto v_resetjp_571_;
}
else
{
lean_inc(v_snd_570_);
lean_inc(v_fst_569_);
lean_dec(v_x_568_);
v___x_572_ = lean_box(0);
v_isShared_573_ = v_isSharedCheck_580_;
goto v_resetjp_571_;
}
v_resetjp_571_:
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_578_; 
v___x_574_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectVar___closed__0));
v___x_575_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectVar___closed__1));
v___x_576_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_574_, v___x_575_, v_fst_569_, v_x_566_, v_t_567_);
if (v_isShared_573_ == 0)
{
lean_ctor_set(v___x_572_, 0, v___x_576_);
v___x_578_ = v___x_572_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_576_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_snd_570_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_581_, lean_object* v_x_582_){
_start:
{
if (lean_obj_tag(v_x_582_) == 0)
{
return v_x_581_;
}
else
{
lean_object* v_key_583_; lean_object* v_value_584_; lean_object* v_tail_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_608_; 
v_key_583_ = lean_ctor_get(v_x_582_, 0);
v_value_584_ = lean_ctor_get(v_x_582_, 1);
v_tail_585_ = lean_ctor_get(v_x_582_, 2);
v_isSharedCheck_608_ = !lean_is_exclusive(v_x_582_);
if (v_isSharedCheck_608_ == 0)
{
v___x_587_ = v_x_582_;
v_isShared_588_ = v_isSharedCheck_608_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_tail_585_);
lean_inc(v_value_584_);
lean_inc(v_key_583_);
lean_dec(v_x_582_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_608_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_589_; uint64_t v___x_590_; uint64_t v___x_591_; uint64_t v___x_592_; uint64_t v_fold_593_; uint64_t v___x_594_; uint64_t v___x_595_; uint64_t v___x_596_; size_t v___x_597_; size_t v___x_598_; size_t v___x_599_; size_t v___x_600_; size_t v___x_601_; lean_object* v___x_602_; lean_object* v___x_604_; 
v___x_589_ = lean_array_get_size(v_x_581_);
v___x_590_ = l_Lean_IR_instHashableVarId_hash(v_key_583_);
v___x_591_ = 32ULL;
v___x_592_ = lean_uint64_shift_right(v___x_590_, v___x_591_);
v_fold_593_ = lean_uint64_xor(v___x_590_, v___x_592_);
v___x_594_ = 16ULL;
v___x_595_ = lean_uint64_shift_right(v_fold_593_, v___x_594_);
v___x_596_ = lean_uint64_xor(v_fold_593_, v___x_595_);
v___x_597_ = lean_uint64_to_usize(v___x_596_);
v___x_598_ = lean_usize_of_nat(v___x_589_);
v___x_599_ = ((size_t)1ULL);
v___x_600_ = lean_usize_sub(v___x_598_, v___x_599_);
v___x_601_ = lean_usize_land(v___x_597_, v___x_600_);
v___x_602_ = lean_array_uget_borrowed(v_x_581_, v___x_601_);
lean_inc(v___x_602_);
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 2, v___x_602_);
v___x_604_ = v___x_587_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_607_; 
v_reuseFailAlloc_607_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_607_, 0, v_key_583_);
lean_ctor_set(v_reuseFailAlloc_607_, 1, v_value_584_);
lean_ctor_set(v_reuseFailAlloc_607_, 2, v___x_602_);
v___x_604_ = v_reuseFailAlloc_607_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
lean_object* v___x_605_; 
v___x_605_ = lean_array_uset(v_x_581_, v___x_601_, v___x_604_);
v_x_581_ = v___x_605_;
v_x_582_ = v_tail_585_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(lean_object* v_i_609_, lean_object* v_source_610_, lean_object* v_target_611_){
_start:
{
lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_612_ = lean_array_get_size(v_source_610_);
v___x_613_ = lean_nat_dec_lt(v_i_609_, v___x_612_);
if (v___x_613_ == 0)
{
lean_dec_ref(v_source_610_);
lean_dec(v_i_609_);
return v_target_611_;
}
else
{
lean_object* v_es_614_; lean_object* v___x_615_; lean_object* v_source_616_; lean_object* v_target_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v_es_614_ = lean_array_fget(v_source_610_, v_i_609_);
v___x_615_ = lean_box(0);
v_source_616_ = lean_array_fset(v_source_610_, v_i_609_, v___x_615_);
v_target_617_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(v_target_611_, v_es_614_);
v___x_618_ = lean_unsigned_to_nat(1u);
v___x_619_ = lean_nat_add(v_i_609_, v___x_618_);
lean_dec(v_i_609_);
v_i_609_ = v___x_619_;
v_source_610_ = v_source_616_;
v_target_611_ = v_target_617_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(lean_object* v_data_621_){
_start:
{
lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v_nbuckets_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v___x_622_ = lean_array_get_size(v_data_621_);
v___x_623_ = lean_unsigned_to_nat(2u);
v_nbuckets_624_ = lean_nat_mul(v___x_622_, v___x_623_);
v___x_625_ = lean_unsigned_to_nat(0u);
v___x_626_ = lean_box(0);
v___x_627_ = lean_mk_array(v_nbuckets_624_, v___x_626_);
v___x_628_ = lean_array_propagate_mark(v_data_621_, v___x_627_);
v___x_629_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(v___x_625_, v_data_621_, v___x_628_);
return v___x_629_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(lean_object* v_a_630_, lean_object* v_x_631_){
_start:
{
if (lean_obj_tag(v_x_631_) == 0)
{
uint8_t v___x_632_; 
v___x_632_ = 0;
return v___x_632_;
}
else
{
lean_object* v_key_633_; lean_object* v_tail_634_; uint8_t v___x_635_; 
v_key_633_ = lean_ctor_get(v_x_631_, 0);
v_tail_634_ = lean_ctor_get(v_x_631_, 2);
v___x_635_ = l_Lean_IR_instBEqVarId_beq(v_key_633_, v_a_630_);
if (v___x_635_ == 0)
{
v_x_631_ = v_tail_634_;
goto _start;
}
else
{
return v___x_635_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg___boxed(lean_object* v_a_637_, lean_object* v_x_638_){
_start:
{
uint8_t v_res_639_; lean_object* v_r_640_; 
v_res_639_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(v_a_637_, v_x_638_);
lean_dec(v_x_638_);
lean_dec(v_a_637_);
v_r_640_ = lean_box(v_res_639_);
return v_r_640_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(lean_object* v_a_641_, lean_object* v_b_642_, lean_object* v_x_643_){
_start:
{
if (lean_obj_tag(v_x_643_) == 0)
{
lean_dec(v_b_642_);
lean_dec(v_a_641_);
return v_x_643_;
}
else
{
lean_object* v_key_644_; lean_object* v_value_645_; lean_object* v_tail_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_658_; 
v_key_644_ = lean_ctor_get(v_x_643_, 0);
v_value_645_ = lean_ctor_get(v_x_643_, 1);
v_tail_646_ = lean_ctor_get(v_x_643_, 2);
v_isSharedCheck_658_ = !lean_is_exclusive(v_x_643_);
if (v_isSharedCheck_658_ == 0)
{
v___x_648_ = v_x_643_;
v_isShared_649_ = v_isSharedCheck_658_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_tail_646_);
lean_inc(v_value_645_);
lean_inc(v_key_644_);
lean_dec(v_x_643_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_658_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
uint8_t v___x_650_; 
v___x_650_ = l_Lean_IR_instBEqVarId_beq(v_key_644_, v_a_641_);
if (v___x_650_ == 0)
{
lean_object* v___x_651_; lean_object* v___x_653_; 
v___x_651_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(v_a_641_, v_b_642_, v_tail_646_);
if (v_isShared_649_ == 0)
{
lean_ctor_set(v___x_648_, 2, v___x_651_);
v___x_653_ = v___x_648_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v_key_644_);
lean_ctor_set(v_reuseFailAlloc_654_, 1, v_value_645_);
lean_ctor_set(v_reuseFailAlloc_654_, 2, v___x_651_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
else
{
lean_object* v___x_656_; 
lean_dec(v_value_645_);
lean_dec(v_key_644_);
if (v_isShared_649_ == 0)
{
lean_ctor_set(v___x_648_, 1, v_b_642_);
lean_ctor_set(v___x_648_, 0, v_a_641_);
v___x_656_ = v___x_648_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_a_641_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_b_642_);
lean_ctor_set(v_reuseFailAlloc_657_, 2, v_tail_646_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(lean_object* v_m_659_, lean_object* v_a_660_, lean_object* v_b_661_){
_start:
{
lean_object* v_size_662_; lean_object* v_buckets_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_706_; 
v_size_662_ = lean_ctor_get(v_m_659_, 0);
v_buckets_663_ = lean_ctor_get(v_m_659_, 1);
v_isSharedCheck_706_ = !lean_is_exclusive(v_m_659_);
if (v_isSharedCheck_706_ == 0)
{
v___x_665_ = v_m_659_;
v_isShared_666_ = v_isSharedCheck_706_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_buckets_663_);
lean_inc(v_size_662_);
lean_dec(v_m_659_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_706_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_667_; uint64_t v___x_668_; uint64_t v___x_669_; uint64_t v___x_670_; uint64_t v_fold_671_; uint64_t v___x_672_; uint64_t v___x_673_; uint64_t v___x_674_; size_t v___x_675_; size_t v___x_676_; size_t v___x_677_; size_t v___x_678_; size_t v___x_679_; lean_object* v_bkt_680_; uint8_t v___x_681_; 
v___x_667_ = lean_array_get_size(v_buckets_663_);
v___x_668_ = l_Lean_IR_instHashableVarId_hash(v_a_660_);
v___x_669_ = 32ULL;
v___x_670_ = lean_uint64_shift_right(v___x_668_, v___x_669_);
v_fold_671_ = lean_uint64_xor(v___x_668_, v___x_670_);
v___x_672_ = 16ULL;
v___x_673_ = lean_uint64_shift_right(v_fold_671_, v___x_672_);
v___x_674_ = lean_uint64_xor(v_fold_671_, v___x_673_);
v___x_675_ = lean_uint64_to_usize(v___x_674_);
v___x_676_ = lean_usize_of_nat(v___x_667_);
v___x_677_ = ((size_t)1ULL);
v___x_678_ = lean_usize_sub(v___x_676_, v___x_677_);
v___x_679_ = lean_usize_land(v___x_675_, v___x_678_);
v_bkt_680_ = lean_array_uget_borrowed(v_buckets_663_, v___x_679_);
v___x_681_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(v_a_660_, v_bkt_680_);
if (v___x_681_ == 0)
{
lean_object* v___x_682_; lean_object* v_size_x27_683_; lean_object* v___x_684_; lean_object* v_buckets_x27_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; uint8_t v___x_691_; 
v___x_682_ = lean_unsigned_to_nat(1u);
v_size_x27_683_ = lean_nat_add(v_size_662_, v___x_682_);
lean_dec(v_size_662_);
lean_inc(v_bkt_680_);
v___x_684_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_684_, 0, v_a_660_);
lean_ctor_set(v___x_684_, 1, v_b_661_);
lean_ctor_set(v___x_684_, 2, v_bkt_680_);
v_buckets_x27_685_ = lean_array_uset(v_buckets_663_, v___x_679_, v___x_684_);
v___x_686_ = lean_unsigned_to_nat(4u);
v___x_687_ = lean_nat_mul(v_size_x27_683_, v___x_686_);
v___x_688_ = lean_unsigned_to_nat(3u);
v___x_689_ = lean_nat_div(v___x_687_, v___x_688_);
lean_dec(v___x_687_);
v___x_690_ = lean_array_get_size(v_buckets_x27_685_);
v___x_691_ = lean_nat_dec_le(v___x_689_, v___x_690_);
lean_dec(v___x_689_);
if (v___x_691_ == 0)
{
lean_object* v_val_692_; lean_object* v___x_694_; 
v_val_692_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(v_buckets_x27_685_);
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 1, v_val_692_);
lean_ctor_set(v___x_665_, 0, v_size_x27_683_);
v___x_694_ = v___x_665_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_695_; 
v_reuseFailAlloc_695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_695_, 0, v_size_x27_683_);
lean_ctor_set(v_reuseFailAlloc_695_, 1, v_val_692_);
v___x_694_ = v_reuseFailAlloc_695_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
return v___x_694_;
}
}
else
{
lean_object* v___x_697_; 
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 1, v_buckets_x27_685_);
lean_ctor_set(v___x_665_, 0, v_size_x27_683_);
v___x_697_ = v___x_665_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v_size_x27_683_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_buckets_x27_685_);
v___x_697_ = v_reuseFailAlloc_698_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
return v___x_697_;
}
}
}
else
{
lean_object* v___x_699_; lean_object* v_buckets_x27_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_704_; 
lean_inc(v_bkt_680_);
v___x_699_ = lean_box(0);
v_buckets_x27_700_ = lean_array_uset(v_buckets_663_, v___x_679_, v___x_699_);
v___x_701_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(v_a_660_, v_b_661_, v_bkt_680_);
v___x_702_ = lean_array_uset(v_buckets_x27_700_, v___x_679_, v___x_701_);
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 1, v___x_702_);
v___x_704_ = v___x_665_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_size_662_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v___x_702_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(lean_object* v_as_707_, size_t v_i_708_, size_t v_stop_709_, lean_object* v_b_710_){
_start:
{
uint8_t v___x_711_; 
v___x_711_ = lean_usize_dec_eq(v_i_708_, v_stop_709_);
if (v___x_711_ == 0)
{
lean_object* v_fst_712_; lean_object* v_snd_713_; lean_object* v___x_715_; uint8_t v_isShared_716_; uint8_t v_isSharedCheck_727_; 
v_fst_712_ = lean_ctor_get(v_b_710_, 0);
v_snd_713_ = lean_ctor_get(v_b_710_, 1);
v_isSharedCheck_727_ = !lean_is_exclusive(v_b_710_);
if (v_isSharedCheck_727_ == 0)
{
v___x_715_ = v_b_710_;
v_isShared_716_ = v_isSharedCheck_727_;
goto v_resetjp_714_;
}
else
{
lean_inc(v_snd_713_);
lean_inc(v_fst_712_);
lean_dec(v_b_710_);
v___x_715_ = lean_box(0);
v_isShared_716_ = v_isSharedCheck_727_;
goto v_resetjp_714_;
}
v_resetjp_714_:
{
lean_object* v___x_717_; lean_object* v_x_718_; lean_object* v_ty_719_; lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_717_ = lean_array_uget_borrowed(v_as_707_, v_i_708_);
v_x_718_ = lean_ctor_get(v___x_717_, 0);
v_ty_719_ = lean_ctor_get(v___x_717_, 1);
lean_inc(v_ty_719_);
lean_inc(v_x_718_);
v___x_720_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(v_fst_712_, v_x_718_, v_ty_719_);
if (v_isShared_716_ == 0)
{
lean_ctor_set(v___x_715_, 0, v___x_720_);
v___x_722_ = v___x_715_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v_snd_713_);
v___x_722_ = v_reuseFailAlloc_726_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
size_t v___x_723_; size_t v___x_724_; 
v___x_723_ = ((size_t)1ULL);
v___x_724_ = lean_usize_add(v_i_708_, v___x_723_);
v_i_708_ = v___x_724_;
v_b_710_ = v___x_722_;
goto _start;
}
}
}
else
{
return v_b_710_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1___boxed(lean_object* v_as_728_, lean_object* v_i_729_, lean_object* v_stop_730_, lean_object* v_b_731_){
_start:
{
size_t v_i_boxed_732_; size_t v_stop_boxed_733_; lean_object* v_res_734_; 
v_i_boxed_732_ = lean_unbox_usize(v_i_729_);
lean_dec(v_i_729_);
v_stop_boxed_733_ = lean_unbox_usize(v_stop_730_);
lean_dec(v_stop_730_);
v_res_734_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(v_as_728_, v_i_boxed_732_, v_stop_boxed_733_, v_b_731_);
lean_dec_ref(v_as_728_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams(lean_object* v_ps_735_, lean_object* v_s_736_){
_start:
{
lean_object* v___x_737_; lean_object* v___x_738_; uint8_t v___x_739_; 
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = lean_array_get_size(v_ps_735_);
v___x_739_ = lean_nat_dec_lt(v___x_737_, v___x_738_);
if (v___x_739_ == 0)
{
return v_s_736_;
}
else
{
size_t v___x_740_; size_t v___x_741_; lean_object* v___x_742_; 
v___x_740_ = ((size_t)0ULL);
v___x_741_ = lean_usize_of_nat(v___x_738_);
v___x_742_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectParams_spec__1(v_ps_735_, v___x_740_, v___x_741_, v_s_736_);
return v___x_742_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectParams___boxed(lean_object* v_ps_743_, lean_object* v_s_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Lean_IR_CollectMaps_collectParams(v_ps_743_, v_s_744_);
lean_dec_ref(v_ps_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0(lean_object* v_00_u03b2_746_, lean_object* v_m_747_, lean_object* v_a_748_, lean_object* v_b_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(v_m_747_, v_a_748_, v_b_749_);
return v___x_750_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0(lean_object* v_00_u03b2_751_, lean_object* v_a_752_, lean_object* v_x_753_){
_start:
{
uint8_t v___x_754_; 
v___x_754_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___redArg(v_a_752_, v_x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0___boxed(lean_object* v_00_u03b2_755_, lean_object* v_a_756_, lean_object* v_x_757_){
_start:
{
uint8_t v_res_758_; lean_object* v_r_759_; 
v_res_758_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__0(v_00_u03b2_755_, v_a_756_, v_x_757_);
lean_dec(v_x_757_);
lean_dec(v_a_756_);
v_r_759_ = lean_box(v_res_758_);
return v_r_759_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1(lean_object* v_00_u03b2_760_, lean_object* v_data_761_){
_start:
{
lean_object* v___x_762_; 
v___x_762_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1___redArg(v_data_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2(lean_object* v_00_u03b2_763_, lean_object* v_a_764_, lean_object* v_b_765_, lean_object* v_x_766_){
_start:
{
lean_object* v___x_767_; 
v___x_767_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__2___redArg(v_a_764_, v_b_765_, v_x_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_768_, lean_object* v_i_769_, lean_object* v_source_770_, lean_object* v_target_771_){
_start:
{
lean_object* v___x_772_; 
v___x_772_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2___redArg(v_i_769_, v_source_770_, v_target_771_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_773_, lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0_spec__1_spec__2_spec__4___redArg(v_x_774_, v_x_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectJP(lean_object* v_j_779_, lean_object* v_xs_780_, lean_object* v_x_781_){
_start:
{
lean_object* v_fst_782_; lean_object* v_snd_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_793_; 
v_fst_782_ = lean_ctor_get(v_x_781_, 0);
v_snd_783_ = lean_ctor_get(v_x_781_, 1);
v_isSharedCheck_793_ = !lean_is_exclusive(v_x_781_);
if (v_isSharedCheck_793_ == 0)
{
v___x_785_ = v_x_781_;
v_isShared_786_ = v_isSharedCheck_793_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_snd_783_);
lean_inc(v_fst_782_);
lean_dec(v_x_781_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_793_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_791_; 
v___x_787_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectJP___closed__0));
v___x_788_ = ((lean_object*)(l_Lean_IR_CollectMaps_collectJP___closed__1));
v___x_789_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_787_, v___x_788_, v_snd_783_, v_j_779_, v_xs_780_);
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 1, v___x_789_);
v___x_791_ = v___x_785_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_fst_782_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v___x_789_);
v___x_791_ = v_reuseFailAlloc_792_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
return v___x_791_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(lean_object* v_a_794_, lean_object* v_x_795_){
_start:
{
if (lean_obj_tag(v_x_795_) == 0)
{
uint8_t v___x_796_; 
v___x_796_ = 0;
return v___x_796_;
}
else
{
lean_object* v_key_797_; lean_object* v_tail_798_; uint8_t v___x_799_; 
v_key_797_ = lean_ctor_get(v_x_795_, 0);
v_tail_798_ = lean_ctor_get(v_x_795_, 2);
v___x_799_ = l_Lean_IR_instBEqJoinPointId_beq(v_key_797_, v_a_794_);
if (v___x_799_ == 0)
{
v_x_795_ = v_tail_798_;
goto _start;
}
else
{
return v___x_799_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg___boxed(lean_object* v_a_801_, lean_object* v_x_802_){
_start:
{
uint8_t v_res_803_; lean_object* v_r_804_; 
v_res_803_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(v_a_801_, v_x_802_);
lean_dec(v_x_802_);
lean_dec(v_a_801_);
v_r_804_ = lean_box(v_res_803_);
return v_r_804_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_805_, lean_object* v_x_806_){
_start:
{
if (lean_obj_tag(v_x_806_) == 0)
{
return v_x_805_;
}
else
{
lean_object* v_key_807_; lean_object* v_value_808_; lean_object* v_tail_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_832_; 
v_key_807_ = lean_ctor_get(v_x_806_, 0);
v_value_808_ = lean_ctor_get(v_x_806_, 1);
v_tail_809_ = lean_ctor_get(v_x_806_, 2);
v_isSharedCheck_832_ = !lean_is_exclusive(v_x_806_);
if (v_isSharedCheck_832_ == 0)
{
v___x_811_ = v_x_806_;
v_isShared_812_ = v_isSharedCheck_832_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_tail_809_);
lean_inc(v_value_808_);
lean_inc(v_key_807_);
lean_dec(v_x_806_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_832_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_813_; uint64_t v___x_814_; uint64_t v___x_815_; uint64_t v___x_816_; uint64_t v_fold_817_; uint64_t v___x_818_; uint64_t v___x_819_; uint64_t v___x_820_; size_t v___x_821_; size_t v___x_822_; size_t v___x_823_; size_t v___x_824_; size_t v___x_825_; lean_object* v___x_826_; lean_object* v___x_828_; 
v___x_813_ = lean_array_get_size(v_x_805_);
v___x_814_ = l_Lean_IR_instHashableJoinPointId_hash(v_key_807_);
v___x_815_ = 32ULL;
v___x_816_ = lean_uint64_shift_right(v___x_814_, v___x_815_);
v_fold_817_ = lean_uint64_xor(v___x_814_, v___x_816_);
v___x_818_ = 16ULL;
v___x_819_ = lean_uint64_shift_right(v_fold_817_, v___x_818_);
v___x_820_ = lean_uint64_xor(v_fold_817_, v___x_819_);
v___x_821_ = lean_uint64_to_usize(v___x_820_);
v___x_822_ = lean_usize_of_nat(v___x_813_);
v___x_823_ = ((size_t)1ULL);
v___x_824_ = lean_usize_sub(v___x_822_, v___x_823_);
v___x_825_ = lean_usize_land(v___x_821_, v___x_824_);
v___x_826_ = lean_array_uget_borrowed(v_x_805_, v___x_825_);
lean_inc(v___x_826_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 2, v___x_826_);
v___x_828_ = v___x_811_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_831_; 
v_reuseFailAlloc_831_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_831_, 0, v_key_807_);
lean_ctor_set(v_reuseFailAlloc_831_, 1, v_value_808_);
lean_ctor_set(v_reuseFailAlloc_831_, 2, v___x_826_);
v___x_828_ = v_reuseFailAlloc_831_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
lean_object* v___x_829_; 
v___x_829_ = lean_array_uset(v_x_805_, v___x_825_, v___x_828_);
v_x_805_ = v___x_829_;
v_x_806_ = v_tail_809_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(lean_object* v_i_833_, lean_object* v_source_834_, lean_object* v_target_835_){
_start:
{
lean_object* v___x_836_; uint8_t v___x_837_; 
v___x_836_ = lean_array_get_size(v_source_834_);
v___x_837_ = lean_nat_dec_lt(v_i_833_, v___x_836_);
if (v___x_837_ == 0)
{
lean_dec_ref(v_source_834_);
lean_dec(v_i_833_);
return v_target_835_;
}
else
{
lean_object* v_es_838_; lean_object* v___x_839_; lean_object* v_source_840_; lean_object* v_target_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v_es_838_ = lean_array_fget(v_source_834_, v_i_833_);
v___x_839_ = lean_box(0);
v_source_840_ = lean_array_fset(v_source_834_, v_i_833_, v___x_839_);
v_target_841_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(v_target_835_, v_es_838_);
v___x_842_ = lean_unsigned_to_nat(1u);
v___x_843_ = lean_nat_add(v_i_833_, v___x_842_);
lean_dec(v_i_833_);
v_i_833_ = v___x_843_;
v_source_834_ = v_source_840_;
v_target_835_ = v_target_841_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(lean_object* v_data_845_){
_start:
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v_nbuckets_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v___x_846_ = lean_array_get_size(v_data_845_);
v___x_847_ = lean_unsigned_to_nat(2u);
v_nbuckets_848_ = lean_nat_mul(v___x_846_, v___x_847_);
v___x_849_ = lean_unsigned_to_nat(0u);
v___x_850_ = lean_box(0);
v___x_851_ = lean_mk_array(v_nbuckets_848_, v___x_850_);
v___x_852_ = lean_array_propagate_mark(v_data_845_, v___x_851_);
v___x_853_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(v___x_849_, v_data_845_, v___x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(lean_object* v_a_854_, lean_object* v_b_855_, lean_object* v_x_856_){
_start:
{
if (lean_obj_tag(v_x_856_) == 0)
{
lean_dec(v_b_855_);
lean_dec(v_a_854_);
return v_x_856_;
}
else
{
lean_object* v_key_857_; lean_object* v_value_858_; lean_object* v_tail_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_871_; 
v_key_857_ = lean_ctor_get(v_x_856_, 0);
v_value_858_ = lean_ctor_get(v_x_856_, 1);
v_tail_859_ = lean_ctor_get(v_x_856_, 2);
v_isSharedCheck_871_ = !lean_is_exclusive(v_x_856_);
if (v_isSharedCheck_871_ == 0)
{
v___x_861_ = v_x_856_;
v_isShared_862_ = v_isSharedCheck_871_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_tail_859_);
lean_inc(v_value_858_);
lean_inc(v_key_857_);
lean_dec(v_x_856_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_871_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
uint8_t v___x_863_; 
v___x_863_ = l_Lean_IR_instBEqJoinPointId_beq(v_key_857_, v_a_854_);
if (v___x_863_ == 0)
{
lean_object* v___x_864_; lean_object* v___x_866_; 
v___x_864_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(v_a_854_, v_b_855_, v_tail_859_);
if (v_isShared_862_ == 0)
{
lean_ctor_set(v___x_861_, 2, v___x_864_);
v___x_866_ = v___x_861_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_key_857_);
lean_ctor_set(v_reuseFailAlloc_867_, 1, v_value_858_);
lean_ctor_set(v_reuseFailAlloc_867_, 2, v___x_864_);
v___x_866_ = v_reuseFailAlloc_867_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
return v___x_866_;
}
}
else
{
lean_object* v___x_869_; 
lean_dec(v_value_858_);
lean_dec(v_key_857_);
if (v_isShared_862_ == 0)
{
lean_ctor_set(v___x_861_, 1, v_b_855_);
lean_ctor_set(v___x_861_, 0, v_a_854_);
v___x_869_ = v___x_861_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_a_854_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v_b_855_);
lean_ctor_set(v_reuseFailAlloc_870_, 2, v_tail_859_);
v___x_869_ = v_reuseFailAlloc_870_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
return v___x_869_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(lean_object* v_m_872_, lean_object* v_a_873_, lean_object* v_b_874_){
_start:
{
lean_object* v_size_875_; lean_object* v_buckets_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_919_; 
v_size_875_ = lean_ctor_get(v_m_872_, 0);
v_buckets_876_ = lean_ctor_get(v_m_872_, 1);
v_isSharedCheck_919_ = !lean_is_exclusive(v_m_872_);
if (v_isSharedCheck_919_ == 0)
{
v___x_878_ = v_m_872_;
v_isShared_879_ = v_isSharedCheck_919_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_buckets_876_);
lean_inc(v_size_875_);
lean_dec(v_m_872_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_919_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v___x_880_; uint64_t v___x_881_; uint64_t v___x_882_; uint64_t v___x_883_; uint64_t v_fold_884_; uint64_t v___x_885_; uint64_t v___x_886_; uint64_t v___x_887_; size_t v___x_888_; size_t v___x_889_; size_t v___x_890_; size_t v___x_891_; size_t v___x_892_; lean_object* v_bkt_893_; uint8_t v___x_894_; 
v___x_880_ = lean_array_get_size(v_buckets_876_);
v___x_881_ = l_Lean_IR_instHashableJoinPointId_hash(v_a_873_);
v___x_882_ = 32ULL;
v___x_883_ = lean_uint64_shift_right(v___x_881_, v___x_882_);
v_fold_884_ = lean_uint64_xor(v___x_881_, v___x_883_);
v___x_885_ = 16ULL;
v___x_886_ = lean_uint64_shift_right(v_fold_884_, v___x_885_);
v___x_887_ = lean_uint64_xor(v_fold_884_, v___x_886_);
v___x_888_ = lean_uint64_to_usize(v___x_887_);
v___x_889_ = lean_usize_of_nat(v___x_880_);
v___x_890_ = ((size_t)1ULL);
v___x_891_ = lean_usize_sub(v___x_889_, v___x_890_);
v___x_892_ = lean_usize_land(v___x_888_, v___x_891_);
v_bkt_893_ = lean_array_uget_borrowed(v_buckets_876_, v___x_892_);
v___x_894_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(v_a_873_, v_bkt_893_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; lean_object* v_size_x27_896_; lean_object* v___x_897_; lean_object* v_buckets_x27_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_895_ = lean_unsigned_to_nat(1u);
v_size_x27_896_ = lean_nat_add(v_size_875_, v___x_895_);
lean_dec(v_size_875_);
lean_inc(v_bkt_893_);
v___x_897_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_897_, 0, v_a_873_);
lean_ctor_set(v___x_897_, 1, v_b_874_);
lean_ctor_set(v___x_897_, 2, v_bkt_893_);
v_buckets_x27_898_ = lean_array_uset(v_buckets_876_, v___x_892_, v___x_897_);
v___x_899_ = lean_unsigned_to_nat(4u);
v___x_900_ = lean_nat_mul(v_size_x27_896_, v___x_899_);
v___x_901_ = lean_unsigned_to_nat(3u);
v___x_902_ = lean_nat_div(v___x_900_, v___x_901_);
lean_dec(v___x_900_);
v___x_903_ = lean_array_get_size(v_buckets_x27_898_);
v___x_904_ = lean_nat_dec_le(v___x_902_, v___x_903_);
lean_dec(v___x_902_);
if (v___x_904_ == 0)
{
lean_object* v_val_905_; lean_object* v___x_907_; 
v_val_905_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(v_buckets_x27_898_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 1, v_val_905_);
lean_ctor_set(v___x_878_, 0, v_size_x27_896_);
v___x_907_ = v___x_878_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_908_; 
v_reuseFailAlloc_908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_908_, 0, v_size_x27_896_);
lean_ctor_set(v_reuseFailAlloc_908_, 1, v_val_905_);
v___x_907_ = v_reuseFailAlloc_908_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
return v___x_907_;
}
}
else
{
lean_object* v___x_910_; 
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 1, v_buckets_x27_898_);
lean_ctor_set(v___x_878_, 0, v_size_x27_896_);
v___x_910_ = v___x_878_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v_size_x27_896_);
lean_ctor_set(v_reuseFailAlloc_911_, 1, v_buckets_x27_898_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
else
{
lean_object* v___x_912_; lean_object* v_buckets_x27_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_917_; 
lean_inc(v_bkt_893_);
v___x_912_ = lean_box(0);
v_buckets_x27_913_ = lean_array_uset(v_buckets_876_, v___x_892_, v___x_912_);
v___x_914_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(v_a_873_, v_b_874_, v_bkt_893_);
v___x_915_ = lean_array_uset(v_buckets_x27_913_, v___x_892_, v___x_914_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 1, v___x_915_);
v___x_917_ = v___x_878_;
goto v_reusejp_916_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v_size_875_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v___x_915_);
v___x_917_ = v_reuseFailAlloc_918_;
goto v_reusejp_916_;
}
v_reusejp_916_:
{
return v___x_917_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectFnBody(lean_object* v_x_920_, lean_object* v_a_921_){
_start:
{
switch(lean_obj_tag(v_x_920_))
{
case 0:
{
lean_object* v_x_922_; lean_object* v_ty_923_; lean_object* v_b_924_; lean_object* v___x_925_; lean_object* v_fst_926_; lean_object* v_snd_927_; lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_935_; 
v_x_922_ = lean_ctor_get(v_x_920_, 0);
lean_inc(v_x_922_);
v_ty_923_ = lean_ctor_get(v_x_920_, 1);
lean_inc(v_ty_923_);
v_b_924_ = lean_ctor_get(v_x_920_, 3);
lean_inc(v_b_924_);
lean_dec_ref_known(v_x_920_, 4);
v___x_925_ = l_Lean_IR_CollectMaps_collectFnBody(v_b_924_, v_a_921_);
v_fst_926_ = lean_ctor_get(v___x_925_, 0);
v_snd_927_ = lean_ctor_get(v___x_925_, 1);
v_isSharedCheck_935_ = !lean_is_exclusive(v___x_925_);
if (v_isSharedCheck_935_ == 0)
{
v___x_929_ = v___x_925_;
v_isShared_930_ = v_isSharedCheck_935_;
goto v_resetjp_928_;
}
else
{
lean_inc(v_snd_927_);
lean_inc(v_fst_926_);
lean_dec(v___x_925_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_935_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v___x_931_; lean_object* v___x_933_; 
v___x_931_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectParams_spec__0___redArg(v_fst_926_, v_x_922_, v_ty_923_);
if (v_isShared_930_ == 0)
{
lean_ctor_set(v___x_929_, 0, v___x_931_);
v___x_933_ = v___x_929_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v___x_931_);
lean_ctor_set(v_reuseFailAlloc_934_, 1, v_snd_927_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
return v___x_933_;
}
}
}
case 1:
{
lean_object* v_j_936_; lean_object* v_xs_937_; lean_object* v_v_938_; lean_object* v_b_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v_fst_943_; lean_object* v_snd_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_952_; 
v_j_936_ = lean_ctor_get(v_x_920_, 0);
lean_inc(v_j_936_);
v_xs_937_ = lean_ctor_get(v_x_920_, 1);
lean_inc_ref(v_xs_937_);
v_v_938_ = lean_ctor_get(v_x_920_, 2);
lean_inc(v_v_938_);
v_b_939_ = lean_ctor_get(v_x_920_, 3);
lean_inc(v_b_939_);
lean_dec_ref_known(v_x_920_, 4);
v___x_940_ = l_Lean_IR_CollectMaps_collectFnBody(v_b_939_, v_a_921_);
v___x_941_ = l_Lean_IR_CollectMaps_collectFnBody(v_v_938_, v___x_940_);
v___x_942_ = l_Lean_IR_CollectMaps_collectParams(v_xs_937_, v___x_941_);
v_fst_943_ = lean_ctor_get(v___x_942_, 0);
v_snd_944_ = lean_ctor_get(v___x_942_, 1);
v_isSharedCheck_952_ = !lean_is_exclusive(v___x_942_);
if (v_isSharedCheck_952_ == 0)
{
v___x_946_ = v___x_942_;
v_isShared_947_ = v_isSharedCheck_952_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_snd_944_);
lean_inc(v_fst_943_);
lean_dec(v___x_942_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_952_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v___x_948_; lean_object* v___x_950_; 
v___x_948_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(v_snd_944_, v_j_936_, v_xs_937_);
if (v_isShared_947_ == 0)
{
lean_ctor_set(v___x_946_, 1, v___x_948_);
v___x_950_ = v___x_946_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_fst_943_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
case 9:
{
lean_object* v_cs_953_; lean_object* v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; 
v_cs_953_ = lean_ctor_get(v_x_920_, 3);
lean_inc_ref(v_cs_953_);
lean_dec_ref_known(v_x_920_, 4);
v___x_954_ = lean_unsigned_to_nat(0u);
v___x_955_ = lean_array_get_size(v_cs_953_);
v___x_956_ = lean_nat_dec_lt(v___x_954_, v___x_955_);
if (v___x_956_ == 0)
{
lean_dec_ref(v_cs_953_);
return v_a_921_;
}
else
{
size_t v___x_957_; size_t v___x_958_; lean_object* v___x_959_; 
v___x_957_ = ((size_t)0ULL);
v___x_958_ = lean_usize_of_nat(v___x_955_);
v___x_959_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(v_cs_953_, v___x_957_, v___x_958_, v_a_921_);
lean_dec_ref(v_cs_953_);
return v___x_959_;
}
}
default: 
{
uint8_t v___x_960_; 
v___x_960_ = l_Lean_IR_FnBody_isTerminal(v_x_920_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; 
v___x_961_ = l_Lean_IR_FnBody_body(v_x_920_);
lean_dec(v_x_920_);
v_x_920_ = v___x_961_;
goto _start;
}
else
{
lean_dec(v_x_920_);
return v_a_921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(lean_object* v_as_963_, size_t v_i_964_, size_t v_stop_965_, lean_object* v_b_966_){
_start:
{
uint8_t v___x_967_; 
v___x_967_ = lean_usize_dec_eq(v_i_964_, v_stop_965_);
if (v___x_967_ == 0)
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; size_t v___x_971_; size_t v___x_972_; 
v___x_968_ = lean_array_uget_borrowed(v_as_963_, v_i_964_);
v___x_969_ = l_Lean_IR_Alt_body(v___x_968_);
v___x_970_ = l_Lean_IR_CollectMaps_collectFnBody(v___x_969_, v_b_966_);
v___x_971_ = ((size_t)1ULL);
v___x_972_ = lean_usize_add(v_i_964_, v___x_971_);
v_i_964_ = v___x_972_;
v_b_966_ = v___x_970_;
goto _start;
}
else
{
return v_b_966_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1___boxed(lean_object* v_as_974_, lean_object* v_i_975_, lean_object* v_stop_976_, lean_object* v_b_977_){
_start:
{
size_t v_i_boxed_978_; size_t v_stop_boxed_979_; lean_object* v_res_980_; 
v_i_boxed_978_ = lean_unbox_usize(v_i_975_);
lean_dec(v_i_975_);
v_stop_boxed_979_ = lean_unbox_usize(v_stop_976_);
lean_dec(v_stop_976_);
v_res_980_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_CollectMaps_collectFnBody_spec__1(v_as_974_, v_i_boxed_978_, v_stop_boxed_979_, v_b_977_);
lean_dec_ref(v_as_974_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0(lean_object* v_00_u03b2_981_, lean_object* v_m_982_, lean_object* v_a_983_, lean_object* v_b_984_){
_start:
{
lean_object* v___x_985_; 
v___x_985_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0___redArg(v_m_982_, v_a_983_, v_b_984_);
return v___x_985_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0(lean_object* v_00_u03b2_986_, lean_object* v_a_987_, lean_object* v_x_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___redArg(v_a_987_, v_x_988_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0___boxed(lean_object* v_00_u03b2_990_, lean_object* v_a_991_, lean_object* v_x_992_){
_start:
{
uint8_t v_res_993_; lean_object* v_r_994_; 
v_res_993_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__0(v_00_u03b2_990_, v_a_991_, v_x_992_);
lean_dec(v_x_992_);
lean_dec(v_a_991_);
v_r_994_ = lean_box(v_res_993_);
return v_r_994_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1(lean_object* v_00_u03b2_995_, lean_object* v_data_996_){
_start:
{
lean_object* v___x_997_; 
v___x_997_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1___redArg(v_data_996_);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2(lean_object* v_00_u03b2_998_, lean_object* v_a_999_, lean_object* v_b_1000_, lean_object* v_x_1001_){
_start:
{
lean_object* v___x_1002_; 
v___x_1002_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__2___redArg(v_a_999_, v_b_1000_, v_x_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1003_, lean_object* v_i_1004_, lean_object* v_source_1005_, lean_object* v_target_1006_){
_start:
{
lean_object* v___x_1007_; 
v___x_1007_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2___redArg(v_i_1004_, v_source_1005_, v_target_1006_);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_1008_, lean_object* v_x_1009_, lean_object* v_x_1010_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_IR_CollectMaps_collectFnBody_spec__0_spec__1_spec__2_spec__4___redArg(v_x_1009_, v_x_1010_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_CollectMaps_collectDecl(lean_object* v_x_1012_, lean_object* v_a_1013_){
_start:
{
if (lean_obj_tag(v_x_1012_) == 0)
{
lean_object* v_xs_1014_; lean_object* v_body_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; 
v_xs_1014_ = lean_ctor_get(v_x_1012_, 1);
lean_inc_ref(v_xs_1014_);
v_body_1015_ = lean_ctor_get(v_x_1012_, 3);
lean_inc(v_body_1015_);
lean_dec_ref_known(v_x_1012_, 5);
v___x_1016_ = l_Lean_IR_CollectMaps_collectFnBody(v_body_1015_, v_a_1013_);
v___x_1017_ = l_Lean_IR_CollectMaps_collectParams(v_xs_1014_, v___x_1016_);
lean_dec_ref(v_xs_1014_);
return v___x_1017_;
}
else
{
lean_dec_ref(v_x_1012_);
return v_a_1013_;
}
}
}
static lean_object* _init_l_Lean_IR_mkVarJPMaps___closed__0(void){
_start:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___x_1018_ = lean_box(0);
v___x_1019_ = lean_unsigned_to_nat(16u);
v___x_1020_ = lean_mk_array(v___x_1019_, v___x_1018_);
return v___x_1020_;
}
}
static lean_object* _init_l_Lean_IR_mkVarJPMaps___closed__1(void){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v___x_1021_ = lean_obj_once(&l_Lean_IR_mkVarJPMaps___closed__0, &l_Lean_IR_mkVarJPMaps___closed__0_once, _init_l_Lean_IR_mkVarJPMaps___closed__0);
v___x_1022_ = lean_unsigned_to_nat(0u);
v___x_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1023_, 0, v___x_1022_);
lean_ctor_set(v___x_1023_, 1, v___x_1021_);
return v___x_1023_;
}
}
static lean_object* _init_l_Lean_IR_mkVarJPMaps___closed__2(void){
_start:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = lean_obj_once(&l_Lean_IR_mkVarJPMaps___closed__1, &l_Lean_IR_mkVarJPMaps___closed__1_once, _init_l_Lean_IR_mkVarJPMaps___closed__1);
v___x_1025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1024_);
lean_ctor_set(v___x_1025_, 1, v___x_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_mkVarJPMaps(lean_object* v_d_1026_){
_start:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1027_ = lean_obj_once(&l_Lean_IR_mkVarJPMaps___closed__2, &l_Lean_IR_mkVarJPMaps___closed__2_once, _init_l_Lean_IR_mkVarJPMaps___closed__2);
v___x_1028_ = l_Lean_IR_CollectMaps_collectDecl(v_d_1026_, v___x_1027_);
return v___x_1028_;
}
}
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_EmitUtil(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_EmitUtil(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_EmitUtil(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_EmitUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_EmitUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_EmitUtil(builtin);
}
#ifdef __cplusplus
}
#endif
