// Lean compiler output
// Module: Lake.Util.Exit
// Imports: public import Init.Notation public import Init.System.IO import Init.Data.UInt.BasicAux import Std.Sync.Mutex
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_exit(uint8_t);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode___redArg(lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode(lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Exit_0__Lake_initFn_00___x40_Lake_Util_Exit_238396958____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_Exit_0__Lake_initFn_00___x40_Lake_Util_Exit_238396958____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Exit_0__Lake_processExitGate;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_finishProcess___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_finishProcess___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_finishProcess___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_finishProcess___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lake_finishProcess___closed__0 = (const lean_object*)&l_Lake_finishProcess___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_finishProcess();
LEAN_EXPORT lean_object* l_Lake_finishProcess___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_terminateProcess___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lake is already exiting"};
static const lean_object* l_Lake_terminateProcess___redArg___lam__0___closed__0 = (const lean_object*)&l_Lake_terminateProcess___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lake_terminateProcess___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_terminateProcess___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_terminateProcess(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_terminateProcess___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_interruptProcess___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_interruptProcess___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_interruptProcess(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_interruptProcess___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift___redArg___lam__0(lean_object* v_inst_1_, lean_object* v_inst_2_, lean_object* v_00_u03b1_3_, uint32_t v_rc_4_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_5_ = lean_box_uint32(v_rc_4_);
v___x_6_ = lean_apply_2(v_inst_1_, lean_box(0), v___x_5_);
v___x_7_ = lean_apply_2(v_inst_2_, lean_box(0), v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift___redArg___lam__0___boxed(lean_object* v_inst_8_, lean_object* v_inst_9_, lean_object* v_00_u03b1_10_, lean_object* v_rc_11_){
_start:
{
uint32_t v_rc_boxed_12_; lean_object* v_res_13_; 
v_rc_boxed_12_ = lean_unbox_uint32(v_rc_11_);
lean_dec(v_rc_11_);
v_res_13_ = l_Lake_instMonadExitOfMonadLift___redArg___lam__0(v_inst_8_, v_inst_9_, v_00_u03b1_10_, v_rc_boxed_12_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift___redArg(lean_object* v_inst_14_, lean_object* v_inst_15_){
_start:
{
lean_object* v___f_16_; 
v___f_16_ = lean_alloc_closure((void*)(l_Lake_instMonadExitOfMonadLift___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_16_, 0, v_inst_15_);
lean_closure_set(v___f_16_, 1, v_inst_14_);
return v___f_16_;
}
}
LEAN_EXPORT lean_object* l_Lake_instMonadExitOfMonadLift(lean_object* v_m_17_, lean_object* v_n_18_, lean_object* v_inst_19_, lean_object* v_inst_20_){
_start:
{
lean_object* v___f_21_; 
v___f_21_ = lean_alloc_closure((void*)(l_Lake_instMonadExitOfMonadLift___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_21_, 0, v_inst_20_);
lean_closure_set(v___f_21_, 1, v_inst_19_);
return v___f_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode___redArg(lean_object* v_inst_22_, lean_object* v_inst_23_, uint32_t v_rc_24_){
_start:
{
uint32_t v___x_25_; uint8_t v___x_26_; 
v___x_25_ = 0;
v___x_26_ = lean_uint32_dec_eq(v_rc_24_, v___x_25_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; 
lean_dec(v_inst_22_);
v___x_27_ = lean_box_uint32(v_rc_24_);
v___x_28_ = lean_apply_2(v_inst_23_, lean_box(0), v___x_27_);
return v___x_28_;
}
else
{
lean_object* v___x_29_; lean_object* v___x_30_; 
lean_dec(v_inst_23_);
v___x_29_ = lean_box(0);
v___x_30_ = lean_apply_2(v_inst_22_, lean_box(0), v___x_29_);
return v___x_30_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode___redArg___boxed(lean_object* v_inst_31_, lean_object* v_inst_32_, lean_object* v_rc_33_){
_start:
{
uint32_t v_rc_boxed_34_; lean_object* v_res_35_; 
v_rc_boxed_34_ = lean_unbox_uint32(v_rc_33_);
lean_dec(v_rc_33_);
v_res_35_ = l_Lake_exitIfErrorCode___redArg(v_inst_31_, v_inst_32_, v_rc_boxed_34_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode(lean_object* v_m_36_, lean_object* v_inst_37_, lean_object* v_inst_38_, uint32_t v_rc_39_){
_start:
{
uint32_t v___x_40_; uint8_t v___x_41_; 
v___x_40_ = 0;
v___x_41_ = lean_uint32_dec_eq(v_rc_39_, v___x_40_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; lean_object* v___x_43_; 
lean_dec(v_inst_37_);
v___x_42_ = lean_box_uint32(v_rc_39_);
v___x_43_ = lean_apply_2(v_inst_38_, lean_box(0), v___x_42_);
return v___x_43_;
}
else
{
lean_object* v___x_44_; lean_object* v___x_45_; 
lean_dec(v_inst_38_);
v___x_44_ = lean_box(0);
v___x_45_ = lean_apply_2(v_inst_37_, lean_box(0), v___x_44_);
return v___x_45_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_exitIfErrorCode___boxed(lean_object* v_m_46_, lean_object* v_inst_47_, lean_object* v_inst_48_, lean_object* v_rc_49_){
_start:
{
uint32_t v_rc_boxed_50_; lean_object* v_res_51_; 
v_rc_boxed_50_ = lean_unbox_uint32(v_rc_49_);
lean_dec(v_rc_49_);
v_res_51_ = l_Lake_exitIfErrorCode(v_m_46_, v_inst_47_, v_inst_48_, v_rc_boxed_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Exit_0__Lake_initFn_00___x40_Lake_Util_Exit_238396958____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_53_ = 0;
v___x_54_ = lean_box(v___x_53_);
v___x_55_ = l_Std_Mutex_new___redArg(v___x_54_);
v___x_56_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Exit_0__Lake_initFn_00___x40_Lake_Util_Exit_238396958____hygCtx___hyg_2____boxed(lean_object* v_a_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l___private_Lake_Util_Exit_0__Lake_initFn_00___x40_Lake_Util_Exit_238396958____hygCtx___hyg_2_();
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg(lean_object* v_mutex_59_, lean_object* v_k_60_){
_start:
{
lean_object* v_ref_62_; lean_object* v_mutex_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v_ref_62_ = lean_ctor_get(v_mutex_59_, 0);
lean_inc(v_ref_62_);
v_mutex_63_ = lean_ctor_get(v_mutex_59_, 1);
lean_inc(v_mutex_63_);
lean_dec_ref(v_mutex_59_);
v___x_64_ = lean_io_basemutex_lock(v_mutex_63_);
v___x_65_ = lean_apply_2(v_k_60_, v_ref_62_, lean_box(0));
v___x_66_ = lean_io_basemutex_unlock(v_mutex_63_);
lean_dec(v_mutex_63_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg___boxed(lean_object* v_mutex_67_, lean_object* v_k_68_, lean_object* v___y_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg(v_mutex_67_, v_k_68_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0(lean_object* v_00_u03b1_71_, lean_object* v_00_u03b2_72_, lean_object* v_mutex_73_, lean_object* v_k_74_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg(v_mutex_73_, v_k_74_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___boxed(lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_mutex_79_, lean_object* v_k_80_, lean_object* v___y_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0(v_00_u03b1_77_, v_00_u03b2_78_, v_mutex_79_, v_k_80_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Lake_finishProcess___lam__0(uint8_t v___x_83_, lean_object* v___y_84_){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_86_ = lean_box(0);
v___x_87_ = lean_box(v___x_83_);
v___x_88_ = lean_st_ref_swap(v___y_84_, v___x_87_);
lean_dec(v___x_88_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_finishProcess___lam__0___boxed(lean_object* v___x_89_, lean_object* v___y_90_, lean_object* v___y_91_){
_start:
{
uint8_t v___x_211__boxed_92_; lean_object* v_res_93_; 
v___x_211__boxed_92_ = lean_unbox(v___x_89_);
v_res_93_ = l_Lake_finishProcess___lam__0(v___x_211__boxed_92_, v___y_90_);
lean_dec(v___y_90_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Lake_finishProcess(){
_start:
{
lean_object* v___x_98_; lean_object* v___f_99_; lean_object* v___x_100_; 
v___x_98_ = l___private_Lake_Util_Exit_0__Lake_processExitGate;
v___f_99_ = ((lean_object*)(l_Lake_finishProcess___closed__0));
v___x_100_ = l_Std_Mutex_atomically___at___00Lake_finishProcess_spec__0___redArg(v___x_98_, v___f_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_finishProcess___boxed(lean_object* v_a_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lake_finishProcess();
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg(lean_object* v_mutex_103_, lean_object* v_k_104_){
_start:
{
lean_object* v_ref_106_; lean_object* v_mutex_107_; lean_object* v___x_108_; lean_object* v_r_109_; 
v_ref_106_ = lean_ctor_get(v_mutex_103_, 0);
lean_inc(v_ref_106_);
v_mutex_107_ = lean_ctor_get(v_mutex_103_, 1);
lean_inc(v_mutex_107_);
lean_dec_ref(v_mutex_103_);
v___x_108_ = lean_io_basemutex_lock(v_mutex_107_);
v_r_109_ = lean_apply_2(v_k_104_, v_ref_106_, lean_box(0));
if (lean_obj_tag(v_r_109_) == 0)
{
lean_object* v_a_110_; lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_118_; 
v_a_110_ = lean_ctor_get(v_r_109_, 0);
v_isSharedCheck_118_ = !lean_is_exclusive(v_r_109_);
if (v_isSharedCheck_118_ == 0)
{
v___x_112_ = v_r_109_;
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
else
{
lean_inc(v_a_110_);
lean_dec(v_r_109_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_114_; lean_object* v___x_116_; 
v___x_114_ = lean_io_basemutex_unlock(v_mutex_107_);
lean_dec(v_mutex_107_);
if (v_isShared_113_ == 0)
{
v___x_116_ = v___x_112_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_a_110_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
return v___x_116_;
}
}
}
else
{
lean_object* v_a_119_; lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_127_; 
v_a_119_ = lean_ctor_get(v_r_109_, 0);
v_isSharedCheck_127_ = !lean_is_exclusive(v_r_109_);
if (v_isSharedCheck_127_ == 0)
{
v___x_121_ = v_r_109_;
v_isShared_122_ = v_isSharedCheck_127_;
goto v_resetjp_120_;
}
else
{
lean_inc(v_a_119_);
lean_dec(v_r_109_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_127_;
goto v_resetjp_120_;
}
v_resetjp_120_:
{
lean_object* v___x_123_; lean_object* v___x_125_; 
v___x_123_ = lean_io_basemutex_unlock(v_mutex_107_);
lean_dec(v_mutex_107_);
if (v_isShared_122_ == 0)
{
v___x_125_ = v___x_121_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v_a_119_);
v___x_125_ = v_reuseFailAlloc_126_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
return v___x_125_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg___boxed(lean_object* v_mutex_128_, lean_object* v_k_129_, lean_object* v___y_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg(v_mutex_128_, v_k_129_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0(lean_object* v_00_u03b1_132_, lean_object* v_00_u03b2_133_, lean_object* v_mutex_134_, lean_object* v_k_135_){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg(v_mutex_134_, v_k_135_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___boxed(lean_object* v_00_u03b1_138_, lean_object* v_00_u03b2_139_, lean_object* v_mutex_140_, lean_object* v_k_141_, lean_object* v___y_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0(v_00_u03b1_138_, v_00_u03b2_139_, v_mutex_140_, v_k_141_);
return v_res_143_;
}
}
static lean_object* _init_l_Lake_terminateProcess___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; 
v___x_145_ = ((lean_object*)(l_Lake_terminateProcess___redArg___lam__0___closed__0));
v___x_146_ = lean_mk_io_user_error(v___x_145_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg___lam__0(uint8_t v_rc_147_, lean_object* v___y_148_){
_start:
{
lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_150_ = lean_st_ref_get(v___y_148_);
v___x_151_ = lean_unbox(v___x_150_);
lean_dec(v___x_150_);
if (v___x_151_ == 0)
{
lean_object* v___x_152_; 
v___x_152_ = lean_io_exit(v_rc_147_);
return v___x_152_;
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = lean_obj_once(&l_Lake_terminateProcess___redArg___lam__0___closed__1, &l_Lake_terminateProcess___redArg___lam__0___closed__1_once, _init_l_Lake_terminateProcess___redArg___lam__0___closed__1);
v___x_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
return v___x_154_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg___lam__0___boxed(lean_object* v_rc_155_, lean_object* v___y_156_, lean_object* v___y_157_){
_start:
{
uint8_t v_rc_boxed_158_; lean_object* v_res_159_; 
v_rc_boxed_158_ = lean_unbox(v_rc_155_);
v_res_159_ = l_Lake_terminateProcess___redArg___lam__0(v_rc_boxed_158_, v___y_156_);
lean_dec(v___y_156_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg(uint8_t v_rc_160_){
_start:
{
lean_object* v___x_162_; lean_object* v___f_163_; lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_162_ = lean_box(v_rc_160_);
v___f_163_ = lean_alloc_closure((void*)(l_Lake_terminateProcess___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_163_, 0, v___x_162_);
v___x_164_ = l___private_Lake_Util_Exit_0__Lake_processExitGate;
v___x_165_ = l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg(v___x_164_, v___f_163_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_Lake_terminateProcess___redArg___boxed(lean_object* v_rc_166_, lean_object* v_a_167_){
_start:
{
uint8_t v_rc_boxed_168_; lean_object* v_res_169_; 
v_rc_boxed_168_ = lean_unbox(v_rc_166_);
v_res_169_ = l_Lake_terminateProcess___redArg(v_rc_boxed_168_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l_Lake_terminateProcess(lean_object* v_00_u03b1_170_, uint8_t v_rc_171_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = l_Lake_terminateProcess___redArg(v_rc_171_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lake_terminateProcess___boxed(lean_object* v_00_u03b1_174_, lean_object* v_rc_175_, lean_object* v_a_176_){
_start:
{
uint8_t v_rc_boxed_177_; lean_object* v_res_178_; 
v_rc_boxed_177_ = lean_unbox(v_rc_175_);
v_res_178_ = l_Lake_terminateProcess(v_00_u03b1_174_, v_rc_boxed_177_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Lake_interruptProcess___lam__0(lean_object* v_cleanup_179_, uint8_t v_rc_180_, lean_object* v___y_181_){
_start:
{
lean_object* v___x_183_; uint8_t v___x_184_; 
v___x_183_ = lean_st_ref_get(v___y_181_);
v___x_184_ = lean_unbox(v___x_183_);
lean_dec(v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; 
v___x_185_ = lean_apply_1(v_cleanup_179_, lean_box(0));
if (lean_obj_tag(v___x_185_) == 0)
{
lean_object* v___x_186_; 
lean_dec_ref_known(v___x_185_, 1);
v___x_186_ = lean_io_exit(v_rc_180_);
return v___x_186_;
}
else
{
return v___x_185_;
}
}
else
{
lean_object* v___x_187_; lean_object* v___x_188_; 
lean_dec_ref(v_cleanup_179_);
v___x_187_ = lean_box(0);
v___x_188_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_interruptProcess___lam__0___boxed(lean_object* v_cleanup_189_, lean_object* v_rc_190_, lean_object* v___y_191_, lean_object* v___y_192_){
_start:
{
uint8_t v_rc_boxed_193_; lean_object* v_res_194_; 
v_rc_boxed_193_ = lean_unbox(v_rc_190_);
v_res_194_ = l_Lake_interruptProcess___lam__0(v_cleanup_189_, v_rc_boxed_193_, v___y_191_);
lean_dec(v___y_191_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l_Lake_interruptProcess(uint8_t v_rc_195_, lean_object* v_cleanup_196_){
_start:
{
lean_object* v___x_198_; lean_object* v___f_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_198_ = lean_box(v_rc_195_);
v___f_199_ = lean_alloc_closure((void*)(l_Lake_interruptProcess___lam__0___boxed), 4, 2);
lean_closure_set(v___f_199_, 0, v_cleanup_196_);
lean_closure_set(v___f_199_, 1, v___x_198_);
v___x_200_ = l___private_Lake_Util_Exit_0__Lake_processExitGate;
v___x_201_ = l_Std_Mutex_atomically___at___00Lake_terminateProcess_spec__0___redArg(v___x_200_, v___f_199_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lake_interruptProcess___boxed(lean_object* v_rc_202_, lean_object* v_cleanup_203_, lean_object* v_a_204_){
_start:
{
uint8_t v_rc_boxed_205_; lean_object* v_res_206_; 
v_rc_boxed_205_ = lean_unbox(v_rc_202_);
v_res_206_ = l_Lake_interruptProcess(v_rc_boxed_205_, v_cleanup_203_);
return v_res_206_;
}
}
lean_object* runtime_initialize_Init_Notation(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Exit(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Util_Exit_0__Lake_initFn_00___x40_Lake_Util_Exit_238396958____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_Exit_0__Lake_processExitGate = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_Exit_0__Lake_processExitGate);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Exit(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Notation(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_BasicAux(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Exit(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Exit(builtin);
}
#ifdef __cplusplus
}
#endif
