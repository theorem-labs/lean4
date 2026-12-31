// Lean compiler output
// Module: Lake.Build.Executable
// Imports: public import Lake.Config.FacetConfig import Lake.Build.Job.Register import Lake.Build.Target.Fetch import Lake.Build.Common import Lake.Build.RemoteExec import Lake.Build.Infos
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
lean_object* l_Lake_fetchNativeFiles(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_fetchNativeLibraries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_LeanExeConfig_toLeanLibConfig___redArg(lean_object*);
extern lean_object* l_Lake_Module_linkInfoNoExportFacet;
extern lean_object* l_Lake_Module_keyword;
extern lean_object* l_Lake_Module_linkInfoExportFacet;
lean_object* lean_nat_to_int(lean_object*);
extern lean_object* l_Lake_LeanExe_exeFacet;
extern lean_object* l_Lake_LeanExe_keyword;
lean_object* l_Lake_mkRelPathString(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
extern lean_object* l_Lake_instDataKindFilePath;
extern lean_object* l_Lake_LeanExe_defaultFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lake_LeanExe_exeOnlyLinkArgs(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
extern lean_object* l_System_FilePath_exeExtension;
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isWindows;
uint8_t lean_strict_and(uint8_t, uint8_t);
lean_object* l_Lake_buildLeanExeSync(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___boxed(lean_object*);
static const lean_array_object l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__0_value;
static const lean_string_object l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LeanExe.exeOnlyLinkArgs: "};
static const lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__1 = (const lean_object*)&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__1_value;
static const lean_string_object l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__2 = (const lean_object*)&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__3;
static lean_once_cell_t l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__3(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ":exe"};
static const lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___closed__0 = (const lean_object*)&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanExe_exeFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanExe_exeFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanExe_exeFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_LeanExe_exeFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanExe_exeFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanExe_exeFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanExe_exeFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanExe_exeFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanExe_exeFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanExe_exeFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanExe_exeFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanExe_exeFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildDefault(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildDefault___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanExe_defaultFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildDefault___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanExe_defaultFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanExe_defaultFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanExe_defaultFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanExe_defaultFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanExe_defaultFacetConfig;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_LeanExe_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanExe_initFacetConfigs___closed__0;
static lean_once_cell_t l_Lake_LeanExe_initFacetConfigs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanExe_initFacetConfigs___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanExe_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__0(lean_object* v_objs_1_, lean_object* v_libs_2_, lean_object* v___y_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_){
_start:
{
lean_object* v___x_10_; 
lean_inc_ref(v___y_3_);
v___x_10_ = l_Lake_fetchNativeFiles(v_objs_1_, v___y_3_, v___y_4_, v___y_5_, v___y_6_, v___y_7_, v___y_8_);
if (lean_obj_tag(v___x_10_) == 0)
{
lean_object* v_a_11_; lean_object* v___x_12_; 
v_a_11_ = lean_ctor_get(v___x_10_, 1);
lean_inc(v_a_11_);
lean_dec_ref_known(v___x_10_, 2);
v___x_12_ = l_Lake_fetchNativeLibraries(v_libs_2_, v___y_3_, v___y_4_, v___y_5_, v___y_6_, v___y_7_, v_a_11_);
return v___x_12_;
}
else
{
lean_dec_ref(v___y_3_);
lean_dec_ref(v_libs_2_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__0___boxed(lean_object* v_objs_13_, lean_object* v_libs_14_, lean_object* v___y_15_, lean_object* v___y_16_, lean_object* v___y_17_, lean_object* v___y_18_, lean_object* v___y_19_, lean_object* v___y_20_, lean_object* v___y_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__0(v_objs_13_, v_libs_14_, v___y_15_, v___y_16_, v___y_17_, v___y_18_, v___y_19_, v___y_20_);
lean_dec_ref(v___y_19_);
lean_dec(v___y_18_);
lean_dec(v___y_17_);
lean_dec(v___y_16_);
lean_dec_ref(v_objs_13_);
return v_res_22_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__1(lean_object* v_as_23_, size_t v_i_24_, size_t v_stop_25_, uint64_t v_b_26_){
_start:
{
uint8_t v___x_27_; 
v___x_27_ = lean_usize_dec_eq(v_i_24_, v_stop_25_);
if (v___x_27_ == 0)
{
lean_object* v___x_28_; uint64_t v___x_29_; uint64_t v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; size_t v___x_33_; size_t v___x_34_; 
v___x_28_ = lean_array_uget_borrowed(v_as_23_, v_i_24_);
v___x_29_ = l_Lake_Hash_nil;
v___x_30_ = lean_string_hash(v___x_28_);
v___x_31_ = lean_uint64_mix_hash(v___x_29_, v___x_30_);
v___x_32_ = lean_uint64_mix_hash(v_b_26_, v___x_31_);
v___x_33_ = ((size_t)1ULL);
v___x_34_ = lean_usize_add(v_i_24_, v___x_33_);
v_i_24_ = v___x_34_;
v_b_26_ = v___x_32_;
goto _start;
}
else
{
return v_b_26_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__1___boxed(lean_object* v_as_36_, lean_object* v_i_37_, lean_object* v_stop_38_, lean_object* v_b_39_){
_start:
{
size_t v_i_boxed_40_; size_t v_stop_boxed_41_; uint64_t v_b_boxed_42_; uint64_t v_res_43_; lean_object* v_r_44_; 
v_i_boxed_40_ = lean_unbox_usize(v_i_37_);
lean_dec(v_i_37_);
v_stop_boxed_41_ = lean_unbox_usize(v_stop_38_);
lean_dec(v_stop_38_);
v_b_boxed_42_ = lean_unbox_uint64(v_b_39_);
lean_dec_ref(v_b_39_);
v_res_43_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__1(v_as_36_, v_i_boxed_40_, v_stop_boxed_41_, v_b_boxed_42_);
lean_dec_ref(v_as_36_);
v_r_44_ = lean_box_uint64(v_res_43_);
return v_r_44_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0(lean_object* v_x_46_, lean_object* v_x_47_){
_start:
{
if (lean_obj_tag(v_x_47_) == 0)
{
return v_x_46_;
}
else
{
lean_object* v_head_48_; lean_object* v_tail_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v_head_48_ = lean_ctor_get(v_x_47_, 0);
v_tail_49_ = lean_ctor_get(v_x_47_, 1);
v___x_50_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0___closed__0));
v___x_51_ = lean_string_append(v_x_46_, v___x_50_);
v___x_52_ = lean_string_append(v___x_51_, v_head_48_);
v_x_46_ = v___x_52_;
v_x_47_ = v_tail_49_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0___boxed(lean_object* v_x_54_, lean_object* v_x_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0(v_x_54_, v_x_55_);
lean_dec(v_x_55_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0(lean_object* v_x_60_){
_start:
{
if (lean_obj_tag(v_x_60_) == 0)
{
lean_object* v___x_61_; 
v___x_61_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__0));
return v___x_61_;
}
else
{
lean_object* v_tail_62_; 
v_tail_62_ = lean_ctor_get(v_x_60_, 1);
if (lean_obj_tag(v_tail_62_) == 0)
{
lean_object* v_head_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v_head_63_ = lean_ctor_get(v_x_60_, 0);
v___x_64_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__1));
v___x_65_ = lean_string_append(v___x_64_, v_head_63_);
v___x_66_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__2));
v___x_67_ = lean_string_append(v___x_65_, v___x_66_);
return v___x_67_;
}
else
{
lean_object* v_head_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint32_t v___x_72_; lean_object* v___x_73_; 
v_head_68_ = lean_ctor_get(v_x_60_, 0);
v___x_69_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___closed__1));
v___x_70_ = lean_string_append(v___x_69_, v_head_68_);
v___x_71_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0_spec__0(v___x_70_, v_tail_62_);
v___x_72_ = 93;
v___x_73_ = lean_string_push(v___x_71_, v___x_72_);
return v___x_73_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0___boxed(lean_object* v_x_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0(v_x_74_);
lean_dec(v_x_74_);
return v_res_75_;
}
}
static lean_object* _init_l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__3(void){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_80_ = lean_unsigned_to_nat(0u);
v___x_81_ = lean_nat_to_int(v___x_80_);
return v___x_81_;
}
}
static lean_object* _init_l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__4(void){
_start:
{
uint32_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_82_ = 0;
v___x_83_ = lean_obj_once(&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__3, &l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__3_once, _init_l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__3);
v___x_84_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set_uint32(v___x_84_, sizeof(void*)*1, v___x_82_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1(lean_object* v_self_85_, lean_object* v_pkg_86_, lean_object* v_exeName_87_, uint8_t v_supportInterpreter_88_, lean_object* v_info_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_, lean_object* v___y_93_, lean_object* v___y_94_, lean_object* v___y_95_){
_start:
{
lean_object* v_args_97_; lean_object* v_objs_98_; lean_object* v_libs_99_; lean_object* v___x_100_; lean_object* v___f_101_; lean_object* v_args_102_; uint64_t v___y_104_; uint64_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; 
v_args_97_ = lean_ctor_get(v_info_89_, 0);
lean_inc_ref(v_args_97_);
v_objs_98_ = lean_ctor_get(v_info_89_, 1);
lean_inc_ref_n(v_objs_98_, 2);
v_libs_99_ = lean_ctor_get(v_info_89_, 2);
lean_inc_ref_n(v_libs_99_, 2);
lean_dec_ref(v_info_89_);
v___x_100_ = l_Lake_LeanExe_exeOnlyLinkArgs(v_self_85_);
v___f_101_ = lean_alloc_closure((void*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__0___boxed), 9, 2);
lean_closure_set(v___f_101_, 0, v_objs_98_);
lean_closure_set(v___f_101_, 1, v_libs_99_);
lean_inc_ref(v___x_100_);
v_args_102_ = l_Array_append___redArg(v___x_100_, v_args_97_);
lean_dec_ref(v_args_97_);
v___x_147_ = l_Lake_Hash_nil;
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_array_get_size(v___x_100_);
v___x_150_ = lean_nat_dec_lt(v___x_148_, v___x_149_);
if (v___x_150_ == 0)
{
v___y_104_ = v___x_147_;
goto v___jp_103_;
}
else
{
size_t v___x_151_; size_t v___x_152_; uint64_t v___x_153_; 
v___x_151_ = ((size_t)0ULL);
v___x_152_ = lean_usize_of_nat(v___x_149_);
v___x_153_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__1(v___x_100_, v___x_151_, v___x_152_, v___x_147_);
v___y_104_ = v___x_153_;
goto v___jp_103_;
}
v___jp_103_:
{
lean_object* v_config_105_; lean_object* v_log_106_; uint8_t v_action_107_; uint8_t v_wantsRebuild_108_; uint8_t v_canceled_109_; lean_object* v_trace_110_; lean_object* v_buildTime_111_; lean_object* v_slotPrio_112_; lean_object* v_slotWait_113_; uint8_t v_built_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_146_; 
v_config_105_ = lean_ctor_get(v_pkg_86_, 6);
lean_inc_ref(v_config_105_);
v_log_106_ = lean_ctor_get(v___y_95_, 0);
v_action_107_ = lean_ctor_get_uint8(v___y_95_, sizeof(void*)*5);
v_wantsRebuild_108_ = lean_ctor_get_uint8(v___y_95_, sizeof(void*)*5 + 1);
v_canceled_109_ = lean_ctor_get_uint8(v___y_95_, sizeof(void*)*5 + 2);
v_trace_110_ = lean_ctor_get(v___y_95_, 1);
v_buildTime_111_ = lean_ctor_get(v___y_95_, 2);
v_slotPrio_112_ = lean_ctor_get(v___y_95_, 3);
v_slotWait_113_ = lean_ctor_get(v___y_95_, 4);
v_built_114_ = lean_ctor_get_uint8(v___y_95_, sizeof(void*)*5 + 3);
v_isSharedCheck_146_ = !lean_is_exclusive(v___y_95_);
if (v_isSharedCheck_146_ == 0)
{
v___x_116_ = v___y_95_;
v_isShared_117_ = v_isSharedCheck_146_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_slotWait_113_);
lean_inc(v_slotPrio_112_);
lean_inc(v_buildTime_111_);
lean_inc(v_trace_110_);
lean_inc(v_log_106_);
lean_dec(v___y_95_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_146_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v_dir_118_; lean_object* v_buildDir_119_; lean_object* v_binDir_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_134_; 
v_dir_118_ = lean_ctor_get(v_pkg_86_, 4);
lean_inc_ref(v_dir_118_);
lean_dec_ref(v_pkg_86_);
v_buildDir_119_ = lean_ctor_get(v_config_105_, 5);
lean_inc_ref(v_buildDir_119_);
v_binDir_120_ = lean_ctor_get(v_config_105_, 8);
lean_inc_ref(v_binDir_120_);
lean_dec_ref(v_config_105_);
v___x_121_ = ((lean_object*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__0));
v___x_122_ = ((lean_object*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__1));
v___x_123_ = ((lean_object*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__2));
v___x_124_ = lean_array_to_list(v___x_100_);
v___x_125_ = l_List_toString___at___00__private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe_spec__0(v___x_124_);
lean_dec(v___x_124_);
v___x_126_ = lean_string_append(v___x_123_, v___x_125_);
lean_dec_ref(v___x_125_);
v___x_127_ = lean_string_append(v___x_122_, v___x_126_);
lean_dec_ref(v___x_126_);
v___x_128_ = lean_box(0);
v___x_129_ = 0;
v___x_130_ = lean_obj_once(&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__4, &l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__4_once, _init_l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___closed__4);
v___x_131_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_131_, 0, v___x_127_);
lean_ctor_set(v___x_131_, 1, v___x_121_);
lean_ctor_set(v___x_131_, 2, v___x_128_);
lean_ctor_set(v___x_131_, 3, v___x_128_);
lean_ctor_set(v___x_131_, 4, v___x_130_);
lean_ctor_set_uint8(v___x_131_, sizeof(void*)*5 + 8, v___x_129_);
lean_ctor_set_uint64(v___x_131_, sizeof(void*)*5, v___y_104_);
v___x_132_ = l_Lake_BuildTrace_mix(v_trace_110_, v___x_131_);
if (v_isShared_117_ == 0)
{
lean_ctor_set(v___x_116_, 1, v___x_132_);
v___x_134_ = v___x_116_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_145_; 
v_reuseFailAlloc_145_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_145_, 0, v_log_106_);
lean_ctor_set(v_reuseFailAlloc_145_, 1, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_145_, 2, v_buildTime_111_);
lean_ctor_set(v_reuseFailAlloc_145_, 3, v_slotPrio_112_);
lean_ctor_set(v_reuseFailAlloc_145_, 4, v_slotWait_113_);
lean_ctor_set_uint8(v_reuseFailAlloc_145_, sizeof(void*)*5, v_action_107_);
lean_ctor_set_uint8(v_reuseFailAlloc_145_, sizeof(void*)*5 + 1, v_wantsRebuild_108_);
lean_ctor_set_uint8(v_reuseFailAlloc_145_, sizeof(void*)*5 + 2, v_canceled_109_);
lean_ctor_set_uint8(v_reuseFailAlloc_145_, sizeof(void*)*5 + 3, v_built_114_);
v___x_134_ = v_reuseFailAlloc_145_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; uint8_t v___x_143_; lean_object* v___x_144_; 
v___x_135_ = l_System_FilePath_normalize(v_buildDir_119_);
v___x_136_ = l_Lake_joinRelative(v_dir_118_, v___x_135_);
v___x_137_ = l_System_FilePath_normalize(v_binDir_120_);
v___x_138_ = l_Lake_joinRelative(v___x_136_, v___x_137_);
v___x_139_ = l_System_FilePath_exeExtension;
v___x_140_ = l_System_FilePath_addExtension(v_exeName_87_, v___x_139_);
v___x_141_ = l_Lake_joinRelative(v___x_138_, v___x_140_);
v___x_142_ = l_System_Platform_isWindows;
v___x_143_ = lean_strict_and(v___x_142_, v_supportInterpreter_88_);
v___x_144_ = l_Lake_buildLeanExeSync(v___x_141_, v_objs_98_, v_libs_99_, v_args_102_, v___x_143_, v___x_128_, v___f_101_, v___y_90_, v___y_91_, v___y_92_, v___y_93_, v___y_94_, v___x_134_);
lean_dec_ref(v_args_102_);
lean_dec_ref(v_libs_99_);
return v___x_144_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___boxed(lean_object* v_self_154_, lean_object* v_pkg_155_, lean_object* v_exeName_156_, lean_object* v_supportInterpreter_157_, lean_object* v_info_158_, lean_object* v___y_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_){
_start:
{
uint8_t v_supportInterpreter_boxed_166_; lean_object* v_res_167_; 
v_supportInterpreter_boxed_166_ = lean_unbox(v_supportInterpreter_157_);
v_res_167_ = l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1(v_self_154_, v_pkg_155_, v_exeName_156_, v_supportInterpreter_boxed_166_, v_info_158_, v___y_159_, v___y_160_, v___y_161_, v___y_162_, v___y_163_, v___y_164_);
lean_dec_ref(v___y_163_);
lean_dec(v___y_162_);
lean_dec(v___y_161_);
lean_dec(v___y_160_);
lean_dec_ref(v_self_154_);
return v_res_167_;
}
}
static lean_object* _init_l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__1(void){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; 
v___x_169_ = ((lean_object*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__0));
v___x_170_ = l_Lake_BuildTrace_nil(v___x_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2(lean_object* v___x_171_, lean_object* v___f_172_, lean_object* v_infoJob_173_, lean_object* v___y_174_, lean_object* v___y_175_, lean_object* v___y_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_){
_start:
{
lean_object* v___x_181_; uint8_t v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_181_ = lean_unsigned_to_nat(8u);
v___x_182_ = 0;
v___x_183_ = lean_obj_once(&l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__1, &l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__1_once, _init_l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___closed__1);
v___x_184_ = l_Lake_Job_mapM___redArg(v___x_171_, v_infoJob_173_, v___f_172_, v___x_181_, v___x_182_, v___y_174_, v___y_175_, v___y_176_, v___y_177_, v___y_178_, v___x_183_);
v___x_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_185_, 0, v___x_184_);
lean_ctor_set(v___x_185_, 1, v___y_179_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___boxed(lean_object* v___x_186_, lean_object* v___f_187_, lean_object* v_infoJob_188_, lean_object* v___y_189_, lean_object* v___y_190_, lean_object* v___y_191_, lean_object* v___y_192_, lean_object* v___y_193_, lean_object* v___y_194_, lean_object* v___y_195_){
_start:
{
lean_object* v_res_196_; 
v_res_196_ = l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2(v___x_186_, v___f_187_, v_infoJob_188_, v___y_189_, v___y_190_, v___y_191_, v___y_192_, v___y_193_, v___y_194_);
lean_dec_ref(v___y_193_);
lean_dec(v___y_192_);
lean_dec(v___y_191_);
lean_dec(v___y_190_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__3(uint8_t v_supportInterpreter_197_, lean_object* v_pkg_198_, lean_object* v_config_199_, lean_object* v_name_200_, lean_object* v_root_201_, lean_object* v___x_202_, lean_object* v___f_203_, lean_object* v___y_204_, lean_object* v___y_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_){
_start:
{
if (v_supportInterpreter_197_ == 0)
{
lean_object* v_keyName_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v_keyName_211_ = lean_ctor_get(v_pkg_198_, 2);
lean_inc(v_keyName_211_);
v___x_212_ = l_Lake_LeanExeConfig_toLeanLibConfig___redArg(v_config_199_);
v___x_213_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_213_, 0, v_pkg_198_);
lean_ctor_set(v___x_213_, 1, v_name_200_);
lean_ctor_set(v___x_213_, 2, v___x_212_);
lean_inc(v_root_201_);
v___x_214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
lean_ctor_set(v___x_214_, 1, v_root_201_);
v___x_215_ = l_Lake_Module_linkInfoNoExportFacet;
v___x_216_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_216_, 0, v_keyName_211_);
lean_ctor_set(v___x_216_, 1, v_root_201_);
v___x_217_ = l_Lake_Module_keyword;
v___x_218_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_218_, 0, v___x_216_);
lean_ctor_set(v___x_218_, 1, v___x_217_);
lean_ctor_set(v___x_218_, 2, v___x_214_);
lean_ctor_set(v___x_218_, 3, v___x_215_);
lean_inc_ref(v___y_204_);
lean_inc_ref(v___y_208_);
lean_inc(v___y_207_);
lean_inc(v___y_206_);
lean_inc(v___x_202_);
v___x_219_ = lean_apply_7(v___y_204_, v___x_218_, v___x_202_, v___y_206_, v___y_207_, v___y_208_, v___y_209_, lean_box(0));
if (lean_obj_tag(v___x_219_) == 0)
{
lean_object* v_a_220_; lean_object* v_a_221_; lean_object* v___x_222_; 
v_a_220_ = lean_ctor_get(v___x_219_, 0);
lean_inc(v_a_220_);
v_a_221_ = lean_ctor_get(v___x_219_, 1);
lean_inc(v_a_221_);
lean_dec_ref_known(v___x_219_, 2);
lean_inc_ref(v___y_208_);
lean_inc(v___y_207_);
lean_inc(v___y_206_);
v___x_222_ = lean_apply_8(v___f_203_, v_a_220_, v___y_204_, v___x_202_, v___y_206_, v___y_207_, v___y_208_, v_a_221_, lean_box(0));
return v___x_222_;
}
else
{
lean_object* v_a_223_; lean_object* v_a_224_; lean_object* v___x_226_; uint8_t v_isShared_227_; uint8_t v_isSharedCheck_231_; 
lean_dec_ref(v___y_204_);
lean_dec_ref(v___f_203_);
lean_dec(v___x_202_);
v_a_223_ = lean_ctor_get(v___x_219_, 0);
v_a_224_ = lean_ctor_get(v___x_219_, 1);
v_isSharedCheck_231_ = !lean_is_exclusive(v___x_219_);
if (v_isSharedCheck_231_ == 0)
{
v___x_226_ = v___x_219_;
v_isShared_227_ = v_isSharedCheck_231_;
goto v_resetjp_225_;
}
else
{
lean_inc(v_a_224_);
lean_inc(v_a_223_);
lean_dec(v___x_219_);
v___x_226_ = lean_box(0);
v_isShared_227_ = v_isSharedCheck_231_;
goto v_resetjp_225_;
}
v_resetjp_225_:
{
lean_object* v___x_229_; 
if (v_isShared_227_ == 0)
{
v___x_229_ = v___x_226_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v_a_223_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v_a_224_);
v___x_229_ = v_reuseFailAlloc_230_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
return v___x_229_;
}
}
}
}
else
{
lean_object* v_keyName_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v_keyName_232_ = lean_ctor_get(v_pkg_198_, 2);
lean_inc(v_keyName_232_);
v___x_233_ = l_Lake_LeanExeConfig_toLeanLibConfig___redArg(v_config_199_);
v___x_234_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_234_, 0, v_pkg_198_);
lean_ctor_set(v___x_234_, 1, v_name_200_);
lean_ctor_set(v___x_234_, 2, v___x_233_);
lean_inc(v_root_201_);
v___x_235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v_root_201_);
v___x_236_ = l_Lake_Module_linkInfoExportFacet;
v___x_237_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_237_, 0, v_keyName_232_);
lean_ctor_set(v___x_237_, 1, v_root_201_);
v___x_238_ = l_Lake_Module_keyword;
v___x_239_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_239_, 0, v___x_237_);
lean_ctor_set(v___x_239_, 1, v___x_238_);
lean_ctor_set(v___x_239_, 2, v___x_235_);
lean_ctor_set(v___x_239_, 3, v___x_236_);
lean_inc_ref(v___y_204_);
lean_inc_ref(v___y_208_);
lean_inc(v___y_207_);
lean_inc(v___y_206_);
lean_inc(v___x_202_);
v___x_240_ = lean_apply_7(v___y_204_, v___x_239_, v___x_202_, v___y_206_, v___y_207_, v___y_208_, v___y_209_, lean_box(0));
if (lean_obj_tag(v___x_240_) == 0)
{
lean_object* v_a_241_; lean_object* v_a_242_; lean_object* v___x_243_; 
v_a_241_ = lean_ctor_get(v___x_240_, 0);
lean_inc(v_a_241_);
v_a_242_ = lean_ctor_get(v___x_240_, 1);
lean_inc(v_a_242_);
lean_dec_ref_known(v___x_240_, 2);
lean_inc_ref(v___y_208_);
lean_inc(v___y_207_);
lean_inc(v___y_206_);
v___x_243_ = lean_apply_8(v___f_203_, v_a_241_, v___y_204_, v___x_202_, v___y_206_, v___y_207_, v___y_208_, v_a_242_, lean_box(0));
return v___x_243_;
}
else
{
lean_object* v_a_244_; lean_object* v_a_245_; lean_object* v___x_247_; uint8_t v_isShared_248_; uint8_t v_isSharedCheck_252_; 
lean_dec_ref(v___y_204_);
lean_dec_ref(v___f_203_);
lean_dec(v___x_202_);
v_a_244_ = lean_ctor_get(v___x_240_, 0);
v_a_245_ = lean_ctor_get(v___x_240_, 1);
v_isSharedCheck_252_ = !lean_is_exclusive(v___x_240_);
if (v_isSharedCheck_252_ == 0)
{
v___x_247_ = v___x_240_;
v_isShared_248_ = v_isSharedCheck_252_;
goto v_resetjp_246_;
}
else
{
lean_inc(v_a_245_);
lean_inc(v_a_244_);
lean_dec(v___x_240_);
v___x_247_ = lean_box(0);
v_isShared_248_ = v_isSharedCheck_252_;
goto v_resetjp_246_;
}
v_resetjp_246_:
{
lean_object* v___x_250_; 
if (v_isShared_248_ == 0)
{
v___x_250_ = v___x_247_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v_a_244_);
lean_ctor_set(v_reuseFailAlloc_251_, 1, v_a_245_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__3___boxed(lean_object* v_supportInterpreter_253_, lean_object* v_pkg_254_, lean_object* v_config_255_, lean_object* v_name_256_, lean_object* v_root_257_, lean_object* v___x_258_, lean_object* v___f_259_, lean_object* v___y_260_, lean_object* v___y_261_, lean_object* v___y_262_, lean_object* v___y_263_, lean_object* v___y_264_, lean_object* v___y_265_, lean_object* v___y_266_){
_start:
{
uint8_t v_supportInterpreter_boxed_267_; lean_object* v_res_268_; 
v_supportInterpreter_boxed_267_ = lean_unbox(v_supportInterpreter_253_);
v_res_268_ = l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__3(v_supportInterpreter_boxed_267_, v_pkg_254_, v_config_255_, v_name_256_, v_root_257_, v___x_258_, v___f_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_, v___y_264_, v___y_265_);
lean_dec_ref(v___y_264_);
lean_dec(v___y_263_);
lean_dec(v___y_262_);
lean_dec(v___y_261_);
lean_dec(v_config_255_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe(lean_object* v_self_270_, lean_object* v_a_271_, lean_object* v_a_272_, lean_object* v_a_273_, lean_object* v_a_274_, lean_object* v_a_275_, lean_object* v_a_276_){
_start:
{
lean_object* v_config_278_; lean_object* v_pkg_279_; lean_object* v_name_280_; lean_object* v_root_281_; lean_object* v_exeName_282_; uint8_t v_supportInterpreter_283_; lean_object* v___x_284_; lean_object* v___f_285_; lean_object* v___x_286_; lean_object* v___f_287_; uint8_t v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___f_294_; uint8_t v___x_295_; lean_object* v___x_296_; 
v_config_278_ = lean_ctor_get(v_self_270_, 2);
lean_inc(v_config_278_);
v_pkg_279_ = lean_ctor_get(v_self_270_, 0);
lean_inc_ref_n(v_pkg_279_, 3);
v_name_280_ = lean_ctor_get(v_self_270_, 1);
lean_inc_n(v_name_280_, 2);
v_root_281_ = lean_ctor_get(v_config_278_, 2);
lean_inc(v_root_281_);
v_exeName_282_ = lean_ctor_get(v_config_278_, 3);
v_supportInterpreter_283_ = lean_ctor_get_uint8(v_config_278_, sizeof(void*)*7);
v___x_284_ = lean_box(v_supportInterpreter_283_);
lean_inc_ref(v_exeName_282_);
v___f_285_ = lean_alloc_closure((void*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__1___boxed), 12, 4);
lean_closure_set(v___f_285_, 0, v_self_270_);
lean_closure_set(v___f_285_, 1, v_pkg_279_);
lean_closure_set(v___f_285_, 2, v_exeName_282_);
lean_closure_set(v___f_285_, 3, v___x_284_);
v___x_286_ = l_Lake_instDataKindFilePath;
v___f_287_ = lean_alloc_closure((void*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__2___boxed), 10, 2);
lean_closure_set(v___f_287_, 0, v___x_286_);
lean_closure_set(v___f_287_, 1, v___f_285_);
v___x_288_ = 1;
v___x_289_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_280_, v___x_288_);
v___x_290_ = ((lean_object*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___closed__0));
v___x_291_ = lean_string_append(v___x_289_, v___x_290_);
v___x_292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_292_, 0, v_pkg_279_);
v___x_293_ = lean_box(v_supportInterpreter_283_);
v___f_294_ = lean_alloc_closure((void*)(l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___lam__3___boxed), 14, 7);
lean_closure_set(v___f_294_, 0, v___x_293_);
lean_closure_set(v___f_294_, 1, v_pkg_279_);
lean_closure_set(v___f_294_, 2, v_config_278_);
lean_closure_set(v___f_294_, 3, v_name_280_);
lean_closure_set(v___f_294_, 4, v_root_281_);
lean_closure_set(v___f_294_, 5, v___x_292_);
lean_closure_set(v___f_294_, 6, v___f_287_);
v___x_295_ = 0;
v___x_296_ = l_Lake_ensureJob___redArg(v___x_286_, v___f_294_, v_a_271_, v_a_272_, v_a_273_, v_a_274_, v_a_275_, v_a_276_);
if (lean_obj_tag(v___x_296_) == 0)
{
lean_object* v_a_297_; lean_object* v_a_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_321_; 
v_a_297_ = lean_ctor_get(v___x_296_, 0);
v_a_298_ = lean_ctor_get(v___x_296_, 1);
v_isSharedCheck_321_ = !lean_is_exclusive(v___x_296_);
if (v_isSharedCheck_321_ == 0)
{
v___x_300_ = v___x_296_;
v_isShared_301_ = v_isSharedCheck_321_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_a_298_);
lean_inc(v_a_297_);
lean_dec(v___x_296_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_321_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v_task_302_; lean_object* v_kind_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_319_; 
v_task_302_ = lean_ctor_get(v_a_297_, 0);
v_kind_303_ = lean_ctor_get(v_a_297_, 1);
v_isSharedCheck_319_ = !lean_is_exclusive(v_a_297_);
if (v_isSharedCheck_319_ == 0)
{
lean_object* v_unused_320_; 
v_unused_320_ = lean_ctor_get(v_a_297_, 2);
lean_dec(v_unused_320_);
v___x_305_ = v_a_297_;
v_isShared_306_ = v_isSharedCheck_319_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_kind_303_);
lean_inc(v_task_302_);
lean_dec(v_a_297_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_319_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v_registeredJobs_307_; lean_object* v_job_309_; 
v_registeredJobs_307_ = lean_ctor_get(v_a_275_, 5);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 2, v___x_291_);
v_job_309_ = v___x_305_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_318_; 
v_reuseFailAlloc_318_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_318_, 0, v_task_302_);
lean_ctor_set(v_reuseFailAlloc_318_, 1, v_kind_303_);
lean_ctor_set(v_reuseFailAlloc_318_, 2, v___x_291_);
v_job_309_ = v_reuseFailAlloc_318_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_316_; 
lean_ctor_set_uint8(v_job_309_, sizeof(void*)*3, v___x_295_);
v___x_310_ = lean_st_ref_take(v_registeredJobs_307_);
lean_inc_ref(v_job_309_);
v___x_311_ = l_Lake_Job_toOpaque___redArg(v_job_309_);
v___x_312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_311_);
lean_ctor_set(v___x_312_, 1, v___x_310_);
v___x_313_ = lean_st_ref_put(v_registeredJobs_307_, v___x_312_);
v___x_314_ = l_Lake_Job_renew___redArg(v_job_309_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 0, v___x_314_);
v___x_316_ = v___x_300_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v___x_314_);
lean_ctor_set(v_reuseFailAlloc_317_, 1, v_a_298_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_291_);
return v___x_296_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe___boxed(lean_object* v_self_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildExe(v_self_322_, v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_328_);
lean_dec_ref(v_a_327_);
lean_dec(v_a_326_);
lean_dec(v_a_325_);
lean_dec(v_a_324_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanExe_exeFacetConfig_spec__0(uint8_t v_fmt_331_, lean_object* v_a_332_){
_start:
{
if (v_fmt_331_ == 0)
{
return v_a_332_;
}
else
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_333_ = l_Lake_mkRelPathString(v_a_332_);
v___x_334_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_334_, 0, v___x_333_);
v___x_335_ = l_Lean_Json_compress(v___x_334_);
return v___x_335_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanExe_exeFacetConfig_spec__0___boxed(lean_object* v_fmt_336_, lean_object* v_a_337_){
_start:
{
uint8_t v_fmt_boxed_338_; lean_object* v_res_339_; 
v_fmt_boxed_338_ = lean_unbox(v_fmt_336_);
v_res_339_ = l_Lake_formatQuery___at___00Lake_LeanExe_exeFacetConfig_spec__0(v_fmt_boxed_338_, v_a_337_);
return v_res_339_;
}
}
static lean_object* _init_l_Lake_LeanExe_exeFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_342_; uint8_t v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___f_342_ = ((lean_object*)(l_Lake_LeanExe_exeFacetConfig___closed__0));
v___x_343_ = 1;
v___x_344_ = l_Lake_instDataKindFilePath;
v___x_345_ = ((lean_object*)(l_Lake_LeanExe_exeFacetConfig___closed__1));
v___x_346_ = l_Lake_LeanExe_keyword;
v___x_347_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_347_, 0, v___x_346_);
lean_ctor_set(v___x_347_, 1, v___x_345_);
lean_ctor_set(v___x_347_, 2, v___x_344_);
lean_ctor_set(v___x_347_, 3, v___f_342_);
lean_ctor_set_uint8(v___x_347_, sizeof(void*)*4, v___x_343_);
lean_ctor_set_uint8(v___x_347_, sizeof(void*)*4 + 1, v___x_343_);
return v___x_347_;
}
}
static lean_object* _init_l_Lake_LeanExe_exeFacetConfig(void){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = lean_obj_once(&l_Lake_LeanExe_exeFacetConfig___closed__2, &l_Lake_LeanExe_exeFacetConfig___closed__2_once, _init_l_Lake_LeanExe_exeFacetConfig___closed__2);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildDefault(lean_object* v_lib_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_){
_start:
{
lean_object* v_pkg_357_; lean_object* v_name_358_; lean_object* v_keyName_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v_pkg_357_ = lean_ctor_get(v_lib_349_, 0);
v_name_358_ = lean_ctor_get(v_lib_349_, 1);
v_keyName_359_ = lean_ctor_get(v_pkg_357_, 2);
v___x_360_ = l_Lake_LeanExe_exeFacet;
lean_inc(v_name_358_);
lean_inc(v_keyName_359_);
v___x_361_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_361_, 0, v_keyName_359_);
lean_ctor_set(v___x_361_, 1, v_name_358_);
v___x_362_ = l_Lake_LeanExe_keyword;
v___x_363_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_363_, 0, v___x_361_);
lean_ctor_set(v___x_363_, 1, v___x_362_);
lean_ctor_set(v___x_363_, 2, v_lib_349_);
lean_ctor_set(v___x_363_, 3, v___x_360_);
lean_inc_ref(v_a_354_);
lean_inc(v_a_353_);
lean_inc(v_a_352_);
lean_inc(v_a_351_);
v___x_364_ = lean_apply_7(v_a_350_, v___x_363_, v_a_351_, v_a_352_, v_a_353_, v_a_354_, v_a_355_, lean_box(0));
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildDefault___boxed(lean_object* v_lib_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l___private_Lake_Build_Executable_0__Lake_LeanExe_recBuildDefault(v_lib_365_, v_a_366_, v_a_367_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
lean_dec_ref(v_a_370_);
lean_dec(v_a_369_);
lean_dec(v_a_368_);
lean_dec(v_a_367_);
return v_res_373_;
}
}
static lean_object* _init_l_Lake_LeanExe_defaultFacetConfig___closed__1(void){
_start:
{
uint8_t v___x_375_; lean_object* v___f_376_; uint8_t v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_375_ = 0;
v___f_376_ = ((lean_object*)(l_Lake_LeanExe_exeFacetConfig___closed__0));
v___x_377_ = 1;
v___x_378_ = l_Lake_instDataKindFilePath;
v___x_379_ = ((lean_object*)(l_Lake_LeanExe_defaultFacetConfig___closed__0));
v___x_380_ = l_Lake_LeanExe_keyword;
v___x_381_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v___x_379_);
lean_ctor_set(v___x_381_, 2, v___x_378_);
lean_ctor_set(v___x_381_, 3, v___f_376_);
lean_ctor_set_uint8(v___x_381_, sizeof(void*)*4, v___x_377_);
lean_ctor_set_uint8(v___x_381_, sizeof(void*)*4 + 1, v___x_375_);
return v___x_381_;
}
}
static lean_object* _init_l_Lake_LeanExe_defaultFacetConfig(void){
_start:
{
lean_object* v___x_382_; 
v___x_382_ = lean_obj_once(&l_Lake_LeanExe_defaultFacetConfig___closed__1, &l_Lake_LeanExe_defaultFacetConfig___closed__1_once, _init_l_Lake_LeanExe_defaultFacetConfig___closed__1);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(lean_object* v_k_383_, lean_object* v_v_384_, lean_object* v_t_385_){
_start:
{
if (lean_obj_tag(v_t_385_) == 0)
{
lean_object* v_size_386_; lean_object* v_k_387_; lean_object* v_v_388_; lean_object* v_l_389_; lean_object* v_r_390_; lean_object* v___x_392_; uint8_t v_isShared_393_; uint8_t v_isSharedCheck_670_; 
v_size_386_ = lean_ctor_get(v_t_385_, 0);
v_k_387_ = lean_ctor_get(v_t_385_, 1);
v_v_388_ = lean_ctor_get(v_t_385_, 2);
v_l_389_ = lean_ctor_get(v_t_385_, 3);
v_r_390_ = lean_ctor_get(v_t_385_, 4);
v_isSharedCheck_670_ = !lean_is_exclusive(v_t_385_);
if (v_isSharedCheck_670_ == 0)
{
v___x_392_ = v_t_385_;
v_isShared_393_ = v_isSharedCheck_670_;
goto v_resetjp_391_;
}
else
{
lean_inc(v_r_390_);
lean_inc(v_l_389_);
lean_inc(v_v_388_);
lean_inc(v_k_387_);
lean_inc(v_size_386_);
lean_dec(v_t_385_);
v___x_392_ = lean_box(0);
v_isShared_393_ = v_isSharedCheck_670_;
goto v_resetjp_391_;
}
v_resetjp_391_:
{
uint8_t v___x_394_; 
v___x_394_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_383_, v_k_387_);
switch(v___x_394_)
{
case 0:
{
lean_object* v_impl_395_; lean_object* v___x_396_; 
lean_dec(v_size_386_);
v_impl_395_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(v_k_383_, v_v_384_, v_l_389_);
v___x_396_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_390_) == 0)
{
lean_object* v_size_397_; lean_object* v_size_398_; lean_object* v_k_399_; lean_object* v_v_400_; lean_object* v_l_401_; lean_object* v_r_402_; lean_object* v___x_403_; lean_object* v___x_404_; uint8_t v___x_405_; 
v_size_397_ = lean_ctor_get(v_r_390_, 0);
v_size_398_ = lean_ctor_get(v_impl_395_, 0);
v_k_399_ = lean_ctor_get(v_impl_395_, 1);
v_v_400_ = lean_ctor_get(v_impl_395_, 2);
v_l_401_ = lean_ctor_get(v_impl_395_, 3);
v_r_402_ = lean_ctor_get(v_impl_395_, 4);
lean_inc(v_r_402_);
v___x_403_ = lean_unsigned_to_nat(3u);
v___x_404_ = lean_nat_mul(v___x_403_, v_size_397_);
v___x_405_ = lean_nat_dec_lt(v___x_404_, v_size_398_);
lean_dec(v___x_404_);
if (v___x_405_ == 0)
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_409_; 
lean_dec(v_r_402_);
v___x_406_ = lean_nat_add(v___x_396_, v_size_398_);
v___x_407_ = lean_nat_add(v___x_406_, v_size_397_);
lean_dec(v___x_406_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 3, v_impl_395_);
lean_ctor_set(v___x_392_, 0, v___x_407_);
v___x_409_ = v___x_392_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_407_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v_impl_395_);
lean_ctor_set(v_reuseFailAlloc_410_, 4, v_r_390_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
else
{
lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_476_; 
lean_inc(v_l_401_);
lean_inc(v_v_400_);
lean_inc(v_k_399_);
lean_inc(v_size_398_);
v_isSharedCheck_476_ = !lean_is_exclusive(v_impl_395_);
if (v_isSharedCheck_476_ == 0)
{
lean_object* v_unused_477_; lean_object* v_unused_478_; lean_object* v_unused_479_; lean_object* v_unused_480_; lean_object* v_unused_481_; 
v_unused_477_ = lean_ctor_get(v_impl_395_, 4);
lean_dec(v_unused_477_);
v_unused_478_ = lean_ctor_get(v_impl_395_, 3);
lean_dec(v_unused_478_);
v_unused_479_ = lean_ctor_get(v_impl_395_, 2);
lean_dec(v_unused_479_);
v_unused_480_ = lean_ctor_get(v_impl_395_, 1);
lean_dec(v_unused_480_);
v_unused_481_ = lean_ctor_get(v_impl_395_, 0);
lean_dec(v_unused_481_);
v___x_412_ = v_impl_395_;
v_isShared_413_ = v_isSharedCheck_476_;
goto v_resetjp_411_;
}
else
{
lean_dec(v_impl_395_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_476_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v_size_414_; lean_object* v_size_415_; lean_object* v_k_416_; lean_object* v_v_417_; lean_object* v_l_418_; lean_object* v_r_419_; lean_object* v___x_420_; lean_object* v___x_421_; uint8_t v___x_422_; 
v_size_414_ = lean_ctor_get(v_l_401_, 0);
v_size_415_ = lean_ctor_get(v_r_402_, 0);
v_k_416_ = lean_ctor_get(v_r_402_, 1);
v_v_417_ = lean_ctor_get(v_r_402_, 2);
v_l_418_ = lean_ctor_get(v_r_402_, 3);
v_r_419_ = lean_ctor_get(v_r_402_, 4);
v___x_420_ = lean_unsigned_to_nat(2u);
v___x_421_ = lean_nat_mul(v___x_420_, v_size_414_);
v___x_422_ = lean_nat_dec_lt(v_size_415_, v___x_421_);
lean_dec(v___x_421_);
if (v___x_422_ == 0)
{
lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_451_; 
lean_inc(v_r_419_);
lean_inc(v_l_418_);
lean_inc(v_v_417_);
lean_inc(v_k_416_);
v_isSharedCheck_451_ = !lean_is_exclusive(v_r_402_);
if (v_isSharedCheck_451_ == 0)
{
lean_object* v_unused_452_; lean_object* v_unused_453_; lean_object* v_unused_454_; lean_object* v_unused_455_; lean_object* v_unused_456_; 
v_unused_452_ = lean_ctor_get(v_r_402_, 4);
lean_dec(v_unused_452_);
v_unused_453_ = lean_ctor_get(v_r_402_, 3);
lean_dec(v_unused_453_);
v_unused_454_ = lean_ctor_get(v_r_402_, 2);
lean_dec(v_unused_454_);
v_unused_455_ = lean_ctor_get(v_r_402_, 1);
lean_dec(v_unused_455_);
v_unused_456_ = lean_ctor_get(v_r_402_, 0);
lean_dec(v_unused_456_);
v___x_424_ = v_r_402_;
v_isShared_425_ = v_isSharedCheck_451_;
goto v_resetjp_423_;
}
else
{
lean_dec(v_r_402_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_451_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___y_429_; lean_object* v___y_430_; lean_object* v___y_431_; lean_object* v___x_439_; lean_object* v___y_441_; 
v___x_426_ = lean_nat_add(v___x_396_, v_size_398_);
lean_dec(v_size_398_);
v___x_427_ = lean_nat_add(v___x_426_, v_size_397_);
lean_dec(v___x_426_);
v___x_439_ = lean_nat_add(v___x_396_, v_size_414_);
if (lean_obj_tag(v_l_418_) == 0)
{
lean_object* v_size_449_; 
v_size_449_ = lean_ctor_get(v_l_418_, 0);
lean_inc(v_size_449_);
v___y_441_ = v_size_449_;
goto v___jp_440_;
}
else
{
lean_object* v___x_450_; 
v___x_450_ = lean_unsigned_to_nat(0u);
v___y_441_ = v___x_450_;
goto v___jp_440_;
}
v___jp_428_:
{
lean_object* v___x_432_; lean_object* v___x_434_; 
v___x_432_ = lean_nat_add(v___y_430_, v___y_431_);
lean_dec(v___y_431_);
lean_dec(v___y_430_);
if (v_isShared_425_ == 0)
{
lean_ctor_set(v___x_424_, 4, v_r_390_);
lean_ctor_set(v___x_424_, 3, v_r_419_);
lean_ctor_set(v___x_424_, 2, v_v_388_);
lean_ctor_set(v___x_424_, 1, v_k_387_);
lean_ctor_set(v___x_424_, 0, v___x_432_);
v___x_434_ = v___x_424_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v___x_432_);
lean_ctor_set(v_reuseFailAlloc_438_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_438_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_438_, 3, v_r_419_);
lean_ctor_set(v_reuseFailAlloc_438_, 4, v_r_390_);
v___x_434_ = v_reuseFailAlloc_438_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
lean_object* v___x_436_; 
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 4, v___x_434_);
lean_ctor_set(v___x_412_, 3, v___y_429_);
lean_ctor_set(v___x_412_, 2, v_v_417_);
lean_ctor_set(v___x_412_, 1, v_k_416_);
lean_ctor_set(v___x_412_, 0, v___x_427_);
v___x_436_ = v___x_412_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v___x_427_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v_k_416_);
lean_ctor_set(v_reuseFailAlloc_437_, 2, v_v_417_);
lean_ctor_set(v_reuseFailAlloc_437_, 3, v___y_429_);
lean_ctor_set(v_reuseFailAlloc_437_, 4, v___x_434_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
v___jp_440_:
{
lean_object* v___x_442_; lean_object* v___x_444_; 
v___x_442_ = lean_nat_add(v___x_439_, v___y_441_);
lean_dec(v___y_441_);
lean_dec(v___x_439_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v_l_418_);
lean_ctor_set(v___x_392_, 3, v_l_401_);
lean_ctor_set(v___x_392_, 2, v_v_400_);
lean_ctor_set(v___x_392_, 1, v_k_399_);
lean_ctor_set(v___x_392_, 0, v___x_442_);
v___x_444_ = v___x_392_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v___x_442_);
lean_ctor_set(v_reuseFailAlloc_448_, 1, v_k_399_);
lean_ctor_set(v_reuseFailAlloc_448_, 2, v_v_400_);
lean_ctor_set(v_reuseFailAlloc_448_, 3, v_l_401_);
lean_ctor_set(v_reuseFailAlloc_448_, 4, v_l_418_);
v___x_444_ = v_reuseFailAlloc_448_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
lean_object* v___x_445_; 
v___x_445_ = lean_nat_add(v___x_396_, v_size_397_);
if (lean_obj_tag(v_r_419_) == 0)
{
lean_object* v_size_446_; 
v_size_446_ = lean_ctor_get(v_r_419_, 0);
lean_inc(v_size_446_);
v___y_429_ = v___x_444_;
v___y_430_ = v___x_445_;
v___y_431_ = v_size_446_;
goto v___jp_428_;
}
else
{
lean_object* v___x_447_; 
v___x_447_ = lean_unsigned_to_nat(0u);
v___y_429_ = v___x_444_;
v___y_430_ = v___x_445_;
v___y_431_ = v___x_447_;
goto v___jp_428_;
}
}
}
}
}
else
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_462_; 
lean_del_object(v___x_392_);
v___x_457_ = lean_nat_add(v___x_396_, v_size_398_);
lean_dec(v_size_398_);
v___x_458_ = lean_nat_add(v___x_457_, v_size_397_);
lean_dec(v___x_457_);
v___x_459_ = lean_nat_add(v___x_396_, v_size_397_);
v___x_460_ = lean_nat_add(v___x_459_, v_size_415_);
lean_dec(v___x_459_);
lean_inc_ref(v_r_390_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 4, v_r_390_);
lean_ctor_set(v___x_412_, 3, v_r_402_);
lean_ctor_set(v___x_412_, 2, v_v_388_);
lean_ctor_set(v___x_412_, 1, v_k_387_);
lean_ctor_set(v___x_412_, 0, v___x_460_);
v___x_462_ = v___x_412_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_475_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_475_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_475_, 3, v_r_402_);
lean_ctor_set(v_reuseFailAlloc_475_, 4, v_r_390_);
v___x_462_ = v_reuseFailAlloc_475_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_469_; 
v_isSharedCheck_469_ = !lean_is_exclusive(v_r_390_);
if (v_isSharedCheck_469_ == 0)
{
lean_object* v_unused_470_; lean_object* v_unused_471_; lean_object* v_unused_472_; lean_object* v_unused_473_; lean_object* v_unused_474_; 
v_unused_470_ = lean_ctor_get(v_r_390_, 4);
lean_dec(v_unused_470_);
v_unused_471_ = lean_ctor_get(v_r_390_, 3);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_r_390_, 2);
lean_dec(v_unused_472_);
v_unused_473_ = lean_ctor_get(v_r_390_, 1);
lean_dec(v_unused_473_);
v_unused_474_ = lean_ctor_get(v_r_390_, 0);
lean_dec(v_unused_474_);
v___x_464_ = v_r_390_;
v_isShared_465_ = v_isSharedCheck_469_;
goto v_resetjp_463_;
}
else
{
lean_dec(v_r_390_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_469_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v___x_467_; 
if (v_isShared_465_ == 0)
{
lean_ctor_set(v___x_464_, 4, v___x_462_);
lean_ctor_set(v___x_464_, 3, v_l_401_);
lean_ctor_set(v___x_464_, 2, v_v_400_);
lean_ctor_set(v___x_464_, 1, v_k_399_);
lean_ctor_set(v___x_464_, 0, v___x_458_);
v___x_467_ = v___x_464_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v___x_458_);
lean_ctor_set(v_reuseFailAlloc_468_, 1, v_k_399_);
lean_ctor_set(v_reuseFailAlloc_468_, 2, v_v_400_);
lean_ctor_set(v_reuseFailAlloc_468_, 3, v_l_401_);
lean_ctor_set(v_reuseFailAlloc_468_, 4, v___x_462_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
return v___x_467_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_482_; 
v_l_482_ = lean_ctor_get(v_impl_395_, 3);
if (lean_obj_tag(v_l_482_) == 0)
{
lean_object* v_r_483_; lean_object* v_k_484_; lean_object* v_v_485_; lean_object* v___x_487_; uint8_t v_isShared_488_; uint8_t v_isSharedCheck_496_; 
lean_inc_ref(v_l_482_);
v_r_483_ = lean_ctor_get(v_impl_395_, 4);
v_k_484_ = lean_ctor_get(v_impl_395_, 1);
v_v_485_ = lean_ctor_get(v_impl_395_, 2);
v_isSharedCheck_496_ = !lean_is_exclusive(v_impl_395_);
if (v_isSharedCheck_496_ == 0)
{
lean_object* v_unused_497_; lean_object* v_unused_498_; 
v_unused_497_ = lean_ctor_get(v_impl_395_, 3);
lean_dec(v_unused_497_);
v_unused_498_ = lean_ctor_get(v_impl_395_, 0);
lean_dec(v_unused_498_);
v___x_487_ = v_impl_395_;
v_isShared_488_ = v_isSharedCheck_496_;
goto v_resetjp_486_;
}
else
{
lean_inc(v_r_483_);
lean_inc(v_v_485_);
lean_inc(v_k_484_);
lean_dec(v_impl_395_);
v___x_487_ = lean_box(0);
v_isShared_488_ = v_isSharedCheck_496_;
goto v_resetjp_486_;
}
v_resetjp_486_:
{
lean_object* v___x_489_; lean_object* v___x_491_; 
v___x_489_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_483_);
if (v_isShared_488_ == 0)
{
lean_ctor_set(v___x_487_, 3, v_r_483_);
lean_ctor_set(v___x_487_, 2, v_v_388_);
lean_ctor_set(v___x_487_, 1, v_k_387_);
lean_ctor_set(v___x_487_, 0, v___x_396_);
v___x_491_ = v___x_487_;
goto v_reusejp_490_;
}
else
{
lean_object* v_reuseFailAlloc_495_; 
v_reuseFailAlloc_495_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_495_, 0, v___x_396_);
lean_ctor_set(v_reuseFailAlloc_495_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_495_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_495_, 3, v_r_483_);
lean_ctor_set(v_reuseFailAlloc_495_, 4, v_r_483_);
v___x_491_ = v_reuseFailAlloc_495_;
goto v_reusejp_490_;
}
v_reusejp_490_:
{
lean_object* v___x_493_; 
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v___x_491_);
lean_ctor_set(v___x_392_, 3, v_l_482_);
lean_ctor_set(v___x_392_, 2, v_v_485_);
lean_ctor_set(v___x_392_, 1, v_k_484_);
lean_ctor_set(v___x_392_, 0, v___x_489_);
v___x_493_ = v___x_392_;
goto v_reusejp_492_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v___x_489_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v_k_484_);
lean_ctor_set(v_reuseFailAlloc_494_, 2, v_v_485_);
lean_ctor_set(v_reuseFailAlloc_494_, 3, v_l_482_);
lean_ctor_set(v_reuseFailAlloc_494_, 4, v___x_491_);
v___x_493_ = v_reuseFailAlloc_494_;
goto v_reusejp_492_;
}
v_reusejp_492_:
{
return v___x_493_;
}
}
}
}
else
{
lean_object* v_r_499_; 
v_r_499_ = lean_ctor_get(v_impl_395_, 4);
lean_inc(v_r_499_);
if (lean_obj_tag(v_r_499_) == 0)
{
lean_object* v_k_500_; lean_object* v_v_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_524_; 
lean_inc(v_l_482_);
v_k_500_ = lean_ctor_get(v_impl_395_, 1);
v_v_501_ = lean_ctor_get(v_impl_395_, 2);
v_isSharedCheck_524_ = !lean_is_exclusive(v_impl_395_);
if (v_isSharedCheck_524_ == 0)
{
lean_object* v_unused_525_; lean_object* v_unused_526_; lean_object* v_unused_527_; 
v_unused_525_ = lean_ctor_get(v_impl_395_, 4);
lean_dec(v_unused_525_);
v_unused_526_ = lean_ctor_get(v_impl_395_, 3);
lean_dec(v_unused_526_);
v_unused_527_ = lean_ctor_get(v_impl_395_, 0);
lean_dec(v_unused_527_);
v___x_503_ = v_impl_395_;
v_isShared_504_ = v_isSharedCheck_524_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_v_501_);
lean_inc(v_k_500_);
lean_dec(v_impl_395_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_524_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v_k_505_; lean_object* v_v_506_; lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_520_; 
v_k_505_ = lean_ctor_get(v_r_499_, 1);
v_v_506_ = lean_ctor_get(v_r_499_, 2);
v_isSharedCheck_520_ = !lean_is_exclusive(v_r_499_);
if (v_isSharedCheck_520_ == 0)
{
lean_object* v_unused_521_; lean_object* v_unused_522_; lean_object* v_unused_523_; 
v_unused_521_ = lean_ctor_get(v_r_499_, 4);
lean_dec(v_unused_521_);
v_unused_522_ = lean_ctor_get(v_r_499_, 3);
lean_dec(v_unused_522_);
v_unused_523_ = lean_ctor_get(v_r_499_, 0);
lean_dec(v_unused_523_);
v___x_508_ = v_r_499_;
v_isShared_509_ = v_isSharedCheck_520_;
goto v_resetjp_507_;
}
else
{
lean_inc(v_v_506_);
lean_inc(v_k_505_);
lean_dec(v_r_499_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_520_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_510_; lean_object* v___x_512_; 
v___x_510_ = lean_unsigned_to_nat(3u);
if (v_isShared_509_ == 0)
{
lean_ctor_set(v___x_508_, 4, v_l_482_);
lean_ctor_set(v___x_508_, 3, v_l_482_);
lean_ctor_set(v___x_508_, 2, v_v_501_);
lean_ctor_set(v___x_508_, 1, v_k_500_);
lean_ctor_set(v___x_508_, 0, v___x_396_);
v___x_512_ = v___x_508_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_396_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_k_500_);
lean_ctor_set(v_reuseFailAlloc_519_, 2, v_v_501_);
lean_ctor_set(v_reuseFailAlloc_519_, 3, v_l_482_);
lean_ctor_set(v_reuseFailAlloc_519_, 4, v_l_482_);
v___x_512_ = v_reuseFailAlloc_519_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
lean_object* v___x_514_; 
if (v_isShared_504_ == 0)
{
lean_ctor_set(v___x_503_, 4, v_l_482_);
lean_ctor_set(v___x_503_, 2, v_v_388_);
lean_ctor_set(v___x_503_, 1, v_k_387_);
lean_ctor_set(v___x_503_, 0, v___x_396_);
v___x_514_ = v___x_503_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v___x_396_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_518_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_518_, 3, v_l_482_);
lean_ctor_set(v_reuseFailAlloc_518_, 4, v_l_482_);
v___x_514_ = v_reuseFailAlloc_518_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
lean_object* v___x_516_; 
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v___x_514_);
lean_ctor_set(v___x_392_, 3, v___x_512_);
lean_ctor_set(v___x_392_, 2, v_v_506_);
lean_ctor_set(v___x_392_, 1, v_k_505_);
lean_ctor_set(v___x_392_, 0, v___x_510_);
v___x_516_ = v___x_392_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v___x_510_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v_k_505_);
lean_ctor_set(v_reuseFailAlloc_517_, 2, v_v_506_);
lean_ctor_set(v_reuseFailAlloc_517_, 3, v___x_512_);
lean_ctor_set(v_reuseFailAlloc_517_, 4, v___x_514_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
return v___x_516_;
}
}
}
}
}
}
else
{
lean_object* v___x_528_; lean_object* v___x_530_; 
v___x_528_ = lean_unsigned_to_nat(2u);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v_r_499_);
lean_ctor_set(v___x_392_, 3, v_impl_395_);
lean_ctor_set(v___x_392_, 0, v___x_528_);
v___x_530_ = v___x_392_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v___x_528_);
lean_ctor_set(v_reuseFailAlloc_531_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_531_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_531_, 3, v_impl_395_);
lean_ctor_set(v_reuseFailAlloc_531_, 4, v_r_499_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
}
case 1:
{
lean_object* v___x_533_; 
lean_dec(v_v_388_);
lean_dec(v_k_387_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 2, v_v_384_);
lean_ctor_set(v___x_392_, 1, v_k_383_);
v___x_533_ = v___x_392_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_size_386_);
lean_ctor_set(v_reuseFailAlloc_534_, 1, v_k_383_);
lean_ctor_set(v_reuseFailAlloc_534_, 2, v_v_384_);
lean_ctor_set(v_reuseFailAlloc_534_, 3, v_l_389_);
lean_ctor_set(v_reuseFailAlloc_534_, 4, v_r_390_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
default: 
{
lean_object* v_impl_535_; lean_object* v___x_536_; 
lean_dec(v_size_386_);
v_impl_535_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(v_k_383_, v_v_384_, v_r_390_);
v___x_536_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_389_) == 0)
{
lean_object* v_size_537_; lean_object* v_size_538_; lean_object* v_k_539_; lean_object* v_v_540_; lean_object* v_l_541_; lean_object* v_r_542_; lean_object* v___x_543_; lean_object* v___x_544_; uint8_t v___x_545_; 
v_size_537_ = lean_ctor_get(v_l_389_, 0);
v_size_538_ = lean_ctor_get(v_impl_535_, 0);
v_k_539_ = lean_ctor_get(v_impl_535_, 1);
v_v_540_ = lean_ctor_get(v_impl_535_, 2);
v_l_541_ = lean_ctor_get(v_impl_535_, 3);
lean_inc(v_l_541_);
v_r_542_ = lean_ctor_get(v_impl_535_, 4);
v___x_543_ = lean_unsigned_to_nat(3u);
v___x_544_ = lean_nat_mul(v___x_543_, v_size_537_);
v___x_545_ = lean_nat_dec_lt(v___x_544_, v_size_538_);
lean_dec(v___x_544_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_549_; 
lean_dec(v_l_541_);
v___x_546_ = lean_nat_add(v___x_536_, v_size_537_);
v___x_547_ = lean_nat_add(v___x_546_, v_size_538_);
lean_dec(v___x_546_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v_impl_535_);
lean_ctor_set(v___x_392_, 0, v___x_547_);
v___x_549_ = v___x_392_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v___x_547_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_550_, 3, v_l_389_);
lean_ctor_set(v_reuseFailAlloc_550_, 4, v_impl_535_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
else
{
lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_614_; 
lean_inc(v_r_542_);
lean_inc(v_v_540_);
lean_inc(v_k_539_);
lean_inc(v_size_538_);
v_isSharedCheck_614_ = !lean_is_exclusive(v_impl_535_);
if (v_isSharedCheck_614_ == 0)
{
lean_object* v_unused_615_; lean_object* v_unused_616_; lean_object* v_unused_617_; lean_object* v_unused_618_; lean_object* v_unused_619_; 
v_unused_615_ = lean_ctor_get(v_impl_535_, 4);
lean_dec(v_unused_615_);
v_unused_616_ = lean_ctor_get(v_impl_535_, 3);
lean_dec(v_unused_616_);
v_unused_617_ = lean_ctor_get(v_impl_535_, 2);
lean_dec(v_unused_617_);
v_unused_618_ = lean_ctor_get(v_impl_535_, 1);
lean_dec(v_unused_618_);
v_unused_619_ = lean_ctor_get(v_impl_535_, 0);
lean_dec(v_unused_619_);
v___x_552_ = v_impl_535_;
v_isShared_553_ = v_isSharedCheck_614_;
goto v_resetjp_551_;
}
else
{
lean_dec(v_impl_535_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_614_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v_size_554_; lean_object* v_k_555_; lean_object* v_v_556_; lean_object* v_l_557_; lean_object* v_r_558_; lean_object* v_size_559_; lean_object* v___x_560_; lean_object* v___x_561_; uint8_t v___x_562_; 
v_size_554_ = lean_ctor_get(v_l_541_, 0);
v_k_555_ = lean_ctor_get(v_l_541_, 1);
v_v_556_ = lean_ctor_get(v_l_541_, 2);
v_l_557_ = lean_ctor_get(v_l_541_, 3);
v_r_558_ = lean_ctor_get(v_l_541_, 4);
v_size_559_ = lean_ctor_get(v_r_542_, 0);
v___x_560_ = lean_unsigned_to_nat(2u);
v___x_561_ = lean_nat_mul(v___x_560_, v_size_559_);
v___x_562_ = lean_nat_dec_lt(v_size_554_, v___x_561_);
lean_dec(v___x_561_);
if (v___x_562_ == 0)
{
lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_590_; 
lean_inc(v_r_558_);
lean_inc(v_l_557_);
lean_inc(v_v_556_);
lean_inc(v_k_555_);
v_isSharedCheck_590_ = !lean_is_exclusive(v_l_541_);
if (v_isSharedCheck_590_ == 0)
{
lean_object* v_unused_591_; lean_object* v_unused_592_; lean_object* v_unused_593_; lean_object* v_unused_594_; lean_object* v_unused_595_; 
v_unused_591_ = lean_ctor_get(v_l_541_, 4);
lean_dec(v_unused_591_);
v_unused_592_ = lean_ctor_get(v_l_541_, 3);
lean_dec(v_unused_592_);
v_unused_593_ = lean_ctor_get(v_l_541_, 2);
lean_dec(v_unused_593_);
v_unused_594_ = lean_ctor_get(v_l_541_, 1);
lean_dec(v_unused_594_);
v_unused_595_ = lean_ctor_get(v_l_541_, 0);
lean_dec(v_unused_595_);
v___x_564_ = v_l_541_;
v_isShared_565_ = v_isSharedCheck_590_;
goto v_resetjp_563_;
}
else
{
lean_dec(v_l_541_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_590_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v___y_571_; lean_object* v___y_580_; 
v___x_566_ = lean_nat_add(v___x_536_, v_size_537_);
v___x_567_ = lean_nat_add(v___x_566_, v_size_538_);
lean_dec(v_size_538_);
if (lean_obj_tag(v_l_557_) == 0)
{
lean_object* v_size_588_; 
v_size_588_ = lean_ctor_get(v_l_557_, 0);
lean_inc(v_size_588_);
v___y_580_ = v_size_588_;
goto v___jp_579_;
}
else
{
lean_object* v___x_589_; 
v___x_589_ = lean_unsigned_to_nat(0u);
v___y_580_ = v___x_589_;
goto v___jp_579_;
}
v___jp_568_:
{
lean_object* v___x_572_; lean_object* v___x_574_; 
v___x_572_ = lean_nat_add(v___y_569_, v___y_571_);
lean_dec(v___y_571_);
lean_dec(v___y_569_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 4, v_r_542_);
lean_ctor_set(v___x_564_, 3, v_r_558_);
lean_ctor_set(v___x_564_, 2, v_v_540_);
lean_ctor_set(v___x_564_, 1, v_k_539_);
lean_ctor_set(v___x_564_, 0, v___x_572_);
v___x_574_ = v___x_564_;
goto v_reusejp_573_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v___x_572_);
lean_ctor_set(v_reuseFailAlloc_578_, 1, v_k_539_);
lean_ctor_set(v_reuseFailAlloc_578_, 2, v_v_540_);
lean_ctor_set(v_reuseFailAlloc_578_, 3, v_r_558_);
lean_ctor_set(v_reuseFailAlloc_578_, 4, v_r_542_);
v___x_574_ = v_reuseFailAlloc_578_;
goto v_reusejp_573_;
}
v_reusejp_573_:
{
lean_object* v___x_576_; 
if (v_isShared_553_ == 0)
{
lean_ctor_set(v___x_552_, 4, v___x_574_);
lean_ctor_set(v___x_552_, 3, v___y_570_);
lean_ctor_set(v___x_552_, 2, v_v_556_);
lean_ctor_set(v___x_552_, 1, v_k_555_);
lean_ctor_set(v___x_552_, 0, v___x_567_);
v___x_576_ = v___x_552_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v___x_567_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v_k_555_);
lean_ctor_set(v_reuseFailAlloc_577_, 2, v_v_556_);
lean_ctor_set(v_reuseFailAlloc_577_, 3, v___y_570_);
lean_ctor_set(v_reuseFailAlloc_577_, 4, v___x_574_);
v___x_576_ = v_reuseFailAlloc_577_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
return v___x_576_;
}
}
}
v___jp_579_:
{
lean_object* v___x_581_; lean_object* v___x_583_; 
v___x_581_ = lean_nat_add(v___x_566_, v___y_580_);
lean_dec(v___y_580_);
lean_dec(v___x_566_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v_l_557_);
lean_ctor_set(v___x_392_, 0, v___x_581_);
v___x_583_ = v___x_392_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v___x_581_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_587_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_587_, 3, v_l_389_);
lean_ctor_set(v_reuseFailAlloc_587_, 4, v_l_557_);
v___x_583_ = v_reuseFailAlloc_587_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
lean_object* v___x_584_; 
v___x_584_ = lean_nat_add(v___x_536_, v_size_559_);
if (lean_obj_tag(v_r_558_) == 0)
{
lean_object* v_size_585_; 
v_size_585_ = lean_ctor_get(v_r_558_, 0);
lean_inc(v_size_585_);
v___y_569_ = v___x_584_;
v___y_570_ = v___x_583_;
v___y_571_ = v_size_585_;
goto v___jp_568_;
}
else
{
lean_object* v___x_586_; 
v___x_586_ = lean_unsigned_to_nat(0u);
v___y_569_ = v___x_584_;
v___y_570_ = v___x_583_;
v___y_571_ = v___x_586_;
goto v___jp_568_;
}
}
}
}
}
else
{
lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_600_; 
lean_del_object(v___x_392_);
v___x_596_ = lean_nat_add(v___x_536_, v_size_537_);
v___x_597_ = lean_nat_add(v___x_596_, v_size_538_);
lean_dec(v_size_538_);
v___x_598_ = lean_nat_add(v___x_596_, v_size_554_);
lean_dec(v___x_596_);
lean_inc_ref(v_l_389_);
if (v_isShared_553_ == 0)
{
lean_ctor_set(v___x_552_, 4, v_l_541_);
lean_ctor_set(v___x_552_, 3, v_l_389_);
lean_ctor_set(v___x_552_, 2, v_v_388_);
lean_ctor_set(v___x_552_, 1, v_k_387_);
lean_ctor_set(v___x_552_, 0, v___x_598_);
v___x_600_ = v___x_552_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_598_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_613_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_613_, 3, v_l_389_);
lean_ctor_set(v_reuseFailAlloc_613_, 4, v_l_541_);
v___x_600_ = v_reuseFailAlloc_613_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_object* v___x_602_; uint8_t v_isShared_603_; uint8_t v_isSharedCheck_607_; 
v_isSharedCheck_607_ = !lean_is_exclusive(v_l_389_);
if (v_isSharedCheck_607_ == 0)
{
lean_object* v_unused_608_; lean_object* v_unused_609_; lean_object* v_unused_610_; lean_object* v_unused_611_; lean_object* v_unused_612_; 
v_unused_608_ = lean_ctor_get(v_l_389_, 4);
lean_dec(v_unused_608_);
v_unused_609_ = lean_ctor_get(v_l_389_, 3);
lean_dec(v_unused_609_);
v_unused_610_ = lean_ctor_get(v_l_389_, 2);
lean_dec(v_unused_610_);
v_unused_611_ = lean_ctor_get(v_l_389_, 1);
lean_dec(v_unused_611_);
v_unused_612_ = lean_ctor_get(v_l_389_, 0);
lean_dec(v_unused_612_);
v___x_602_ = v_l_389_;
v_isShared_603_ = v_isSharedCheck_607_;
goto v_resetjp_601_;
}
else
{
lean_dec(v_l_389_);
v___x_602_ = lean_box(0);
v_isShared_603_ = v_isSharedCheck_607_;
goto v_resetjp_601_;
}
v_resetjp_601_:
{
lean_object* v___x_605_; 
if (v_isShared_603_ == 0)
{
lean_ctor_set(v___x_602_, 4, v_r_542_);
lean_ctor_set(v___x_602_, 3, v___x_600_);
lean_ctor_set(v___x_602_, 2, v_v_540_);
lean_ctor_set(v___x_602_, 1, v_k_539_);
lean_ctor_set(v___x_602_, 0, v___x_597_);
v___x_605_ = v___x_602_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v___x_597_);
lean_ctor_set(v_reuseFailAlloc_606_, 1, v_k_539_);
lean_ctor_set(v_reuseFailAlloc_606_, 2, v_v_540_);
lean_ctor_set(v_reuseFailAlloc_606_, 3, v___x_600_);
lean_ctor_set(v_reuseFailAlloc_606_, 4, v_r_542_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
return v___x_605_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_620_; 
v_l_620_ = lean_ctor_get(v_impl_535_, 3);
lean_inc(v_l_620_);
if (lean_obj_tag(v_l_620_) == 0)
{
lean_object* v_r_621_; lean_object* v_k_622_; lean_object* v_v_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_646_; 
v_r_621_ = lean_ctor_get(v_impl_535_, 4);
v_k_622_ = lean_ctor_get(v_impl_535_, 1);
v_v_623_ = lean_ctor_get(v_impl_535_, 2);
v_isSharedCheck_646_ = !lean_is_exclusive(v_impl_535_);
if (v_isSharedCheck_646_ == 0)
{
lean_object* v_unused_647_; lean_object* v_unused_648_; 
v_unused_647_ = lean_ctor_get(v_impl_535_, 3);
lean_dec(v_unused_647_);
v_unused_648_ = lean_ctor_get(v_impl_535_, 0);
lean_dec(v_unused_648_);
v___x_625_ = v_impl_535_;
v_isShared_626_ = v_isSharedCheck_646_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_r_621_);
lean_inc(v_v_623_);
lean_inc(v_k_622_);
lean_dec(v_impl_535_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_646_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v_k_627_; lean_object* v_v_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_642_; 
v_k_627_ = lean_ctor_get(v_l_620_, 1);
v_v_628_ = lean_ctor_get(v_l_620_, 2);
v_isSharedCheck_642_ = !lean_is_exclusive(v_l_620_);
if (v_isSharedCheck_642_ == 0)
{
lean_object* v_unused_643_; lean_object* v_unused_644_; lean_object* v_unused_645_; 
v_unused_643_ = lean_ctor_get(v_l_620_, 4);
lean_dec(v_unused_643_);
v_unused_644_ = lean_ctor_get(v_l_620_, 3);
lean_dec(v_unused_644_);
v_unused_645_ = lean_ctor_get(v_l_620_, 0);
lean_dec(v_unused_645_);
v___x_630_ = v_l_620_;
v_isShared_631_ = v_isSharedCheck_642_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_v_628_);
lean_inc(v_k_627_);
lean_dec(v_l_620_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_642_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v___x_632_; lean_object* v___x_634_; 
v___x_632_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_621_, 2);
if (v_isShared_631_ == 0)
{
lean_ctor_set(v___x_630_, 4, v_r_621_);
lean_ctor_set(v___x_630_, 3, v_r_621_);
lean_ctor_set(v___x_630_, 2, v_v_388_);
lean_ctor_set(v___x_630_, 1, v_k_387_);
lean_ctor_set(v___x_630_, 0, v___x_536_);
v___x_634_ = v___x_630_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_641_, 3, v_r_621_);
lean_ctor_set(v_reuseFailAlloc_641_, 4, v_r_621_);
v___x_634_ = v_reuseFailAlloc_641_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
lean_object* v___x_636_; 
lean_inc(v_r_621_);
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 3, v_r_621_);
lean_ctor_set(v___x_625_, 0, v___x_536_);
v___x_636_ = v___x_625_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v_k_622_);
lean_ctor_set(v_reuseFailAlloc_640_, 2, v_v_623_);
lean_ctor_set(v_reuseFailAlloc_640_, 3, v_r_621_);
lean_ctor_set(v_reuseFailAlloc_640_, 4, v_r_621_);
v___x_636_ = v_reuseFailAlloc_640_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
lean_object* v___x_638_; 
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v___x_636_);
lean_ctor_set(v___x_392_, 3, v___x_634_);
lean_ctor_set(v___x_392_, 2, v_v_628_);
lean_ctor_set(v___x_392_, 1, v_k_627_);
lean_ctor_set(v___x_392_, 0, v___x_632_);
v___x_638_ = v___x_392_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v___x_632_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v_k_627_);
lean_ctor_set(v_reuseFailAlloc_639_, 2, v_v_628_);
lean_ctor_set(v_reuseFailAlloc_639_, 3, v___x_634_);
lean_ctor_set(v_reuseFailAlloc_639_, 4, v___x_636_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
}
}
}
else
{
lean_object* v_r_649_; 
v_r_649_ = lean_ctor_get(v_impl_535_, 4);
lean_inc(v_r_649_);
if (lean_obj_tag(v_r_649_) == 0)
{
lean_object* v_k_650_; lean_object* v_v_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_662_; 
v_k_650_ = lean_ctor_get(v_impl_535_, 1);
v_v_651_ = lean_ctor_get(v_impl_535_, 2);
v_isSharedCheck_662_ = !lean_is_exclusive(v_impl_535_);
if (v_isSharedCheck_662_ == 0)
{
lean_object* v_unused_663_; lean_object* v_unused_664_; lean_object* v_unused_665_; 
v_unused_663_ = lean_ctor_get(v_impl_535_, 4);
lean_dec(v_unused_663_);
v_unused_664_ = lean_ctor_get(v_impl_535_, 3);
lean_dec(v_unused_664_);
v_unused_665_ = lean_ctor_get(v_impl_535_, 0);
lean_dec(v_unused_665_);
v___x_653_ = v_impl_535_;
v_isShared_654_ = v_isSharedCheck_662_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_v_651_);
lean_inc(v_k_650_);
lean_dec(v_impl_535_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_662_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_655_; lean_object* v___x_657_; 
v___x_655_ = lean_unsigned_to_nat(3u);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 4, v_l_620_);
lean_ctor_set(v___x_653_, 2, v_v_388_);
lean_ctor_set(v___x_653_, 1, v_k_387_);
lean_ctor_set(v___x_653_, 0, v___x_536_);
v___x_657_ = v___x_653_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_661_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_661_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_661_, 3, v_l_620_);
lean_ctor_set(v_reuseFailAlloc_661_, 4, v_l_620_);
v___x_657_ = v_reuseFailAlloc_661_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
lean_object* v___x_659_; 
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v_r_649_);
lean_ctor_set(v___x_392_, 3, v___x_657_);
lean_ctor_set(v___x_392_, 2, v_v_651_);
lean_ctor_set(v___x_392_, 1, v_k_650_);
lean_ctor_set(v___x_392_, 0, v___x_655_);
v___x_659_ = v___x_392_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v___x_655_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v_k_650_);
lean_ctor_set(v_reuseFailAlloc_660_, 2, v_v_651_);
lean_ctor_set(v_reuseFailAlloc_660_, 3, v___x_657_);
lean_ctor_set(v_reuseFailAlloc_660_, 4, v_r_649_);
v___x_659_ = v_reuseFailAlloc_660_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
return v___x_659_;
}
}
}
}
else
{
lean_object* v___x_666_; lean_object* v___x_668_; 
v___x_666_ = lean_unsigned_to_nat(2u);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 4, v_impl_535_);
lean_ctor_set(v___x_392_, 3, v_r_649_);
lean_ctor_set(v___x_392_, 0, v___x_666_);
v___x_668_ = v___x_392_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v___x_666_);
lean_ctor_set(v_reuseFailAlloc_669_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_669_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_669_, 3, v_r_649_);
lean_ctor_set(v_reuseFailAlloc_669_, 4, v_impl_535_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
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
lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_671_ = lean_unsigned_to_nat(1u);
v___x_672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_672_, 0, v___x_671_);
lean_ctor_set(v___x_672_, 1, v_k_383_);
lean_ctor_set(v___x_672_, 2, v_v_384_);
lean_ctor_set(v___x_672_, 3, v_t_385_);
lean_ctor_set(v___x_672_, 4, v_t_385_);
return v___x_672_;
}
}
}
static lean_object* _init_l_Lake_LeanExe_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_673_ = lean_box(1);
v___x_674_ = l_Lake_LeanExe_defaultFacetConfig;
v___x_675_ = l_Lake_LeanExe_defaultFacet;
v___x_676_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(v___x_675_, v___x_674_, v___x_673_);
return v___x_676_;
}
}
static lean_object* _init_l_Lake_LeanExe_initFacetConfigs___closed__1(void){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_677_ = lean_obj_once(&l_Lake_LeanExe_initFacetConfigs___closed__0, &l_Lake_LeanExe_initFacetConfigs___closed__0_once, _init_l_Lake_LeanExe_initFacetConfigs___closed__0);
v___x_678_ = l_Lake_LeanExe_exeFacetConfig;
v___x_679_ = l_Lake_LeanExe_exeFacet;
v___x_680_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(v___x_679_, v___x_678_, v___x_677_);
return v___x_680_;
}
}
static lean_object* _init_l_Lake_LeanExe_initFacetConfigs(void){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = lean_obj_once(&l_Lake_LeanExe_initFacetConfigs___closed__1, &l_Lake_LeanExe_initFacetConfigs___closed__1_once, _init_l_Lake_LeanExe_initFacetConfigs___closed__1);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0(lean_object* v_00_u03b2_682_, lean_object* v_k_683_, lean_object* v_v_684_, lean_object* v_t_685_, lean_object* v_hl_686_){
_start:
{
lean_object* v___x_687_; 
v___x_687_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanExe_initFacetConfigs_spec__0___redArg(v_k_683_, v_v_684_, v_t_685_);
return v___x_687_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Target_Fetch(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Executable(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_LeanExe_exeFacetConfig = _init_l_Lake_LeanExe_exeFacetConfig();
lean_mark_persistent(l_Lake_LeanExe_exeFacetConfig);
l_Lake_LeanExe_defaultFacetConfig = _init_l_Lake_LeanExe_defaultFacetConfig();
lean_mark_persistent(l_Lake_LeanExe_defaultFacetConfig);
l_Lake_LeanExe_initFacetConfigs = _init_l_Lake_LeanExe_initFacetConfigs();
lean_mark_persistent(l_Lake_LeanExe_initFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Executable(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Build_Target_Fetch(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Executable(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Executable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Executable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Executable(builtin);
}
#ifdef __cplusplus
}
#endif
