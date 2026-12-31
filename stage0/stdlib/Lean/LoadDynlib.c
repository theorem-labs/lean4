// Lean compiler output
// Module: Lean.LoadDynlib
// Imports: public import Init.System.IO import Init.Data.String.TakeDrop import Init.Data.ToString.Macro import Init.System.Platform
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
lean_object* lean_runtime_mark_persistent(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_System_FilePath_fileStem(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t l_System_FilePath_isAbsolute(lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_io_current_dir();
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_DynlibImpl;
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___redArg();
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___boxed(lean_object*);
lean_object* lean_dynlib_load(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Dynlib_load___boxed(lean_object*, lean_object*);
lean_object* lean_dynlib_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Dynlib_get_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_dynlib_symbol_run_as_init(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Dynlib_Symbol_runAsInit___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadDynlib_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadDynlib_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_load_dynlib(lean_object*);
LEAN_EXPORT lean_object* l_Lean_loadDynlib___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_shared"};
static const lean_object* l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1___closed__0 = (const lean_object*)&l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1(lean_object*);
static const lean_string_object l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00Lean_pluginInitFnName_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00Lean_pluginInitFnName_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_pluginInitFnName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "initialize_"};
static const lean_object* l_Lean_pluginInitFnName___closed__0 = (const lean_object*)&l_Lean_pluginInitFnName___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_pluginInitFnName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_pluginInitFnName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_loadPlugin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "error loading plugin, initializer not found '"};
static const lean_object* l_Lean_loadPlugin___closed__0 = (const lean_object*)&l_Lean_loadPlugin___closed__0_value;
static const lean_string_object l_Lean_loadPlugin___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_loadPlugin___closed__1 = (const lean_object*)&l_Lean_loadPlugin___closed__1_value;
static const lean_string_object l_Lean_loadPlugin___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "error, plugin has invalid file name '"};
static const lean_object* l_Lean_loadPlugin___closed__2 = (const lean_object*)&l_Lean_loadPlugin___closed__2_value;
static const lean_string_object l_Lean_loadPlugin___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_loadPlugin___closed__3 = (const lean_object*)&l_Lean_loadPlugin___closed__3_value;
LEAN_EXPORT lean_object* lean_load_plugin(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_loadPlugin___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_LoadDynlib_0__Lean_DynlibImpl(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_box(0);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___redArg(){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_box(0);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___redArg___boxed(lean_object* v___dummy_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___redArg();
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl(lean_object* v_dynlib_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_box(0);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl___boxed(lean_object* v_dynlib_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l___private_Lean_LoadDynlib_0__Lean_Dynlib_SymbolImpl(v_dynlib_8_);
lean_dec(v_dynlib_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Dynlib_load___boxed(lean_object* v_path_12_, lean_object* v_a_00___x40___internal___hyg_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = lean_dynlib_load(v_path_12_);
lean_dec_ref(v_path_12_);
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Dynlib_get_x3f___boxed(lean_object* v_dynlib_17_, lean_object* v_sym_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = lean_dynlib_get(v_dynlib_17_, v_sym_18_);
lean_dec_ref(v_sym_18_);
lean_dec(v_dynlib_17_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_Dynlib_Symbol_runAsInit___boxed(lean_object* v_dynlib_23_, lean_object* v_sym_24_, lean_object* v_a_00___x40___internal___hyg_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = lean_dynlib_symbol_run_as_init(v_dynlib_23_, v_sym_24_);
lean_dec(v_sym_24_);
lean_dec(v_dynlib_23_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadDynlib_unsafe__1(lean_object* v_dynlib_27_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = lean_runtime_mark_persistent(v_dynlib_27_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadDynlib_unsafe__1___boxed(lean_object* v_dynlib_30_, lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l___private_Lean_LoadDynlib_0__Lean_loadDynlib_unsafe__1(v_dynlib_30_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* lean_load_dynlib(lean_object* v_path_33_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_dynlib_load(v_path_33_);
lean_dec_ref(v_path_33_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v_a_36_; lean_object* v___x_38_; uint8_t v_isShared_39_; uint8_t v_isSharedCheck_45_; 
v_a_36_ = lean_ctor_get(v___x_35_, 0);
v_isSharedCheck_45_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_45_ == 0)
{
v___x_38_ = v___x_35_;
v_isShared_39_ = v_isSharedCheck_45_;
goto v_resetjp_37_;
}
else
{
lean_inc(v_a_36_);
lean_dec(v___x_35_);
v___x_38_ = lean_box(0);
v_isShared_39_ = v_isSharedCheck_45_;
goto v_resetjp_37_;
}
v_resetjp_37_:
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_43_; 
v___x_40_ = lean_runtime_mark_persistent(v_a_36_);
lean_dec(v___x_40_);
v___x_41_ = lean_box(0);
if (v_isShared_39_ == 0)
{
lean_ctor_set(v___x_38_, 0, v___x_41_);
v___x_43_ = v___x_38_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v___x_41_);
v___x_43_ = v_reuseFailAlloc_44_;
goto v_reusejp_42_;
}
v_reusejp_42_:
{
return v___x_43_;
}
}
}
else
{
lean_object* v_a_46_; lean_object* v___x_48_; uint8_t v_isShared_49_; uint8_t v_isSharedCheck_53_; 
v_a_46_ = lean_ctor_get(v___x_35_, 0);
v_isSharedCheck_53_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_53_ == 0)
{
v___x_48_ = v___x_35_;
v_isShared_49_ = v_isSharedCheck_53_;
goto v_resetjp_47_;
}
else
{
lean_inc(v_a_46_);
lean_dec(v___x_35_);
v___x_48_ = lean_box(0);
v_isShared_49_ = v_isSharedCheck_53_;
goto v_resetjp_47_;
}
v_resetjp_47_:
{
lean_object* v___x_51_; 
if (v_isShared_49_ == 0)
{
v___x_51_ = v___x_48_;
goto v_reusejp_50_;
}
else
{
lean_object* v_reuseFailAlloc_52_; 
v_reuseFailAlloc_52_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_52_, 0, v_a_46_);
v___x_51_ = v_reuseFailAlloc_52_;
goto v_reusejp_50_;
}
v_reusejp_50_:
{
return v___x_51_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_loadDynlib___boxed(lean_object* v_path_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = lean_load_dynlib(v_path_54_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1(lean_object* v_s_58_){
_start:
{
lean_object* v_str_59_; lean_object* v_startInclusive_60_; lean_object* v_endExclusive_61_; lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v_str_59_ = lean_ctor_get(v_s_58_, 0);
v_startInclusive_60_ = lean_ctor_get(v_s_58_, 1);
v_endExclusive_61_ = lean_ctor_get(v_s_58_, 2);
v___x_62_ = lean_unsigned_to_nat(7u);
v___x_63_ = lean_nat_sub(v_endExclusive_61_, v_startInclusive_60_);
v___x_64_ = lean_nat_dec_le(v___x_62_, v___x_63_);
if (v___x_64_ == 0)
{
lean_dec(v___x_63_);
return v_s_58_;
}
else
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_65_ = ((lean_object*)(l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1___closed__0));
v___x_66_ = lean_unsigned_to_nat(0u);
v___x_67_ = lean_nat_sub(v___x_63_, v___x_62_);
lean_dec(v___x_63_);
v___x_68_ = lean_nat_add(v_startInclusive_60_, v___x_67_);
v___x_69_ = lean_string_memcmp(v_str_59_, v___x_65_, v___x_68_, v___x_66_, v___x_62_);
lean_dec(v___x_68_);
if (v___x_69_ == 0)
{
lean_dec(v___x_67_);
return v_s_58_;
}
else
{
lean_object* v___x_70_; lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_78_; 
lean_inc(v_startInclusive_60_);
lean_inc_ref(v_str_59_);
v___x_70_ = l_String_Slice_pos_x21(v_s_58_, v___x_67_);
lean_dec(v___x_67_);
v_isSharedCheck_78_ = !lean_is_exclusive(v_s_58_);
if (v_isSharedCheck_78_ == 0)
{
lean_object* v_unused_79_; lean_object* v_unused_80_; lean_object* v_unused_81_; 
v_unused_79_ = lean_ctor_get(v_s_58_, 2);
lean_dec(v_unused_79_);
v_unused_80_ = lean_ctor_get(v_s_58_, 1);
lean_dec(v_unused_80_);
v_unused_81_ = lean_ctor_get(v_s_58_, 0);
lean_dec(v_unused_81_);
v___x_72_ = v_s_58_;
v_isShared_73_ = v_isSharedCheck_78_;
goto v_resetjp_71_;
}
else
{
lean_dec(v_s_58_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_78_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v___x_74_; lean_object* v___x_76_; 
v___x_74_ = lean_nat_add(v_startInclusive_60_, v___x_70_);
lean_dec(v___x_70_);
if (v_isShared_73_ == 0)
{
lean_ctor_set(v___x_72_, 2, v___x_74_);
v___x_76_ = v___x_72_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v_str_59_);
lean_ctor_set(v_reuseFailAlloc_77_, 1, v_startInclusive_60_);
lean_ctor_set(v_reuseFailAlloc_77_, 2, v___x_74_);
v___x_76_ = v_reuseFailAlloc_77_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
return v___x_76_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg(lean_object* v_s_83_){
_start:
{
lean_object* v_str_84_; lean_object* v_startInclusive_85_; lean_object* v_endExclusive_86_; lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; 
v_str_84_ = lean_ctor_get(v_s_83_, 0);
v_startInclusive_85_ = lean_ctor_get(v_s_83_, 1);
v_endExclusive_86_ = lean_ctor_get(v_s_83_, 2);
v___x_87_ = lean_unsigned_to_nat(3u);
v___x_88_ = lean_nat_sub(v_endExclusive_86_, v_startInclusive_85_);
v___x_89_ = lean_nat_dec_le(v___x_87_, v___x_88_);
lean_dec(v___x_88_);
if (v___x_89_ == 0)
{
return v_s_83_;
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_90_ = ((lean_object*)(l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg___closed__0));
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_string_memcmp(v_str_84_, v___x_90_, v_startInclusive_85_, v___x_91_, v___x_87_);
if (v___x_92_ == 0)
{
return v_s_83_;
}
else
{
lean_object* v___x_93_; lean_object* v___x_95_; uint8_t v_isShared_96_; uint8_t v_isSharedCheck_101_; 
lean_inc(v_endExclusive_86_);
lean_inc(v_startInclusive_85_);
lean_inc_ref(v_str_84_);
v___x_93_ = l_String_Slice_pos_x21(v_s_83_, v___x_87_);
v_isSharedCheck_101_ = !lean_is_exclusive(v_s_83_);
if (v_isSharedCheck_101_ == 0)
{
lean_object* v_unused_102_; lean_object* v_unused_103_; lean_object* v_unused_104_; 
v_unused_102_ = lean_ctor_get(v_s_83_, 2);
lean_dec(v_unused_102_);
v_unused_103_ = lean_ctor_get(v_s_83_, 1);
lean_dec(v_unused_103_);
v_unused_104_ = lean_ctor_get(v_s_83_, 0);
lean_dec(v_unused_104_);
v___x_95_ = v_s_83_;
v_isShared_96_ = v_isSharedCheck_101_;
goto v_resetjp_94_;
}
else
{
lean_dec(v_s_83_);
v___x_95_ = lean_box(0);
v_isShared_96_ = v_isSharedCheck_101_;
goto v_resetjp_94_;
}
v_resetjp_94_:
{
lean_object* v___x_97_; lean_object* v___x_99_; 
v___x_97_ = lean_nat_add(v_startInclusive_85_, v___x_93_);
lean_dec(v___x_93_);
lean_dec(v_startInclusive_85_);
if (v_isShared_96_ == 0)
{
lean_ctor_set(v___x_95_, 1, v___x_97_);
v___x_99_ = v___x_95_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v_str_84_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v___x_97_);
lean_ctor_set(v_reuseFailAlloc_100_, 2, v_endExclusive_86_);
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
}
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00Lean_pluginInitFnName_spec__0(lean_object* v_s_105_, lean_object* v_pat_106_){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_107_ = lean_unsigned_to_nat(0u);
v___x_108_ = lean_string_utf8_byte_size(v_s_105_);
v___x_109_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_109_, 0, v_s_105_);
lean_ctor_set(v___x_109_, 1, v___x_107_);
lean_ctor_set(v___x_109_, 2, v___x_108_);
v___x_110_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg(v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix___at___00Lean_pluginInitFnName_spec__0___boxed(lean_object* v_s_111_, lean_object* v_pat_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_String_dropPrefix___at___00Lean_pluginInitFnName_spec__0(v_s_111_, v_pat_112_);
lean_dec_ref(v_pat_112_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_pluginInitFnName(lean_object* v_path_115_, lean_object* v_initFn_x3f_116_){
_start:
{
if (lean_obj_tag(v_initFn_x3f_116_) == 1)
{
lean_dec_ref(v_path_115_);
lean_inc_ref(v_initFn_x3f_116_);
return v_initFn_x3f_116_;
}
else
{
lean_object* v___x_117_; 
v___x_117_ = l_System_FilePath_fileStem(v_path_115_);
if (lean_obj_tag(v___x_117_) == 0)
{
return v___x_117_;
}
else
{
lean_object* v_val_118_; lean_object* v___x_120_; uint8_t v_isShared_121_; uint8_t v_isSharedCheck_131_; 
v_val_118_ = lean_ctor_get(v___x_117_, 0);
v_isSharedCheck_131_ = !lean_is_exclusive(v___x_117_);
if (v_isSharedCheck_131_ == 0)
{
v___x_120_ = v___x_117_;
v_isShared_121_ = v_isSharedCheck_131_;
goto v_resetjp_119_;
}
else
{
lean_inc(v_val_118_);
lean_dec(v___x_117_);
v___x_120_ = lean_box(0);
v_isShared_121_ = v_isSharedCheck_131_;
goto v_resetjp_119_;
}
v_resetjp_119_:
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_129_; 
v___x_122_ = ((lean_object*)(l_Lean_pluginInitFnName___closed__0));
v___x_123_ = ((lean_object*)(l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg___closed__0));
v___x_124_ = l_String_dropPrefix___at___00Lean_pluginInitFnName_spec__0(v_val_118_, v___x_123_);
v___x_125_ = l_String_Slice_dropSuffix___at___00Lean_pluginInitFnName_spec__1(v___x_124_);
v___x_126_ = l_String_Slice_toString(v___x_125_);
lean_dec_ref(v___x_125_);
v___x_127_ = lean_string_append(v___x_122_, v___x_126_);
lean_dec_ref(v___x_126_);
if (v_isShared_121_ == 0)
{
lean_ctor_set(v___x_120_, 0, v___x_127_);
v___x_129_ = v___x_120_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v___x_127_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_pluginInitFnName___boxed(lean_object* v_path_132_, lean_object* v_initFn_x3f_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Lean_pluginInitFnName(v_path_132_, v_initFn_x3f_133_);
lean_dec(v_initFn_x3f_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0(lean_object* v_pat_135_, lean_object* v_s_136_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___redArg(v_s_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0___boxed(lean_object* v_pat_138_, lean_object* v_s_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_String_Slice_dropPrefix___at___00String_dropPrefix___at___00Lean_pluginInitFnName_spec__0_spec__0(v_pat_138_, v_s_139_);
lean_dec_ref(v_pat_138_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__1(lean_object* v_dynlib_141_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = lean_runtime_mark_persistent(v_dynlib_141_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__1___boxed(lean_object* v_dynlib_144_, lean_object* v_a_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__1(v_dynlib_144_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__4(lean_object* v_dynlib_147_, lean_object* v_sym_148_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = lean_dynlib_symbol_run_as_init(v_dynlib_147_, v_sym_148_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__4___boxed(lean_object* v_dynlib_151_, lean_object* v_sym_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l___private_Lean_LoadDynlib_0__Lean_loadPlugin_unsafe__4(v_dynlib_151_, v_sym_152_);
lean_dec(v_sym_152_);
lean_dec(v_dynlib_151_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* lean_load_plugin(lean_object* v_path_159_, lean_object* v_initFn_x3f_160_){
_start:
{
lean_object* v_path_163_; uint8_t v___x_198_; 
lean_inc_ref(v_path_159_);
v___x_198_ = l_System_FilePath_isAbsolute(v_path_159_);
if (v___x_198_ == 0)
{
uint8_t v___x_199_; 
v___x_199_ = l_System_Platform_isWindows;
if (v___x_199_ == 0)
{
lean_object* v___x_200_; 
lean_inc_ref(v_path_159_);
v___x_200_ = l_System_FilePath_parent(v_path_159_);
if (lean_obj_tag(v___x_200_) == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_201_ = ((lean_object*)(l_Lean_loadPlugin___closed__3));
v___x_202_ = l_System_FilePath_join(v___x_201_, v_path_159_);
v_path_163_ = v___x_202_;
goto v___jp_162_;
}
else
{
lean_dec_ref_known(v___x_200_, 1);
v_path_163_ = v_path_159_;
goto v___jp_162_;
}
}
else
{
lean_object* v___x_203_; 
v___x_203_ = lean_io_current_dir();
if (lean_obj_tag(v___x_203_) == 0)
{
lean_object* v_a_204_; lean_object* v___x_205_; 
v_a_204_ = lean_ctor_get(v___x_203_, 0);
lean_inc(v_a_204_);
lean_dec_ref_known(v___x_203_, 1);
v___x_205_ = l_System_FilePath_join(v_a_204_, v_path_159_);
v_path_163_ = v___x_205_;
goto v___jp_162_;
}
else
{
lean_object* v_a_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_213_; 
lean_dec(v_initFn_x3f_160_);
lean_dec_ref(v_path_159_);
v_a_206_ = lean_ctor_get(v___x_203_, 0);
v_isSharedCheck_213_ = !lean_is_exclusive(v___x_203_);
if (v_isSharedCheck_213_ == 0)
{
v___x_208_ = v___x_203_;
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_a_206_);
lean_dec(v___x_203_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_211_; 
if (v_isShared_209_ == 0)
{
v___x_211_ = v___x_208_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_a_206_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
}
}
else
{
v_path_163_ = v_path_159_;
goto v___jp_162_;
}
v___jp_162_:
{
lean_object* v___x_164_; 
lean_inc_ref(v_path_163_);
v___x_164_ = l_Lean_pluginInitFnName(v_path_163_, v_initFn_x3f_160_);
lean_dec(v_initFn_x3f_160_);
if (lean_obj_tag(v___x_164_) == 1)
{
lean_object* v_val_165_; lean_object* v___x_166_; 
v_val_165_ = lean_ctor_get(v___x_164_, 0);
lean_inc(v_val_165_);
lean_dec_ref_known(v___x_164_, 1);
v___x_166_ = lean_dynlib_load(v_path_163_);
lean_dec_ref(v_path_163_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_183_; 
v_a_167_ = lean_ctor_get(v___x_166_, 0);
v_isSharedCheck_183_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_183_ == 0)
{
v___x_169_ = v___x_166_;
v_isShared_170_ = v_isSharedCheck_183_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v___x_166_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_183_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_171_; 
v___x_171_ = lean_dynlib_get(v_a_167_, v_val_165_);
if (lean_obj_tag(v___x_171_) == 1)
{
lean_object* v_val_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
lean_del_object(v___x_169_);
lean_dec(v_val_165_);
v_val_172_ = lean_ctor_get(v___x_171_, 0);
lean_inc(v_val_172_);
lean_dec_ref_known(v___x_171_, 1);
lean_inc(v_a_167_);
v___x_173_ = lean_runtime_mark_persistent(v_a_167_);
lean_dec(v___x_173_);
v___x_174_ = lean_dynlib_symbol_run_as_init(v_a_167_, v_val_172_);
lean_dec(v_val_172_);
lean_dec(v_a_167_);
return v___x_174_;
}
else
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
lean_dec(v___x_171_);
lean_dec(v_a_167_);
v___x_175_ = ((lean_object*)(l_Lean_loadPlugin___closed__0));
v___x_176_ = lean_string_append(v___x_175_, v_val_165_);
lean_dec(v_val_165_);
v___x_177_ = ((lean_object*)(l_Lean_loadPlugin___closed__1));
v___x_178_ = lean_string_append(v___x_176_, v___x_177_);
v___x_179_ = lean_mk_io_user_error(v___x_178_);
if (v_isShared_170_ == 0)
{
lean_ctor_set_tag(v___x_169_, 1);
lean_ctor_set(v___x_169_, 0, v___x_179_);
v___x_181_ = v___x_169_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v___x_179_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
}
else
{
lean_object* v_a_184_; lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_191_; 
lean_dec(v_val_165_);
v_a_184_ = lean_ctor_get(v___x_166_, 0);
v_isSharedCheck_191_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_191_ == 0)
{
v___x_186_ = v___x_166_;
v_isShared_187_ = v_isSharedCheck_191_;
goto v_resetjp_185_;
}
else
{
lean_inc(v_a_184_);
lean_dec(v___x_166_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_191_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
lean_object* v___x_189_; 
if (v_isShared_187_ == 0)
{
v___x_189_ = v___x_186_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v_a_184_);
v___x_189_ = v_reuseFailAlloc_190_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
return v___x_189_;
}
}
}
}
else
{
lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
lean_dec(v___x_164_);
v___x_192_ = ((lean_object*)(l_Lean_loadPlugin___closed__2));
v___x_193_ = lean_string_append(v___x_192_, v_path_163_);
lean_dec_ref(v_path_163_);
v___x_194_ = ((lean_object*)(l_Lean_loadPlugin___closed__1));
v___x_195_ = lean_string_append(v___x_193_, v___x_194_);
v___x_196_ = lean_mk_io_user_error(v___x_195_);
v___x_197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_197_, 0, v___x_196_);
return v___x_197_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_loadPlugin___boxed(lean_object* v_path_214_, lean_object* v_initFn_x3f_215_, lean_object* v_a_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = lean_load_plugin(v_path_214_, v_initFn_x3f_215_);
return v_res_217_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_LoadDynlib(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_LoadDynlib_0__Lean_DynlibImpl = _init_l___private_Lean_LoadDynlib_0__Lean_DynlibImpl();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_LoadDynlib(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_LoadDynlib(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_LoadDynlib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_LoadDynlib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_LoadDynlib(builtin);
}
#ifdef __cplusplus
}
#endif
