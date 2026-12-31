// Lean compiler output
// Module: Lake.Build.InputFile
// Imports: public import Lake.Config.FacetConfig import Lake.Build.Job import Lake.Build.Common import Lake.Build.Infos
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
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_inputBinFile___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_inputTextFile___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_mkRelPathString(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_inputDir(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lake_BuildTrace_ownHash_x3f(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
extern lean_object* l_Lake_InputDir_keyword;
extern lean_object* l_Lake_InputDir_defaultFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
extern lean_object* l_Lake_instDataKindFilePath;
extern lean_object* l_Lake_InputFile_keyword;
extern lean_object* l_Lake_InputFile_defaultFacet;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "path: "};
static const lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__1_value;
static const lean_array_object l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__3;
static lean_once_cell_t l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputFile_defaultFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputFile_defaultFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_InputFile_defaultFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_InputFile_defaultFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFile_defaultFacetConfig___closed__0 = (const lean_object*)&l_Lake_InputFile_defaultFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_InputFile_defaultFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputFile_defaultFacetConfig___closed__1 = (const lean_object*)&l_Lake_InputFile_defaultFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_InputFile_defaultFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFile_defaultFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_InputFile_defaultFacetConfig;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_InputFile_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputFile_initFacetConfigs___closed__0;
LEAN_EXPORT lean_object* l_Lake_InputFile_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___closed__0 = (const lean_object*)&l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_InputDir_defaultFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDir_defaultFacetConfig___closed__0 = (const lean_object*)&l_Lake_InputDir_defaultFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_InputDir_defaultFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_InputDir_defaultFacetConfig___closed__1 = (const lean_object*)&l_Lake_InputDir_defaultFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_InputDir_defaultFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDir_defaultFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_InputDir_defaultFacetConfig;
static lean_once_cell_t l_Lake_InputDir_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_InputDir_initFacetConfigs___closed__0;
LEAN_EXPORT lean_object* l_Lake_InputDir_initFacetConfigs;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__1(lean_object* v_as_1_, size_t v_i_2_, size_t v_stop_3_, uint64_t v_b_4_){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = lean_usize_dec_eq(v_i_2_, v_stop_3_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; uint64_t v___x_7_; uint64_t v___x_8_; uint64_t v___x_9_; uint64_t v___x_10_; size_t v___x_11_; size_t v___x_12_; 
v___x_6_ = lean_array_uget_borrowed(v_as_1_, v_i_2_);
v___x_7_ = l_Lake_Hash_nil;
v___x_8_ = lean_string_hash(v___x_6_);
v___x_9_ = lean_uint64_mix_hash(v___x_7_, v___x_8_);
v___x_10_ = lean_uint64_mix_hash(v_b_4_, v___x_9_);
v___x_11_ = ((size_t)1ULL);
v___x_12_ = lean_usize_add(v_i_2_, v___x_11_);
v_i_2_ = v___x_12_;
v_b_4_ = v___x_10_;
goto _start;
}
else
{
return v_b_4_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__1___boxed(lean_object* v_as_14_, lean_object* v_i_15_, lean_object* v_stop_16_, lean_object* v_b_17_){
_start:
{
size_t v_i_boxed_18_; size_t v_stop_boxed_19_; uint64_t v_b_boxed_20_; uint64_t v_res_21_; lean_object* v_r_22_; 
v_i_boxed_18_ = lean_unbox_usize(v_i_15_);
lean_dec(v_i_15_);
v_stop_boxed_19_ = lean_unbox_usize(v_stop_16_);
lean_dec(v_stop_16_);
v_b_boxed_20_ = lean_unbox_uint64(v_b_17_);
lean_dec_ref(v_b_17_);
v_res_21_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__1(v_as_14_, v_i_boxed_18_, v_stop_boxed_19_, v_b_boxed_20_);
lean_dec_ref(v_as_14_);
v_r_22_ = lean_box_uint64(v_res_21_);
return v_r_22_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0(lean_object* v_x_24_, lean_object* v_x_25_){
_start:
{
if (lean_obj_tag(v_x_25_) == 0)
{
return v_x_24_;
}
else
{
lean_object* v_head_26_; lean_object* v_tail_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v_head_26_ = lean_ctor_get(v_x_25_, 0);
v_tail_27_ = lean_ctor_get(v_x_25_, 1);
v___x_28_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0___closed__0));
v___x_29_ = lean_string_append(v_x_24_, v___x_28_);
v___x_30_ = lean_string_append(v___x_29_, v_head_26_);
v_x_24_ = v___x_30_;
v_x_25_ = v_tail_27_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0___boxed(lean_object* v_x_32_, lean_object* v_x_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0(v_x_32_, v_x_33_);
lean_dec(v_x_33_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0(lean_object* v_x_38_){
_start:
{
if (lean_obj_tag(v_x_38_) == 0)
{
lean_object* v___x_39_; 
v___x_39_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__0));
return v___x_39_;
}
else
{
lean_object* v_tail_40_; 
v_tail_40_ = lean_ctor_get(v_x_38_, 1);
if (lean_obj_tag(v_tail_40_) == 0)
{
lean_object* v_head_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v_head_41_ = lean_ctor_get(v_x_38_, 0);
v___x_42_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__1));
v___x_43_ = lean_string_append(v___x_42_, v_head_41_);
v___x_44_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__2));
v___x_45_ = lean_string_append(v___x_43_, v___x_44_);
return v___x_45_;
}
else
{
lean_object* v_head_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; uint32_t v___x_50_; lean_object* v___x_51_; 
v_head_46_ = lean_ctor_get(v_x_38_, 0);
v___x_47_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___closed__1));
v___x_48_ = lean_string_append(v___x_47_, v_head_46_);
v___x_49_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0_spec__0(v___x_48_, v_tail_40_);
v___x_50_ = 93;
v___x_51_ = lean_string_push(v___x_49_, v___x_50_);
return v___x_51_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0___boxed(lean_object* v_x_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0(v_x_52_);
lean_dec(v_x_52_);
return v_res_53_;
}
}
static lean_object* _init_l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__3(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = lean_unsigned_to_nat(0u);
v___x_59_ = lean_nat_to_int(v___x_58_);
return v___x_59_;
}
}
static lean_object* _init_l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__4(void){
_start:
{
uint32_t v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = 0;
v___x_61_ = lean_obj_once(&l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__3, &l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__3_once, _init_l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__3);
v___x_62_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_62_, 0, v___x_61_);
lean_ctor_set_uint32(v___x_62_, sizeof(void*)*1, v___x_60_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg(lean_object* v_path_63_, lean_object* v_a_64_){
_start:
{
lean_object* v_log_66_; uint8_t v_action_67_; uint8_t v_wantsRebuild_68_; uint8_t v_canceled_69_; lean_object* v_trace_70_; lean_object* v_buildTime_71_; lean_object* v_slotPrio_72_; lean_object* v_slotWait_73_; uint8_t v_built_74_; lean_object* v___x_76_; uint8_t v_isShared_77_; uint8_t v_isSharedCheck_132_; 
v_log_66_ = lean_ctor_get(v_a_64_, 0);
v_action_67_ = lean_ctor_get_uint8(v_a_64_, sizeof(void*)*5);
v_wantsRebuild_68_ = lean_ctor_get_uint8(v_a_64_, sizeof(void*)*5 + 1);
v_canceled_69_ = lean_ctor_get_uint8(v_a_64_, sizeof(void*)*5 + 2);
v_trace_70_ = lean_ctor_get(v_a_64_, 1);
v_buildTime_71_ = lean_ctor_get(v_a_64_, 2);
v_slotPrio_72_ = lean_ctor_get(v_a_64_, 3);
v_slotWait_73_ = lean_ctor_get(v_a_64_, 4);
v_built_74_ = lean_ctor_get_uint8(v_a_64_, sizeof(void*)*5 + 3);
v_isSharedCheck_132_ = !lean_is_exclusive(v_a_64_);
if (v_isSharedCheck_132_ == 0)
{
v___x_76_ = v_a_64_;
v_isShared_77_ = v_isSharedCheck_132_;
goto v_resetjp_75_;
}
else
{
lean_inc(v_slotWait_73_);
lean_inc(v_slotPrio_72_);
lean_inc(v_buildTime_71_);
lean_inc(v_trace_70_);
lean_inc(v_log_66_);
lean_dec(v_a_64_);
v___x_76_ = lean_box(0);
v_isShared_77_ = v_isSharedCheck_132_;
goto v_resetjp_75_;
}
v_resetjp_75_:
{
lean_object* v___y_79_; lean_object* v___y_80_; uint64_t v___y_81_; lean_object* v_caption_99_; lean_object* v_inputs_100_; uint8_t v_mixed_101_; lean_object* v_fileHash_x3f_102_; uint64_t v_hash_103_; lean_object* v_mtime_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_130_; 
v_caption_99_ = lean_ctor_get(v_trace_70_, 0);
v_inputs_100_ = lean_ctor_get(v_trace_70_, 1);
v_mixed_101_ = lean_ctor_get_uint8(v_trace_70_, sizeof(void*)*5 + 8);
v_fileHash_x3f_102_ = lean_ctor_get(v_trace_70_, 3);
v_hash_103_ = lean_ctor_get_uint64(v_trace_70_, sizeof(void*)*5);
v_mtime_104_ = lean_ctor_get(v_trace_70_, 4);
v_isSharedCheck_130_ = !lean_is_exclusive(v_trace_70_);
if (v_isSharedCheck_130_ == 0)
{
lean_object* v_unused_131_; 
v_unused_131_ = lean_ctor_get(v_trace_70_, 2);
lean_dec(v_unused_131_);
v___x_106_ = v_trace_70_;
v_isShared_107_ = v_isSharedCheck_130_;
goto v_resetjp_105_;
}
else
{
lean_inc(v_mtime_104_);
lean_inc(v_fileHash_x3f_102_);
lean_inc(v_inputs_100_);
lean_inc(v_caption_99_);
lean_dec(v_trace_70_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_130_;
goto v_resetjp_105_;
}
v___jp_78_:
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_96_; 
v___x_82_ = ((lean_object*)(l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__0));
v___x_83_ = ((lean_object*)(l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__1));
v___x_84_ = lean_array_to_list(v___y_80_);
v___x_85_ = l_List_toString___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__0(v___x_84_);
lean_dec(v___x_84_);
v___x_86_ = lean_string_append(v___x_83_, v___x_85_);
lean_dec_ref(v___x_85_);
v___x_87_ = lean_string_append(v___x_82_, v___x_86_);
lean_dec_ref(v___x_86_);
v___x_88_ = ((lean_object*)(l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__2));
v___x_89_ = lean_box(0);
v___x_90_ = 0;
v___x_91_ = lean_obj_once(&l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__4, &l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__4_once, _init_l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___closed__4);
v___x_92_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_92_, 0, v___x_87_);
lean_ctor_set(v___x_92_, 1, v___x_88_);
lean_ctor_set(v___x_92_, 2, v___x_89_);
lean_ctor_set(v___x_92_, 3, v___x_89_);
lean_ctor_set(v___x_92_, 4, v___x_91_);
lean_ctor_set_uint8(v___x_92_, sizeof(void*)*5 + 8, v___x_90_);
lean_ctor_set_uint64(v___x_92_, sizeof(void*)*5, v___y_81_);
v___x_93_ = lean_box(0);
v___x_94_ = l_Lake_BuildTrace_mix(v___y_79_, v___x_92_);
if (v_isShared_77_ == 0)
{
lean_ctor_set(v___x_76_, 1, v___x_94_);
v___x_96_ = v___x_76_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_log_66_);
lean_ctor_set(v_reuseFailAlloc_98_, 1, v___x_94_);
lean_ctor_set(v_reuseFailAlloc_98_, 2, v_buildTime_71_);
lean_ctor_set(v_reuseFailAlloc_98_, 3, v_slotPrio_72_);
lean_ctor_set(v_reuseFailAlloc_98_, 4, v_slotWait_73_);
lean_ctor_set_uint8(v_reuseFailAlloc_98_, sizeof(void*)*5, v_action_67_);
lean_ctor_set_uint8(v_reuseFailAlloc_98_, sizeof(void*)*5 + 1, v_wantsRebuild_68_);
lean_ctor_set_uint8(v_reuseFailAlloc_98_, sizeof(void*)*5 + 2, v_canceled_69_);
lean_ctor_set_uint8(v_reuseFailAlloc_98_, sizeof(void*)*5 + 3, v_built_74_);
v___x_96_ = v_reuseFailAlloc_98_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; 
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_93_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
return v___x_97_;
}
}
v_resetjp_105_:
{
lean_object* v___y_109_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_123_ = lean_array_get_size(v_inputs_100_);
v___x_124_ = lean_unsigned_to_nat(1u);
v___x_125_ = lean_nat_sub(v___x_123_, v___x_124_);
v___x_126_ = lean_nat_dec_lt(v___x_125_, v___x_123_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; 
lean_dec(v___x_125_);
v___x_127_ = lean_box(0);
v___y_109_ = v___x_127_;
goto v___jp_108_;
}
else
{
lean_object* v___x_128_; lean_object* v_stagedInput_x3f_129_; 
v___x_128_ = lean_array_fget_borrowed(v_inputs_100_, v___x_125_);
lean_dec(v___x_125_);
v_stagedInput_x3f_129_ = lean_ctor_get(v___x_128_, 2);
lean_inc(v_stagedInput_x3f_129_);
v___y_109_ = v_stagedInput_x3f_129_;
goto v___jp_108_;
}
v___jp_108_:
{
lean_object* v___x_111_; 
if (v_isShared_107_ == 0)
{
lean_ctor_set(v___x_106_, 2, v___y_109_);
v___x_111_ = v___x_106_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_caption_99_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_inputs_100_);
lean_ctor_set(v_reuseFailAlloc_122_, 2, v___y_109_);
lean_ctor_set(v_reuseFailAlloc_122_, 3, v_fileHash_x3f_102_);
lean_ctor_set(v_reuseFailAlloc_122_, 4, v_mtime_104_);
lean_ctor_set_uint8(v_reuseFailAlloc_122_, sizeof(void*)*5 + 8, v_mixed_101_);
lean_ctor_set_uint64(v_reuseFailAlloc_122_, sizeof(void*)*5, v_hash_103_);
v___x_111_ = v_reuseFailAlloc_122_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint64_t v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_112_ = lean_unsigned_to_nat(1u);
v___x_113_ = lean_mk_empty_array_with_capacity(v___x_112_);
v___x_114_ = lean_array_push(v___x_113_, v_path_63_);
v___x_115_ = l_Lake_Hash_nil;
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = lean_array_get_size(v___x_114_);
v___x_118_ = lean_nat_dec_lt(v___x_116_, v___x_117_);
if (v___x_118_ == 0)
{
v___y_79_ = v___x_111_;
v___y_80_ = v___x_114_;
v___y_81_ = v___x_115_;
goto v___jp_78_;
}
else
{
size_t v___x_119_; size_t v___x_120_; uint64_t v___x_121_; 
v___x_119_ = ((size_t)0ULL);
v___x_120_ = lean_usize_of_nat(v___x_117_);
v___x_121_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_InputFile_0__Lake_addInputPathTrace_spec__1(v___x_114_, v___x_119_, v___x_120_, v___x_115_);
v___y_79_ = v___x_111_;
v___y_80_ = v___x_114_;
v___y_81_ = v___x_121_;
goto v___jp_78_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg___boxed(lean_object* v_path_133_, lean_object* v_a_134_, lean_object* v_a_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg(v_path_133_, v_a_134_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace(lean_object* v_path_137_, lean_object* v_a_138_, lean_object* v_a_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v_a_143_){
_start:
{
lean_object* v___x_145_; 
v___x_145_ = l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg(v_path_137_, v_a_143_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___boxed(lean_object* v_path_146_, lean_object* v_a_147_, lean_object* v_a_148_, lean_object* v_a_149_, lean_object* v_a_150_, lean_object* v_a_151_, lean_object* v_a_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace(v_path_146_, v_a_147_, v_a_148_, v_a_149_, v_a_150_, v_a_151_, v_a_152_);
lean_dec_ref(v_a_151_);
lean_dec(v_a_150_);
lean_dec(v_a_149_);
lean_dec(v_a_148_);
lean_dec_ref(v_a_147_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0(lean_object* v_file_158_, lean_object* v_as_159_, size_t v_sz_160_, size_t v_i_161_, lean_object* v_b_162_){
_start:
{
uint8_t v___x_163_; 
v___x_163_ = lean_usize_dec_lt(v_i_161_, v_sz_160_);
if (v___x_163_ == 0)
{
lean_inc_ref(v_b_162_);
return v_b_162_;
}
else
{
lean_object* v___x_164_; lean_object* v_a_165_; lean_object* v___x_166_; 
v___x_164_ = lean_box(0);
v_a_165_ = lean_array_uget_borrowed(v_as_159_, v_i_161_);
v___x_166_ = l_Lake_BuildTrace_ownHash_x3f(v_a_165_, v_file_158_);
if (lean_obj_tag(v___x_166_) == 1)
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_167_, 0, v___x_166_);
v___x_168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_168_, 0, v___x_167_);
lean_ctor_set(v___x_168_, 1, v___x_164_);
return v___x_168_;
}
else
{
lean_object* v___x_169_; size_t v___x_170_; size_t v___x_171_; 
lean_dec(v___x_166_);
v___x_169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___closed__0));
v___x_170_ = ((size_t)1ULL);
v___x_171_ = lean_usize_add(v_i_161_, v___x_170_);
v_i_161_ = v___x_171_;
v_b_162_ = v___x_169_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___boxed(lean_object* v_file_173_, lean_object* v_as_174_, lean_object* v_sz_175_, lean_object* v_i_176_, lean_object* v_b_177_){
_start:
{
size_t v_sz_boxed_178_; size_t v_i_boxed_179_; lean_object* v_res_180_; 
v_sz_boxed_178_ = lean_unbox_usize(v_sz_175_);
lean_dec(v_sz_175_);
v_i_boxed_179_ = lean_unbox_usize(v_i_176_);
lean_dec(v_i_176_);
v_res_180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0(v_file_173_, v_as_174_, v_sz_boxed_178_, v_i_boxed_179_, v_b_177_);
lean_dec_ref(v_b_177_);
lean_dec_ref(v_as_174_);
lean_dec_ref(v_file_173_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__0(lean_object* v_path_181_, lean_object* v_file_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_, lean_object* v___y_187_, lean_object* v___y_188_){
_start:
{
lean_object* v___y_191_; lean_object* v_trace_232_; lean_object* v_inputs_233_; lean_object* v___x_234_; lean_object* v___x_235_; size_t v_sz_236_; size_t v___x_237_; lean_object* v___x_238_; lean_object* v_fst_239_; 
v_trace_232_ = lean_ctor_get(v___y_188_, 1);
v_inputs_233_ = lean_ctor_get(v_trace_232_, 1);
v___x_234_ = lean_box(0);
v___x_235_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0___closed__0));
v_sz_236_ = lean_array_size(v_inputs_233_);
v___x_237_ = ((size_t)0ULL);
v___x_238_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_InputFile_0__Lake_InputFile_recFetch_spec__0(v_file_182_, v_inputs_233_, v_sz_236_, v___x_237_, v___x_235_);
v_fst_239_ = lean_ctor_get(v___x_238_, 0);
lean_inc(v_fst_239_);
lean_dec_ref(v___x_238_);
if (lean_obj_tag(v_fst_239_) == 0)
{
v___y_191_ = v___x_234_;
goto v___jp_190_;
}
else
{
lean_object* v_val_240_; 
v_val_240_ = lean_ctor_get(v_fst_239_, 0);
lean_inc(v_val_240_);
lean_dec_ref_known(v_fst_239_, 1);
v___y_191_ = v_val_240_;
goto v___jp_190_;
}
v___jp_190_:
{
lean_object* v___x_192_; lean_object* v_a_193_; lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_230_; 
v___x_192_ = l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg(v_path_181_, v___y_188_);
v_a_193_ = lean_ctor_get(v___x_192_, 1);
v_isSharedCheck_230_ = !lean_is_exclusive(v___x_192_);
if (v_isSharedCheck_230_ == 0)
{
lean_object* v_unused_231_; 
v_unused_231_ = lean_ctor_get(v___x_192_, 0);
lean_dec(v_unused_231_);
v___x_195_ = v___x_192_;
v_isShared_196_ = v_isSharedCheck_230_;
goto v_resetjp_194_;
}
else
{
lean_inc(v_a_193_);
lean_dec(v___x_192_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_230_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v_trace_197_; lean_object* v_log_198_; uint8_t v_action_199_; uint8_t v_wantsRebuild_200_; uint8_t v_canceled_201_; lean_object* v_buildTime_202_; lean_object* v_slotPrio_203_; lean_object* v_slotWait_204_; uint8_t v_built_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_229_; 
v_trace_197_ = lean_ctor_get(v_a_193_, 1);
v_log_198_ = lean_ctor_get(v_a_193_, 0);
v_action_199_ = lean_ctor_get_uint8(v_a_193_, sizeof(void*)*5);
v_wantsRebuild_200_ = lean_ctor_get_uint8(v_a_193_, sizeof(void*)*5 + 1);
v_canceled_201_ = lean_ctor_get_uint8(v_a_193_, sizeof(void*)*5 + 2);
v_buildTime_202_ = lean_ctor_get(v_a_193_, 2);
v_slotPrio_203_ = lean_ctor_get(v_a_193_, 3);
v_slotWait_204_ = lean_ctor_get(v_a_193_, 4);
v_built_205_ = lean_ctor_get_uint8(v_a_193_, sizeof(void*)*5 + 3);
v_isSharedCheck_229_ = !lean_is_exclusive(v_a_193_);
if (v_isSharedCheck_229_ == 0)
{
v___x_207_ = v_a_193_;
v_isShared_208_ = v_isSharedCheck_229_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_slotWait_204_);
lean_inc(v_slotPrio_203_);
lean_inc(v_buildTime_202_);
lean_inc(v_trace_197_);
lean_inc(v_log_198_);
lean_dec(v_a_193_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_229_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v_inputs_209_; lean_object* v_stagedInput_x3f_210_; uint8_t v_mixed_211_; uint64_t v_hash_212_; lean_object* v_mtime_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_226_; 
v_inputs_209_ = lean_ctor_get(v_trace_197_, 1);
v_stagedInput_x3f_210_ = lean_ctor_get(v_trace_197_, 2);
v_mixed_211_ = lean_ctor_get_uint8(v_trace_197_, sizeof(void*)*5 + 8);
v_hash_212_ = lean_ctor_get_uint64(v_trace_197_, sizeof(void*)*5);
v_mtime_213_ = lean_ctor_get(v_trace_197_, 4);
v_isSharedCheck_226_ = !lean_is_exclusive(v_trace_197_);
if (v_isSharedCheck_226_ == 0)
{
lean_object* v_unused_227_; lean_object* v_unused_228_; 
v_unused_227_ = lean_ctor_get(v_trace_197_, 3);
lean_dec(v_unused_227_);
v_unused_228_ = lean_ctor_get(v_trace_197_, 0);
lean_dec(v_unused_228_);
v___x_215_ = v_trace_197_;
v_isShared_216_ = v_isSharedCheck_226_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_mtime_213_);
lean_inc(v_stagedInput_x3f_210_);
lean_inc(v_inputs_209_);
lean_dec(v_trace_197_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_226_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v___x_218_; 
lean_inc_ref(v_file_182_);
if (v_isShared_216_ == 0)
{
lean_ctor_set(v___x_215_, 3, v___y_191_);
lean_ctor_set(v___x_215_, 0, v_file_182_);
v___x_218_ = v___x_215_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_file_182_);
lean_ctor_set(v_reuseFailAlloc_225_, 1, v_inputs_209_);
lean_ctor_set(v_reuseFailAlloc_225_, 2, v_stagedInput_x3f_210_);
lean_ctor_set(v_reuseFailAlloc_225_, 3, v___y_191_);
lean_ctor_set(v_reuseFailAlloc_225_, 4, v_mtime_213_);
lean_ctor_set_uint8(v_reuseFailAlloc_225_, sizeof(void*)*5 + 8, v_mixed_211_);
lean_ctor_set_uint64(v_reuseFailAlloc_225_, sizeof(void*)*5, v_hash_212_);
v___x_218_ = v_reuseFailAlloc_225_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
lean_object* v___x_220_; 
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v___x_218_);
v___x_220_ = v___x_207_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v_log_198_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v___x_218_);
lean_ctor_set(v_reuseFailAlloc_224_, 2, v_buildTime_202_);
lean_ctor_set(v_reuseFailAlloc_224_, 3, v_slotPrio_203_);
lean_ctor_set(v_reuseFailAlloc_224_, 4, v_slotWait_204_);
lean_ctor_set_uint8(v_reuseFailAlloc_224_, sizeof(void*)*5, v_action_199_);
lean_ctor_set_uint8(v_reuseFailAlloc_224_, sizeof(void*)*5 + 1, v_wantsRebuild_200_);
lean_ctor_set_uint8(v_reuseFailAlloc_224_, sizeof(void*)*5 + 2, v_canceled_201_);
lean_ctor_set_uint8(v_reuseFailAlloc_224_, sizeof(void*)*5 + 3, v_built_205_);
v___x_220_ = v_reuseFailAlloc_224_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
lean_object* v___x_222_; 
if (v_isShared_196_ == 0)
{
lean_ctor_set(v___x_195_, 1, v___x_220_);
lean_ctor_set(v___x_195_, 0, v_file_182_);
v___x_222_ = v___x_195_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_file_182_);
lean_ctor_set(v_reuseFailAlloc_223_, 1, v___x_220_);
v___x_222_ = v_reuseFailAlloc_223_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
return v___x_222_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__0___boxed(lean_object* v_path_241_, lean_object* v_file_242_, lean_object* v___y_243_, lean_object* v___y_244_, lean_object* v___y_245_, lean_object* v___y_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__0(v_path_241_, v_file_242_, v___y_243_, v___y_244_, v___y_245_, v___y_246_, v___y_247_, v___y_248_);
lean_dec_ref(v___y_247_);
lean_dec(v___y_246_);
lean_dec(v___y_245_);
lean_dec(v___y_244_);
lean_dec_ref(v___y_243_);
return v_res_250_;
}
}
static lean_object* _init_l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1(void){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; 
v___x_252_ = ((lean_object*)(l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__0));
v___x_253_ = l_Lake_BuildTrace_nil(v___x_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1(lean_object* v___x_254_, lean_object* v___f_255_, uint8_t v___x_256_, uint8_t v_text_257_, lean_object* v___x_258_, lean_object* v___y_259_, lean_object* v___y_260_, lean_object* v___y_261_, lean_object* v___y_262_, lean_object* v___y_263_, lean_object* v___y_264_){
_start:
{
lean_object* v___y_267_; 
if (v_text_257_ == 0)
{
lean_object* v___x_272_; 
lean_inc_ref(v___y_259_);
v___x_272_ = l_Lake_inputBinFile___redArg(v___x_258_, v___y_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_);
v___y_267_ = v___x_272_;
goto v___jp_266_;
}
else
{
lean_object* v___x_273_; 
lean_inc_ref(v___y_259_);
v___x_273_ = l_Lake_inputTextFile___redArg(v___x_258_, v___y_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_);
v___y_267_ = v___x_273_;
goto v___jp_266_;
}
v___jp_266_:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_268_ = lean_unsigned_to_nat(8u);
v___x_269_ = lean_obj_once(&l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1, &l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1_once, _init_l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1);
v___x_270_ = l_Lake_Job_mapM___redArg(v___x_254_, v___y_267_, v___f_255_, v___x_268_, v___x_256_, v___y_259_, v___y_260_, v___y_261_, v___y_262_, v___y_263_, v___x_269_);
v___x_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_271_, 0, v___x_270_);
lean_ctor_set(v___x_271_, 1, v___y_264_);
return v___x_271_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___boxed(lean_object* v___x_274_, lean_object* v___f_275_, lean_object* v___x_276_, lean_object* v_text_277_, lean_object* v___x_278_, lean_object* v___y_279_, lean_object* v___y_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_, lean_object* v___y_285_){
_start:
{
uint8_t v___x_6943__boxed_286_; uint8_t v_text_boxed_287_; lean_object* v_res_288_; 
v___x_6943__boxed_286_ = lean_unbox(v___x_276_);
v_text_boxed_287_ = lean_unbox(v_text_277_);
v_res_288_ = l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1(v___x_274_, v___f_275_, v___x_6943__boxed_286_, v_text_boxed_287_, v___x_278_, v___y_279_, v___y_280_, v___y_281_, v___y_282_, v___y_283_, v___y_284_);
lean_dec_ref(v___y_283_);
lean_dec(v___y_282_);
lean_dec(v___y_281_);
lean_dec(v___y_280_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch(lean_object* v_t_289_, lean_object* v_a_290_, lean_object* v_a_291_, lean_object* v_a_292_, lean_object* v_a_293_, lean_object* v_a_294_, lean_object* v_a_295_){
_start:
{
lean_object* v_pkg_297_; lean_object* v_config_298_; lean_object* v_name_299_; lean_object* v_dir_300_; lean_object* v_path_301_; uint8_t v_text_302_; lean_object* v___f_303_; lean_object* v___x_304_; uint8_t v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___f_310_; uint8_t v___x_311_; lean_object* v___x_312_; 
v_pkg_297_ = lean_ctor_get(v_t_289_, 0);
lean_inc_ref(v_pkg_297_);
v_config_298_ = lean_ctor_get(v_t_289_, 2);
lean_inc(v_config_298_);
v_name_299_ = lean_ctor_get(v_t_289_, 1);
lean_inc(v_name_299_);
lean_dec_ref(v_t_289_);
v_dir_300_ = lean_ctor_get(v_pkg_297_, 4);
lean_inc_ref(v_dir_300_);
lean_dec_ref(v_pkg_297_);
v_path_301_ = lean_ctor_get(v_config_298_, 0);
lean_inc_ref_n(v_path_301_, 2);
v_text_302_ = lean_ctor_get_uint8(v_config_298_, sizeof(void*)*1);
lean_dec(v_config_298_);
v___f_303_ = lean_alloc_closure((void*)(l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__0___boxed), 9, 1);
lean_closure_set(v___f_303_, 0, v_path_301_);
v___x_304_ = l_Lake_instDataKindFilePath;
v___x_305_ = 1;
v___x_306_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_299_, v___x_305_);
v___x_307_ = l_Lake_joinRelative(v_dir_300_, v_path_301_);
v___x_308_ = lean_box(v___x_305_);
v___x_309_ = lean_box(v_text_302_);
v___f_310_ = lean_alloc_closure((void*)(l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___boxed), 12, 5);
lean_closure_set(v___f_310_, 0, v___x_304_);
lean_closure_set(v___f_310_, 1, v___f_303_);
lean_closure_set(v___f_310_, 2, v___x_308_);
lean_closure_set(v___f_310_, 3, v___x_309_);
lean_closure_set(v___f_310_, 4, v___x_307_);
v___x_311_ = 0;
v___x_312_ = l_Lake_ensureJob___redArg(v___x_304_, v___f_310_, v_a_290_, v_a_291_, v_a_292_, v_a_293_, v_a_294_, v_a_295_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v_a_313_; lean_object* v_a_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_337_; 
v_a_313_ = lean_ctor_get(v___x_312_, 0);
v_a_314_ = lean_ctor_get(v___x_312_, 1);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_312_);
if (v_isSharedCheck_337_ == 0)
{
v___x_316_ = v___x_312_;
v_isShared_317_ = v_isSharedCheck_337_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_a_314_);
lean_inc(v_a_313_);
lean_dec(v___x_312_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_337_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v_task_318_; lean_object* v_kind_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_335_; 
v_task_318_ = lean_ctor_get(v_a_313_, 0);
v_kind_319_ = lean_ctor_get(v_a_313_, 1);
v_isSharedCheck_335_ = !lean_is_exclusive(v_a_313_);
if (v_isSharedCheck_335_ == 0)
{
lean_object* v_unused_336_; 
v_unused_336_ = lean_ctor_get(v_a_313_, 2);
lean_dec(v_unused_336_);
v___x_321_ = v_a_313_;
v_isShared_322_ = v_isSharedCheck_335_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_kind_319_);
lean_inc(v_task_318_);
lean_dec(v_a_313_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_335_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v_registeredJobs_323_; lean_object* v_job_325_; 
v_registeredJobs_323_ = lean_ctor_get(v_a_294_, 5);
if (v_isShared_322_ == 0)
{
lean_ctor_set(v___x_321_, 2, v___x_306_);
v_job_325_ = v___x_321_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_task_318_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v_kind_319_);
lean_ctor_set(v_reuseFailAlloc_334_, 2, v___x_306_);
v_job_325_ = v_reuseFailAlloc_334_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_332_; 
lean_ctor_set_uint8(v_job_325_, sizeof(void*)*3, v___x_311_);
v___x_326_ = lean_st_ref_take(v_registeredJobs_323_);
lean_inc_ref(v_job_325_);
v___x_327_ = l_Lake_Job_toOpaque___redArg(v_job_325_);
v___x_328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_328_, 0, v___x_327_);
lean_ctor_set(v___x_328_, 1, v___x_326_);
v___x_329_ = lean_st_ref_put(v_registeredJobs_323_, v___x_328_);
v___x_330_ = l_Lake_Job_renew___redArg(v_job_325_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 0, v___x_330_);
v___x_332_ = v___x_316_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v___x_330_);
lean_ctor_set(v_reuseFailAlloc_333_, 1, v_a_314_);
v___x_332_ = v_reuseFailAlloc_333_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
return v___x_332_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_306_);
return v___x_312_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___boxed(lean_object* v_t_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch(v_t_338_, v_a_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_, v_a_344_);
lean_dec_ref(v_a_343_);
lean_dec(v_a_342_);
lean_dec(v_a_341_);
lean_dec(v_a_340_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputFile_defaultFacetConfig_spec__0(uint8_t v_fmt_347_, lean_object* v_a_348_){
_start:
{
if (v_fmt_347_ == 0)
{
return v_a_348_;
}
else
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = l_Lake_mkRelPathString(v_a_348_);
v___x_350_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
v___x_351_ = l_Lean_Json_compress(v___x_350_);
return v___x_351_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputFile_defaultFacetConfig_spec__0___boxed(lean_object* v_fmt_352_, lean_object* v_a_353_){
_start:
{
uint8_t v_fmt_boxed_354_; lean_object* v_res_355_; 
v_fmt_boxed_354_ = lean_unbox(v_fmt_352_);
v_res_355_ = l_Lake_formatQuery___at___00Lake_InputFile_defaultFacetConfig_spec__0(v_fmt_boxed_354_, v_a_353_);
return v_res_355_;
}
}
static lean_object* _init_l_Lake_InputFile_defaultFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_358_; uint8_t v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; 
v___f_358_ = ((lean_object*)(l_Lake_InputFile_defaultFacetConfig___closed__0));
v___x_359_ = 1;
v___x_360_ = l_Lake_instDataKindFilePath;
v___x_361_ = ((lean_object*)(l_Lake_InputFile_defaultFacetConfig___closed__1));
v___x_362_ = l_Lake_InputFile_keyword;
v___x_363_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_363_, 0, v___x_362_);
lean_ctor_set(v___x_363_, 1, v___x_361_);
lean_ctor_set(v___x_363_, 2, v___x_360_);
lean_ctor_set(v___x_363_, 3, v___f_358_);
lean_ctor_set_uint8(v___x_363_, sizeof(void*)*4, v___x_359_);
lean_ctor_set_uint8(v___x_363_, sizeof(void*)*4 + 1, v___x_359_);
return v___x_363_;
}
}
static lean_object* _init_l_Lake_InputFile_defaultFacetConfig(void){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = lean_obj_once(&l_Lake_InputFile_defaultFacetConfig___closed__2, &l_Lake_InputFile_defaultFacetConfig___closed__2_once, _init_l_Lake_InputFile_defaultFacetConfig___closed__2);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(lean_object* v_k_365_, lean_object* v_v_366_, lean_object* v_t_367_){
_start:
{
if (lean_obj_tag(v_t_367_) == 0)
{
lean_object* v_size_368_; lean_object* v_k_369_; lean_object* v_v_370_; lean_object* v_l_371_; lean_object* v_r_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_652_; 
v_size_368_ = lean_ctor_get(v_t_367_, 0);
v_k_369_ = lean_ctor_get(v_t_367_, 1);
v_v_370_ = lean_ctor_get(v_t_367_, 2);
v_l_371_ = lean_ctor_get(v_t_367_, 3);
v_r_372_ = lean_ctor_get(v_t_367_, 4);
v_isSharedCheck_652_ = !lean_is_exclusive(v_t_367_);
if (v_isSharedCheck_652_ == 0)
{
v___x_374_ = v_t_367_;
v_isShared_375_ = v_isSharedCheck_652_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_r_372_);
lean_inc(v_l_371_);
lean_inc(v_v_370_);
lean_inc(v_k_369_);
lean_inc(v_size_368_);
lean_dec(v_t_367_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_652_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
uint8_t v___x_376_; 
v___x_376_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_365_, v_k_369_);
switch(v___x_376_)
{
case 0:
{
lean_object* v_impl_377_; lean_object* v___x_378_; 
lean_dec(v_size_368_);
v_impl_377_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(v_k_365_, v_v_366_, v_l_371_);
v___x_378_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_372_) == 0)
{
lean_object* v_size_379_; lean_object* v_size_380_; lean_object* v_k_381_; lean_object* v_v_382_; lean_object* v_l_383_; lean_object* v_r_384_; lean_object* v___x_385_; lean_object* v___x_386_; uint8_t v___x_387_; 
v_size_379_ = lean_ctor_get(v_r_372_, 0);
v_size_380_ = lean_ctor_get(v_impl_377_, 0);
v_k_381_ = lean_ctor_get(v_impl_377_, 1);
v_v_382_ = lean_ctor_get(v_impl_377_, 2);
v_l_383_ = lean_ctor_get(v_impl_377_, 3);
v_r_384_ = lean_ctor_get(v_impl_377_, 4);
lean_inc(v_r_384_);
v___x_385_ = lean_unsigned_to_nat(3u);
v___x_386_ = lean_nat_mul(v___x_385_, v_size_379_);
v___x_387_ = lean_nat_dec_lt(v___x_386_, v_size_380_);
lean_dec(v___x_386_);
if (v___x_387_ == 0)
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_391_; 
lean_dec(v_r_384_);
v___x_388_ = lean_nat_add(v___x_378_, v_size_380_);
v___x_389_ = lean_nat_add(v___x_388_, v_size_379_);
lean_dec(v___x_388_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 3, v_impl_377_);
lean_ctor_set(v___x_374_, 0, v___x_389_);
v___x_391_ = v___x_374_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___x_389_);
lean_ctor_set(v_reuseFailAlloc_392_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_392_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_392_, 3, v_impl_377_);
lean_ctor_set(v_reuseFailAlloc_392_, 4, v_r_372_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
else
{
lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_458_; 
lean_inc(v_l_383_);
lean_inc(v_v_382_);
lean_inc(v_k_381_);
lean_inc(v_size_380_);
v_isSharedCheck_458_ = !lean_is_exclusive(v_impl_377_);
if (v_isSharedCheck_458_ == 0)
{
lean_object* v_unused_459_; lean_object* v_unused_460_; lean_object* v_unused_461_; lean_object* v_unused_462_; lean_object* v_unused_463_; 
v_unused_459_ = lean_ctor_get(v_impl_377_, 4);
lean_dec(v_unused_459_);
v_unused_460_ = lean_ctor_get(v_impl_377_, 3);
lean_dec(v_unused_460_);
v_unused_461_ = lean_ctor_get(v_impl_377_, 2);
lean_dec(v_unused_461_);
v_unused_462_ = lean_ctor_get(v_impl_377_, 1);
lean_dec(v_unused_462_);
v_unused_463_ = lean_ctor_get(v_impl_377_, 0);
lean_dec(v_unused_463_);
v___x_394_ = v_impl_377_;
v_isShared_395_ = v_isSharedCheck_458_;
goto v_resetjp_393_;
}
else
{
lean_dec(v_impl_377_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_458_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v_size_396_; lean_object* v_size_397_; lean_object* v_k_398_; lean_object* v_v_399_; lean_object* v_l_400_; lean_object* v_r_401_; lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; 
v_size_396_ = lean_ctor_get(v_l_383_, 0);
v_size_397_ = lean_ctor_get(v_r_384_, 0);
v_k_398_ = lean_ctor_get(v_r_384_, 1);
v_v_399_ = lean_ctor_get(v_r_384_, 2);
v_l_400_ = lean_ctor_get(v_r_384_, 3);
v_r_401_ = lean_ctor_get(v_r_384_, 4);
v___x_402_ = lean_unsigned_to_nat(2u);
v___x_403_ = lean_nat_mul(v___x_402_, v_size_396_);
v___x_404_ = lean_nat_dec_lt(v_size_397_, v___x_403_);
lean_dec(v___x_403_);
if (v___x_404_ == 0)
{
lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_433_; 
lean_inc(v_r_401_);
lean_inc(v_l_400_);
lean_inc(v_v_399_);
lean_inc(v_k_398_);
v_isSharedCheck_433_ = !lean_is_exclusive(v_r_384_);
if (v_isSharedCheck_433_ == 0)
{
lean_object* v_unused_434_; lean_object* v_unused_435_; lean_object* v_unused_436_; lean_object* v_unused_437_; lean_object* v_unused_438_; 
v_unused_434_ = lean_ctor_get(v_r_384_, 4);
lean_dec(v_unused_434_);
v_unused_435_ = lean_ctor_get(v_r_384_, 3);
lean_dec(v_unused_435_);
v_unused_436_ = lean_ctor_get(v_r_384_, 2);
lean_dec(v_unused_436_);
v_unused_437_ = lean_ctor_get(v_r_384_, 1);
lean_dec(v_unused_437_);
v_unused_438_ = lean_ctor_get(v_r_384_, 0);
lean_dec(v_unused_438_);
v___x_406_ = v_r_384_;
v_isShared_407_ = v_isSharedCheck_433_;
goto v_resetjp_405_;
}
else
{
lean_dec(v_r_384_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_433_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___y_411_; lean_object* v___y_412_; lean_object* v___y_413_; lean_object* v___x_421_; lean_object* v___y_423_; 
v___x_408_ = lean_nat_add(v___x_378_, v_size_380_);
lean_dec(v_size_380_);
v___x_409_ = lean_nat_add(v___x_408_, v_size_379_);
lean_dec(v___x_408_);
v___x_421_ = lean_nat_add(v___x_378_, v_size_396_);
if (lean_obj_tag(v_l_400_) == 0)
{
lean_object* v_size_431_; 
v_size_431_ = lean_ctor_get(v_l_400_, 0);
lean_inc(v_size_431_);
v___y_423_ = v_size_431_;
goto v___jp_422_;
}
else
{
lean_object* v___x_432_; 
v___x_432_ = lean_unsigned_to_nat(0u);
v___y_423_ = v___x_432_;
goto v___jp_422_;
}
v___jp_410_:
{
lean_object* v___x_414_; lean_object* v___x_416_; 
v___x_414_ = lean_nat_add(v___y_412_, v___y_413_);
lean_dec(v___y_413_);
lean_dec(v___y_412_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 4, v_r_372_);
lean_ctor_set(v___x_406_, 3, v_r_401_);
lean_ctor_set(v___x_406_, 2, v_v_370_);
lean_ctor_set(v___x_406_, 1, v_k_369_);
lean_ctor_set(v___x_406_, 0, v___x_414_);
v___x_416_ = v___x_406_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v___x_414_);
lean_ctor_set(v_reuseFailAlloc_420_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_420_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_420_, 3, v_r_401_);
lean_ctor_set(v_reuseFailAlloc_420_, 4, v_r_372_);
v___x_416_ = v_reuseFailAlloc_420_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_418_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v___x_416_);
lean_ctor_set(v___x_394_, 3, v___y_411_);
lean_ctor_set(v___x_394_, 2, v_v_399_);
lean_ctor_set(v___x_394_, 1, v_k_398_);
lean_ctor_set(v___x_394_, 0, v___x_409_);
v___x_418_ = v___x_394_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v___x_409_);
lean_ctor_set(v_reuseFailAlloc_419_, 1, v_k_398_);
lean_ctor_set(v_reuseFailAlloc_419_, 2, v_v_399_);
lean_ctor_set(v_reuseFailAlloc_419_, 3, v___y_411_);
lean_ctor_set(v_reuseFailAlloc_419_, 4, v___x_416_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
return v___x_418_;
}
}
}
v___jp_422_:
{
lean_object* v___x_424_; lean_object* v___x_426_; 
v___x_424_ = lean_nat_add(v___x_421_, v___y_423_);
lean_dec(v___y_423_);
lean_dec(v___x_421_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v_l_400_);
lean_ctor_set(v___x_374_, 3, v_l_383_);
lean_ctor_set(v___x_374_, 2, v_v_382_);
lean_ctor_set(v___x_374_, 1, v_k_381_);
lean_ctor_set(v___x_374_, 0, v___x_424_);
v___x_426_ = v___x_374_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v___x_424_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_k_381_);
lean_ctor_set(v_reuseFailAlloc_430_, 2, v_v_382_);
lean_ctor_set(v_reuseFailAlloc_430_, 3, v_l_383_);
lean_ctor_set(v_reuseFailAlloc_430_, 4, v_l_400_);
v___x_426_ = v_reuseFailAlloc_430_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
lean_object* v___x_427_; 
v___x_427_ = lean_nat_add(v___x_378_, v_size_379_);
if (lean_obj_tag(v_r_401_) == 0)
{
lean_object* v_size_428_; 
v_size_428_ = lean_ctor_get(v_r_401_, 0);
lean_inc(v_size_428_);
v___y_411_ = v___x_426_;
v___y_412_ = v___x_427_;
v___y_413_ = v_size_428_;
goto v___jp_410_;
}
else
{
lean_object* v___x_429_; 
v___x_429_ = lean_unsigned_to_nat(0u);
v___y_411_ = v___x_426_;
v___y_412_ = v___x_427_;
v___y_413_ = v___x_429_;
goto v___jp_410_;
}
}
}
}
}
else
{
lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_444_; 
lean_del_object(v___x_374_);
v___x_439_ = lean_nat_add(v___x_378_, v_size_380_);
lean_dec(v_size_380_);
v___x_440_ = lean_nat_add(v___x_439_, v_size_379_);
lean_dec(v___x_439_);
v___x_441_ = lean_nat_add(v___x_378_, v_size_379_);
v___x_442_ = lean_nat_add(v___x_441_, v_size_397_);
lean_dec(v___x_441_);
lean_inc_ref(v_r_372_);
if (v_isShared_395_ == 0)
{
lean_ctor_set(v___x_394_, 4, v_r_372_);
lean_ctor_set(v___x_394_, 3, v_r_384_);
lean_ctor_set(v___x_394_, 2, v_v_370_);
lean_ctor_set(v___x_394_, 1, v_k_369_);
lean_ctor_set(v___x_394_, 0, v___x_442_);
v___x_444_ = v___x_394_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v___x_442_);
lean_ctor_set(v_reuseFailAlloc_457_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_457_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_457_, 3, v_r_384_);
lean_ctor_set(v_reuseFailAlloc_457_, 4, v_r_372_);
v___x_444_ = v_reuseFailAlloc_457_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_451_; 
v_isSharedCheck_451_ = !lean_is_exclusive(v_r_372_);
if (v_isSharedCheck_451_ == 0)
{
lean_object* v_unused_452_; lean_object* v_unused_453_; lean_object* v_unused_454_; lean_object* v_unused_455_; lean_object* v_unused_456_; 
v_unused_452_ = lean_ctor_get(v_r_372_, 4);
lean_dec(v_unused_452_);
v_unused_453_ = lean_ctor_get(v_r_372_, 3);
lean_dec(v_unused_453_);
v_unused_454_ = lean_ctor_get(v_r_372_, 2);
lean_dec(v_unused_454_);
v_unused_455_ = lean_ctor_get(v_r_372_, 1);
lean_dec(v_unused_455_);
v_unused_456_ = lean_ctor_get(v_r_372_, 0);
lean_dec(v_unused_456_);
v___x_446_ = v_r_372_;
v_isShared_447_ = v_isSharedCheck_451_;
goto v_resetjp_445_;
}
else
{
lean_dec(v_r_372_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_451_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v___x_449_; 
if (v_isShared_447_ == 0)
{
lean_ctor_set(v___x_446_, 4, v___x_444_);
lean_ctor_set(v___x_446_, 3, v_l_383_);
lean_ctor_set(v___x_446_, 2, v_v_382_);
lean_ctor_set(v___x_446_, 1, v_k_381_);
lean_ctor_set(v___x_446_, 0, v___x_440_);
v___x_449_ = v___x_446_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_450_; 
v_reuseFailAlloc_450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_450_, 0, v___x_440_);
lean_ctor_set(v_reuseFailAlloc_450_, 1, v_k_381_);
lean_ctor_set(v_reuseFailAlloc_450_, 2, v_v_382_);
lean_ctor_set(v_reuseFailAlloc_450_, 3, v_l_383_);
lean_ctor_set(v_reuseFailAlloc_450_, 4, v___x_444_);
v___x_449_ = v_reuseFailAlloc_450_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
return v___x_449_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_464_; 
v_l_464_ = lean_ctor_get(v_impl_377_, 3);
if (lean_obj_tag(v_l_464_) == 0)
{
lean_object* v_r_465_; lean_object* v_k_466_; lean_object* v_v_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_478_; 
lean_inc_ref(v_l_464_);
v_r_465_ = lean_ctor_get(v_impl_377_, 4);
v_k_466_ = lean_ctor_get(v_impl_377_, 1);
v_v_467_ = lean_ctor_get(v_impl_377_, 2);
v_isSharedCheck_478_ = !lean_is_exclusive(v_impl_377_);
if (v_isSharedCheck_478_ == 0)
{
lean_object* v_unused_479_; lean_object* v_unused_480_; 
v_unused_479_ = lean_ctor_get(v_impl_377_, 3);
lean_dec(v_unused_479_);
v_unused_480_ = lean_ctor_get(v_impl_377_, 0);
lean_dec(v_unused_480_);
v___x_469_ = v_impl_377_;
v_isShared_470_ = v_isSharedCheck_478_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_r_465_);
lean_inc(v_v_467_);
lean_inc(v_k_466_);
lean_dec(v_impl_377_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_478_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_471_; lean_object* v___x_473_; 
v___x_471_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_465_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 3, v_r_465_);
lean_ctor_set(v___x_469_, 2, v_v_370_);
lean_ctor_set(v___x_469_, 1, v_k_369_);
lean_ctor_set(v___x_469_, 0, v___x_378_);
v___x_473_ = v___x_469_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_378_);
lean_ctor_set(v_reuseFailAlloc_477_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_477_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_477_, 3, v_r_465_);
lean_ctor_set(v_reuseFailAlloc_477_, 4, v_r_465_);
v___x_473_ = v_reuseFailAlloc_477_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
lean_object* v___x_475_; 
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v___x_473_);
lean_ctor_set(v___x_374_, 3, v_l_464_);
lean_ctor_set(v___x_374_, 2, v_v_467_);
lean_ctor_set(v___x_374_, 1, v_k_466_);
lean_ctor_set(v___x_374_, 0, v___x_471_);
v___x_475_ = v___x_374_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v___x_471_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v_k_466_);
lean_ctor_set(v_reuseFailAlloc_476_, 2, v_v_467_);
lean_ctor_set(v_reuseFailAlloc_476_, 3, v_l_464_);
lean_ctor_set(v_reuseFailAlloc_476_, 4, v___x_473_);
v___x_475_ = v_reuseFailAlloc_476_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
return v___x_475_;
}
}
}
}
else
{
lean_object* v_r_481_; 
v_r_481_ = lean_ctor_get(v_impl_377_, 4);
lean_inc(v_r_481_);
if (lean_obj_tag(v_r_481_) == 0)
{
lean_object* v_k_482_; lean_object* v_v_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_506_; 
lean_inc(v_l_464_);
v_k_482_ = lean_ctor_get(v_impl_377_, 1);
v_v_483_ = lean_ctor_get(v_impl_377_, 2);
v_isSharedCheck_506_ = !lean_is_exclusive(v_impl_377_);
if (v_isSharedCheck_506_ == 0)
{
lean_object* v_unused_507_; lean_object* v_unused_508_; lean_object* v_unused_509_; 
v_unused_507_ = lean_ctor_get(v_impl_377_, 4);
lean_dec(v_unused_507_);
v_unused_508_ = lean_ctor_get(v_impl_377_, 3);
lean_dec(v_unused_508_);
v_unused_509_ = lean_ctor_get(v_impl_377_, 0);
lean_dec(v_unused_509_);
v___x_485_ = v_impl_377_;
v_isShared_486_ = v_isSharedCheck_506_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_v_483_);
lean_inc(v_k_482_);
lean_dec(v_impl_377_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_506_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v_k_487_; lean_object* v_v_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_502_; 
v_k_487_ = lean_ctor_get(v_r_481_, 1);
v_v_488_ = lean_ctor_get(v_r_481_, 2);
v_isSharedCheck_502_ = !lean_is_exclusive(v_r_481_);
if (v_isSharedCheck_502_ == 0)
{
lean_object* v_unused_503_; lean_object* v_unused_504_; lean_object* v_unused_505_; 
v_unused_503_ = lean_ctor_get(v_r_481_, 4);
lean_dec(v_unused_503_);
v_unused_504_ = lean_ctor_get(v_r_481_, 3);
lean_dec(v_unused_504_);
v_unused_505_ = lean_ctor_get(v_r_481_, 0);
lean_dec(v_unused_505_);
v___x_490_ = v_r_481_;
v_isShared_491_ = v_isSharedCheck_502_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_v_488_);
lean_inc(v_k_487_);
lean_dec(v_r_481_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_502_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v___x_492_; lean_object* v___x_494_; 
v___x_492_ = lean_unsigned_to_nat(3u);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 4, v_l_464_);
lean_ctor_set(v___x_490_, 3, v_l_464_);
lean_ctor_set(v___x_490_, 2, v_v_483_);
lean_ctor_set(v___x_490_, 1, v_k_482_);
lean_ctor_set(v___x_490_, 0, v___x_378_);
v___x_494_ = v___x_490_;
goto v_reusejp_493_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v___x_378_);
lean_ctor_set(v_reuseFailAlloc_501_, 1, v_k_482_);
lean_ctor_set(v_reuseFailAlloc_501_, 2, v_v_483_);
lean_ctor_set(v_reuseFailAlloc_501_, 3, v_l_464_);
lean_ctor_set(v_reuseFailAlloc_501_, 4, v_l_464_);
v___x_494_ = v_reuseFailAlloc_501_;
goto v_reusejp_493_;
}
v_reusejp_493_:
{
lean_object* v___x_496_; 
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 4, v_l_464_);
lean_ctor_set(v___x_485_, 2, v_v_370_);
lean_ctor_set(v___x_485_, 1, v_k_369_);
lean_ctor_set(v___x_485_, 0, v___x_378_);
v___x_496_ = v___x_485_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_378_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_500_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_500_, 3, v_l_464_);
lean_ctor_set(v_reuseFailAlloc_500_, 4, v_l_464_);
v___x_496_ = v_reuseFailAlloc_500_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
lean_object* v___x_498_; 
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v___x_496_);
lean_ctor_set(v___x_374_, 3, v___x_494_);
lean_ctor_set(v___x_374_, 2, v_v_488_);
lean_ctor_set(v___x_374_, 1, v_k_487_);
lean_ctor_set(v___x_374_, 0, v___x_492_);
v___x_498_ = v___x_374_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v___x_492_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_k_487_);
lean_ctor_set(v_reuseFailAlloc_499_, 2, v_v_488_);
lean_ctor_set(v_reuseFailAlloc_499_, 3, v___x_494_);
lean_ctor_set(v_reuseFailAlloc_499_, 4, v___x_496_);
v___x_498_ = v_reuseFailAlloc_499_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
return v___x_498_;
}
}
}
}
}
}
else
{
lean_object* v___x_510_; lean_object* v___x_512_; 
v___x_510_ = lean_unsigned_to_nat(2u);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v_r_481_);
lean_ctor_set(v___x_374_, 3, v_impl_377_);
lean_ctor_set(v___x_374_, 0, v___x_510_);
v___x_512_ = v___x_374_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v___x_510_);
lean_ctor_set(v_reuseFailAlloc_513_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_513_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_513_, 3, v_impl_377_);
lean_ctor_set(v_reuseFailAlloc_513_, 4, v_r_481_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
return v___x_512_;
}
}
}
}
}
case 1:
{
lean_object* v___x_515_; 
lean_dec(v_v_370_);
lean_dec(v_k_369_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 2, v_v_366_);
lean_ctor_set(v___x_374_, 1, v_k_365_);
v___x_515_ = v___x_374_;
goto v_reusejp_514_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_size_368_);
lean_ctor_set(v_reuseFailAlloc_516_, 1, v_k_365_);
lean_ctor_set(v_reuseFailAlloc_516_, 2, v_v_366_);
lean_ctor_set(v_reuseFailAlloc_516_, 3, v_l_371_);
lean_ctor_set(v_reuseFailAlloc_516_, 4, v_r_372_);
v___x_515_ = v_reuseFailAlloc_516_;
goto v_reusejp_514_;
}
v_reusejp_514_:
{
return v___x_515_;
}
}
default: 
{
lean_object* v_impl_517_; lean_object* v___x_518_; 
lean_dec(v_size_368_);
v_impl_517_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(v_k_365_, v_v_366_, v_r_372_);
v___x_518_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_371_) == 0)
{
lean_object* v_size_519_; lean_object* v_size_520_; lean_object* v_k_521_; lean_object* v_v_522_; lean_object* v_l_523_; lean_object* v_r_524_; lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; 
v_size_519_ = lean_ctor_get(v_l_371_, 0);
v_size_520_ = lean_ctor_get(v_impl_517_, 0);
v_k_521_ = lean_ctor_get(v_impl_517_, 1);
v_v_522_ = lean_ctor_get(v_impl_517_, 2);
v_l_523_ = lean_ctor_get(v_impl_517_, 3);
lean_inc(v_l_523_);
v_r_524_ = lean_ctor_get(v_impl_517_, 4);
v___x_525_ = lean_unsigned_to_nat(3u);
v___x_526_ = lean_nat_mul(v___x_525_, v_size_519_);
v___x_527_ = lean_nat_dec_lt(v___x_526_, v_size_520_);
lean_dec(v___x_526_);
if (v___x_527_ == 0)
{
lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_531_; 
lean_dec(v_l_523_);
v___x_528_ = lean_nat_add(v___x_518_, v_size_519_);
v___x_529_ = lean_nat_add(v___x_528_, v_size_520_);
lean_dec(v___x_528_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v_impl_517_);
lean_ctor_set(v___x_374_, 0, v___x_529_);
v___x_531_ = v___x_374_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_529_);
lean_ctor_set(v_reuseFailAlloc_532_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_532_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_532_, 3, v_l_371_);
lean_ctor_set(v_reuseFailAlloc_532_, 4, v_impl_517_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
else
{
lean_object* v___x_534_; uint8_t v_isShared_535_; uint8_t v_isSharedCheck_596_; 
lean_inc(v_r_524_);
lean_inc(v_v_522_);
lean_inc(v_k_521_);
lean_inc(v_size_520_);
v_isSharedCheck_596_ = !lean_is_exclusive(v_impl_517_);
if (v_isSharedCheck_596_ == 0)
{
lean_object* v_unused_597_; lean_object* v_unused_598_; lean_object* v_unused_599_; lean_object* v_unused_600_; lean_object* v_unused_601_; 
v_unused_597_ = lean_ctor_get(v_impl_517_, 4);
lean_dec(v_unused_597_);
v_unused_598_ = lean_ctor_get(v_impl_517_, 3);
lean_dec(v_unused_598_);
v_unused_599_ = lean_ctor_get(v_impl_517_, 2);
lean_dec(v_unused_599_);
v_unused_600_ = lean_ctor_get(v_impl_517_, 1);
lean_dec(v_unused_600_);
v_unused_601_ = lean_ctor_get(v_impl_517_, 0);
lean_dec(v_unused_601_);
v___x_534_ = v_impl_517_;
v_isShared_535_ = v_isSharedCheck_596_;
goto v_resetjp_533_;
}
else
{
lean_dec(v_impl_517_);
v___x_534_ = lean_box(0);
v_isShared_535_ = v_isSharedCheck_596_;
goto v_resetjp_533_;
}
v_resetjp_533_:
{
lean_object* v_size_536_; lean_object* v_k_537_; lean_object* v_v_538_; lean_object* v_l_539_; lean_object* v_r_540_; lean_object* v_size_541_; lean_object* v___x_542_; lean_object* v___x_543_; uint8_t v___x_544_; 
v_size_536_ = lean_ctor_get(v_l_523_, 0);
v_k_537_ = lean_ctor_get(v_l_523_, 1);
v_v_538_ = lean_ctor_get(v_l_523_, 2);
v_l_539_ = lean_ctor_get(v_l_523_, 3);
v_r_540_ = lean_ctor_get(v_l_523_, 4);
v_size_541_ = lean_ctor_get(v_r_524_, 0);
v___x_542_ = lean_unsigned_to_nat(2u);
v___x_543_ = lean_nat_mul(v___x_542_, v_size_541_);
v___x_544_ = lean_nat_dec_lt(v_size_536_, v___x_543_);
lean_dec(v___x_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_572_; 
lean_inc(v_r_540_);
lean_inc(v_l_539_);
lean_inc(v_v_538_);
lean_inc(v_k_537_);
v_isSharedCheck_572_ = !lean_is_exclusive(v_l_523_);
if (v_isSharedCheck_572_ == 0)
{
lean_object* v_unused_573_; lean_object* v_unused_574_; lean_object* v_unused_575_; lean_object* v_unused_576_; lean_object* v_unused_577_; 
v_unused_573_ = lean_ctor_get(v_l_523_, 4);
lean_dec(v_unused_573_);
v_unused_574_ = lean_ctor_get(v_l_523_, 3);
lean_dec(v_unused_574_);
v_unused_575_ = lean_ctor_get(v_l_523_, 2);
lean_dec(v_unused_575_);
v_unused_576_ = lean_ctor_get(v_l_523_, 1);
lean_dec(v_unused_576_);
v_unused_577_ = lean_ctor_get(v_l_523_, 0);
lean_dec(v_unused_577_);
v___x_546_ = v_l_523_;
v_isShared_547_ = v_isSharedCheck_572_;
goto v_resetjp_545_;
}
else
{
lean_dec(v_l_523_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_572_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___y_551_; lean_object* v___y_552_; lean_object* v___y_553_; lean_object* v___y_562_; 
v___x_548_ = lean_nat_add(v___x_518_, v_size_519_);
v___x_549_ = lean_nat_add(v___x_548_, v_size_520_);
lean_dec(v_size_520_);
if (lean_obj_tag(v_l_539_) == 0)
{
lean_object* v_size_570_; 
v_size_570_ = lean_ctor_get(v_l_539_, 0);
lean_inc(v_size_570_);
v___y_562_ = v_size_570_;
goto v___jp_561_;
}
else
{
lean_object* v___x_571_; 
v___x_571_ = lean_unsigned_to_nat(0u);
v___y_562_ = v___x_571_;
goto v___jp_561_;
}
v___jp_550_:
{
lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_554_ = lean_nat_add(v___y_551_, v___y_553_);
lean_dec(v___y_553_);
lean_dec(v___y_551_);
if (v_isShared_547_ == 0)
{
lean_ctor_set(v___x_546_, 4, v_r_524_);
lean_ctor_set(v___x_546_, 3, v_r_540_);
lean_ctor_set(v___x_546_, 2, v_v_522_);
lean_ctor_set(v___x_546_, 1, v_k_521_);
lean_ctor_set(v___x_546_, 0, v___x_554_);
v___x_556_ = v___x_546_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v___x_554_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v_k_521_);
lean_ctor_set(v_reuseFailAlloc_560_, 2, v_v_522_);
lean_ctor_set(v_reuseFailAlloc_560_, 3, v_r_540_);
lean_ctor_set(v_reuseFailAlloc_560_, 4, v_r_524_);
v___x_556_ = v_reuseFailAlloc_560_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
lean_object* v___x_558_; 
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 4, v___x_556_);
lean_ctor_set(v___x_534_, 3, v___y_552_);
lean_ctor_set(v___x_534_, 2, v_v_538_);
lean_ctor_set(v___x_534_, 1, v_k_537_);
lean_ctor_set(v___x_534_, 0, v___x_549_);
v___x_558_ = v___x_534_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v___x_549_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v_k_537_);
lean_ctor_set(v_reuseFailAlloc_559_, 2, v_v_538_);
lean_ctor_set(v_reuseFailAlloc_559_, 3, v___y_552_);
lean_ctor_set(v_reuseFailAlloc_559_, 4, v___x_556_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
return v___x_558_;
}
}
}
v___jp_561_:
{
lean_object* v___x_563_; lean_object* v___x_565_; 
v___x_563_ = lean_nat_add(v___x_548_, v___y_562_);
lean_dec(v___y_562_);
lean_dec(v___x_548_);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v_l_539_);
lean_ctor_set(v___x_374_, 0, v___x_563_);
v___x_565_ = v___x_374_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v___x_563_);
lean_ctor_set(v_reuseFailAlloc_569_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_569_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_569_, 3, v_l_371_);
lean_ctor_set(v_reuseFailAlloc_569_, 4, v_l_539_);
v___x_565_ = v_reuseFailAlloc_569_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_object* v___x_566_; 
v___x_566_ = lean_nat_add(v___x_518_, v_size_541_);
if (lean_obj_tag(v_r_540_) == 0)
{
lean_object* v_size_567_; 
v_size_567_ = lean_ctor_get(v_r_540_, 0);
lean_inc(v_size_567_);
v___y_551_ = v___x_566_;
v___y_552_ = v___x_565_;
v___y_553_ = v_size_567_;
goto v___jp_550_;
}
else
{
lean_object* v___x_568_; 
v___x_568_ = lean_unsigned_to_nat(0u);
v___y_551_ = v___x_566_;
v___y_552_ = v___x_565_;
v___y_553_ = v___x_568_;
goto v___jp_550_;
}
}
}
}
}
else
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_582_; 
lean_del_object(v___x_374_);
v___x_578_ = lean_nat_add(v___x_518_, v_size_519_);
v___x_579_ = lean_nat_add(v___x_578_, v_size_520_);
lean_dec(v_size_520_);
v___x_580_ = lean_nat_add(v___x_578_, v_size_536_);
lean_dec(v___x_578_);
lean_inc_ref(v_l_371_);
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 4, v_l_523_);
lean_ctor_set(v___x_534_, 3, v_l_371_);
lean_ctor_set(v___x_534_, 2, v_v_370_);
lean_ctor_set(v___x_534_, 1, v_k_369_);
lean_ctor_set(v___x_534_, 0, v___x_580_);
v___x_582_ = v___x_534_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v___x_580_);
lean_ctor_set(v_reuseFailAlloc_595_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_595_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_595_, 3, v_l_371_);
lean_ctor_set(v_reuseFailAlloc_595_, 4, v_l_523_);
v___x_582_ = v_reuseFailAlloc_595_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
lean_object* v___x_584_; uint8_t v_isShared_585_; uint8_t v_isSharedCheck_589_; 
v_isSharedCheck_589_ = !lean_is_exclusive(v_l_371_);
if (v_isSharedCheck_589_ == 0)
{
lean_object* v_unused_590_; lean_object* v_unused_591_; lean_object* v_unused_592_; lean_object* v_unused_593_; lean_object* v_unused_594_; 
v_unused_590_ = lean_ctor_get(v_l_371_, 4);
lean_dec(v_unused_590_);
v_unused_591_ = lean_ctor_get(v_l_371_, 3);
lean_dec(v_unused_591_);
v_unused_592_ = lean_ctor_get(v_l_371_, 2);
lean_dec(v_unused_592_);
v_unused_593_ = lean_ctor_get(v_l_371_, 1);
lean_dec(v_unused_593_);
v_unused_594_ = lean_ctor_get(v_l_371_, 0);
lean_dec(v_unused_594_);
v___x_584_ = v_l_371_;
v_isShared_585_ = v_isSharedCheck_589_;
goto v_resetjp_583_;
}
else
{
lean_dec(v_l_371_);
v___x_584_ = lean_box(0);
v_isShared_585_ = v_isSharedCheck_589_;
goto v_resetjp_583_;
}
v_resetjp_583_:
{
lean_object* v___x_587_; 
if (v_isShared_585_ == 0)
{
lean_ctor_set(v___x_584_, 4, v_r_524_);
lean_ctor_set(v___x_584_, 3, v___x_582_);
lean_ctor_set(v___x_584_, 2, v_v_522_);
lean_ctor_set(v___x_584_, 1, v_k_521_);
lean_ctor_set(v___x_584_, 0, v___x_579_);
v___x_587_ = v___x_584_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v___x_579_);
lean_ctor_set(v_reuseFailAlloc_588_, 1, v_k_521_);
lean_ctor_set(v_reuseFailAlloc_588_, 2, v_v_522_);
lean_ctor_set(v_reuseFailAlloc_588_, 3, v___x_582_);
lean_ctor_set(v_reuseFailAlloc_588_, 4, v_r_524_);
v___x_587_ = v_reuseFailAlloc_588_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
return v___x_587_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_602_; 
v_l_602_ = lean_ctor_get(v_impl_517_, 3);
lean_inc(v_l_602_);
if (lean_obj_tag(v_l_602_) == 0)
{
lean_object* v_r_603_; lean_object* v_k_604_; lean_object* v_v_605_; lean_object* v___x_607_; uint8_t v_isShared_608_; uint8_t v_isSharedCheck_628_; 
v_r_603_ = lean_ctor_get(v_impl_517_, 4);
v_k_604_ = lean_ctor_get(v_impl_517_, 1);
v_v_605_ = lean_ctor_get(v_impl_517_, 2);
v_isSharedCheck_628_ = !lean_is_exclusive(v_impl_517_);
if (v_isSharedCheck_628_ == 0)
{
lean_object* v_unused_629_; lean_object* v_unused_630_; 
v_unused_629_ = lean_ctor_get(v_impl_517_, 3);
lean_dec(v_unused_629_);
v_unused_630_ = lean_ctor_get(v_impl_517_, 0);
lean_dec(v_unused_630_);
v___x_607_ = v_impl_517_;
v_isShared_608_ = v_isSharedCheck_628_;
goto v_resetjp_606_;
}
else
{
lean_inc(v_r_603_);
lean_inc(v_v_605_);
lean_inc(v_k_604_);
lean_dec(v_impl_517_);
v___x_607_ = lean_box(0);
v_isShared_608_ = v_isSharedCheck_628_;
goto v_resetjp_606_;
}
v_resetjp_606_:
{
lean_object* v_k_609_; lean_object* v_v_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_624_; 
v_k_609_ = lean_ctor_get(v_l_602_, 1);
v_v_610_ = lean_ctor_get(v_l_602_, 2);
v_isSharedCheck_624_ = !lean_is_exclusive(v_l_602_);
if (v_isSharedCheck_624_ == 0)
{
lean_object* v_unused_625_; lean_object* v_unused_626_; lean_object* v_unused_627_; 
v_unused_625_ = lean_ctor_get(v_l_602_, 4);
lean_dec(v_unused_625_);
v_unused_626_ = lean_ctor_get(v_l_602_, 3);
lean_dec(v_unused_626_);
v_unused_627_ = lean_ctor_get(v_l_602_, 0);
lean_dec(v_unused_627_);
v___x_612_ = v_l_602_;
v_isShared_613_ = v_isSharedCheck_624_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_v_610_);
lean_inc(v_k_609_);
lean_dec(v_l_602_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_624_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_614_; lean_object* v___x_616_; 
v___x_614_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_603_, 2);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 4, v_r_603_);
lean_ctor_set(v___x_612_, 3, v_r_603_);
lean_ctor_set(v___x_612_, 2, v_v_370_);
lean_ctor_set(v___x_612_, 1, v_k_369_);
lean_ctor_set(v___x_612_, 0, v___x_518_);
v___x_616_ = v___x_612_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_623_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_623_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_623_, 3, v_r_603_);
lean_ctor_set(v_reuseFailAlloc_623_, 4, v_r_603_);
v___x_616_ = v_reuseFailAlloc_623_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
lean_object* v___x_618_; 
lean_inc(v_r_603_);
if (v_isShared_608_ == 0)
{
lean_ctor_set(v___x_607_, 3, v_r_603_);
lean_ctor_set(v___x_607_, 0, v___x_518_);
v___x_618_ = v___x_607_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v_k_604_);
lean_ctor_set(v_reuseFailAlloc_622_, 2, v_v_605_);
lean_ctor_set(v_reuseFailAlloc_622_, 3, v_r_603_);
lean_ctor_set(v_reuseFailAlloc_622_, 4, v_r_603_);
v___x_618_ = v_reuseFailAlloc_622_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
lean_object* v___x_620_; 
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v___x_618_);
lean_ctor_set(v___x_374_, 3, v___x_616_);
lean_ctor_set(v___x_374_, 2, v_v_610_);
lean_ctor_set(v___x_374_, 1, v_k_609_);
lean_ctor_set(v___x_374_, 0, v___x_614_);
v___x_620_ = v___x_374_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_621_; 
v_reuseFailAlloc_621_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_621_, 0, v___x_614_);
lean_ctor_set(v_reuseFailAlloc_621_, 1, v_k_609_);
lean_ctor_set(v_reuseFailAlloc_621_, 2, v_v_610_);
lean_ctor_set(v_reuseFailAlloc_621_, 3, v___x_616_);
lean_ctor_set(v_reuseFailAlloc_621_, 4, v___x_618_);
v___x_620_ = v_reuseFailAlloc_621_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
return v___x_620_;
}
}
}
}
}
}
else
{
lean_object* v_r_631_; 
v_r_631_ = lean_ctor_get(v_impl_517_, 4);
lean_inc(v_r_631_);
if (lean_obj_tag(v_r_631_) == 0)
{
lean_object* v_k_632_; lean_object* v_v_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_644_; 
v_k_632_ = lean_ctor_get(v_impl_517_, 1);
v_v_633_ = lean_ctor_get(v_impl_517_, 2);
v_isSharedCheck_644_ = !lean_is_exclusive(v_impl_517_);
if (v_isSharedCheck_644_ == 0)
{
lean_object* v_unused_645_; lean_object* v_unused_646_; lean_object* v_unused_647_; 
v_unused_645_ = lean_ctor_get(v_impl_517_, 4);
lean_dec(v_unused_645_);
v_unused_646_ = lean_ctor_get(v_impl_517_, 3);
lean_dec(v_unused_646_);
v_unused_647_ = lean_ctor_get(v_impl_517_, 0);
lean_dec(v_unused_647_);
v___x_635_ = v_impl_517_;
v_isShared_636_ = v_isSharedCheck_644_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_v_633_);
lean_inc(v_k_632_);
lean_dec(v_impl_517_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_644_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_637_; lean_object* v___x_639_; 
v___x_637_ = lean_unsigned_to_nat(3u);
if (v_isShared_636_ == 0)
{
lean_ctor_set(v___x_635_, 4, v_l_602_);
lean_ctor_set(v___x_635_, 2, v_v_370_);
lean_ctor_set(v___x_635_, 1, v_k_369_);
lean_ctor_set(v___x_635_, 0, v___x_518_);
v___x_639_ = v___x_635_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_643_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_643_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_643_, 3, v_l_602_);
lean_ctor_set(v_reuseFailAlloc_643_, 4, v_l_602_);
v___x_639_ = v_reuseFailAlloc_643_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
lean_object* v___x_641_; 
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v_r_631_);
lean_ctor_set(v___x_374_, 3, v___x_639_);
lean_ctor_set(v___x_374_, 2, v_v_633_);
lean_ctor_set(v___x_374_, 1, v_k_632_);
lean_ctor_set(v___x_374_, 0, v___x_637_);
v___x_641_ = v___x_374_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v___x_637_);
lean_ctor_set(v_reuseFailAlloc_642_, 1, v_k_632_);
lean_ctor_set(v_reuseFailAlloc_642_, 2, v_v_633_);
lean_ctor_set(v_reuseFailAlloc_642_, 3, v___x_639_);
lean_ctor_set(v_reuseFailAlloc_642_, 4, v_r_631_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
}
else
{
lean_object* v___x_648_; lean_object* v___x_650_; 
v___x_648_ = lean_unsigned_to_nat(2u);
if (v_isShared_375_ == 0)
{
lean_ctor_set(v___x_374_, 4, v_impl_517_);
lean_ctor_set(v___x_374_, 3, v_r_631_);
lean_ctor_set(v___x_374_, 0, v___x_648_);
v___x_650_ = v___x_374_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v___x_648_);
lean_ctor_set(v_reuseFailAlloc_651_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_651_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_651_, 3, v_r_631_);
lean_ctor_set(v_reuseFailAlloc_651_, 4, v_impl_517_);
v___x_650_ = v_reuseFailAlloc_651_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
return v___x_650_;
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
lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_653_ = lean_unsigned_to_nat(1u);
v___x_654_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_654_, 0, v___x_653_);
lean_ctor_set(v___x_654_, 1, v_k_365_);
lean_ctor_set(v___x_654_, 2, v_v_366_);
lean_ctor_set(v___x_654_, 3, v_t_367_);
lean_ctor_set(v___x_654_, 4, v_t_367_);
return v___x_654_;
}
}
}
static lean_object* _init_l_Lake_InputFile_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_655_ = lean_box(1);
v___x_656_ = l_Lake_InputFile_defaultFacetConfig;
v___x_657_ = l_Lake_InputFile_defaultFacet;
v___x_658_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(v___x_657_, v___x_656_, v___x_655_);
return v___x_658_;
}
}
static lean_object* _init_l_Lake_InputFile_initFacetConfigs(void){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = lean_obj_once(&l_Lake_InputFile_initFacetConfigs___closed__0, &l_Lake_InputFile_initFacetConfigs___closed__0_once, _init_l_Lake_InputFile_initFacetConfigs___closed__0);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0(lean_object* v_00_u03b2_660_, lean_object* v_k_661_, lean_object* v_v_662_, lean_object* v_t_663_, lean_object* v_hl_664_){
_start:
{
lean_object* v___x_665_; 
v___x_665_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(v_k_661_, v_v_662_, v_t_663_);
return v___x_665_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__0(lean_object* v_filter_666_, lean_object* v___y_667_){
_start:
{
lean_object* v_filter_668_; lean_object* v___x_669_; uint8_t v___x_670_; 
v_filter_668_ = lean_ctor_get(v_filter_666_, 0);
lean_inc_ref(v_filter_668_);
lean_dec_ref(v_filter_666_);
v___x_669_ = lean_apply_1(v_filter_668_, v___y_667_);
v___x_670_ = lean_unbox(v___x_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__0___boxed(lean_object* v_filter_671_, lean_object* v___y_672_){
_start:
{
uint8_t v_res_673_; lean_object* v_r_674_; 
v_res_673_ = l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__0(v_filter_671_, v___y_672_);
v_r_674_ = lean_box(v_res_673_);
return v_r_674_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__1(lean_object* v_path_675_, lean_object* v___x_676_, lean_object* v_files_677_, lean_object* v___y_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_, lean_object* v___y_682_, lean_object* v___y_683_){
_start:
{
lean_object* v___x_685_; lean_object* v_a_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_723_; 
v___x_685_ = l___private_Lake_Build_InputFile_0__Lake_addInputPathTrace___redArg(v_path_675_, v___y_683_);
v_a_686_ = lean_ctor_get(v___x_685_, 1);
v_isSharedCheck_723_ = !lean_is_exclusive(v___x_685_);
if (v_isSharedCheck_723_ == 0)
{
lean_object* v_unused_724_; 
v_unused_724_ = lean_ctor_get(v___x_685_, 0);
lean_dec(v_unused_724_);
v___x_688_ = v___x_685_;
v_isShared_689_ = v_isSharedCheck_723_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_a_686_);
lean_dec(v___x_685_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_723_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v_trace_690_; lean_object* v_log_691_; uint8_t v_action_692_; uint8_t v_wantsRebuild_693_; uint8_t v_canceled_694_; lean_object* v_buildTime_695_; lean_object* v_slotPrio_696_; lean_object* v_slotWait_697_; uint8_t v_built_698_; lean_object* v___x_700_; uint8_t v_isShared_701_; uint8_t v_isSharedCheck_722_; 
v_trace_690_ = lean_ctor_get(v_a_686_, 1);
v_log_691_ = lean_ctor_get(v_a_686_, 0);
v_action_692_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5);
v_wantsRebuild_693_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 1);
v_canceled_694_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 2);
v_buildTime_695_ = lean_ctor_get(v_a_686_, 2);
v_slotPrio_696_ = lean_ctor_get(v_a_686_, 3);
v_slotWait_697_ = lean_ctor_get(v_a_686_, 4);
v_built_698_ = lean_ctor_get_uint8(v_a_686_, sizeof(void*)*5 + 3);
v_isSharedCheck_722_ = !lean_is_exclusive(v_a_686_);
if (v_isSharedCheck_722_ == 0)
{
v___x_700_ = v_a_686_;
v_isShared_701_ = v_isSharedCheck_722_;
goto v_resetjp_699_;
}
else
{
lean_inc(v_slotWait_697_);
lean_inc(v_slotPrio_696_);
lean_inc(v_buildTime_695_);
lean_inc(v_trace_690_);
lean_inc(v_log_691_);
lean_dec(v_a_686_);
v___x_700_ = lean_box(0);
v_isShared_701_ = v_isSharedCheck_722_;
goto v_resetjp_699_;
}
v_resetjp_699_:
{
lean_object* v_inputs_702_; lean_object* v_stagedInput_x3f_703_; uint8_t v_mixed_704_; lean_object* v_fileHash_x3f_705_; uint64_t v_hash_706_; lean_object* v_mtime_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_720_; 
v_inputs_702_ = lean_ctor_get(v_trace_690_, 1);
v_stagedInput_x3f_703_ = lean_ctor_get(v_trace_690_, 2);
v_mixed_704_ = lean_ctor_get_uint8(v_trace_690_, sizeof(void*)*5 + 8);
v_fileHash_x3f_705_ = lean_ctor_get(v_trace_690_, 3);
v_hash_706_ = lean_ctor_get_uint64(v_trace_690_, sizeof(void*)*5);
v_mtime_707_ = lean_ctor_get(v_trace_690_, 4);
v_isSharedCheck_720_ = !lean_is_exclusive(v_trace_690_);
if (v_isSharedCheck_720_ == 0)
{
lean_object* v_unused_721_; 
v_unused_721_ = lean_ctor_get(v_trace_690_, 0);
lean_dec(v_unused_721_);
v___x_709_ = v_trace_690_;
v_isShared_710_ = v_isSharedCheck_720_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_mtime_707_);
lean_inc(v_fileHash_x3f_705_);
lean_inc(v_stagedInput_x3f_703_);
lean_inc(v_inputs_702_);
lean_dec(v_trace_690_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_720_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
lean_ctor_set(v___x_709_, 0, v___x_676_);
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_719_, 1, v_inputs_702_);
lean_ctor_set(v_reuseFailAlloc_719_, 2, v_stagedInput_x3f_703_);
lean_ctor_set(v_reuseFailAlloc_719_, 3, v_fileHash_x3f_705_);
lean_ctor_set(v_reuseFailAlloc_719_, 4, v_mtime_707_);
lean_ctor_set_uint8(v_reuseFailAlloc_719_, sizeof(void*)*5 + 8, v_mixed_704_);
lean_ctor_set_uint64(v_reuseFailAlloc_719_, sizeof(void*)*5, v_hash_706_);
v___x_712_ = v_reuseFailAlloc_719_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
lean_object* v___x_714_; 
if (v_isShared_701_ == 0)
{
lean_ctor_set(v___x_700_, 1, v___x_712_);
v___x_714_ = v___x_700_;
goto v_reusejp_713_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_log_691_);
lean_ctor_set(v_reuseFailAlloc_718_, 1, v___x_712_);
lean_ctor_set(v_reuseFailAlloc_718_, 2, v_buildTime_695_);
lean_ctor_set(v_reuseFailAlloc_718_, 3, v_slotPrio_696_);
lean_ctor_set(v_reuseFailAlloc_718_, 4, v_slotWait_697_);
lean_ctor_set_uint8(v_reuseFailAlloc_718_, sizeof(void*)*5, v_action_692_);
lean_ctor_set_uint8(v_reuseFailAlloc_718_, sizeof(void*)*5 + 1, v_wantsRebuild_693_);
lean_ctor_set_uint8(v_reuseFailAlloc_718_, sizeof(void*)*5 + 2, v_canceled_694_);
lean_ctor_set_uint8(v_reuseFailAlloc_718_, sizeof(void*)*5 + 3, v_built_698_);
v___x_714_ = v_reuseFailAlloc_718_;
goto v_reusejp_713_;
}
v_reusejp_713_:
{
lean_object* v___x_716_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 1, v___x_714_);
lean_ctor_set(v___x_688_, 0, v_files_677_);
v___x_716_ = v___x_688_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_files_677_);
lean_ctor_set(v_reuseFailAlloc_717_, 1, v___x_714_);
v___x_716_ = v_reuseFailAlloc_717_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
return v___x_716_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__1___boxed(lean_object* v_path_725_, lean_object* v___x_726_, lean_object* v_files_727_, lean_object* v___y_728_, lean_object* v___y_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__1(v_path_725_, v___x_726_, v_files_727_, v___y_728_, v___y_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_);
lean_dec_ref(v___y_732_);
lean_dec(v___y_731_);
lean_dec(v___y_730_);
lean_dec(v___y_729_);
lean_dec_ref(v___y_728_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__2(lean_object* v___x_736_, uint8_t v_text_737_, lean_object* v___f_738_, lean_object* v___x_739_, lean_object* v___f_740_, uint8_t v___x_741_, lean_object* v___y_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_){
_start:
{
lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_749_ = lean_obj_once(&l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1, &l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1_once, _init_l___private_Lake_Build_InputFile_0__Lake_InputFile_recFetch___lam__1___closed__1);
lean_inc_ref(v___y_742_);
v___x_750_ = l_Lake_inputDir(v___x_736_, v_text_737_, v___f_738_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___x_749_);
v___x_751_ = lean_unsigned_to_nat(8u);
v___x_752_ = l_Lake_Job_mapM___redArg(v___x_739_, v___x_750_, v___f_740_, v___x_751_, v___x_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___x_749_);
v___x_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
lean_ctor_set(v___x_753_, 1, v___y_747_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__2___boxed(lean_object* v___x_754_, lean_object* v_text_755_, lean_object* v___f_756_, lean_object* v___x_757_, lean_object* v___f_758_, lean_object* v___x_759_, lean_object* v___y_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_, lean_object* v___y_764_, lean_object* v___y_765_, lean_object* v___y_766_){
_start:
{
uint8_t v_text_boxed_767_; uint8_t v___x_3437__boxed_768_; lean_object* v_res_769_; 
v_text_boxed_767_ = lean_unbox(v_text_755_);
v___x_3437__boxed_768_ = lean_unbox(v___x_759_);
v_res_769_ = l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__2(v___x_754_, v_text_boxed_767_, v___f_756_, v___x_757_, v___f_758_, v___x_3437__boxed_768_, v___y_760_, v___y_761_, v___y_762_, v___y_763_, v___y_764_, v___y_765_);
lean_dec_ref(v___y_764_);
lean_dec(v___y_763_);
lean_dec(v___y_762_);
lean_dec(v___y_761_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch(lean_object* v_t_770_, lean_object* v_a_771_, lean_object* v_a_772_, lean_object* v_a_773_, lean_object* v_a_774_, lean_object* v_a_775_, lean_object* v_a_776_){
_start:
{
lean_object* v_pkg_778_; lean_object* v_config_779_; lean_object* v_name_780_; lean_object* v_dir_781_; lean_object* v_path_782_; uint8_t v_text_783_; lean_object* v_filter_784_; lean_object* v___x_785_; uint8_t v___x_786_; lean_object* v___x_787_; lean_object* v___f_788_; lean_object* v___x_789_; lean_object* v___f_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___f_793_; uint8_t v___x_794_; lean_object* v___x_795_; 
v_pkg_778_ = lean_ctor_get(v_t_770_, 0);
lean_inc_ref(v_pkg_778_);
v_config_779_ = lean_ctor_get(v_t_770_, 2);
lean_inc(v_config_779_);
v_name_780_ = lean_ctor_get(v_t_770_, 1);
lean_inc(v_name_780_);
lean_dec_ref(v_t_770_);
v_dir_781_ = lean_ctor_get(v_pkg_778_, 4);
lean_inc_ref(v_dir_781_);
lean_dec_ref(v_pkg_778_);
v_path_782_ = lean_ctor_get(v_config_779_, 0);
lean_inc_ref_n(v_path_782_, 2);
v_text_783_ = lean_ctor_get_uint8(v_config_779_, sizeof(void*)*2);
v_filter_784_ = lean_ctor_get(v_config_779_, 1);
lean_inc_ref(v_filter_784_);
lean_dec(v_config_779_);
v___x_785_ = lean_box(0);
v___x_786_ = 1;
v___x_787_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_780_, v___x_786_);
v___f_788_ = lean_alloc_closure((void*)(l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__0___boxed), 2, 1);
lean_closure_set(v___f_788_, 0, v_filter_784_);
v___x_789_ = l_Lake_joinRelative(v_dir_781_, v_path_782_);
lean_inc_ref(v___x_789_);
v___f_790_ = lean_alloc_closure((void*)(l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__1___boxed), 10, 2);
lean_closure_set(v___f_790_, 0, v_path_782_);
lean_closure_set(v___f_790_, 1, v___x_789_);
v___x_791_ = lean_box(v_text_783_);
v___x_792_ = lean_box(v___x_786_);
v___f_793_ = lean_alloc_closure((void*)(l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___lam__2___boxed), 13, 6);
lean_closure_set(v___f_793_, 0, v___x_789_);
lean_closure_set(v___f_793_, 1, v___x_791_);
lean_closure_set(v___f_793_, 2, v___f_788_);
lean_closure_set(v___f_793_, 3, v___x_785_);
lean_closure_set(v___f_793_, 4, v___f_790_);
lean_closure_set(v___f_793_, 5, v___x_792_);
v___x_794_ = 0;
v___x_795_ = l_Lake_ensureJob___redArg(v___x_785_, v___f_793_, v_a_771_, v_a_772_, v_a_773_, v_a_774_, v_a_775_, v_a_776_);
if (lean_obj_tag(v___x_795_) == 0)
{
lean_object* v_a_796_; lean_object* v_a_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_820_; 
v_a_796_ = lean_ctor_get(v___x_795_, 0);
v_a_797_ = lean_ctor_get(v___x_795_, 1);
v_isSharedCheck_820_ = !lean_is_exclusive(v___x_795_);
if (v_isSharedCheck_820_ == 0)
{
v___x_799_ = v___x_795_;
v_isShared_800_ = v_isSharedCheck_820_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_a_797_);
lean_inc(v_a_796_);
lean_dec(v___x_795_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_820_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v_task_801_; lean_object* v_kind_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_818_; 
v_task_801_ = lean_ctor_get(v_a_796_, 0);
v_kind_802_ = lean_ctor_get(v_a_796_, 1);
v_isSharedCheck_818_ = !lean_is_exclusive(v_a_796_);
if (v_isSharedCheck_818_ == 0)
{
lean_object* v_unused_819_; 
v_unused_819_ = lean_ctor_get(v_a_796_, 2);
lean_dec(v_unused_819_);
v___x_804_ = v_a_796_;
v_isShared_805_ = v_isSharedCheck_818_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_kind_802_);
lean_inc(v_task_801_);
lean_dec(v_a_796_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_818_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v_registeredJobs_806_; lean_object* v_job_808_; 
v_registeredJobs_806_ = lean_ctor_get(v_a_775_, 5);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 2, v___x_787_);
v_job_808_ = v___x_804_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v_task_801_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v_kind_802_);
lean_ctor_set(v_reuseFailAlloc_817_, 2, v___x_787_);
v_job_808_ = v_reuseFailAlloc_817_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_815_; 
lean_ctor_set_uint8(v_job_808_, sizeof(void*)*3, v___x_794_);
v___x_809_ = lean_st_ref_take(v_registeredJobs_806_);
lean_inc_ref(v_job_808_);
v___x_810_ = l_Lake_Job_toOpaque___redArg(v_job_808_);
v___x_811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
lean_ctor_set(v___x_811_, 1, v___x_809_);
v___x_812_ = lean_st_ref_put(v_registeredJobs_806_, v___x_811_);
v___x_813_ = l_Lake_Job_renew___redArg(v_job_808_);
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 0, v___x_813_);
v___x_815_ = v___x_799_;
goto v_reusejp_814_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___x_813_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v_a_797_);
v___x_815_ = v_reuseFailAlloc_816_;
goto v_reusejp_814_;
}
v_reusejp_814_:
{
return v___x_815_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_787_);
return v___x_795_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch___boxed(lean_object* v_t_821_, lean_object* v_a_822_, lean_object* v_a_823_, lean_object* v_a_824_, lean_object* v_a_825_, lean_object* v_a_826_, lean_object* v_a_827_, lean_object* v_a_828_){
_start:
{
lean_object* v_res_829_; 
v_res_829_ = l___private_Lake_Build_InputFile_0__Lake_InputDir_recFetch(v_t_821_, v_a_822_, v_a_823_, v_a_824_, v_a_825_, v_a_826_, v_a_827_);
lean_dec_ref(v_a_826_);
lean_dec(v_a_825_);
lean_dec(v_a_824_);
lean_dec(v_a_823_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1_spec__2(size_t v_sz_830_, size_t v_i_831_, lean_object* v_bs_832_){
_start:
{
uint8_t v___x_833_; 
v___x_833_ = lean_usize_dec_lt(v_i_831_, v_sz_830_);
if (v___x_833_ == 0)
{
return v_bs_832_;
}
else
{
lean_object* v_v_834_; lean_object* v___x_835_; lean_object* v_bs_x27_836_; lean_object* v___x_837_; lean_object* v___x_838_; size_t v___x_839_; size_t v___x_840_; lean_object* v___x_841_; 
v_v_834_ = lean_array_uget(v_bs_832_, v_i_831_);
v___x_835_ = lean_unsigned_to_nat(0u);
v_bs_x27_836_ = lean_array_uset(v_bs_832_, v_i_831_, v___x_835_);
v___x_837_ = l_Lake_mkRelPathString(v_v_834_);
v___x_838_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_838_, 0, v___x_837_);
v___x_839_ = ((size_t)1ULL);
v___x_840_ = lean_usize_add(v_i_831_, v___x_839_);
v___x_841_ = lean_array_uset(v_bs_x27_836_, v_i_831_, v___x_838_);
v_i_831_ = v___x_840_;
v_bs_832_ = v___x_841_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object* v_sz_843_, lean_object* v_i_844_, lean_object* v_bs_845_){
_start:
{
size_t v_sz_boxed_846_; size_t v_i_boxed_847_; lean_object* v_res_848_; 
v_sz_boxed_846_ = lean_unbox_usize(v_sz_843_);
lean_dec(v_sz_843_);
v_i_boxed_847_ = lean_unbox_usize(v_i_844_);
lean_dec(v_i_844_);
v_res_848_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1_spec__2(v_sz_boxed_846_, v_i_boxed_847_, v_bs_845_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1(lean_object* v_a_849_){
_start:
{
size_t v_sz_850_; size_t v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v_sz_850_ = lean_array_size(v_a_849_);
v___x_851_ = ((size_t)0ULL);
v___x_852_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1_spec__2(v_sz_850_, v___x_851_, v_a_849_);
v___x_853_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_853_, 0, v___x_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0(lean_object* v_as_855_, size_t v_i_856_, size_t v_stop_857_, lean_object* v_b_858_){
_start:
{
uint8_t v___x_859_; 
v___x_859_ = lean_usize_dec_eq(v_i_856_, v_stop_857_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; size_t v___x_864_; size_t v___x_865_; 
v___x_860_ = lean_array_uget_borrowed(v_as_855_, v_i_856_);
v___x_861_ = lean_string_append(v_b_858_, v___x_860_);
v___x_862_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0___closed__0));
v___x_863_ = lean_string_append(v___x_861_, v___x_862_);
v___x_864_ = ((size_t)1ULL);
v___x_865_ = lean_usize_add(v_i_856_, v___x_864_);
v_i_856_ = v___x_865_;
v_b_858_ = v___x_863_;
goto _start;
}
else
{
return v_b_858_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_867_, lean_object* v_i_868_, lean_object* v_stop_869_, lean_object* v_b_870_){
_start:
{
size_t v_i_boxed_871_; size_t v_stop_boxed_872_; lean_object* v_res_873_; 
v_i_boxed_871_ = lean_unbox_usize(v_i_868_);
lean_dec(v_i_868_);
v_stop_boxed_872_ = lean_unbox_usize(v_stop_869_);
lean_dec(v_stop_869_);
v_res_873_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0(v_as_867_, v_i_boxed_871_, v_stop_boxed_872_, v_b_870_);
lean_dec_ref(v_as_867_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0(uint8_t v_fmt_875_, lean_object* v_a_876_){
_start:
{
lean_object* v___y_878_; 
if (v_fmt_875_ == 0)
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; uint8_t v___x_888_; 
v___x_885_ = ((lean_object*)(l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___closed__0));
v___x_886_ = lean_unsigned_to_nat(0u);
v___x_887_ = lean_array_get_size(v_a_876_);
v___x_888_ = lean_nat_dec_lt(v___x_886_, v___x_887_);
if (v___x_888_ == 0)
{
lean_dec_ref(v_a_876_);
v___y_878_ = v___x_885_;
goto v___jp_877_;
}
else
{
size_t v___x_889_; size_t v___x_890_; lean_object* v___x_891_; 
v___x_889_ = ((size_t)0ULL);
v___x_890_ = lean_usize_of_nat(v___x_887_);
v___x_891_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__0(v_a_876_, v___x_889_, v___x_890_, v___x_885_);
lean_dec_ref(v_a_876_);
v___y_878_ = v___x_891_;
goto v___jp_877_;
}
}
else
{
lean_object* v___x_892_; lean_object* v___x_893_; 
v___x_892_ = l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0_spec__1(v_a_876_);
v___x_893_ = l_Lean_Json_compress(v___x_892_);
return v___x_893_;
}
v___jp_877_:
{
lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; 
v___x_879_ = lean_unsigned_to_nat(1u);
v___x_880_ = lean_unsigned_to_nat(0u);
v___x_881_ = lean_string_utf8_byte_size(v___y_878_);
lean_inc_ref(v___y_878_);
v___x_882_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_882_, 0, v___y_878_);
lean_ctor_set(v___x_882_, 1, v___x_880_);
lean_ctor_set(v___x_882_, 2, v___x_881_);
v___x_883_ = l_String_Slice_Pos_prevn(v___x_882_, v___x_881_, v___x_879_);
lean_dec_ref_known(v___x_882_, 3);
v___x_884_ = lean_string_utf8_extract_fast(v___y_878_, v___x_880_, v___x_883_);
lean_dec(v___x_883_);
lean_dec_ref(v___y_878_);
return v___x_884_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0___boxed(lean_object* v_fmt_894_, lean_object* v_a_895_){
_start:
{
uint8_t v_fmt_boxed_896_; lean_object* v_res_897_; 
v_fmt_boxed_896_ = lean_unbox(v_fmt_894_);
v_res_897_ = l_Lake_formatQuery___at___00Lake_InputDir_defaultFacetConfig_spec__0(v_fmt_boxed_896_, v_a_895_);
return v_res_897_;
}
}
static lean_object* _init_l_Lake_InputDir_defaultFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_900_; uint8_t v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
v___f_900_ = ((lean_object*)(l_Lake_InputDir_defaultFacetConfig___closed__0));
v___x_901_ = 1;
v___x_902_ = lean_box(0);
v___x_903_ = ((lean_object*)(l_Lake_InputDir_defaultFacetConfig___closed__1));
v___x_904_ = l_Lake_InputDir_keyword;
v___x_905_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_905_, 0, v___x_904_);
lean_ctor_set(v___x_905_, 1, v___x_903_);
lean_ctor_set(v___x_905_, 2, v___x_902_);
lean_ctor_set(v___x_905_, 3, v___f_900_);
lean_ctor_set_uint8(v___x_905_, sizeof(void*)*4, v___x_901_);
lean_ctor_set_uint8(v___x_905_, sizeof(void*)*4 + 1, v___x_901_);
return v___x_905_;
}
}
static lean_object* _init_l_Lake_InputDir_defaultFacetConfig(void){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = lean_obj_once(&l_Lake_InputDir_defaultFacetConfig___closed__2, &l_Lake_InputDir_defaultFacetConfig___closed__2_once, _init_l_Lake_InputDir_defaultFacetConfig___closed__2);
return v___x_906_;
}
}
static lean_object* _init_l_Lake_InputDir_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_907_ = lean_box(1);
v___x_908_ = l_Lake_InputDir_defaultFacetConfig;
v___x_909_ = l_Lake_InputDir_defaultFacet;
v___x_910_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_InputFile_initFacetConfigs_spec__0___redArg(v___x_909_, v___x_908_, v___x_907_);
return v___x_910_;
}
}
static lean_object* _init_l_Lake_InputDir_initFacetConfigs(void){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = lean_obj_once(&l_Lake_InputDir_initFacetConfigs___closed__0, &l_Lake_InputDir_initFacetConfigs___closed__0_once, _init_l_Lake_InputDir_initFacetConfigs___closed__0);
return v___x_911_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_InputFile(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_InputFile_defaultFacetConfig = _init_l_Lake_InputFile_defaultFacetConfig();
lean_mark_persistent(l_Lake_InputFile_defaultFacetConfig);
l_Lake_InputFile_initFacetConfigs = _init_l_Lake_InputFile_initFacetConfigs();
lean_mark_persistent(l_Lake_InputFile_initFacetConfigs);
l_Lake_InputDir_defaultFacetConfig = _init_l_Lake_InputDir_defaultFacetConfig();
lean_mark_persistent(l_Lake_InputDir_defaultFacetConfig);
l_Lake_InputDir_initFacetConfigs = _init_l_Lake_InputDir_initFacetConfigs();
lean_mark_persistent(l_Lake_InputDir_initFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_InputFile(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Job(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_InputFile(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_InputFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_InputFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_InputFile(builtin);
}
#ifdef __cplusplus
}
#endif
