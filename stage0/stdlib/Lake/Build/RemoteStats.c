// Lean compiler output
// Module: Lake.Build.RemoteStats
// Imports: public import Lean.Data.Json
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
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_idle_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_idle_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ok_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ok_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_unreachable_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_unreachable_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_off_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_off_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedRemoteState_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedRemoteState;
static const lean_string_object l_Lake_instReprRemoteState_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lake.RemoteState.unreachable"};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__0 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprRemoteState_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteState_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__1 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__1_value;
static const lean_string_object l_Lake_instReprRemoteState_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lake.RemoteState.ok"};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__2 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprRemoteState_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteState_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__3 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__3_value;
static const lean_string_object l_Lake_instReprRemoteState_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lake.RemoteState.idle"};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__4 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprRemoteState_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteState_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__5 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__5_value;
static lean_once_cell_t l_Lake_instReprRemoteState_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteState_repr___closed__6;
static lean_once_cell_t l_Lake_instReprRemoteState_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteState_repr___closed__7;
static const lean_string_object l_Lake_instReprRemoteState_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.RemoteState.off"};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__8 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__8_value;
static const lean_ctor_object l_Lake_instReprRemoteState_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteState_repr___closed__8_value)}};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__9 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__9_value;
static const lean_ctor_object l_Lake_instReprRemoteState_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteState_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_instReprRemoteState_repr___closed__10 = (const lean_object*)&l_Lake_instReprRemoteState_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_instReprRemoteState_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprRemoteState_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprRemoteState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprRemoteState_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprRemoteState___closed__0 = (const lean_object*)&l_Lake_instReprRemoteState___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprRemoteState = (const lean_object*)&l_Lake_instReprRemoteState___closed__0_value;
static const lean_string_object l_Lake_RemoteState_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "idle"};
static const lean_object* l_Lake_RemoteState_toString___closed__0 = (const lean_object*)&l_Lake_RemoteState_toString___closed__0_value;
static const lean_string_object l_Lake_RemoteState_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l_Lake_RemoteState_toString___closed__1 = (const lean_object*)&l_Lake_RemoteState_toString___closed__1_value;
static const lean_string_object l_Lake_RemoteState_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unreachable"};
static const lean_object* l_Lake_RemoteState_toString___closed__2 = (const lean_object*)&l_Lake_RemoteState_toString___closed__2_value;
static const lean_string_object l_Lake_RemoteState_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "off: "};
static const lean_object* l_Lake_RemoteState_toString___closed__3 = (const lean_object*)&l_Lake_RemoteState_toString___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_RemoteState_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_instToStringRemoteState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteState_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToStringRemoteState___closed__0 = (const lean_object*)&l_Lake_instToStringRemoteState___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringRemoteState = (const lean_object*)&l_Lake_instToStringRemoteState___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedRemoteStats_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*13 + 0, .m_other = 13, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedRemoteStats_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedRemoteStats_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedRemoteStats_default = (const lean_object*)&l_Lake_instInhabitedRemoteStats_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedRemoteStats = (const lean_object*)&l_Lake_instInhabitedRemoteStats_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addLean(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addLean___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addLeanLocal(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addKept(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addPromoted(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addOther(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addOther___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addOtherLocal(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addHash(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addHash___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addRetried(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addUnavailableFailure(lean_object*);
static const lean_string_object l_Lake_RemoteStats_line___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "lake: remote: "};
static const lean_object* l_Lake_RemoteStats_line___closed__0 = (const lean_object*)&l_Lake_RemoteStats_line___closed__0_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l_Lake_RemoteStats_line___closed__1 = (const lean_object*)&l_Lake_RemoteStats_line___closed__1_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " cached (0 from manifest), "};
static const lean_object* l_Lake_RemoteStats_line___closed__2 = (const lean_object*)&l_Lake_RemoteStats_line___closed__2_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " executed, "};
static const lean_object* l_Lake_RemoteStats_line___closed__3 = (const lean_object*)&l_Lake_RemoteStats_line___closed__3_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " local; other actions: "};
static const lean_object* l_Lake_RemoteStats_line___closed__4 = (const lean_object*)&l_Lake_RemoteStats_line___closed__4_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " cached, "};
static const lean_object* l_Lake_RemoteStats_line___closed__5 = (const lean_object*)&l_Lake_RemoteStats_line___closed__5_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " local"};
static const lean_object* l_Lake_RemoteStats_line___closed__6 = (const lean_object*)&l_Lake_RemoteStats_line___closed__6_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "; hash actions: "};
static const lean_object* l_Lake_RemoteStats_line___closed__7 = (const lean_object*)&l_Lake_RemoteStats_line___closed__7_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " executed"};
static const lean_object* l_Lake_RemoteStats_line___closed__8 = (const lean_object*)&l_Lake_RemoteStats_line___closed__8_value;
static const lean_string_object l_Lake_RemoteStats_line___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_RemoteStats_line___closed__9 = (const lean_object*)&l_Lake_RemoteStats_line___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_RemoteStats_line(lean_object*);
static const lean_string_object l_Lake_RemoteStats_usageLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "lake: usage: "};
static const lean_object* l_Lake_RemoteStats_usageLine___closed__0 = (const lean_object*)&l_Lake_RemoteStats_usageLine___closed__0_value;
static const lean_string_object l_Lake_RemoteStats_usageLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " local, "};
static const lean_object* l_Lake_RemoteStats_usageLine___closed__1 = (const lean_object*)&l_Lake_RemoteStats_usageLine___closed__1_value;
static const lean_string_object l_Lake_RemoteStats_usageLine___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " kept"};
static const lean_object* l_Lake_RemoteStats_usageLine___closed__2 = (const lean_object*)&l_Lake_RemoteStats_usageLine___closed__2_value;
static const lean_string_object l_Lake_RemoteStats_usageLine___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "; LAKE_USAGE_KEEP=off"};
static const lean_object* l_Lake_RemoteStats_usageLine___closed__3 = (const lean_object*)&l_Lake_RemoteStats_usageLine___closed__3_value;
static const lean_string_object l_Lake_RemoteStats_usageLine___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lake_RemoteStats_usageLine___closed__4 = (const lean_object*)&l_Lake_RemoteStats_usageLine___closed__4_value;
static const lean_string_object l_Lake_RemoteStats_usageLine___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " promoted"};
static const lean_object* l_Lake_RemoteStats_usageLine___closed__5 = (const lean_object*)&l_Lake_RemoteStats_usageLine___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_RemoteStats_usageLine(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteStats_usageLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_RemoteState_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 3)
{
lean_object* v_reason_7_; lean_object* v___x_8_; 
v_reason_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_reason_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_reason_7_);
return v___x_8_;
}
else
{
lean_dec(v_t_5_);
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Lake_RemoteState_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lake_RemoteState_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_idle_elim___redArg(lean_object* v_t_21_, lean_object* v_idle_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lake_RemoteState_ctorElim___redArg(v_t_21_, v_idle_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_idle_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_idle_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lake_RemoteState_ctorElim___redArg(v_t_25_, v_idle_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_ok_elim___redArg(lean_object* v_t_29_, lean_object* v_ok_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lake_RemoteState_ctorElim___redArg(v_t_29_, v_ok_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_ok_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_ok_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lake_RemoteState_ctorElim___redArg(v_t_33_, v_ok_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_unreachable_elim___redArg(lean_object* v_t_37_, lean_object* v_unreachable_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lake_RemoteState_ctorElim___redArg(v_t_37_, v_unreachable_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_unreachable_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_unreachable_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lake_RemoteState_ctorElim___redArg(v_t_41_, v_unreachable_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_off_elim___redArg(lean_object* v_t_45_, lean_object* v_off_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lake_RemoteState_ctorElim___redArg(v_t_45_, v_off_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_off_elim(lean_object* v_motive_48_, lean_object* v_t_49_, lean_object* v_h_50_, lean_object* v_off_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lake_RemoteState_ctorElim___redArg(v_t_49_, v_off_51_);
return v___x_52_;
}
}
static lean_object* _init_l_Lake_instInhabitedRemoteState_default(void){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = lean_box(0);
return v___x_53_;
}
}
static lean_object* _init_l_Lake_instInhabitedRemoteState(void){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = lean_box(0);
return v___x_54_;
}
}
static lean_object* _init_l_Lake_instReprRemoteState_repr___closed__6(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_64_ = lean_unsigned_to_nat(2u);
v___x_65_ = lean_nat_to_int(v___x_64_);
return v___x_65_;
}
}
static lean_object* _init_l_Lake_instReprRemoteState_repr___closed__7(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_to_int(v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteState_repr(lean_object* v_x_74_, lean_object* v_prec_75_){
_start:
{
lean_object* v___y_77_; lean_object* v___y_84_; lean_object* v___y_91_; 
switch(lean_obj_tag(v_x_74_))
{
case 0:
{
lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_unsigned_to_nat(1024u);
v___x_98_ = lean_nat_dec_le(v___x_97_, v_prec_75_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; 
v___x_99_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__6, &l_Lake_instReprRemoteState_repr___closed__6_once, _init_l_Lake_instReprRemoteState_repr___closed__6);
v___y_91_ = v___x_99_;
goto v___jp_90_;
}
else
{
lean_object* v___x_100_; 
v___x_100_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__7, &l_Lake_instReprRemoteState_repr___closed__7_once, _init_l_Lake_instReprRemoteState_repr___closed__7);
v___y_91_ = v___x_100_;
goto v___jp_90_;
}
}
case 1:
{
lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_101_ = lean_unsigned_to_nat(1024u);
v___x_102_ = lean_nat_dec_le(v___x_101_, v_prec_75_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; 
v___x_103_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__6, &l_Lake_instReprRemoteState_repr___closed__6_once, _init_l_Lake_instReprRemoteState_repr___closed__6);
v___y_84_ = v___x_103_;
goto v___jp_83_;
}
else
{
lean_object* v___x_104_; 
v___x_104_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__7, &l_Lake_instReprRemoteState_repr___closed__7_once, _init_l_Lake_instReprRemoteState_repr___closed__7);
v___y_84_ = v___x_104_;
goto v___jp_83_;
}
}
case 2:
{
lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_105_ = lean_unsigned_to_nat(1024u);
v___x_106_ = lean_nat_dec_le(v___x_105_, v_prec_75_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__6, &l_Lake_instReprRemoteState_repr___closed__6_once, _init_l_Lake_instReprRemoteState_repr___closed__6);
v___y_77_ = v___x_107_;
goto v___jp_76_;
}
else
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__7, &l_Lake_instReprRemoteState_repr___closed__7_once, _init_l_Lake_instReprRemoteState_repr___closed__7);
v___y_77_ = v___x_108_;
goto v___jp_76_;
}
}
default: 
{
lean_object* v_reason_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_129_; 
v_reason_109_ = lean_ctor_get(v_x_74_, 0);
v_isSharedCheck_129_ = !lean_is_exclusive(v_x_74_);
if (v_isSharedCheck_129_ == 0)
{
v___x_111_ = v_x_74_;
v_isShared_112_ = v_isSharedCheck_129_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_reason_109_);
lean_dec(v_x_74_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_129_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___y_114_; lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_125_ = lean_unsigned_to_nat(1024u);
v___x_126_ = lean_nat_dec_le(v___x_125_, v_prec_75_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; 
v___x_127_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__6, &l_Lake_instReprRemoteState_repr___closed__6_once, _init_l_Lake_instReprRemoteState_repr___closed__6);
v___y_114_ = v___x_127_;
goto v___jp_113_;
}
else
{
lean_object* v___x_128_; 
v___x_128_ = lean_obj_once(&l_Lake_instReprRemoteState_repr___closed__7, &l_Lake_instReprRemoteState_repr___closed__7_once, _init_l_Lake_instReprRemoteState_repr___closed__7);
v___y_114_ = v___x_128_;
goto v___jp_113_;
}
v___jp_113_:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_118_; 
v___x_115_ = ((lean_object*)(l_Lake_instReprRemoteState_repr___closed__10));
v___x_116_ = l_String_quote(v_reason_109_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 0, v___x_116_);
v___x_118_ = v___x_111_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v___x_116_);
v___x_118_ = v_reuseFailAlloc_124_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_115_);
lean_ctor_set(v___x_119_, 1, v___x_118_);
lean_inc(v___y_114_);
v___x_120_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_120_, 0, v___y_114_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
v___x_121_ = 0;
v___x_122_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_122_, 0, v___x_120_);
lean_ctor_set_uint8(v___x_122_, sizeof(void*)*1, v___x_121_);
v___x_123_ = l_Repr_addAppParen(v___x_122_, v_prec_75_);
return v___x_123_;
}
}
}
}
}
v___jp_76_:
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_78_ = ((lean_object*)(l_Lake_instReprRemoteState_repr___closed__1));
lean_inc(v___y_77_);
v___x_79_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_79_, 0, v___y_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = 0;
v___x_81_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_81_, 0, v___x_79_);
lean_ctor_set_uint8(v___x_81_, sizeof(void*)*1, v___x_80_);
v___x_82_ = l_Repr_addAppParen(v___x_81_, v_prec_75_);
return v___x_82_;
}
v___jp_83_:
{
lean_object* v___x_85_; lean_object* v___x_86_; uint8_t v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_85_ = ((lean_object*)(l_Lake_instReprRemoteState_repr___closed__3));
lean_inc(v___y_84_);
v___x_86_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_86_, 0, v___y_84_);
lean_ctor_set(v___x_86_, 1, v___x_85_);
v___x_87_ = 0;
v___x_88_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_88_, 0, v___x_86_);
lean_ctor_set_uint8(v___x_88_, sizeof(void*)*1, v___x_87_);
v___x_89_ = l_Repr_addAppParen(v___x_88_, v_prec_75_);
return v___x_89_;
}
v___jp_90_:
{
lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_92_ = ((lean_object*)(l_Lake_instReprRemoteState_repr___closed__5));
lean_inc(v___y_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___y_91_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = 0;
v___x_95_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_95_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_95_, sizeof(void*)*1, v___x_94_);
v___x_96_ = l_Repr_addAppParen(v___x_95_, v_prec_75_);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteState_repr___boxed(lean_object* v_x_130_, lean_object* v_prec_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lake_instReprRemoteState_repr(v_x_130_, v_prec_131_);
lean_dec(v_prec_131_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_toString(lean_object* v_x_139_){
_start:
{
switch(lean_obj_tag(v_x_139_))
{
case 0:
{
lean_object* v___x_140_; 
v___x_140_ = ((lean_object*)(l_Lake_RemoteState_toString___closed__0));
return v___x_140_;
}
case 1:
{
lean_object* v___x_141_; 
v___x_141_ = ((lean_object*)(l_Lake_RemoteState_toString___closed__1));
return v___x_141_;
}
case 2:
{
lean_object* v___x_142_; 
v___x_142_ = ((lean_object*)(l_Lake_RemoteState_toString___closed__2));
return v___x_142_;
}
default: 
{
lean_object* v_reason_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v_reason_143_ = lean_ctor_get(v_x_139_, 0);
v___x_144_ = ((lean_object*)(l_Lake_RemoteState_toString___closed__3));
v___x_145_ = lean_string_append(v___x_144_, v_reason_143_);
return v___x_145_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteState_toString___boxed(lean_object* v_x_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l_Lake_RemoteState_toString(v_x_146_);
lean_dec(v_x_146_);
return v_res_147_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addLean(lean_object* v_self_155_, uint8_t v_cached_156_){
_start:
{
if (v_cached_156_ == 0)
{
lean_object* v_state_157_; lean_object* v_cached_158_; lean_object* v_executed_159_; lean_object* v_localBuilt_160_; lean_object* v_kept_161_; lean_object* v_promoted_162_; lean_object* v_otherCached_163_; lean_object* v_otherExecuted_164_; lean_object* v_otherLocal_165_; lean_object* v_hashCached_166_; lean_object* v_hashExecuted_167_; lean_object* v_unavailableFailures_168_; lean_object* v_retried_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_178_; 
v_state_157_ = lean_ctor_get(v_self_155_, 0);
v_cached_158_ = lean_ctor_get(v_self_155_, 1);
v_executed_159_ = lean_ctor_get(v_self_155_, 2);
v_localBuilt_160_ = lean_ctor_get(v_self_155_, 3);
v_kept_161_ = lean_ctor_get(v_self_155_, 4);
v_promoted_162_ = lean_ctor_get(v_self_155_, 5);
v_otherCached_163_ = lean_ctor_get(v_self_155_, 6);
v_otherExecuted_164_ = lean_ctor_get(v_self_155_, 7);
v_otherLocal_165_ = lean_ctor_get(v_self_155_, 8);
v_hashCached_166_ = lean_ctor_get(v_self_155_, 9);
v_hashExecuted_167_ = lean_ctor_get(v_self_155_, 10);
v_unavailableFailures_168_ = lean_ctor_get(v_self_155_, 11);
v_retried_169_ = lean_ctor_get(v_self_155_, 12);
v_isSharedCheck_178_ = !lean_is_exclusive(v_self_155_);
if (v_isSharedCheck_178_ == 0)
{
v___x_171_ = v_self_155_;
v_isShared_172_ = v_isSharedCheck_178_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_retried_169_);
lean_inc(v_unavailableFailures_168_);
lean_inc(v_hashExecuted_167_);
lean_inc(v_hashCached_166_);
lean_inc(v_otherLocal_165_);
lean_inc(v_otherExecuted_164_);
lean_inc(v_otherCached_163_);
lean_inc(v_promoted_162_);
lean_inc(v_kept_161_);
lean_inc(v_localBuilt_160_);
lean_inc(v_executed_159_);
lean_inc(v_cached_158_);
lean_inc(v_state_157_);
lean_dec(v_self_155_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_178_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_nat_add(v_executed_159_, v___x_173_);
lean_dec(v_executed_159_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 2, v___x_174_);
v___x_176_ = v___x_171_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_state_157_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_cached_158_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v___x_174_);
lean_ctor_set(v_reuseFailAlloc_177_, 3, v_localBuilt_160_);
lean_ctor_set(v_reuseFailAlloc_177_, 4, v_kept_161_);
lean_ctor_set(v_reuseFailAlloc_177_, 5, v_promoted_162_);
lean_ctor_set(v_reuseFailAlloc_177_, 6, v_otherCached_163_);
lean_ctor_set(v_reuseFailAlloc_177_, 7, v_otherExecuted_164_);
lean_ctor_set(v_reuseFailAlloc_177_, 8, v_otherLocal_165_);
lean_ctor_set(v_reuseFailAlloc_177_, 9, v_hashCached_166_);
lean_ctor_set(v_reuseFailAlloc_177_, 10, v_hashExecuted_167_);
lean_ctor_set(v_reuseFailAlloc_177_, 11, v_unavailableFailures_168_);
lean_ctor_set(v_reuseFailAlloc_177_, 12, v_retried_169_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
else
{
lean_object* v_state_179_; lean_object* v_cached_180_; lean_object* v_executed_181_; lean_object* v_localBuilt_182_; lean_object* v_kept_183_; lean_object* v_promoted_184_; lean_object* v_otherCached_185_; lean_object* v_otherExecuted_186_; lean_object* v_otherLocal_187_; lean_object* v_hashCached_188_; lean_object* v_hashExecuted_189_; lean_object* v_unavailableFailures_190_; lean_object* v_retried_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_200_; 
v_state_179_ = lean_ctor_get(v_self_155_, 0);
v_cached_180_ = lean_ctor_get(v_self_155_, 1);
v_executed_181_ = lean_ctor_get(v_self_155_, 2);
v_localBuilt_182_ = lean_ctor_get(v_self_155_, 3);
v_kept_183_ = lean_ctor_get(v_self_155_, 4);
v_promoted_184_ = lean_ctor_get(v_self_155_, 5);
v_otherCached_185_ = lean_ctor_get(v_self_155_, 6);
v_otherExecuted_186_ = lean_ctor_get(v_self_155_, 7);
v_otherLocal_187_ = lean_ctor_get(v_self_155_, 8);
v_hashCached_188_ = lean_ctor_get(v_self_155_, 9);
v_hashExecuted_189_ = lean_ctor_get(v_self_155_, 10);
v_unavailableFailures_190_ = lean_ctor_get(v_self_155_, 11);
v_retried_191_ = lean_ctor_get(v_self_155_, 12);
v_isSharedCheck_200_ = !lean_is_exclusive(v_self_155_);
if (v_isSharedCheck_200_ == 0)
{
v___x_193_ = v_self_155_;
v_isShared_194_ = v_isSharedCheck_200_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_retried_191_);
lean_inc(v_unavailableFailures_190_);
lean_inc(v_hashExecuted_189_);
lean_inc(v_hashCached_188_);
lean_inc(v_otherLocal_187_);
lean_inc(v_otherExecuted_186_);
lean_inc(v_otherCached_185_);
lean_inc(v_promoted_184_);
lean_inc(v_kept_183_);
lean_inc(v_localBuilt_182_);
lean_inc(v_executed_181_);
lean_inc(v_cached_180_);
lean_inc(v_state_179_);
lean_dec(v_self_155_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_200_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_198_; 
v___x_195_ = lean_unsigned_to_nat(1u);
v___x_196_ = lean_nat_add(v_cached_180_, v___x_195_);
lean_dec(v_cached_180_);
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 1, v___x_196_);
v___x_198_ = v___x_193_;
goto v_reusejp_197_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v_state_179_);
lean_ctor_set(v_reuseFailAlloc_199_, 1, v___x_196_);
lean_ctor_set(v_reuseFailAlloc_199_, 2, v_executed_181_);
lean_ctor_set(v_reuseFailAlloc_199_, 3, v_localBuilt_182_);
lean_ctor_set(v_reuseFailAlloc_199_, 4, v_kept_183_);
lean_ctor_set(v_reuseFailAlloc_199_, 5, v_promoted_184_);
lean_ctor_set(v_reuseFailAlloc_199_, 6, v_otherCached_185_);
lean_ctor_set(v_reuseFailAlloc_199_, 7, v_otherExecuted_186_);
lean_ctor_set(v_reuseFailAlloc_199_, 8, v_otherLocal_187_);
lean_ctor_set(v_reuseFailAlloc_199_, 9, v_hashCached_188_);
lean_ctor_set(v_reuseFailAlloc_199_, 10, v_hashExecuted_189_);
lean_ctor_set(v_reuseFailAlloc_199_, 11, v_unavailableFailures_190_);
lean_ctor_set(v_reuseFailAlloc_199_, 12, v_retried_191_);
v___x_198_ = v_reuseFailAlloc_199_;
goto v_reusejp_197_;
}
v_reusejp_197_:
{
return v___x_198_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addLean___boxed(lean_object* v_self_201_, lean_object* v_cached_202_){
_start:
{
uint8_t v_cached_boxed_203_; lean_object* v_res_204_; 
v_cached_boxed_203_ = lean_unbox(v_cached_202_);
v_res_204_ = l_Lake_RemoteStats_addLean(v_self_201_, v_cached_boxed_203_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addLeanLocal(lean_object* v_self_205_){
_start:
{
lean_object* v_state_206_; lean_object* v_cached_207_; lean_object* v_executed_208_; lean_object* v_localBuilt_209_; lean_object* v_kept_210_; lean_object* v_promoted_211_; lean_object* v_otherCached_212_; lean_object* v_otherExecuted_213_; lean_object* v_otherLocal_214_; lean_object* v_hashCached_215_; lean_object* v_hashExecuted_216_; lean_object* v_unavailableFailures_217_; lean_object* v_retried_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_227_; 
v_state_206_ = lean_ctor_get(v_self_205_, 0);
v_cached_207_ = lean_ctor_get(v_self_205_, 1);
v_executed_208_ = lean_ctor_get(v_self_205_, 2);
v_localBuilt_209_ = lean_ctor_get(v_self_205_, 3);
v_kept_210_ = lean_ctor_get(v_self_205_, 4);
v_promoted_211_ = lean_ctor_get(v_self_205_, 5);
v_otherCached_212_ = lean_ctor_get(v_self_205_, 6);
v_otherExecuted_213_ = lean_ctor_get(v_self_205_, 7);
v_otherLocal_214_ = lean_ctor_get(v_self_205_, 8);
v_hashCached_215_ = lean_ctor_get(v_self_205_, 9);
v_hashExecuted_216_ = lean_ctor_get(v_self_205_, 10);
v_unavailableFailures_217_ = lean_ctor_get(v_self_205_, 11);
v_retried_218_ = lean_ctor_get(v_self_205_, 12);
v_isSharedCheck_227_ = !lean_is_exclusive(v_self_205_);
if (v_isSharedCheck_227_ == 0)
{
v___x_220_ = v_self_205_;
v_isShared_221_ = v_isSharedCheck_227_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_retried_218_);
lean_inc(v_unavailableFailures_217_);
lean_inc(v_hashExecuted_216_);
lean_inc(v_hashCached_215_);
lean_inc(v_otherLocal_214_);
lean_inc(v_otherExecuted_213_);
lean_inc(v_otherCached_212_);
lean_inc(v_promoted_211_);
lean_inc(v_kept_210_);
lean_inc(v_localBuilt_209_);
lean_inc(v_executed_208_);
lean_inc(v_cached_207_);
lean_inc(v_state_206_);
lean_dec(v_self_205_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_227_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_222_ = lean_unsigned_to_nat(1u);
v___x_223_ = lean_nat_add(v_localBuilt_209_, v___x_222_);
lean_dec(v_localBuilt_209_);
if (v_isShared_221_ == 0)
{
lean_ctor_set(v___x_220_, 3, v___x_223_);
v___x_225_ = v___x_220_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v_state_206_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_cached_207_);
lean_ctor_set(v_reuseFailAlloc_226_, 2, v_executed_208_);
lean_ctor_set(v_reuseFailAlloc_226_, 3, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_226_, 4, v_kept_210_);
lean_ctor_set(v_reuseFailAlloc_226_, 5, v_promoted_211_);
lean_ctor_set(v_reuseFailAlloc_226_, 6, v_otherCached_212_);
lean_ctor_set(v_reuseFailAlloc_226_, 7, v_otherExecuted_213_);
lean_ctor_set(v_reuseFailAlloc_226_, 8, v_otherLocal_214_);
lean_ctor_set(v_reuseFailAlloc_226_, 9, v_hashCached_215_);
lean_ctor_set(v_reuseFailAlloc_226_, 10, v_hashExecuted_216_);
lean_ctor_set(v_reuseFailAlloc_226_, 11, v_unavailableFailures_217_);
lean_ctor_set(v_reuseFailAlloc_226_, 12, v_retried_218_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
return v___x_225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addKept(lean_object* v_self_228_){
_start:
{
lean_object* v_state_229_; lean_object* v_cached_230_; lean_object* v_executed_231_; lean_object* v_localBuilt_232_; lean_object* v_kept_233_; lean_object* v_promoted_234_; lean_object* v_otherCached_235_; lean_object* v_otherExecuted_236_; lean_object* v_otherLocal_237_; lean_object* v_hashCached_238_; lean_object* v_hashExecuted_239_; lean_object* v_unavailableFailures_240_; lean_object* v_retried_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_250_; 
v_state_229_ = lean_ctor_get(v_self_228_, 0);
v_cached_230_ = lean_ctor_get(v_self_228_, 1);
v_executed_231_ = lean_ctor_get(v_self_228_, 2);
v_localBuilt_232_ = lean_ctor_get(v_self_228_, 3);
v_kept_233_ = lean_ctor_get(v_self_228_, 4);
v_promoted_234_ = lean_ctor_get(v_self_228_, 5);
v_otherCached_235_ = lean_ctor_get(v_self_228_, 6);
v_otherExecuted_236_ = lean_ctor_get(v_self_228_, 7);
v_otherLocal_237_ = lean_ctor_get(v_self_228_, 8);
v_hashCached_238_ = lean_ctor_get(v_self_228_, 9);
v_hashExecuted_239_ = lean_ctor_get(v_self_228_, 10);
v_unavailableFailures_240_ = lean_ctor_get(v_self_228_, 11);
v_retried_241_ = lean_ctor_get(v_self_228_, 12);
v_isSharedCheck_250_ = !lean_is_exclusive(v_self_228_);
if (v_isSharedCheck_250_ == 0)
{
v___x_243_ = v_self_228_;
v_isShared_244_ = v_isSharedCheck_250_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_retried_241_);
lean_inc(v_unavailableFailures_240_);
lean_inc(v_hashExecuted_239_);
lean_inc(v_hashCached_238_);
lean_inc(v_otherLocal_237_);
lean_inc(v_otherExecuted_236_);
lean_inc(v_otherCached_235_);
lean_inc(v_promoted_234_);
lean_inc(v_kept_233_);
lean_inc(v_localBuilt_232_);
lean_inc(v_executed_231_);
lean_inc(v_cached_230_);
lean_inc(v_state_229_);
lean_dec(v_self_228_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_250_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_248_; 
v___x_245_ = lean_unsigned_to_nat(1u);
v___x_246_ = lean_nat_add(v_kept_233_, v___x_245_);
lean_dec(v_kept_233_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 4, v___x_246_);
v___x_248_ = v___x_243_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v_state_229_);
lean_ctor_set(v_reuseFailAlloc_249_, 1, v_cached_230_);
lean_ctor_set(v_reuseFailAlloc_249_, 2, v_executed_231_);
lean_ctor_set(v_reuseFailAlloc_249_, 3, v_localBuilt_232_);
lean_ctor_set(v_reuseFailAlloc_249_, 4, v___x_246_);
lean_ctor_set(v_reuseFailAlloc_249_, 5, v_promoted_234_);
lean_ctor_set(v_reuseFailAlloc_249_, 6, v_otherCached_235_);
lean_ctor_set(v_reuseFailAlloc_249_, 7, v_otherExecuted_236_);
lean_ctor_set(v_reuseFailAlloc_249_, 8, v_otherLocal_237_);
lean_ctor_set(v_reuseFailAlloc_249_, 9, v_hashCached_238_);
lean_ctor_set(v_reuseFailAlloc_249_, 10, v_hashExecuted_239_);
lean_ctor_set(v_reuseFailAlloc_249_, 11, v_unavailableFailures_240_);
lean_ctor_set(v_reuseFailAlloc_249_, 12, v_retried_241_);
v___x_248_ = v_reuseFailAlloc_249_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
return v___x_248_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addPromoted(lean_object* v_self_251_){
_start:
{
lean_object* v_state_252_; lean_object* v_cached_253_; lean_object* v_executed_254_; lean_object* v_localBuilt_255_; lean_object* v_kept_256_; lean_object* v_promoted_257_; lean_object* v_otherCached_258_; lean_object* v_otherExecuted_259_; lean_object* v_otherLocal_260_; lean_object* v_hashCached_261_; lean_object* v_hashExecuted_262_; lean_object* v_unavailableFailures_263_; lean_object* v_retried_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_273_; 
v_state_252_ = lean_ctor_get(v_self_251_, 0);
v_cached_253_ = lean_ctor_get(v_self_251_, 1);
v_executed_254_ = lean_ctor_get(v_self_251_, 2);
v_localBuilt_255_ = lean_ctor_get(v_self_251_, 3);
v_kept_256_ = lean_ctor_get(v_self_251_, 4);
v_promoted_257_ = lean_ctor_get(v_self_251_, 5);
v_otherCached_258_ = lean_ctor_get(v_self_251_, 6);
v_otherExecuted_259_ = lean_ctor_get(v_self_251_, 7);
v_otherLocal_260_ = lean_ctor_get(v_self_251_, 8);
v_hashCached_261_ = lean_ctor_get(v_self_251_, 9);
v_hashExecuted_262_ = lean_ctor_get(v_self_251_, 10);
v_unavailableFailures_263_ = lean_ctor_get(v_self_251_, 11);
v_retried_264_ = lean_ctor_get(v_self_251_, 12);
v_isSharedCheck_273_ = !lean_is_exclusive(v_self_251_);
if (v_isSharedCheck_273_ == 0)
{
v___x_266_ = v_self_251_;
v_isShared_267_ = v_isSharedCheck_273_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_retried_264_);
lean_inc(v_unavailableFailures_263_);
lean_inc(v_hashExecuted_262_);
lean_inc(v_hashCached_261_);
lean_inc(v_otherLocal_260_);
lean_inc(v_otherExecuted_259_);
lean_inc(v_otherCached_258_);
lean_inc(v_promoted_257_);
lean_inc(v_kept_256_);
lean_inc(v_localBuilt_255_);
lean_inc(v_executed_254_);
lean_inc(v_cached_253_);
lean_inc(v_state_252_);
lean_dec(v_self_251_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_273_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_271_; 
v___x_268_ = lean_unsigned_to_nat(1u);
v___x_269_ = lean_nat_add(v_promoted_257_, v___x_268_);
lean_dec(v_promoted_257_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 5, v___x_269_);
v___x_271_ = v___x_266_;
goto v_reusejp_270_;
}
else
{
lean_object* v_reuseFailAlloc_272_; 
v_reuseFailAlloc_272_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_272_, 0, v_state_252_);
lean_ctor_set(v_reuseFailAlloc_272_, 1, v_cached_253_);
lean_ctor_set(v_reuseFailAlloc_272_, 2, v_executed_254_);
lean_ctor_set(v_reuseFailAlloc_272_, 3, v_localBuilt_255_);
lean_ctor_set(v_reuseFailAlloc_272_, 4, v_kept_256_);
lean_ctor_set(v_reuseFailAlloc_272_, 5, v___x_269_);
lean_ctor_set(v_reuseFailAlloc_272_, 6, v_otherCached_258_);
lean_ctor_set(v_reuseFailAlloc_272_, 7, v_otherExecuted_259_);
lean_ctor_set(v_reuseFailAlloc_272_, 8, v_otherLocal_260_);
lean_ctor_set(v_reuseFailAlloc_272_, 9, v_hashCached_261_);
lean_ctor_set(v_reuseFailAlloc_272_, 10, v_hashExecuted_262_);
lean_ctor_set(v_reuseFailAlloc_272_, 11, v_unavailableFailures_263_);
lean_ctor_set(v_reuseFailAlloc_272_, 12, v_retried_264_);
v___x_271_ = v_reuseFailAlloc_272_;
goto v_reusejp_270_;
}
v_reusejp_270_:
{
return v___x_271_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addOther(lean_object* v_self_274_, uint8_t v_cached_275_){
_start:
{
if (v_cached_275_ == 0)
{
lean_object* v_state_276_; lean_object* v_cached_277_; lean_object* v_executed_278_; lean_object* v_localBuilt_279_; lean_object* v_kept_280_; lean_object* v_promoted_281_; lean_object* v_otherCached_282_; lean_object* v_otherExecuted_283_; lean_object* v_otherLocal_284_; lean_object* v_hashCached_285_; lean_object* v_hashExecuted_286_; lean_object* v_unavailableFailures_287_; lean_object* v_retried_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_297_; 
v_state_276_ = lean_ctor_get(v_self_274_, 0);
v_cached_277_ = lean_ctor_get(v_self_274_, 1);
v_executed_278_ = lean_ctor_get(v_self_274_, 2);
v_localBuilt_279_ = lean_ctor_get(v_self_274_, 3);
v_kept_280_ = lean_ctor_get(v_self_274_, 4);
v_promoted_281_ = lean_ctor_get(v_self_274_, 5);
v_otherCached_282_ = lean_ctor_get(v_self_274_, 6);
v_otherExecuted_283_ = lean_ctor_get(v_self_274_, 7);
v_otherLocal_284_ = lean_ctor_get(v_self_274_, 8);
v_hashCached_285_ = lean_ctor_get(v_self_274_, 9);
v_hashExecuted_286_ = lean_ctor_get(v_self_274_, 10);
v_unavailableFailures_287_ = lean_ctor_get(v_self_274_, 11);
v_retried_288_ = lean_ctor_get(v_self_274_, 12);
v_isSharedCheck_297_ = !lean_is_exclusive(v_self_274_);
if (v_isSharedCheck_297_ == 0)
{
v___x_290_ = v_self_274_;
v_isShared_291_ = v_isSharedCheck_297_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_retried_288_);
lean_inc(v_unavailableFailures_287_);
lean_inc(v_hashExecuted_286_);
lean_inc(v_hashCached_285_);
lean_inc(v_otherLocal_284_);
lean_inc(v_otherExecuted_283_);
lean_inc(v_otherCached_282_);
lean_inc(v_promoted_281_);
lean_inc(v_kept_280_);
lean_inc(v_localBuilt_279_);
lean_inc(v_executed_278_);
lean_inc(v_cached_277_);
lean_inc(v_state_276_);
lean_dec(v_self_274_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_297_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_295_; 
v___x_292_ = lean_unsigned_to_nat(1u);
v___x_293_ = lean_nat_add(v_otherExecuted_283_, v___x_292_);
lean_dec(v_otherExecuted_283_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 7, v___x_293_);
v___x_295_ = v___x_290_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v_state_276_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v_cached_277_);
lean_ctor_set(v_reuseFailAlloc_296_, 2, v_executed_278_);
lean_ctor_set(v_reuseFailAlloc_296_, 3, v_localBuilt_279_);
lean_ctor_set(v_reuseFailAlloc_296_, 4, v_kept_280_);
lean_ctor_set(v_reuseFailAlloc_296_, 5, v_promoted_281_);
lean_ctor_set(v_reuseFailAlloc_296_, 6, v_otherCached_282_);
lean_ctor_set(v_reuseFailAlloc_296_, 7, v___x_293_);
lean_ctor_set(v_reuseFailAlloc_296_, 8, v_otherLocal_284_);
lean_ctor_set(v_reuseFailAlloc_296_, 9, v_hashCached_285_);
lean_ctor_set(v_reuseFailAlloc_296_, 10, v_hashExecuted_286_);
lean_ctor_set(v_reuseFailAlloc_296_, 11, v_unavailableFailures_287_);
lean_ctor_set(v_reuseFailAlloc_296_, 12, v_retried_288_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
else
{
lean_object* v_state_298_; lean_object* v_cached_299_; lean_object* v_executed_300_; lean_object* v_localBuilt_301_; lean_object* v_kept_302_; lean_object* v_promoted_303_; lean_object* v_otherCached_304_; lean_object* v_otherExecuted_305_; lean_object* v_otherLocal_306_; lean_object* v_hashCached_307_; lean_object* v_hashExecuted_308_; lean_object* v_unavailableFailures_309_; lean_object* v_retried_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_319_; 
v_state_298_ = lean_ctor_get(v_self_274_, 0);
v_cached_299_ = lean_ctor_get(v_self_274_, 1);
v_executed_300_ = lean_ctor_get(v_self_274_, 2);
v_localBuilt_301_ = lean_ctor_get(v_self_274_, 3);
v_kept_302_ = lean_ctor_get(v_self_274_, 4);
v_promoted_303_ = lean_ctor_get(v_self_274_, 5);
v_otherCached_304_ = lean_ctor_get(v_self_274_, 6);
v_otherExecuted_305_ = lean_ctor_get(v_self_274_, 7);
v_otherLocal_306_ = lean_ctor_get(v_self_274_, 8);
v_hashCached_307_ = lean_ctor_get(v_self_274_, 9);
v_hashExecuted_308_ = lean_ctor_get(v_self_274_, 10);
v_unavailableFailures_309_ = lean_ctor_get(v_self_274_, 11);
v_retried_310_ = lean_ctor_get(v_self_274_, 12);
v_isSharedCheck_319_ = !lean_is_exclusive(v_self_274_);
if (v_isSharedCheck_319_ == 0)
{
v___x_312_ = v_self_274_;
v_isShared_313_ = v_isSharedCheck_319_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_retried_310_);
lean_inc(v_unavailableFailures_309_);
lean_inc(v_hashExecuted_308_);
lean_inc(v_hashCached_307_);
lean_inc(v_otherLocal_306_);
lean_inc(v_otherExecuted_305_);
lean_inc(v_otherCached_304_);
lean_inc(v_promoted_303_);
lean_inc(v_kept_302_);
lean_inc(v_localBuilt_301_);
lean_inc(v_executed_300_);
lean_inc(v_cached_299_);
lean_inc(v_state_298_);
lean_dec(v_self_274_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_319_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_317_; 
v___x_314_ = lean_unsigned_to_nat(1u);
v___x_315_ = lean_nat_add(v_otherCached_304_, v___x_314_);
lean_dec(v_otherCached_304_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 6, v___x_315_);
v___x_317_ = v___x_312_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_318_; 
v_reuseFailAlloc_318_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_318_, 0, v_state_298_);
lean_ctor_set(v_reuseFailAlloc_318_, 1, v_cached_299_);
lean_ctor_set(v_reuseFailAlloc_318_, 2, v_executed_300_);
lean_ctor_set(v_reuseFailAlloc_318_, 3, v_localBuilt_301_);
lean_ctor_set(v_reuseFailAlloc_318_, 4, v_kept_302_);
lean_ctor_set(v_reuseFailAlloc_318_, 5, v_promoted_303_);
lean_ctor_set(v_reuseFailAlloc_318_, 6, v___x_315_);
lean_ctor_set(v_reuseFailAlloc_318_, 7, v_otherExecuted_305_);
lean_ctor_set(v_reuseFailAlloc_318_, 8, v_otherLocal_306_);
lean_ctor_set(v_reuseFailAlloc_318_, 9, v_hashCached_307_);
lean_ctor_set(v_reuseFailAlloc_318_, 10, v_hashExecuted_308_);
lean_ctor_set(v_reuseFailAlloc_318_, 11, v_unavailableFailures_309_);
lean_ctor_set(v_reuseFailAlloc_318_, 12, v_retried_310_);
v___x_317_ = v_reuseFailAlloc_318_;
goto v_reusejp_316_;
}
v_reusejp_316_:
{
return v___x_317_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addOther___boxed(lean_object* v_self_320_, lean_object* v_cached_321_){
_start:
{
uint8_t v_cached_boxed_322_; lean_object* v_res_323_; 
v_cached_boxed_322_ = lean_unbox(v_cached_321_);
v_res_323_ = l_Lake_RemoteStats_addOther(v_self_320_, v_cached_boxed_322_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addOtherLocal(lean_object* v_self_324_){
_start:
{
lean_object* v_state_325_; lean_object* v_cached_326_; lean_object* v_executed_327_; lean_object* v_localBuilt_328_; lean_object* v_kept_329_; lean_object* v_promoted_330_; lean_object* v_otherCached_331_; lean_object* v_otherExecuted_332_; lean_object* v_otherLocal_333_; lean_object* v_hashCached_334_; lean_object* v_hashExecuted_335_; lean_object* v_unavailableFailures_336_; lean_object* v_retried_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_346_; 
v_state_325_ = lean_ctor_get(v_self_324_, 0);
v_cached_326_ = lean_ctor_get(v_self_324_, 1);
v_executed_327_ = lean_ctor_get(v_self_324_, 2);
v_localBuilt_328_ = lean_ctor_get(v_self_324_, 3);
v_kept_329_ = lean_ctor_get(v_self_324_, 4);
v_promoted_330_ = lean_ctor_get(v_self_324_, 5);
v_otherCached_331_ = lean_ctor_get(v_self_324_, 6);
v_otherExecuted_332_ = lean_ctor_get(v_self_324_, 7);
v_otherLocal_333_ = lean_ctor_get(v_self_324_, 8);
v_hashCached_334_ = lean_ctor_get(v_self_324_, 9);
v_hashExecuted_335_ = lean_ctor_get(v_self_324_, 10);
v_unavailableFailures_336_ = lean_ctor_get(v_self_324_, 11);
v_retried_337_ = lean_ctor_get(v_self_324_, 12);
v_isSharedCheck_346_ = !lean_is_exclusive(v_self_324_);
if (v_isSharedCheck_346_ == 0)
{
v___x_339_ = v_self_324_;
v_isShared_340_ = v_isSharedCheck_346_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_retried_337_);
lean_inc(v_unavailableFailures_336_);
lean_inc(v_hashExecuted_335_);
lean_inc(v_hashCached_334_);
lean_inc(v_otherLocal_333_);
lean_inc(v_otherExecuted_332_);
lean_inc(v_otherCached_331_);
lean_inc(v_promoted_330_);
lean_inc(v_kept_329_);
lean_inc(v_localBuilt_328_);
lean_inc(v_executed_327_);
lean_inc(v_cached_326_);
lean_inc(v_state_325_);
lean_dec(v_self_324_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_346_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_344_; 
v___x_341_ = lean_unsigned_to_nat(1u);
v___x_342_ = lean_nat_add(v_otherLocal_333_, v___x_341_);
lean_dec(v_otherLocal_333_);
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 8, v___x_342_);
v___x_344_ = v___x_339_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_state_325_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v_cached_326_);
lean_ctor_set(v_reuseFailAlloc_345_, 2, v_executed_327_);
lean_ctor_set(v_reuseFailAlloc_345_, 3, v_localBuilt_328_);
lean_ctor_set(v_reuseFailAlloc_345_, 4, v_kept_329_);
lean_ctor_set(v_reuseFailAlloc_345_, 5, v_promoted_330_);
lean_ctor_set(v_reuseFailAlloc_345_, 6, v_otherCached_331_);
lean_ctor_set(v_reuseFailAlloc_345_, 7, v_otherExecuted_332_);
lean_ctor_set(v_reuseFailAlloc_345_, 8, v___x_342_);
lean_ctor_set(v_reuseFailAlloc_345_, 9, v_hashCached_334_);
lean_ctor_set(v_reuseFailAlloc_345_, 10, v_hashExecuted_335_);
lean_ctor_set(v_reuseFailAlloc_345_, 11, v_unavailableFailures_336_);
lean_ctor_set(v_reuseFailAlloc_345_, 12, v_retried_337_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addHash(lean_object* v_self_347_, uint8_t v_cached_348_){
_start:
{
if (v_cached_348_ == 0)
{
lean_object* v_state_349_; lean_object* v_cached_350_; lean_object* v_executed_351_; lean_object* v_localBuilt_352_; lean_object* v_kept_353_; lean_object* v_promoted_354_; lean_object* v_otherCached_355_; lean_object* v_otherExecuted_356_; lean_object* v_otherLocal_357_; lean_object* v_hashCached_358_; lean_object* v_hashExecuted_359_; lean_object* v_unavailableFailures_360_; lean_object* v_retried_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_370_; 
v_state_349_ = lean_ctor_get(v_self_347_, 0);
v_cached_350_ = lean_ctor_get(v_self_347_, 1);
v_executed_351_ = lean_ctor_get(v_self_347_, 2);
v_localBuilt_352_ = lean_ctor_get(v_self_347_, 3);
v_kept_353_ = lean_ctor_get(v_self_347_, 4);
v_promoted_354_ = lean_ctor_get(v_self_347_, 5);
v_otherCached_355_ = lean_ctor_get(v_self_347_, 6);
v_otherExecuted_356_ = lean_ctor_get(v_self_347_, 7);
v_otherLocal_357_ = lean_ctor_get(v_self_347_, 8);
v_hashCached_358_ = lean_ctor_get(v_self_347_, 9);
v_hashExecuted_359_ = lean_ctor_get(v_self_347_, 10);
v_unavailableFailures_360_ = lean_ctor_get(v_self_347_, 11);
v_retried_361_ = lean_ctor_get(v_self_347_, 12);
v_isSharedCheck_370_ = !lean_is_exclusive(v_self_347_);
if (v_isSharedCheck_370_ == 0)
{
v___x_363_ = v_self_347_;
v_isShared_364_ = v_isSharedCheck_370_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_retried_361_);
lean_inc(v_unavailableFailures_360_);
lean_inc(v_hashExecuted_359_);
lean_inc(v_hashCached_358_);
lean_inc(v_otherLocal_357_);
lean_inc(v_otherExecuted_356_);
lean_inc(v_otherCached_355_);
lean_inc(v_promoted_354_);
lean_inc(v_kept_353_);
lean_inc(v_localBuilt_352_);
lean_inc(v_executed_351_);
lean_inc(v_cached_350_);
lean_inc(v_state_349_);
lean_dec(v_self_347_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_370_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_365_ = lean_unsigned_to_nat(1u);
v___x_366_ = lean_nat_add(v_hashExecuted_359_, v___x_365_);
lean_dec(v_hashExecuted_359_);
if (v_isShared_364_ == 0)
{
lean_ctor_set(v___x_363_, 10, v___x_366_);
v___x_368_ = v___x_363_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_state_349_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_cached_350_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_executed_351_);
lean_ctor_set(v_reuseFailAlloc_369_, 3, v_localBuilt_352_);
lean_ctor_set(v_reuseFailAlloc_369_, 4, v_kept_353_);
lean_ctor_set(v_reuseFailAlloc_369_, 5, v_promoted_354_);
lean_ctor_set(v_reuseFailAlloc_369_, 6, v_otherCached_355_);
lean_ctor_set(v_reuseFailAlloc_369_, 7, v_otherExecuted_356_);
lean_ctor_set(v_reuseFailAlloc_369_, 8, v_otherLocal_357_);
lean_ctor_set(v_reuseFailAlloc_369_, 9, v_hashCached_358_);
lean_ctor_set(v_reuseFailAlloc_369_, 10, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 11, v_unavailableFailures_360_);
lean_ctor_set(v_reuseFailAlloc_369_, 12, v_retried_361_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
else
{
lean_object* v_state_371_; lean_object* v_cached_372_; lean_object* v_executed_373_; lean_object* v_localBuilt_374_; lean_object* v_kept_375_; lean_object* v_promoted_376_; lean_object* v_otherCached_377_; lean_object* v_otherExecuted_378_; lean_object* v_otherLocal_379_; lean_object* v_hashCached_380_; lean_object* v_hashExecuted_381_; lean_object* v_unavailableFailures_382_; lean_object* v_retried_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_392_; 
v_state_371_ = lean_ctor_get(v_self_347_, 0);
v_cached_372_ = lean_ctor_get(v_self_347_, 1);
v_executed_373_ = lean_ctor_get(v_self_347_, 2);
v_localBuilt_374_ = lean_ctor_get(v_self_347_, 3);
v_kept_375_ = lean_ctor_get(v_self_347_, 4);
v_promoted_376_ = lean_ctor_get(v_self_347_, 5);
v_otherCached_377_ = lean_ctor_get(v_self_347_, 6);
v_otherExecuted_378_ = lean_ctor_get(v_self_347_, 7);
v_otherLocal_379_ = lean_ctor_get(v_self_347_, 8);
v_hashCached_380_ = lean_ctor_get(v_self_347_, 9);
v_hashExecuted_381_ = lean_ctor_get(v_self_347_, 10);
v_unavailableFailures_382_ = lean_ctor_get(v_self_347_, 11);
v_retried_383_ = lean_ctor_get(v_self_347_, 12);
v_isSharedCheck_392_ = !lean_is_exclusive(v_self_347_);
if (v_isSharedCheck_392_ == 0)
{
v___x_385_ = v_self_347_;
v_isShared_386_ = v_isSharedCheck_392_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_retried_383_);
lean_inc(v_unavailableFailures_382_);
lean_inc(v_hashExecuted_381_);
lean_inc(v_hashCached_380_);
lean_inc(v_otherLocal_379_);
lean_inc(v_otherExecuted_378_);
lean_inc(v_otherCached_377_);
lean_inc(v_promoted_376_);
lean_inc(v_kept_375_);
lean_inc(v_localBuilt_374_);
lean_inc(v_executed_373_);
lean_inc(v_cached_372_);
lean_inc(v_state_371_);
lean_dec(v_self_347_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_392_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_390_; 
v___x_387_ = lean_unsigned_to_nat(1u);
v___x_388_ = lean_nat_add(v_hashCached_380_, v___x_387_);
lean_dec(v_hashCached_380_);
if (v_isShared_386_ == 0)
{
lean_ctor_set(v___x_385_, 9, v___x_388_);
v___x_390_ = v___x_385_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v_state_371_);
lean_ctor_set(v_reuseFailAlloc_391_, 1, v_cached_372_);
lean_ctor_set(v_reuseFailAlloc_391_, 2, v_executed_373_);
lean_ctor_set(v_reuseFailAlloc_391_, 3, v_localBuilt_374_);
lean_ctor_set(v_reuseFailAlloc_391_, 4, v_kept_375_);
lean_ctor_set(v_reuseFailAlloc_391_, 5, v_promoted_376_);
lean_ctor_set(v_reuseFailAlloc_391_, 6, v_otherCached_377_);
lean_ctor_set(v_reuseFailAlloc_391_, 7, v_otherExecuted_378_);
lean_ctor_set(v_reuseFailAlloc_391_, 8, v_otherLocal_379_);
lean_ctor_set(v_reuseFailAlloc_391_, 9, v___x_388_);
lean_ctor_set(v_reuseFailAlloc_391_, 10, v_hashExecuted_381_);
lean_ctor_set(v_reuseFailAlloc_391_, 11, v_unavailableFailures_382_);
lean_ctor_set(v_reuseFailAlloc_391_, 12, v_retried_383_);
v___x_390_ = v_reuseFailAlloc_391_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
return v___x_390_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addHash___boxed(lean_object* v_self_393_, lean_object* v_cached_394_){
_start:
{
uint8_t v_cached_boxed_395_; lean_object* v_res_396_; 
v_cached_boxed_395_ = lean_unbox(v_cached_394_);
v_res_396_ = l_Lake_RemoteStats_addHash(v_self_393_, v_cached_boxed_395_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addRetried(lean_object* v_self_397_){
_start:
{
lean_object* v_state_398_; lean_object* v_cached_399_; lean_object* v_executed_400_; lean_object* v_localBuilt_401_; lean_object* v_kept_402_; lean_object* v_promoted_403_; lean_object* v_otherCached_404_; lean_object* v_otherExecuted_405_; lean_object* v_otherLocal_406_; lean_object* v_hashCached_407_; lean_object* v_hashExecuted_408_; lean_object* v_unavailableFailures_409_; lean_object* v_retried_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_419_; 
v_state_398_ = lean_ctor_get(v_self_397_, 0);
v_cached_399_ = lean_ctor_get(v_self_397_, 1);
v_executed_400_ = lean_ctor_get(v_self_397_, 2);
v_localBuilt_401_ = lean_ctor_get(v_self_397_, 3);
v_kept_402_ = lean_ctor_get(v_self_397_, 4);
v_promoted_403_ = lean_ctor_get(v_self_397_, 5);
v_otherCached_404_ = lean_ctor_get(v_self_397_, 6);
v_otherExecuted_405_ = lean_ctor_get(v_self_397_, 7);
v_otherLocal_406_ = lean_ctor_get(v_self_397_, 8);
v_hashCached_407_ = lean_ctor_get(v_self_397_, 9);
v_hashExecuted_408_ = lean_ctor_get(v_self_397_, 10);
v_unavailableFailures_409_ = lean_ctor_get(v_self_397_, 11);
v_retried_410_ = lean_ctor_get(v_self_397_, 12);
v_isSharedCheck_419_ = !lean_is_exclusive(v_self_397_);
if (v_isSharedCheck_419_ == 0)
{
v___x_412_ = v_self_397_;
v_isShared_413_ = v_isSharedCheck_419_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_retried_410_);
lean_inc(v_unavailableFailures_409_);
lean_inc(v_hashExecuted_408_);
lean_inc(v_hashCached_407_);
lean_inc(v_otherLocal_406_);
lean_inc(v_otherExecuted_405_);
lean_inc(v_otherCached_404_);
lean_inc(v_promoted_403_);
lean_inc(v_kept_402_);
lean_inc(v_localBuilt_401_);
lean_inc(v_executed_400_);
lean_inc(v_cached_399_);
lean_inc(v_state_398_);
lean_dec(v_self_397_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_419_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_417_; 
v___x_414_ = lean_unsigned_to_nat(1u);
v___x_415_ = lean_nat_add(v_retried_410_, v___x_414_);
lean_dec(v_retried_410_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 12, v___x_415_);
v___x_417_ = v___x_412_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_state_398_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v_cached_399_);
lean_ctor_set(v_reuseFailAlloc_418_, 2, v_executed_400_);
lean_ctor_set(v_reuseFailAlloc_418_, 3, v_localBuilt_401_);
lean_ctor_set(v_reuseFailAlloc_418_, 4, v_kept_402_);
lean_ctor_set(v_reuseFailAlloc_418_, 5, v_promoted_403_);
lean_ctor_set(v_reuseFailAlloc_418_, 6, v_otherCached_404_);
lean_ctor_set(v_reuseFailAlloc_418_, 7, v_otherExecuted_405_);
lean_ctor_set(v_reuseFailAlloc_418_, 8, v_otherLocal_406_);
lean_ctor_set(v_reuseFailAlloc_418_, 9, v_hashCached_407_);
lean_ctor_set(v_reuseFailAlloc_418_, 10, v_hashExecuted_408_);
lean_ctor_set(v_reuseFailAlloc_418_, 11, v_unavailableFailures_409_);
lean_ctor_set(v_reuseFailAlloc_418_, 12, v___x_415_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_addUnavailableFailure(lean_object* v_self_420_){
_start:
{
lean_object* v_state_421_; lean_object* v_cached_422_; lean_object* v_executed_423_; lean_object* v_localBuilt_424_; lean_object* v_kept_425_; lean_object* v_promoted_426_; lean_object* v_otherCached_427_; lean_object* v_otherExecuted_428_; lean_object* v_otherLocal_429_; lean_object* v_hashCached_430_; lean_object* v_hashExecuted_431_; lean_object* v_unavailableFailures_432_; lean_object* v_retried_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_442_; 
v_state_421_ = lean_ctor_get(v_self_420_, 0);
v_cached_422_ = lean_ctor_get(v_self_420_, 1);
v_executed_423_ = lean_ctor_get(v_self_420_, 2);
v_localBuilt_424_ = lean_ctor_get(v_self_420_, 3);
v_kept_425_ = lean_ctor_get(v_self_420_, 4);
v_promoted_426_ = lean_ctor_get(v_self_420_, 5);
v_otherCached_427_ = lean_ctor_get(v_self_420_, 6);
v_otherExecuted_428_ = lean_ctor_get(v_self_420_, 7);
v_otherLocal_429_ = lean_ctor_get(v_self_420_, 8);
v_hashCached_430_ = lean_ctor_get(v_self_420_, 9);
v_hashExecuted_431_ = lean_ctor_get(v_self_420_, 10);
v_unavailableFailures_432_ = lean_ctor_get(v_self_420_, 11);
v_retried_433_ = lean_ctor_get(v_self_420_, 12);
v_isSharedCheck_442_ = !lean_is_exclusive(v_self_420_);
if (v_isSharedCheck_442_ == 0)
{
v___x_435_ = v_self_420_;
v_isShared_436_ = v_isSharedCheck_442_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_retried_433_);
lean_inc(v_unavailableFailures_432_);
lean_inc(v_hashExecuted_431_);
lean_inc(v_hashCached_430_);
lean_inc(v_otherLocal_429_);
lean_inc(v_otherExecuted_428_);
lean_inc(v_otherCached_427_);
lean_inc(v_promoted_426_);
lean_inc(v_kept_425_);
lean_inc(v_localBuilt_424_);
lean_inc(v_executed_423_);
lean_inc(v_cached_422_);
lean_inc(v_state_421_);
lean_dec(v_self_420_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_442_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_440_; 
v___x_437_ = lean_unsigned_to_nat(1u);
v___x_438_ = lean_nat_add(v_unavailableFailures_432_, v___x_437_);
lean_dec(v_unavailableFailures_432_);
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 11, v___x_438_);
v___x_440_ = v___x_435_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v_state_421_);
lean_ctor_set(v_reuseFailAlloc_441_, 1, v_cached_422_);
lean_ctor_set(v_reuseFailAlloc_441_, 2, v_executed_423_);
lean_ctor_set(v_reuseFailAlloc_441_, 3, v_localBuilt_424_);
lean_ctor_set(v_reuseFailAlloc_441_, 4, v_kept_425_);
lean_ctor_set(v_reuseFailAlloc_441_, 5, v_promoted_426_);
lean_ctor_set(v_reuseFailAlloc_441_, 6, v_otherCached_427_);
lean_ctor_set(v_reuseFailAlloc_441_, 7, v_otherExecuted_428_);
lean_ctor_set(v_reuseFailAlloc_441_, 8, v_otherLocal_429_);
lean_ctor_set(v_reuseFailAlloc_441_, 9, v_hashCached_430_);
lean_ctor_set(v_reuseFailAlloc_441_, 10, v_hashExecuted_431_);
lean_ctor_set(v_reuseFailAlloc_441_, 11, v___x_438_);
lean_ctor_set(v_reuseFailAlloc_441_, 12, v_retried_433_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
return v___x_440_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_line(lean_object* v_self_453_){
_start:
{
lean_object* v_state_454_; lean_object* v_cached_455_; lean_object* v_executed_456_; lean_object* v_localBuilt_457_; lean_object* v_otherCached_458_; lean_object* v_otherExecuted_459_; lean_object* v_otherLocal_460_; lean_object* v_hashCached_461_; lean_object* v_hashExecuted_462_; lean_object* v___y_464_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v_state_454_ = lean_ctor_get(v_self_453_, 0);
lean_inc(v_state_454_);
v_cached_455_ = lean_ctor_get(v_self_453_, 1);
lean_inc(v_cached_455_);
v_executed_456_ = lean_ctor_get(v_self_453_, 2);
lean_inc(v_executed_456_);
v_localBuilt_457_ = lean_ctor_get(v_self_453_, 3);
lean_inc(v_localBuilt_457_);
v_otherCached_458_ = lean_ctor_get(v_self_453_, 6);
lean_inc(v_otherCached_458_);
v_otherExecuted_459_ = lean_ctor_get(v_self_453_, 7);
lean_inc(v_otherExecuted_459_);
v_otherLocal_460_ = lean_ctor_get(v_self_453_, 8);
lean_inc(v_otherLocal_460_);
v_hashCached_461_ = lean_ctor_get(v_self_453_, 9);
lean_inc(v_hashCached_461_);
v_hashExecuted_462_ = lean_ctor_get(v_self_453_, 10);
lean_inc(v_hashExecuted_462_);
lean_dec_ref(v_self_453_);
v___x_494_ = lean_nat_add(v_hashCached_461_, v_hashExecuted_462_);
v___x_495_ = lean_unsigned_to_nat(0u);
v___x_496_ = lean_nat_dec_eq(v___x_494_, v___x_495_);
lean_dec(v___x_494_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_497_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__7));
v___x_498_ = l_Nat_reprFast(v_hashCached_461_);
v___x_499_ = lean_string_append(v___x_497_, v___x_498_);
lean_dec_ref(v___x_498_);
v___x_500_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__5));
v___x_501_ = lean_string_append(v___x_499_, v___x_500_);
v___x_502_ = l_Nat_reprFast(v_hashExecuted_462_);
v___x_503_ = lean_string_append(v___x_501_, v___x_502_);
lean_dec_ref(v___x_502_);
v___x_504_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__8));
v___x_505_ = lean_string_append(v___x_503_, v___x_504_);
v___y_464_ = v___x_505_;
goto v___jp_463_;
}
else
{
lean_object* v___x_506_; 
lean_dec(v_hashExecuted_462_);
lean_dec(v_hashCached_461_);
v___x_506_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__9));
v___y_464_ = v___x_506_;
goto v___jp_463_;
}
v___jp_463_:
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_465_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__0));
v___x_466_ = l_Lake_RemoteState_toString(v_state_454_);
lean_dec(v_state_454_);
v___x_467_ = lean_string_append(v___x_465_, v___x_466_);
lean_dec_ref(v___x_466_);
v___x_468_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__1));
v___x_469_ = lean_string_append(v___x_467_, v___x_468_);
v___x_470_ = l_Nat_reprFast(v_cached_455_);
v___x_471_ = lean_string_append(v___x_469_, v___x_470_);
lean_dec_ref(v___x_470_);
v___x_472_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__2));
v___x_473_ = lean_string_append(v___x_471_, v___x_472_);
v___x_474_ = l_Nat_reprFast(v_executed_456_);
v___x_475_ = lean_string_append(v___x_473_, v___x_474_);
lean_dec_ref(v___x_474_);
v___x_476_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__3));
v___x_477_ = lean_string_append(v___x_475_, v___x_476_);
v___x_478_ = l_Nat_reprFast(v_localBuilt_457_);
v___x_479_ = lean_string_append(v___x_477_, v___x_478_);
lean_dec_ref(v___x_478_);
v___x_480_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__4));
v___x_481_ = lean_string_append(v___x_479_, v___x_480_);
v___x_482_ = l_Nat_reprFast(v_otherCached_458_);
v___x_483_ = lean_string_append(v___x_481_, v___x_482_);
lean_dec_ref(v___x_482_);
v___x_484_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__5));
v___x_485_ = lean_string_append(v___x_483_, v___x_484_);
v___x_486_ = l_Nat_reprFast(v_otherExecuted_459_);
v___x_487_ = lean_string_append(v___x_485_, v___x_486_);
lean_dec_ref(v___x_486_);
v___x_488_ = lean_string_append(v___x_487_, v___x_476_);
v___x_489_ = l_Nat_reprFast(v_otherLocal_460_);
v___x_490_ = lean_string_append(v___x_488_, v___x_489_);
lean_dec_ref(v___x_489_);
v___x_491_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__6));
v___x_492_ = lean_string_append(v___x_490_, v___x_491_);
v___x_493_ = lean_string_append(v___x_492_, v___y_464_);
lean_dec_ref(v___y_464_);
return v___x_493_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_usageLine(lean_object* v_self_513_, uint8_t v_keepOff_514_){
_start:
{
lean_object* v_cached_515_; lean_object* v_executed_516_; lean_object* v_localBuilt_517_; lean_object* v_kept_518_; lean_object* v_promoted_519_; lean_object* v___y_521_; lean_object* v___y_522_; lean_object* v___y_543_; lean_object* v___x_546_; uint8_t v___x_547_; 
v_cached_515_ = lean_ctor_get(v_self_513_, 1);
lean_inc(v_cached_515_);
v_executed_516_ = lean_ctor_get(v_self_513_, 2);
lean_inc(v_executed_516_);
v_localBuilt_517_ = lean_ctor_get(v_self_513_, 3);
lean_inc(v_localBuilt_517_);
v_kept_518_ = lean_ctor_get(v_self_513_, 4);
lean_inc(v_kept_518_);
v_promoted_519_ = lean_ctor_get(v_self_513_, 5);
lean_inc(v_promoted_519_);
lean_dec_ref(v_self_513_);
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = lean_nat_dec_eq(v_promoted_519_, v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_548_ = ((lean_object*)(l_Lake_RemoteStats_usageLine___closed__4));
v___x_549_ = l_Nat_reprFast(v_promoted_519_);
v___x_550_ = lean_string_append(v___x_548_, v___x_549_);
lean_dec_ref(v___x_549_);
v___x_551_ = ((lean_object*)(l_Lake_RemoteStats_usageLine___closed__5));
v___x_552_ = lean_string_append(v___x_550_, v___x_551_);
v___y_543_ = v___x_552_;
goto v___jp_542_;
}
else
{
lean_object* v___x_553_; 
lean_dec(v_promoted_519_);
v___x_553_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__9));
v___y_543_ = v___x_553_;
goto v___jp_542_;
}
v___jp_520_:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_523_ = ((lean_object*)(l_Lake_RemoteStats_usageLine___closed__0));
v___x_524_ = l_Nat_reprFast(v_executed_516_);
v___x_525_ = lean_string_append(v___x_523_, v___x_524_);
lean_dec_ref(v___x_524_);
v___x_526_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__3));
v___x_527_ = lean_string_append(v___x_525_, v___x_526_);
v___x_528_ = l_Nat_reprFast(v_cached_515_);
v___x_529_ = lean_string_append(v___x_527_, v___x_528_);
lean_dec_ref(v___x_528_);
v___x_530_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__5));
v___x_531_ = lean_string_append(v___x_529_, v___x_530_);
v___x_532_ = l_Nat_reprFast(v_localBuilt_517_);
v___x_533_ = lean_string_append(v___x_531_, v___x_532_);
lean_dec_ref(v___x_532_);
v___x_534_ = ((lean_object*)(l_Lake_RemoteStats_usageLine___closed__1));
v___x_535_ = lean_string_append(v___x_533_, v___x_534_);
v___x_536_ = l_Nat_reprFast(v_kept_518_);
v___x_537_ = lean_string_append(v___x_535_, v___x_536_);
lean_dec_ref(v___x_536_);
v___x_538_ = ((lean_object*)(l_Lake_RemoteStats_usageLine___closed__2));
v___x_539_ = lean_string_append(v___x_537_, v___x_538_);
v___x_540_ = lean_string_append(v___x_539_, v___y_521_);
lean_dec_ref(v___y_521_);
v___x_541_ = lean_string_append(v___x_540_, v___y_522_);
return v___x_541_;
}
v___jp_542_:
{
if (v_keepOff_514_ == 0)
{
lean_object* v___x_544_; 
v___x_544_ = ((lean_object*)(l_Lake_RemoteStats_line___closed__9));
v___y_521_ = v___y_543_;
v___y_522_ = v___x_544_;
goto v___jp_520_;
}
else
{
lean_object* v___x_545_; 
v___x_545_ = ((lean_object*)(l_Lake_RemoteStats_usageLine___closed__3));
v___y_521_ = v___y_543_;
v___y_522_ = v___x_545_;
goto v___jp_520_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteStats_usageLine___boxed(lean_object* v_self_554_, lean_object* v_keepOff_555_){
_start:
{
uint8_t v_keepOff_boxed_556_; lean_object* v_res_557_; 
v_keepOff_boxed_556_ = lean_unbox(v_keepOff_555_);
v_res_557_ = l_Lake_RemoteStats_usageLine(v_self_554_, v_keepOff_boxed_556_);
return v_res_557_;
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_RemoteStats(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedRemoteState_default = _init_l_Lake_instInhabitedRemoteState_default();
lean_mark_persistent(l_Lake_instInhabitedRemoteState_default);
l_Lake_instInhabitedRemoteState = _init_l_Lake_instInhabitedRemoteState();
lean_mark_persistent(l_Lake_instInhabitedRemoteState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_RemoteStats(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_RemoteStats(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteStats(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_RemoteStats(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_RemoteStats(builtin);
}
#ifdef __cplusplus
}
#endif
