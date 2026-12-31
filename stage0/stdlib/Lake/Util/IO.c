// Lean compiler output
// Module: Lake.Util.IO
// Imports: public import Init.System.IO import Init.Data.ToString.Macro import Std.Time.DateTime.Timestamp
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
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
uint8_t lean_io_get_task_state(lean_object*);
lean_object* lean_io_mono_ms_now();
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* lean_io_realpath(lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
uint32_t lean_io_process_get_pid();
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_toDigits(lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_System_FilePath_withFileName(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_hard_link(lean_object*, lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_get_stderr();
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_EIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
uint8_t l_IO_FS_instBEqFileType_beq(uint8_t, uint8_t);
lean_object* lean_io_read_dir(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_io_remove_dir(lean_object*);
lean_object* lean_get_current_time();
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_createParentDirs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_createParentDirs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_removeFileIfExists(lean_object*);
LEAN_EXPORT lean_object* l_Lake_removeFileIfExists___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2915145081____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2915145081____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_processStderr;
static const lean_ctor_object l_Lake_instInhabitedMonitorOutput_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedMonitorOutput_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedMonitorOutput_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedMonitorOutput_default = (const lean_object*)&l_Lake_instInhabitedMonitorOutput_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_IO_0__Lake_instInhabitedMonitorOutput = (const lean_object*)&l_Lake_instInhabitedMonitorOutput_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_3455421152____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_3455421152____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_monitorOutput;
LEAN_EXPORT lean_object* l_Lake_setMonitorOutput(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_setMonitorOutput___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_eprintlnProcess___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_eprintlnProcess___closed__0 = (const lean_object*)&l_Lake_eprintlnProcess___closed__0_value;
static const lean_string_object l_Lake_eprintlnProcess___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\033[2K\r"};
static const lean_object* l_Lake_eprintlnProcess___closed__1 = (const lean_object*)&l_Lake_eprintlnProcess___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_eprintlnProcess(lean_object*);
LEAN_EXPORT lean_object* l_Lake_eprintlnProcess___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_eprintInfoProcess(lean_object*);
LEAN_EXPORT lean_object* l_Lake_eprintInfoProcess___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2778776867____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2778776867____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_tmpPathCount;
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_uniqueTmpSuffix_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_uniqueTmpSuffix_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_uniqueTmpSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_uniqueTmpSuffix___closed__0 = (const lean_object*)&l_Lake_uniqueTmpSuffix___closed__0_value;
static const lean_string_object l_Lake_uniqueTmpSuffix___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".tmp"};
static const lean_object* l_Lake_uniqueTmpSuffix___closed__1 = (const lean_object*)&l_Lake_uniqueTmpSuffix___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_uniqueTmpSuffix();
LEAN_EXPORT lean_object* l_Lake_uniqueTmpSuffix___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_maxTmpNameBytes;
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_charStartAtOrBefore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_charStartAtOrBefore___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uniqueTmpPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_uniqueTmpPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_withStagedFile___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_withStagedFile___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_withStagedFile___redArg___closed__0 = (const lean_object*)&l_Lake_withStagedFile___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withStagedFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__0 = (const lean_object*)&l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__0_value)}};
static const lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__1 = (const lean_object*)&l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileIfNew(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileIfNew___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeFileIfNew(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeFileIfNew___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_wallClockSecs();
LEAN_EXPORT lean_object* l_Lake_wallClockSecs___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_waitUntil___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_waitUntil___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_waitUntil(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_waitUntil___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeFileFlushed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeFileFlushed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileFlushed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeBinFileFlushed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeFileAtomic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_writeFileAtomic___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_removeDirAllIfExists_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_removeDirAllIfExists(lean_object*);
LEAN_EXPORT lean_object* l_Lake_removeDirAllIfExists___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_removeDirAllIfExists_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_copyFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_copyFile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_copyDirAll_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_copyDirAll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_copyDirAll___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_copyDirAll_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_resolvePath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_resolvePath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_resolvePath_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_resolvePath_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_createParentDirs(lean_object* v_path_1_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = l_System_FilePath_parent(v_path_1_);
if (lean_obj_tag(v___x_3_) == 1)
{
lean_object* v_val_4_; lean_object* v___x_5_; 
v_val_4_ = lean_ctor_get(v___x_3_, 0);
lean_inc(v_val_4_);
lean_dec_ref_known(v___x_3_, 1);
v___x_5_ = l_IO_FS_createDirAll(v_val_4_);
return v___x_5_;
}
else
{
lean_object* v___x_6_; lean_object* v___x_7_; 
lean_dec(v___x_3_);
v___x_6_ = lean_box(0);
v___x_7_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7_, 0, v___x_6_);
return v___x_7_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_createParentDirs___boxed(lean_object* v_path_8_, lean_object* v_a_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lake_createParentDirs(v_path_8_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lake_removeFileIfExists(lean_object* v_path_11_){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = lean_io_remove_file(v_path_11_);
if (lean_obj_tag(v___x_13_) == 0)
{
return v___x_13_;
}
else
{
lean_object* v_a_14_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
if (lean_obj_tag(v_a_14_) == 11)
{
lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_22_; 
v_isSharedCheck_22_ = !lean_is_exclusive(v___x_13_);
if (v_isSharedCheck_22_ == 0)
{
lean_object* v_unused_23_; 
v_unused_23_ = lean_ctor_get(v___x_13_, 0);
lean_dec(v_unused_23_);
v___x_16_ = v___x_13_;
v_isShared_17_ = v_isSharedCheck_22_;
goto v_resetjp_15_;
}
else
{
lean_dec(v___x_13_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_22_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v___x_18_; lean_object* v___x_20_; 
v___x_18_ = lean_box(0);
if (v_isShared_17_ == 0)
{
lean_ctor_set_tag(v___x_16_, 0);
lean_ctor_set(v___x_16_, 0, v___x_18_);
v___x_20_ = v___x_16_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_21_; 
v_reuseFailAlloc_21_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_21_, 0, v___x_18_);
v___x_20_ = v_reuseFailAlloc_21_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
return v___x_20_;
}
}
}
else
{
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_removeFileIfExists___boxed(lean_object* v_path_24_, lean_object* v_a_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lake_removeFileIfExists(v_path_24_);
lean_dec_ref(v_path_24_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2915145081____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_28_ = lean_get_stderr();
v___x_29_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2915145081____hygCtx___hyg_2____boxed(lean_object* v_a_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2915145081____hygCtx___hyg_2_();
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_3455421152____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_38_ = ((lean_object*)(l_Lake_instInhabitedMonitorOutput_default___closed__0));
v___x_39_ = lean_st_mk_ref(v___x_38_);
v___x_40_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_40_, 0, v___x_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_3455421152____hygCtx___hyg_2____boxed(lean_object* v_a_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_3455421152____hygCtx___hyg_2_();
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Lake_setMonitorOutput(uint8_t v_showsInfo_43_, uint8_t v_drawsProgress_44_){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_46_ = l___private_Lake_Util_IO_0__Lake_monitorOutput;
v___x_47_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_47_, 0, v_showsInfo_43_);
lean_ctor_set_uint8(v___x_47_, 1, v_drawsProgress_44_);
v___x_48_ = lean_box(0);
v___x_49_ = lean_st_ref_swap(v___x_46_, v___x_47_);
lean_dec(v___x_49_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_setMonitorOutput___boxed(lean_object* v_showsInfo_50_, lean_object* v_drawsProgress_51_, lean_object* v_a_52_){
_start:
{
uint8_t v_showsInfo_boxed_53_; uint8_t v_drawsProgress_boxed_54_; lean_object* v_res_55_; 
v_showsInfo_boxed_53_ = lean_unbox(v_showsInfo_50_);
v_drawsProgress_boxed_54_ = lean_unbox(v_drawsProgress_51_);
v_res_55_ = l_Lake_setMonitorOutput(v_showsInfo_boxed_53_, v_drawsProgress_boxed_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Lake_eprintlnProcess(lean_object* v_line_58_){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v_flush_63_; lean_object* v_isTty_64_; lean_object* v___x_65_; lean_object* v___y_67_; uint8_t v_drawsProgress_74_; 
v___x_60_ = l___private_Lake_Util_IO_0__Lake_monitorOutput;
v___x_61_ = lean_st_ref_get(v___x_60_);
v___x_62_ = l___private_Lake_Util_IO_0__Lake_processStderr;
v_flush_63_ = lean_ctor_get(v___x_62_, 0);
v_isTty_64_ = lean_ctor_get(v___x_62_, 5);
lean_inc_ref(v_isTty_64_);
v___x_65_ = lean_apply_1(v_isTty_64_, lean_box(0));
v_drawsProgress_74_ = lean_ctor_get_uint8(v___x_61_, 1);
lean_dec(v___x_61_);
if (v_drawsProgress_74_ == 0)
{
goto v___jp_72_;
}
else
{
uint8_t v___x_75_; 
v___x_75_ = lean_unbox(v___x_65_);
if (v___x_75_ == 0)
{
goto v___jp_72_;
}
else
{
lean_object* v___x_76_; 
v___x_76_ = ((lean_object*)(l_Lake_eprintlnProcess___closed__1));
v___y_67_ = v___x_76_;
goto v___jp_66_;
}
}
v___jp_66_:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
lean_inc_ref(v___y_67_);
v___x_68_ = lean_string_append(v___y_67_, v_line_58_);
v___x_69_ = lean_box(0);
v___x_70_ = l_IO_FS_Stream_putStrLn(v___x_62_, v___x_68_);
if (lean_obj_tag(v___x_70_) == 0)
{
lean_object* v___x_71_; 
lean_dec_ref_known(v___x_70_, 1);
lean_inc_ref(v_flush_63_);
v___x_71_ = lean_apply_1(v_flush_63_, lean_box(0));
lean_dec_ref(v___x_71_);
return v___x_69_;
}
else
{
lean_dec_ref_known(v___x_70_, 1);
return v___x_69_;
}
}
v___jp_72_:
{
lean_object* v___x_73_; 
v___x_73_ = ((lean_object*)(l_Lake_eprintlnProcess___closed__0));
v___y_67_ = v___x_73_;
goto v___jp_66_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_eprintlnProcess___boxed(lean_object* v_line_77_, lean_object* v_a_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_Lake_eprintlnProcess(v_line_77_);
lean_dec_ref(v_line_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_Lake_eprintInfoProcess(lean_object* v_line_80_){
_start:
{
lean_object* v___x_82_; lean_object* v___x_83_; uint8_t v_showsInfo_84_; 
v___x_82_ = l___private_Lake_Util_IO_0__Lake_monitorOutput;
v___x_83_ = lean_st_ref_get(v___x_82_);
v_showsInfo_84_ = lean_ctor_get_uint8(v___x_83_, 0);
lean_dec(v___x_83_);
if (v_showsInfo_84_ == 0)
{
lean_object* v___x_85_; 
v___x_85_ = lean_box(0);
return v___x_85_;
}
else
{
lean_object* v___x_86_; 
v___x_86_ = l_Lake_eprintlnProcess(v_line_80_);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_eprintInfoProcess___boxed(lean_object* v_line_87_, lean_object* v_a_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lake_eprintInfoProcess(v_line_87_);
lean_dec_ref(v_line_87_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2778776867____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_st_mk_ref(v___x_91_);
v___x_93_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
return v___x_93_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2778776867____hygCtx___hyg_2____boxed(lean_object* v_a_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2778776867____hygCtx___hyg_2_();
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_uniqueTmpSuffix_spec__0(lean_object* v_as_96_, size_t v_i_97_, size_t v_stop_98_, lean_object* v_b_99_){
_start:
{
uint8_t v___x_100_; 
v___x_100_ = lean_usize_dec_eq(v_i_97_, v_stop_98_);
if (v___x_100_ == 0)
{
uint8_t v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; size_t v___x_106_; size_t v___x_107_; 
v___x_101_ = lean_byte_array_uget(v_as_96_, v_i_97_);
v___x_102_ = lean_unsigned_to_nat(256u);
v___x_103_ = lean_nat_mul(v_b_99_, v___x_102_);
lean_dec(v_b_99_);
v___x_104_ = lean_uint8_to_nat(v___x_101_);
v___x_105_ = lean_nat_add(v___x_103_, v___x_104_);
lean_dec(v___x_103_);
v___x_106_ = ((size_t)1ULL);
v___x_107_ = lean_usize_add(v_i_97_, v___x_106_);
v_i_97_ = v___x_107_;
v_b_99_ = v___x_105_;
goto _start;
}
else
{
return v_b_99_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lake_uniqueTmpSuffix_spec__0___boxed(lean_object* v_as_109_, lean_object* v_i_110_, lean_object* v_stop_111_, lean_object* v_b_112_){
_start:
{
size_t v_i_boxed_113_; size_t v_stop_boxed_114_; lean_object* v_res_115_; 
v_i_boxed_113_ = lean_unbox_usize(v_i_110_);
lean_dec(v_i_110_);
v_stop_boxed_114_ = lean_unbox_usize(v_stop_111_);
lean_dec(v_stop_111_);
v_res_115_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_uniqueTmpSuffix_spec__0(v_as_109_, v_i_boxed_113_, v_stop_boxed_114_, v_b_112_);
lean_dec_ref(v_as_109_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_uniqueTmpSuffix(){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; size_t v___x_124_; lean_object* v___x_125_; 
v___x_119_ = l___private_Lake_Util_IO_0__Lake_tmpPathCount;
v___x_120_ = lean_st_ref_take(v___x_119_);
v___x_121_ = lean_unsigned_to_nat(1u);
v___x_122_ = lean_nat_add(v___x_120_, v___x_121_);
v___x_123_ = lean_st_ref_put(v___x_119_, v___x_122_);
v___x_124_ = ((size_t)8ULL);
v___x_125_ = lean_io_get_random_bytes(v___x_124_);
if (lean_obj_tag(v___x_125_) == 0)
{
lean_object* v_a_126_; lean_object* v___x_128_; uint8_t v_isShared_129_; uint8_t v_isSharedCheck_156_; 
v_a_126_ = lean_ctor_get(v___x_125_, 0);
v_isSharedCheck_156_ = !lean_is_exclusive(v___x_125_);
if (v_isSharedCheck_156_ == 0)
{
v___x_128_ = v___x_125_;
v_isShared_129_ = v_isSharedCheck_156_;
goto v_resetjp_127_;
}
else
{
lean_inc(v_a_126_);
lean_dec(v___x_125_);
v___x_128_ = lean_box(0);
v_isShared_129_ = v_isSharedCheck_156_;
goto v_resetjp_127_;
}
v_resetjp_127_:
{
lean_object* v___y_131_; lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_150_ = lean_unsigned_to_nat(0u);
v___x_151_ = lean_byte_array_size(v_a_126_);
v___x_152_ = lean_nat_dec_lt(v___x_150_, v___x_151_);
if (v___x_152_ == 0)
{
lean_dec(v_a_126_);
v___y_131_ = v___x_150_;
goto v___jp_130_;
}
else
{
size_t v___x_153_; size_t v___x_154_; lean_object* v___x_155_; 
v___x_153_ = ((size_t)0ULL);
v___x_154_ = lean_usize_of_nat(v___x_151_);
v___x_155_ = l_ByteArray_foldlMUnsafe_fold___at___00Lake_uniqueTmpSuffix_spec__0(v_a_126_, v___x_153_, v___x_154_, v___x_150_);
lean_dec(v_a_126_);
v___y_131_ = v___x_155_;
goto v___jp_130_;
}
v___jp_130_:
{
uint32_t v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_148_; 
v___x_132_ = lean_io_process_get_pid();
v___x_133_ = ((lean_object*)(l_Lake_uniqueTmpSuffix___closed__0));
v___x_134_ = lean_uint32_to_nat(v___x_132_);
v___x_135_ = l_Nat_reprFast(v___x_134_);
v___x_136_ = lean_string_append(v___x_133_, v___x_135_);
lean_dec_ref(v___x_135_);
v___x_137_ = lean_string_append(v___x_136_, v___x_133_);
v___x_138_ = l_Nat_reprFast(v___x_120_);
v___x_139_ = lean_string_append(v___x_137_, v___x_138_);
lean_dec_ref(v___x_138_);
v___x_140_ = lean_string_append(v___x_139_, v___x_133_);
v___x_141_ = lean_unsigned_to_nat(16u);
v___x_142_ = l_Nat_toDigits(v___x_141_, v___y_131_);
v___x_143_ = lean_string_mk(v___x_142_);
v___x_144_ = lean_string_append(v___x_140_, v___x_143_);
lean_dec_ref(v___x_143_);
v___x_145_ = ((lean_object*)(l_Lake_uniqueTmpSuffix___closed__1));
v___x_146_ = lean_string_append(v___x_144_, v___x_145_);
if (v_isShared_129_ == 0)
{
lean_ctor_set(v___x_128_, 0, v___x_146_);
v___x_148_ = v___x_128_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v___x_146_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
}
else
{
lean_object* v_a_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_164_; 
lean_dec(v___x_120_);
v_a_157_ = lean_ctor_get(v___x_125_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v___x_125_);
if (v_isSharedCheck_164_ == 0)
{
v___x_159_ = v___x_125_;
v_isShared_160_ = v_isSharedCheck_164_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_a_157_);
lean_dec(v___x_125_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_164_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_162_; 
if (v_isShared_160_ == 0)
{
v___x_162_ = v___x_159_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_a_157_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
return v___x_162_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_uniqueTmpSuffix___boxed(lean_object* v_a_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l_Lake_uniqueTmpSuffix();
return v_res_166_;
}
}
static lean_object* _init_l___private_Lake_Util_IO_0__Lake_maxTmpNameBytes(void){
_start:
{
lean_object* v___x_167_; 
v___x_167_ = lean_unsigned_to_nat(240u);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_charStartAtOrBefore(lean_object* v_bytes_168_, lean_object* v_x_169_){
_start:
{
lean_object* v_zero_170_; uint8_t v_isZero_171_; 
v_zero_170_ = lean_unsigned_to_nat(0u);
v_isZero_171_ = lean_nat_dec_eq(v_x_169_, v_zero_170_);
if (v_isZero_171_ == 1)
{
lean_dec(v_x_169_);
return v_zero_170_;
}
else
{
lean_object* v_one_172_; lean_object* v_n_173_; lean_object* v___x_174_; uint8_t v_b_175_; uint8_t v___x_176_; uint8_t v___x_177_; 
v_one_172_ = lean_unsigned_to_nat(1u);
v_n_173_ = lean_nat_sub(v_x_169_, v_one_172_);
lean_dec(v_x_169_);
v___x_174_ = lean_nat_add(v_n_173_, v_one_172_);
v_b_175_ = lean_byte_array_get(v_bytes_168_, v___x_174_);
v___x_176_ = 128;
v___x_177_ = lean_uint8_dec_le(v___x_176_, v_b_175_);
if (v___x_177_ == 0)
{
lean_dec(v_n_173_);
return v___x_174_;
}
else
{
uint8_t v___x_178_; uint8_t v___x_179_; 
v___x_178_ = 192;
v___x_179_ = lean_uint8_dec_lt(v_b_175_, v___x_178_);
if (v___x_179_ == 0)
{
lean_dec(v_n_173_);
return v___x_174_;
}
else
{
lean_dec(v___x_174_);
v_x_169_ = v_n_173_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_charStartAtOrBefore___boxed(lean_object* v_bytes_181_, lean_object* v_x_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l___private_Lake_Util_IO_0__Lake_charStartAtOrBefore(v_bytes_181_, v_x_182_);
lean_dec_ref(v_bytes_181_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lake_uniqueTmpPath(lean_object* v_path_184_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = l_Lake_uniqueTmpSuffix();
if (lean_obj_tag(v___x_186_) == 0)
{
lean_object* v_a_187_; lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_216_; 
v_a_187_ = lean_ctor_get(v___x_186_, 0);
v_isSharedCheck_216_ = !lean_is_exclusive(v___x_186_);
if (v_isSharedCheck_216_ == 0)
{
v___x_189_ = v___x_186_;
v_isShared_190_ = v_isSharedCheck_216_;
goto v_resetjp_188_;
}
else
{
lean_inc(v_a_187_);
lean_dec(v___x_186_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_216_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v___x_191_; 
lean_inc_ref(v_path_184_);
v___x_191_ = l_System_FilePath_fileName(v_path_184_);
if (lean_obj_tag(v___x_191_) == 1)
{
lean_object* v_val_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v_val_192_ = lean_ctor_get(v___x_191_, 0);
lean_inc(v_val_192_);
lean_dec_ref_known(v___x_191_, 1);
v___x_193_ = lean_string_utf8_byte_size(v_val_192_);
v___x_194_ = lean_string_utf8_byte_size(v_a_187_);
v___x_195_ = lean_nat_add(v___x_193_, v___x_194_);
v___x_196_ = lean_unsigned_to_nat(240u);
v___x_197_ = lean_nat_dec_le(v___x_195_, v___x_196_);
lean_dec(v___x_195_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_206_; 
lean_inc(v_val_192_);
v___x_198_ = lean_string_to_utf8(v_val_192_);
v___x_199_ = lean_nat_sub(v___x_196_, v___x_194_);
v___x_200_ = l___private_Lake_Util_IO_0__Lake_charStartAtOrBefore(v___x_198_, v___x_199_);
lean_dec_ref(v___x_198_);
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = lean_string_utf8_extract(v_val_192_, v___x_201_, v___x_200_);
lean_dec(v___x_200_);
lean_dec(v_val_192_);
v___x_203_ = l_System_FilePath_withFileName(v_path_184_, v___x_202_);
v___x_204_ = lean_string_append(v___x_203_, v_a_187_);
lean_dec(v_a_187_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 0, v___x_204_);
v___x_206_ = v___x_189_;
goto v_reusejp_205_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v___x_204_);
v___x_206_ = v_reuseFailAlloc_207_;
goto v_reusejp_205_;
}
v_reusejp_205_:
{
return v___x_206_;
}
}
else
{
lean_object* v___x_208_; lean_object* v___x_210_; 
lean_dec(v_val_192_);
v___x_208_ = lean_string_append(v_path_184_, v_a_187_);
lean_dec(v_a_187_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 0, v___x_208_);
v___x_210_ = v___x_189_;
goto v_reusejp_209_;
}
else
{
lean_object* v_reuseFailAlloc_211_; 
v_reuseFailAlloc_211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_211_, 0, v___x_208_);
v___x_210_ = v_reuseFailAlloc_211_;
goto v_reusejp_209_;
}
v_reusejp_209_:
{
return v___x_210_;
}
}
}
else
{
lean_object* v___x_212_; lean_object* v___x_214_; 
lean_dec(v___x_191_);
v___x_212_ = lean_string_append(v_path_184_, v_a_187_);
lean_dec(v_a_187_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 0, v___x_212_);
v___x_214_ = v___x_189_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_215_; 
v_reuseFailAlloc_215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_215_, 0, v___x_212_);
v___x_214_ = v_reuseFailAlloc_215_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
return v___x_214_;
}
}
}
}
else
{
lean_object* v_a_217_; lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_224_; 
lean_dec_ref(v_path_184_);
v_a_217_ = lean_ctor_get(v___x_186_, 0);
v_isSharedCheck_224_ = !lean_is_exclusive(v___x_186_);
if (v_isSharedCheck_224_ == 0)
{
v___x_219_ = v___x_186_;
v_isShared_220_ = v_isSharedCheck_224_;
goto v_resetjp_218_;
}
else
{
lean_inc(v_a_217_);
lean_dec(v___x_186_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_224_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
lean_object* v___x_222_; 
if (v_isShared_220_ == 0)
{
v___x_222_ = v___x_219_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_a_217_);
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
LEAN_EXPORT lean_object* l_Lake_uniqueTmpPath___boxed(lean_object* v_path_225_, lean_object* v_a_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l_Lake_uniqueTmpPath(v_path_225_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__0(lean_object* v_x_228_){
_start:
{
lean_object* v_fst_229_; 
v_fst_229_ = lean_ctor_get(v_x_228_, 0);
lean_inc(v_fst_229_);
return v_fst_229_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__0___boxed(lean_object* v_x_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Lake_withStagedFile___redArg___lam__0(v_x_230_);
lean_dec_ref(v_x_230_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__1(lean_object* v___x_232_, lean_object* v_x_233_){
_start:
{
lean_inc(v___x_232_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__1___boxed(lean_object* v___x_234_, lean_object* v_x_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Lake_withStagedFile___redArg___lam__1(v___x_234_, v_x_235_);
lean_dec(v_x_235_);
lean_dec(v___x_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__2(lean_object* v_toFunctor_237_, lean_object* v_act_238_, lean_object* v_inst_239_, lean_object* v_inst_240_, lean_object* v___f_241_, lean_object* v_tmp_242_){
_start:
{
lean_object* v_map_243_; lean_object* v_mapConst_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___f_251_; lean_object* v_y_252_; lean_object* v___x_253_; 
v_map_243_ = lean_ctor_get(v_toFunctor_237_, 0);
lean_inc(v_map_243_);
v_mapConst_244_ = lean_ctor_get(v_toFunctor_237_, 1);
lean_inc(v_mapConst_244_);
lean_dec_ref(v_toFunctor_237_);
lean_inc_ref(v_tmp_242_);
v___x_245_ = lean_apply_1(v_act_238_, v_tmp_242_);
v___x_246_ = lean_alloc_closure((void*)(l_Lake_removeFileIfExists___boxed), 2, 1);
lean_closure_set(v___x_246_, 0, v_tmp_242_);
v___x_247_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_247_, 0, lean_box(0));
lean_closure_set(v___x_247_, 1, lean_box(0));
lean_closure_set(v___x_247_, 2, v___x_246_);
v___x_248_ = lean_apply_2(v_inst_239_, lean_box(0), v___x_247_);
v___x_249_ = lean_box(0);
v___x_250_ = lean_apply_4(v_mapConst_244_, lean_box(0), lean_box(0), v___x_249_, v___x_248_);
v___f_251_ = lean_alloc_closure((void*)(l_Lake_withStagedFile___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_251_, 0, v___x_250_);
v_y_252_ = lean_apply_4(v_inst_240_, lean_box(0), lean_box(0), v___x_245_, v___f_251_);
v___x_253_ = lean_apply_4(v_map_243_, lean_box(0), lean_box(0), v___f_241_, v_y_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg___lam__3(lean_object* v_file_254_, lean_object* v_inst_255_, lean_object* v_toBind_256_, lean_object* v___f_257_, lean_object* v_____r_258_){
_start:
{
lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_259_ = lean_alloc_closure((void*)(l_Lake_uniqueTmpPath___boxed), 2, 1);
lean_closure_set(v___x_259_, 0, v_file_254_);
v___x_260_ = lean_apply_2(v_inst_255_, lean_box(0), v___x_259_);
v___x_261_ = lean_apply_4(v_toBind_256_, lean_box(0), lean_box(0), v___x_260_, v___f_257_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile___redArg(lean_object* v_inst_263_, lean_object* v_inst_264_, lean_object* v_inst_265_, lean_object* v_inst_266_, lean_object* v_file_267_, lean_object* v_act_268_){
_start:
{
lean_object* v_toApplicative_269_; lean_object* v_toBind_270_; lean_object* v_toFunctor_271_; lean_object* v___f_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___f_275_; lean_object* v___f_276_; lean_object* v___x_277_; 
v_toApplicative_269_ = lean_ctor_get(v_inst_263_, 0);
lean_inc_ref(v_toApplicative_269_);
v_toBind_270_ = lean_ctor_get(v_inst_263_, 1);
lean_inc_n(v_toBind_270_, 2);
lean_dec_ref(v_inst_263_);
v_toFunctor_271_ = lean_ctor_get(v_toApplicative_269_, 0);
lean_inc_ref(v_toFunctor_271_);
lean_dec_ref(v_toApplicative_269_);
v___f_272_ = ((lean_object*)(l_Lake_withStagedFile___redArg___closed__0));
lean_inc_ref(v_file_267_);
v___x_273_ = lean_alloc_closure((void*)(l_Lake_createParentDirs___boxed), 2, 1);
lean_closure_set(v___x_273_, 0, v_file_267_);
lean_inc(v_inst_265_);
v___x_274_ = lean_apply_2(v_inst_265_, lean_box(0), v___x_273_);
v___f_275_ = lean_alloc_closure((void*)(l_Lake_withStagedFile___redArg___lam__2), 6, 5);
lean_closure_set(v___f_275_, 0, v_toFunctor_271_);
lean_closure_set(v___f_275_, 1, v_act_268_);
lean_closure_set(v___f_275_, 2, v_inst_266_);
lean_closure_set(v___f_275_, 3, v_inst_264_);
lean_closure_set(v___f_275_, 4, v___f_272_);
v___f_276_ = lean_alloc_closure((void*)(l_Lake_withStagedFile___redArg___lam__3), 5, 4);
lean_closure_set(v___f_276_, 0, v_file_267_);
lean_closure_set(v___f_276_, 1, v_inst_265_);
lean_closure_set(v___f_276_, 2, v_toBind_270_);
lean_closure_set(v___f_276_, 3, v___f_275_);
v___x_277_ = lean_apply_4(v_toBind_270_, lean_box(0), lean_box(0), v___x_274_, v___f_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Lake_withStagedFile(lean_object* v_m_278_, lean_object* v_00_u03b1_279_, lean_object* v_inst_280_, lean_object* v_inst_281_, lean_object* v_inst_282_, lean_object* v_inst_283_, lean_object* v_file_284_, lean_object* v_act_285_){
_start:
{
lean_object* v___x_286_; 
v___x_286_ = l_Lake_withStagedFile___redArg(v_inst_280_, v_inst_281_, v_inst_282_, v_inst_283_, v_file_284_, v_act_285_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp(lean_object* v_path_287_, lean_object* v_content_288_){
_start:
{
lean_object* v___x_290_; 
lean_inc_ref(v_path_287_);
v___x_290_ = l_Lake_uniqueTmpPath(v_path_287_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v_a_291_; lean_object* v_a_293_; uint8_t v___x_311_; lean_object* v___x_312_; 
v_a_291_ = lean_ctor_get(v___x_290_, 0);
lean_inc(v_a_291_);
lean_dec_ref_known(v___x_290_, 1);
v___x_311_ = 2;
v___x_312_ = lean_io_prim_handle_mk(v_a_291_, v___x_311_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v_a_313_; lean_object* v___x_314_; 
lean_dec_ref(v_path_287_);
v_a_313_ = lean_ctor_get(v___x_312_, 0);
lean_inc(v_a_313_);
lean_dec_ref_known(v___x_312_, 1);
v___x_314_ = lean_io_prim_handle_write(v_a_313_, v_content_288_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v___x_315_; 
lean_dec_ref_known(v___x_314_, 1);
v___x_315_ = lean_io_prim_handle_flush(v_a_313_);
lean_dec(v_a_313_);
if (lean_obj_tag(v___x_315_) == 0)
{
lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_322_; 
v_isSharedCheck_322_ = !lean_is_exclusive(v___x_315_);
if (v_isSharedCheck_322_ == 0)
{
lean_object* v_unused_323_; 
v_unused_323_ = lean_ctor_get(v___x_315_, 0);
lean_dec(v_unused_323_);
v___x_317_ = v___x_315_;
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
else
{
lean_dec(v___x_315_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_322_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_320_; 
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v_a_291_);
v___x_320_ = v___x_317_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_321_; 
v_reuseFailAlloc_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_321_, 0, v_a_291_);
v___x_320_ = v_reuseFailAlloc_321_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
return v___x_320_;
}
}
}
else
{
lean_object* v_a_324_; 
v_a_324_ = lean_ctor_get(v___x_315_, 0);
lean_inc(v_a_324_);
lean_dec_ref_known(v___x_315_, 1);
v_a_293_ = v_a_324_;
goto v___jp_292_;
}
}
else
{
lean_object* v_a_325_; 
lean_dec(v_a_313_);
v_a_325_ = lean_ctor_get(v___x_314_, 0);
lean_inc(v_a_325_);
lean_dec_ref_known(v___x_314_, 1);
v_a_293_ = v_a_325_;
goto v___jp_292_;
}
}
else
{
lean_object* v_a_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_334_; 
lean_dec(v_a_291_);
v_a_326_ = lean_ctor_get(v___x_312_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_312_);
if (v_isSharedCheck_334_ == 0)
{
v___x_328_ = v___x_312_;
v_isShared_329_ = v_isSharedCheck_334_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_a_326_);
lean_dec(v___x_312_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_334_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
if (lean_obj_tag(v_a_326_) == 0)
{
lean_dec_ref_known(v_a_326_, 2);
lean_del_object(v___x_328_);
goto _start;
}
else
{
lean_object* v___x_332_; 
lean_dec_ref(v_path_287_);
if (v_isShared_329_ == 0)
{
v___x_332_ = v___x_328_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v_a_326_);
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
v___jp_292_:
{
lean_object* v___x_294_; 
v___x_294_ = l_Lake_removeFileIfExists(v_a_291_);
lean_dec(v_a_291_);
if (lean_obj_tag(v___x_294_) == 0)
{
lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_301_; 
v_isSharedCheck_301_ = !lean_is_exclusive(v___x_294_);
if (v_isSharedCheck_301_ == 0)
{
lean_object* v_unused_302_; 
v_unused_302_ = lean_ctor_get(v___x_294_, 0);
lean_dec(v_unused_302_);
v___x_296_ = v___x_294_;
v_isShared_297_ = v_isSharedCheck_301_;
goto v_resetjp_295_;
}
else
{
lean_dec(v___x_294_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_301_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
lean_object* v___x_299_; 
if (v_isShared_297_ == 0)
{
lean_ctor_set_tag(v___x_296_, 1);
lean_ctor_set(v___x_296_, 0, v_a_293_);
v___x_299_ = v___x_296_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v_a_293_);
v___x_299_ = v_reuseFailAlloc_300_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
return v___x_299_;
}
}
}
else
{
lean_object* v_a_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_310_; 
lean_dec(v_a_293_);
v_a_303_ = lean_ctor_get(v___x_294_, 0);
v_isSharedCheck_310_ = !lean_is_exclusive(v___x_294_);
if (v_isSharedCheck_310_ == 0)
{
v___x_305_ = v___x_294_;
v_isShared_306_ = v_isSharedCheck_310_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_a_303_);
lean_dec(v___x_294_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_310_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v___x_308_; 
if (v_isShared_306_ == 0)
{
v___x_308_ = v___x_305_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v_a_303_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
}
}
}
else
{
lean_dec_ref(v_path_287_);
return v___x_290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp___boxed(lean_object* v_path_335_, lean_object* v_content_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp(v_path_335_, v_content_336_);
lean_dec_ref(v_content_336_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0(lean_object* v_a_339_, lean_object* v___x_340_, lean_object* v_x_341_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = l_Lake_removeFileIfExists(v_a_339_);
if (lean_obj_tag(v___x_343_) == 0)
{
lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_350_; 
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_343_);
if (v_isSharedCheck_350_ == 0)
{
lean_object* v_unused_351_; 
v_unused_351_ = lean_ctor_get(v___x_343_, 0);
lean_dec(v_unused_351_);
v___x_345_ = v___x_343_;
v_isShared_346_ = v_isSharedCheck_350_;
goto v_resetjp_344_;
}
else
{
lean_dec(v___x_343_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_350_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v___x_348_; 
if (v_isShared_346_ == 0)
{
lean_ctor_set(v___x_345_, 0, v___x_340_);
v___x_348_ = v___x_345_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v___x_340_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
else
{
lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_358_; 
v_isSharedCheck_358_ = !lean_is_exclusive(v___x_343_);
if (v_isSharedCheck_358_ == 0)
{
lean_object* v_unused_359_; 
v_unused_359_ = lean_ctor_get(v___x_343_, 0);
lean_dec(v_unused_359_);
v___x_353_ = v___x_343_;
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
else
{
lean_dec(v___x_343_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_356_; 
if (v_isShared_354_ == 0)
{
lean_ctor_set_tag(v___x_353_, 0);
lean_ctor_set(v___x_353_, 0, v___x_340_);
v___x_356_ = v___x_353_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v___x_340_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0___boxed(lean_object* v_a_360_, lean_object* v___x_361_, lean_object* v_x_362_, lean_object* v___y_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0(v_a_360_, v___x_361_, v_x_362_);
lean_dec(v_x_362_);
lean_dec_ref(v_a_360_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile(lean_object* v_path_369_, lean_object* v_content_370_, uint8_t v_renameIfNoLink_371_){
_start:
{
uint8_t v___x_373_; 
v___x_373_ = l_System_FilePath_pathExists(v_path_369_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; 
lean_inc_ref(v_path_369_);
v___x_374_ = l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp(v_path_369_, v_content_370_);
if (lean_obj_tag(v___x_374_) == 0)
{
lean_object* v_a_375_; lean_object* v___x_376_; lean_object* v_a_378_; lean_object* v___x_390_; 
v_a_375_ = lean_ctor_get(v___x_374_, 0);
lean_inc(v_a_375_);
lean_dec_ref_known(v___x_374_, 1);
v___x_376_ = lean_box(0);
v___x_390_ = lean_io_hard_link(v_a_375_, v_path_369_);
if (lean_obj_tag(v___x_390_) == 0)
{
lean_object* v___x_391_; 
lean_dec_ref_known(v___x_390_, 1);
lean_dec_ref(v_path_369_);
v___x_391_ = ((lean_object*)(l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__1));
v_a_378_ = v___x_391_;
goto v___jp_377_;
}
else
{
lean_object* v_a_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_414_; 
v_a_392_ = lean_ctor_get(v___x_390_, 0);
v_isSharedCheck_414_ = !lean_is_exclusive(v___x_390_);
if (v_isSharedCheck_414_ == 0)
{
v___x_394_ = v___x_390_;
v_isShared_395_ = v_isSharedCheck_414_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_a_392_);
lean_dec(v___x_390_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_414_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
if (lean_obj_tag(v_a_392_) == 0)
{
lean_object* v___x_396_; 
lean_dec_ref_known(v_a_392_, 2);
lean_del_object(v___x_394_);
lean_dec_ref(v_path_369_);
v___x_396_ = ((lean_object*)(l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__1));
v_a_378_ = v___x_396_;
goto v___jp_377_;
}
else
{
if (v_renameIfNoLink_371_ == 0)
{
lean_object* v___x_398_; 
lean_dec_ref(v_path_369_);
if (v_isShared_395_ == 0)
{
lean_ctor_set_tag(v___x_394_, 0);
v___x_398_ = v___x_394_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v_a_392_);
v___x_398_ = v_reuseFailAlloc_400_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
lean_object* v___x_399_; 
v___x_399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_399_, 0, v___x_398_);
v_a_378_ = v___x_399_;
goto v___jp_377_;
}
}
else
{
lean_object* v___x_401_; 
lean_del_object(v___x_394_);
lean_dec(v_a_392_);
v___x_401_ = lean_io_rename(v_a_375_, v_path_369_);
lean_dec_ref(v_path_369_);
if (lean_obj_tag(v___x_401_) == 0)
{
lean_object* v___x_402_; 
lean_dec_ref_known(v___x_401_, 1);
v___x_402_ = ((lean_object*)(l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__1));
v_a_378_ = v___x_402_;
goto v___jp_377_;
}
else
{
lean_object* v_a_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_412_; 
v_a_403_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_a_403_);
lean_dec_ref_known(v___x_401_, 1);
v___x_404_ = lean_box(0);
v___x_405_ = l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0(v_a_375_, v___x_376_, v___x_404_);
lean_dec(v_a_375_);
v_isSharedCheck_412_ = !lean_is_exclusive(v___x_405_);
if (v_isSharedCheck_412_ == 0)
{
lean_object* v_unused_413_; 
v_unused_413_ = lean_ctor_get(v___x_405_, 0);
lean_dec(v_unused_413_);
v___x_407_ = v___x_405_;
v_isShared_408_ = v_isSharedCheck_412_;
goto v_resetjp_406_;
}
else
{
lean_dec(v___x_405_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_412_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v___x_410_; 
if (v_isShared_408_ == 0)
{
lean_ctor_set_tag(v___x_407_, 1);
lean_ctor_set(v___x_407_, 0, v_a_403_);
v___x_410_ = v___x_407_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_a_403_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
}
}
}
}
}
v___jp_377_:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_388_; 
lean_inc_ref(v_a_378_);
v___x_379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_379_, 0, v_a_378_);
v___x_380_ = l___private_Lake_Util_IO_0__Lake_publishNewFile___lam__0(v_a_375_, v___x_376_, v___x_379_);
lean_dec_ref_known(v___x_379_, 1);
lean_dec(v_a_375_);
v_isSharedCheck_388_ = !lean_is_exclusive(v___x_380_);
if (v_isSharedCheck_388_ == 0)
{
lean_object* v_unused_389_; 
v_unused_389_ = lean_ctor_get(v___x_380_, 0);
lean_dec(v_unused_389_);
v___x_382_ = v___x_380_;
v_isShared_383_ = v_isSharedCheck_388_;
goto v_resetjp_381_;
}
else
{
lean_dec(v___x_380_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_388_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v_a_384_; lean_object* v___x_386_; 
v_a_384_ = lean_ctor_get(v_a_378_, 0);
lean_inc(v_a_384_);
lean_dec_ref(v_a_378_);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v_a_384_);
v___x_386_ = v___x_382_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_a_384_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
}
}
else
{
lean_object* v_a_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_422_; 
lean_dec_ref(v_path_369_);
v_a_415_ = lean_ctor_get(v___x_374_, 0);
v_isSharedCheck_422_ = !lean_is_exclusive(v___x_374_);
if (v_isSharedCheck_422_ == 0)
{
v___x_417_ = v___x_374_;
v_isShared_418_ = v_isSharedCheck_422_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_a_415_);
lean_dec(v___x_374_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_422_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v___x_420_; 
if (v_isShared_418_ == 0)
{
v___x_420_ = v___x_417_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v_a_415_);
v___x_420_ = v_reuseFailAlloc_421_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
return v___x_420_;
}
}
}
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
lean_dec_ref(v_path_369_);
v___x_423_ = ((lean_object*)(l___private_Lake_Util_IO_0__Lake_publishNewFile___closed__0));
v___x_424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_IO_0__Lake_publishNewFile___boxed(lean_object* v_path_425_, lean_object* v_content_426_, lean_object* v_renameIfNoLink_427_, lean_object* v_a_428_){
_start:
{
uint8_t v_renameIfNoLink_boxed_429_; lean_object* v_res_430_; 
v_renameIfNoLink_boxed_429_ = lean_unbox(v_renameIfNoLink_427_);
v_res_430_ = l___private_Lake_Util_IO_0__Lake_publishNewFile(v_path_425_, v_content_426_, v_renameIfNoLink_boxed_429_);
lean_dec_ref(v_content_426_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileIfNew(lean_object* v_path_431_, lean_object* v_content_432_){
_start:
{
uint8_t v___x_434_; lean_object* v___x_435_; 
v___x_434_ = 0;
v___x_435_ = l___private_Lake_Util_IO_0__Lake_publishNewFile(v_path_431_, v_content_432_, v___x_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileIfNew___boxed(lean_object* v_path_436_, lean_object* v_content_437_, lean_object* v_a_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = l_Lake_writeBinFileIfNew(v_path_436_, v_content_437_);
lean_dec_ref(v_content_437_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeFileIfNew(lean_object* v_path_440_, lean_object* v_content_441_){
_start:
{
lean_object* v___x_443_; uint8_t v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_443_ = lean_string_to_utf8(v_content_441_);
v___x_444_ = 1;
v___x_445_ = lean_box(0);
v___x_446_ = l___private_Lake_Util_IO_0__Lake_publishNewFile(v_path_440_, v___x_443_, v___x_444_);
lean_dec_ref(v___x_443_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_453_; 
v_isSharedCheck_453_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_453_ == 0)
{
lean_object* v_unused_454_; 
v_unused_454_ = lean_ctor_get(v___x_446_, 0);
lean_dec(v_unused_454_);
v___x_448_ = v___x_446_;
v_isShared_449_ = v_isSharedCheck_453_;
goto v_resetjp_447_;
}
else
{
lean_dec(v___x_446_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_453_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v___x_451_; 
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v___x_445_);
v___x_451_ = v___x_448_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v___x_445_);
v___x_451_ = v_reuseFailAlloc_452_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
return v___x_451_;
}
}
}
else
{
lean_object* v_a_455_; lean_object* v___x_457_; uint8_t v_isShared_458_; uint8_t v_isSharedCheck_462_; 
v_a_455_ = lean_ctor_get(v___x_446_, 0);
v_isSharedCheck_462_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_462_ == 0)
{
v___x_457_ = v___x_446_;
v_isShared_458_ = v_isSharedCheck_462_;
goto v_resetjp_456_;
}
else
{
lean_inc(v_a_455_);
lean_dec(v___x_446_);
v___x_457_ = lean_box(0);
v_isShared_458_ = v_isSharedCheck_462_;
goto v_resetjp_456_;
}
v_resetjp_456_:
{
lean_object* v___x_460_; 
if (v_isShared_458_ == 0)
{
v___x_460_ = v___x_457_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_a_455_);
v___x_460_ = v_reuseFailAlloc_461_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
return v___x_460_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeFileIfNew___boxed(lean_object* v_path_463_, lean_object* v_content_464_, lean_object* v_a_465_){
_start:
{
lean_object* v_res_466_; 
v_res_466_ = l_Lake_writeFileIfNew(v_path_463_, v_content_464_);
return v_res_466_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing___lam__0(lean_object* v_a_467_, lean_object* v___x_468_, lean_object* v_x_469_){
_start:
{
lean_object* v___x_471_; 
v___x_471_ = l_Lake_removeFileIfExists(v_a_467_);
if (lean_obj_tag(v___x_471_) == 0)
{
lean_object* v___x_473_; uint8_t v_isShared_474_; uint8_t v_isSharedCheck_478_; 
v_isSharedCheck_478_ = !lean_is_exclusive(v___x_471_);
if (v_isSharedCheck_478_ == 0)
{
lean_object* v_unused_479_; 
v_unused_479_ = lean_ctor_get(v___x_471_, 0);
lean_dec(v_unused_479_);
v___x_473_ = v___x_471_;
v_isShared_474_ = v_isSharedCheck_478_;
goto v_resetjp_472_;
}
else
{
lean_dec(v___x_471_);
v___x_473_ = lean_box(0);
v_isShared_474_ = v_isSharedCheck_478_;
goto v_resetjp_472_;
}
v_resetjp_472_:
{
lean_object* v___x_476_; 
if (v_isShared_474_ == 0)
{
lean_ctor_set(v___x_473_, 0, v___x_468_);
v___x_476_ = v___x_473_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_468_);
v___x_476_ = v_reuseFailAlloc_477_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
return v___x_476_;
}
}
}
else
{
lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_486_; 
v_isSharedCheck_486_ = !lean_is_exclusive(v___x_471_);
if (v_isSharedCheck_486_ == 0)
{
lean_object* v_unused_487_; 
v_unused_487_ = lean_ctor_get(v___x_471_, 0);
lean_dec(v_unused_487_);
v___x_481_ = v___x_471_;
v_isShared_482_ = v_isSharedCheck_486_;
goto v_resetjp_480_;
}
else
{
lean_dec(v___x_471_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_486_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_484_; 
if (v_isShared_482_ == 0)
{
lean_ctor_set_tag(v___x_481_, 0);
lean_ctor_set(v___x_481_, 0, v___x_468_);
v___x_484_ = v___x_481_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v___x_468_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing___lam__0___boxed(lean_object* v_a_488_, lean_object* v___x_489_, lean_object* v_x_490_, lean_object* v___y_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Lake_writeBinFileReplacing___lam__0(v_a_488_, v___x_489_, v_x_490_);
lean_dec(v_x_490_);
lean_dec_ref(v_a_488_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing(lean_object* v_path_493_, lean_object* v_content_494_){
_start:
{
lean_object* v___x_496_; 
lean_inc_ref(v_path_493_);
v___x_496_ = l___private_Lake_Util_IO_0__Lake_writeBinFileToNewTmp(v_path_493_, v_content_494_);
if (lean_obj_tag(v___x_496_) == 0)
{
lean_object* v_a_497_; lean_object* v___x_498_; lean_object* v_r_499_; 
v_a_497_ = lean_ctor_get(v___x_496_, 0);
lean_inc(v_a_497_);
lean_dec_ref_known(v___x_496_, 1);
v___x_498_ = lean_box(0);
v_r_499_ = lean_io_rename(v_a_497_, v_path_493_);
lean_dec_ref(v_path_493_);
if (lean_obj_tag(v_r_499_) == 0)
{
lean_object* v_a_500_; lean_object* v___x_502_; uint8_t v_isShared_503_; uint8_t v_isSharedCheck_516_; 
v_a_500_ = lean_ctor_get(v_r_499_, 0);
v_isSharedCheck_516_ = !lean_is_exclusive(v_r_499_);
if (v_isSharedCheck_516_ == 0)
{
v___x_502_ = v_r_499_;
v_isShared_503_ = v_isSharedCheck_516_;
goto v_resetjp_501_;
}
else
{
lean_inc(v_a_500_);
lean_dec(v_r_499_);
v___x_502_ = lean_box(0);
v_isShared_503_ = v_isSharedCheck_516_;
goto v_resetjp_501_;
}
v_resetjp_501_:
{
lean_object* v___x_505_; 
lean_inc(v_a_500_);
if (v_isShared_503_ == 0)
{
lean_ctor_set_tag(v___x_502_, 1);
v___x_505_ = v___x_502_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v_a_500_);
v___x_505_ = v_reuseFailAlloc_515_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
lean_object* v___x_506_; lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_513_; 
v___x_506_ = l_Lake_writeBinFileReplacing___lam__0(v_a_497_, v___x_498_, v___x_505_);
lean_dec_ref(v___x_505_);
lean_dec(v_a_497_);
v_isSharedCheck_513_ = !lean_is_exclusive(v___x_506_);
if (v_isSharedCheck_513_ == 0)
{
lean_object* v_unused_514_; 
v_unused_514_ = lean_ctor_get(v___x_506_, 0);
lean_dec(v_unused_514_);
v___x_508_ = v___x_506_;
v_isShared_509_ = v_isSharedCheck_513_;
goto v_resetjp_507_;
}
else
{
lean_dec(v___x_506_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_513_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_511_; 
if (v_isShared_509_ == 0)
{
lean_ctor_set(v___x_508_, 0, v_a_500_);
v___x_511_ = v___x_508_;
goto v_reusejp_510_;
}
else
{
lean_object* v_reuseFailAlloc_512_; 
v_reuseFailAlloc_512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_512_, 0, v_a_500_);
v___x_511_ = v_reuseFailAlloc_512_;
goto v_reusejp_510_;
}
v_reusejp_510_:
{
return v___x_511_;
}
}
}
}
}
else
{
lean_object* v_a_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_526_; 
v_a_517_ = lean_ctor_get(v_r_499_, 0);
lean_inc(v_a_517_);
lean_dec_ref_known(v_r_499_, 1);
v___x_518_ = lean_box(0);
v___x_519_ = l_Lake_writeBinFileReplacing___lam__0(v_a_497_, v___x_498_, v___x_518_);
lean_dec(v_a_497_);
v_isSharedCheck_526_ = !lean_is_exclusive(v___x_519_);
if (v_isSharedCheck_526_ == 0)
{
lean_object* v_unused_527_; 
v_unused_527_ = lean_ctor_get(v___x_519_, 0);
lean_dec(v_unused_527_);
v___x_521_ = v___x_519_;
v_isShared_522_ = v_isSharedCheck_526_;
goto v_resetjp_520_;
}
else
{
lean_dec(v___x_519_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_526_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_524_; 
if (v_isShared_522_ == 0)
{
lean_ctor_set_tag(v___x_521_, 1);
lean_ctor_set(v___x_521_, 0, v_a_517_);
v___x_524_ = v___x_521_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v_a_517_);
v___x_524_ = v_reuseFailAlloc_525_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
return v___x_524_;
}
}
}
}
else
{
lean_object* v_a_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_535_; 
lean_dec_ref(v_path_493_);
v_a_528_ = lean_ctor_get(v___x_496_, 0);
v_isSharedCheck_535_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_535_ == 0)
{
v___x_530_ = v___x_496_;
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_a_528_);
lean_dec(v___x_496_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_535_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v___x_533_; 
if (v_isShared_531_ == 0)
{
v___x_533_ = v___x_530_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_a_528_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileReplacing___boxed(lean_object* v_path_536_, lean_object* v_content_537_, lean_object* v_a_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_Lake_writeBinFileReplacing(v_path_536_, v_content_537_);
lean_dec_ref(v_content_537_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Lake_wallClockSecs(){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = lean_get_current_time();
if (lean_obj_tag(v___x_541_) == 0)
{
lean_object* v_a_542_; lean_object* v___x_544_; uint8_t v_isShared_545_; uint8_t v_isSharedCheck_550_; 
v_a_542_ = lean_ctor_get(v___x_541_, 0);
v_isSharedCheck_550_ = !lean_is_exclusive(v___x_541_);
if (v_isSharedCheck_550_ == 0)
{
v___x_544_ = v___x_541_;
v_isShared_545_ = v_isSharedCheck_550_;
goto v_resetjp_543_;
}
else
{
lean_inc(v_a_542_);
lean_dec(v___x_541_);
v___x_544_ = lean_box(0);
v_isShared_545_ = v_isSharedCheck_550_;
goto v_resetjp_543_;
}
v_resetjp_543_:
{
lean_object* v_second_546_; lean_object* v___x_548_; 
v_second_546_ = lean_ctor_get(v_a_542_, 0);
lean_inc(v_second_546_);
lean_dec(v_a_542_);
if (v_isShared_545_ == 0)
{
lean_ctor_set(v___x_544_, 0, v_second_546_);
v___x_548_ = v___x_544_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_second_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
else
{
lean_object* v_a_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_558_; 
v_a_551_ = lean_ctor_get(v___x_541_, 0);
v_isSharedCheck_558_ = !lean_is_exclusive(v___x_541_);
if (v_isSharedCheck_558_ == 0)
{
v___x_553_ = v___x_541_;
v_isShared_554_ = v_isSharedCheck_558_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_a_551_);
lean_dec(v___x_541_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_558_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v___x_556_; 
if (v_isShared_554_ == 0)
{
v___x_556_ = v___x_553_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_a_551_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_wallClockSecs___boxed(lean_object* v_a_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lake_wallClockSecs();
return v_res_560_;
}
}
LEAN_EXPORT uint8_t l_Lake_waitUntil___redArg(lean_object* v_task_561_, lean_object* v_deadline_562_){
_start:
{
uint8_t v___x_564_; 
v___x_564_ = lean_io_get_task_state(v_task_561_);
if (v___x_564_ == 2)
{
uint8_t v___x_565_; 
v___x_565_ = 1;
return v___x_565_;
}
else
{
uint8_t v___x_566_; lean_object* v___x_567_; uint8_t v___x_568_; 
v___x_566_ = 0;
v___x_567_ = lean_io_mono_ms_now();
v___x_568_ = lean_nat_dec_le(v_deadline_562_, v___x_567_);
lean_dec(v___x_567_);
if (v___x_568_ == 0)
{
uint32_t v___x_569_; lean_object* v___x_570_; 
v___x_569_ = 20;
v___x_570_ = l_IO_sleep(v___x_569_);
goto _start;
}
else
{
return v___x_566_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_waitUntil___redArg___boxed(lean_object* v_task_572_, lean_object* v_deadline_573_, lean_object* v_a_574_){
_start:
{
uint8_t v_res_575_; lean_object* v_r_576_; 
v_res_575_ = l_Lake_waitUntil___redArg(v_task_572_, v_deadline_573_);
lean_dec(v_deadline_573_);
lean_dec_ref(v_task_572_);
v_r_576_ = lean_box(v_res_575_);
return v_r_576_;
}
}
LEAN_EXPORT uint8_t l_Lake_waitUntil(lean_object* v_00_u03b1_577_, lean_object* v_task_578_, lean_object* v_deadline_579_){
_start:
{
uint8_t v___x_581_; 
v___x_581_ = l_Lake_waitUntil___redArg(v_task_578_, v_deadline_579_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lake_waitUntil___boxed(lean_object* v_00_u03b1_582_, lean_object* v_task_583_, lean_object* v_deadline_584_, lean_object* v_a_585_){
_start:
{
uint8_t v_res_586_; lean_object* v_r_587_; 
v_res_586_ = l_Lake_waitUntil(v_00_u03b1_582_, v_task_583_, v_deadline_584_);
lean_dec(v_deadline_584_);
lean_dec_ref(v_task_583_);
v_r_587_ = lean_box(v_res_586_);
return v_r_587_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeFileFlushed(lean_object* v_path_588_, lean_object* v_content_589_){
_start:
{
uint8_t v___x_591_; lean_object* v___x_592_; 
v___x_591_ = 1;
v___x_592_ = lean_io_prim_handle_mk(v_path_588_, v___x_591_);
if (lean_obj_tag(v___x_592_) == 0)
{
lean_object* v_a_593_; lean_object* v___x_594_; 
v_a_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_a_593_);
lean_dec_ref_known(v___x_592_, 1);
v___x_594_ = lean_io_prim_handle_put_str(v_a_593_, v_content_589_);
if (lean_obj_tag(v___x_594_) == 0)
{
lean_object* v___x_595_; 
lean_dec_ref_known(v___x_594_, 1);
v___x_595_ = lean_io_prim_handle_flush(v_a_593_);
lean_dec(v_a_593_);
return v___x_595_;
}
else
{
lean_dec(v_a_593_);
return v___x_594_;
}
}
else
{
lean_object* v_a_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_603_; 
v_a_596_ = lean_ctor_get(v___x_592_, 0);
v_isSharedCheck_603_ = !lean_is_exclusive(v___x_592_);
if (v_isSharedCheck_603_ == 0)
{
v___x_598_ = v___x_592_;
v_isShared_599_ = v_isSharedCheck_603_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_a_596_);
lean_dec(v___x_592_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_603_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_601_; 
if (v_isShared_599_ == 0)
{
v___x_601_ = v___x_598_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v_a_596_);
v___x_601_ = v_reuseFailAlloc_602_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
return v___x_601_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeFileFlushed___boxed(lean_object* v_path_604_, lean_object* v_content_605_, lean_object* v_a_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = l_Lake_writeFileFlushed(v_path_604_, v_content_605_);
lean_dec_ref(v_content_605_);
lean_dec_ref(v_path_604_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileFlushed(lean_object* v_path_608_, lean_object* v_content_609_){
_start:
{
uint8_t v___x_611_; lean_object* v___x_612_; 
v___x_611_ = 1;
v___x_612_ = lean_io_prim_handle_mk(v_path_608_, v___x_611_);
if (lean_obj_tag(v___x_612_) == 0)
{
lean_object* v_a_613_; lean_object* v___x_614_; 
v_a_613_ = lean_ctor_get(v___x_612_, 0);
lean_inc(v_a_613_);
lean_dec_ref_known(v___x_612_, 1);
v___x_614_ = lean_io_prim_handle_write(v_a_613_, v_content_609_);
if (lean_obj_tag(v___x_614_) == 0)
{
lean_object* v___x_615_; 
lean_dec_ref_known(v___x_614_, 1);
v___x_615_ = lean_io_prim_handle_flush(v_a_613_);
lean_dec(v_a_613_);
return v___x_615_;
}
else
{
lean_dec(v_a_613_);
return v___x_614_;
}
}
else
{
lean_object* v_a_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_623_; 
v_a_616_ = lean_ctor_get(v___x_612_, 0);
v_isSharedCheck_623_ = !lean_is_exclusive(v___x_612_);
if (v_isSharedCheck_623_ == 0)
{
v___x_618_ = v___x_612_;
v_isShared_619_ = v_isSharedCheck_623_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_a_616_);
lean_dec(v___x_612_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_623_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
lean_object* v___x_621_; 
if (v_isShared_619_ == 0)
{
v___x_621_ = v___x_618_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v_a_616_);
v___x_621_ = v_reuseFailAlloc_622_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
return v___x_621_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeBinFileFlushed___boxed(lean_object* v_path_624_, lean_object* v_content_625_, lean_object* v_a_626_){
_start:
{
lean_object* v_res_627_; 
v_res_627_ = l_Lake_writeBinFileFlushed(v_path_624_, v_content_625_);
lean_dec_ref(v_content_625_);
lean_dec_ref(v_path_624_);
return v_res_627_;
}
}
LEAN_EXPORT lean_object* l_Lake_writeFileAtomic(lean_object* v_path_628_, lean_object* v_content_629_){
_start:
{
lean_object* v___x_631_; 
lean_inc_ref(v_path_628_);
v___x_631_ = l_Lake_createParentDirs(v_path_628_);
if (lean_obj_tag(v___x_631_) == 0)
{
lean_object* v___x_632_; 
lean_dec_ref_known(v___x_631_, 1);
lean_inc_ref(v_path_628_);
v___x_632_ = l_Lake_uniqueTmpPath(v_path_628_);
if (lean_obj_tag(v___x_632_) == 0)
{
lean_object* v_a_633_; lean_object* v___x_634_; lean_object* v_a_636_; lean_object* v___x_647_; 
v_a_633_ = lean_ctor_get(v___x_632_, 0);
lean_inc(v_a_633_);
lean_dec_ref_known(v___x_632_, 1);
v___x_634_ = lean_box(0);
v___x_647_ = l_Lake_writeFileFlushed(v_a_633_, v_content_629_);
if (lean_obj_tag(v___x_647_) == 0)
{
lean_object* v___x_648_; 
lean_dec_ref_known(v___x_647_, 1);
v___x_648_ = lean_io_rename(v_a_633_, v_path_628_);
lean_dec_ref(v_path_628_);
if (lean_obj_tag(v___x_648_) == 0)
{
lean_object* v_a_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_665_; 
v_a_649_ = lean_ctor_get(v___x_648_, 0);
v_isSharedCheck_665_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_665_ == 0)
{
v___x_651_ = v___x_648_;
v_isShared_652_ = v_isSharedCheck_665_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_a_649_);
lean_dec(v___x_648_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_665_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v___x_654_; 
lean_inc(v_a_649_);
if (v_isShared_652_ == 0)
{
lean_ctor_set_tag(v___x_651_, 1);
v___x_654_ = v___x_651_;
goto v_reusejp_653_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v_a_649_);
v___x_654_ = v_reuseFailAlloc_664_;
goto v_reusejp_653_;
}
v_reusejp_653_:
{
lean_object* v___x_655_; lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_662_; 
v___x_655_ = l_Lake_writeBinFileReplacing___lam__0(v_a_633_, v___x_634_, v___x_654_);
lean_dec_ref(v___x_654_);
lean_dec(v_a_633_);
v_isSharedCheck_662_ = !lean_is_exclusive(v___x_655_);
if (v_isSharedCheck_662_ == 0)
{
lean_object* v_unused_663_; 
v_unused_663_ = lean_ctor_get(v___x_655_, 0);
lean_dec(v_unused_663_);
v___x_657_ = v___x_655_;
v_isShared_658_ = v_isSharedCheck_662_;
goto v_resetjp_656_;
}
else
{
lean_dec(v___x_655_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_662_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
lean_object* v___x_660_; 
if (v_isShared_658_ == 0)
{
lean_ctor_set(v___x_657_, 0, v_a_649_);
v___x_660_ = v___x_657_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v_a_649_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
}
}
}
else
{
lean_object* v_a_666_; 
v_a_666_ = lean_ctor_get(v___x_648_, 0);
lean_inc(v_a_666_);
lean_dec_ref_known(v___x_648_, 1);
v_a_636_ = v_a_666_;
goto v___jp_635_;
}
}
else
{
lean_object* v_a_667_; 
lean_dec_ref(v_path_628_);
v_a_667_ = lean_ctor_get(v___x_647_, 0);
lean_inc(v_a_667_);
lean_dec_ref_known(v___x_647_, 1);
v_a_636_ = v_a_667_;
goto v___jp_635_;
}
v___jp_635_:
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_645_; 
v___x_637_ = lean_box(0);
v___x_638_ = l_Lake_writeBinFileReplacing___lam__0(v_a_633_, v___x_634_, v___x_637_);
lean_dec(v_a_633_);
v_isSharedCheck_645_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_645_ == 0)
{
lean_object* v_unused_646_; 
v_unused_646_ = lean_ctor_get(v___x_638_, 0);
lean_dec(v_unused_646_);
v___x_640_ = v___x_638_;
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
else
{
lean_dec(v___x_638_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_643_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set_tag(v___x_640_, 1);
lean_ctor_set(v___x_640_, 0, v_a_636_);
v___x_643_ = v___x_640_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_a_636_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
}
}
else
{
lean_object* v_a_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_675_; 
lean_dec_ref(v_path_628_);
v_a_668_ = lean_ctor_get(v___x_632_, 0);
v_isSharedCheck_675_ = !lean_is_exclusive(v___x_632_);
if (v_isSharedCheck_675_ == 0)
{
v___x_670_ = v___x_632_;
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_a_668_);
lean_dec(v___x_632_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_673_; 
if (v_isShared_671_ == 0)
{
v___x_673_ = v___x_670_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v_a_668_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
}
else
{
lean_dec_ref(v_path_628_);
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_writeFileAtomic___boxed(lean_object* v_path_676_, lean_object* v_content_677_, lean_object* v_a_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Lake_writeFileAtomic(v_path_676_, v_content_677_);
lean_dec_ref(v_content_677_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_removeDirAllIfExists_spec__0(lean_object* v_as_680_, size_t v_sz_681_, size_t v_i_682_, lean_object* v_b_683_){
_start:
{
lean_object* v_a_686_; uint8_t v___x_690_; 
v___x_690_ = lean_usize_dec_lt(v_i_682_, v_sz_681_);
if (v___x_690_ == 0)
{
lean_object* v___x_691_; 
v___x_691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_691_, 0, v_b_683_);
return v___x_691_;
}
else
{
lean_object* v___x_692_; lean_object* v_a_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_692_ = lean_box(0);
v_a_693_ = lean_array_uget_borrowed(v_as_680_, v_i_682_);
lean_inc(v_a_693_);
v___x_694_ = l_IO_FS_DirEntry_path(v_a_693_);
v___x_695_ = lean_io_symlink_metadata(v___x_694_);
if (lean_obj_tag(v___x_695_) == 0)
{
lean_object* v_a_696_; uint8_t v_type_697_; uint8_t v___x_698_; uint8_t v___x_699_; 
v_a_696_ = lean_ctor_get(v___x_695_, 0);
lean_inc(v_a_696_);
lean_dec_ref_known(v___x_695_, 1);
v_type_697_ = lean_ctor_get_uint8(v_a_696_, sizeof(void*)*3 + 32);
lean_dec(v_a_696_);
v___x_698_ = 0;
v___x_699_ = l_IO_FS_instBEqFileType_beq(v_type_697_, v___x_698_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; 
v___x_700_ = l_Lake_removeFileIfExists(v___x_694_);
lean_dec_ref(v___x_694_);
if (lean_obj_tag(v___x_700_) == 0)
{
lean_dec_ref_known(v___x_700_, 1);
v_a_686_ = v___x_692_;
goto v___jp_685_;
}
else
{
return v___x_700_;
}
}
else
{
lean_object* v___x_701_; 
v___x_701_ = l_Lake_removeDirAllIfExists(v___x_694_);
lean_dec_ref(v___x_694_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_dec_ref_known(v___x_701_, 1);
v_a_686_ = v___x_692_;
goto v___jp_685_;
}
else
{
return v___x_701_;
}
}
}
else
{
lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_709_; 
lean_dec_ref(v___x_694_);
v_a_702_ = lean_ctor_get(v___x_695_, 0);
v_isSharedCheck_709_ = !lean_is_exclusive(v___x_695_);
if (v_isSharedCheck_709_ == 0)
{
v___x_704_ = v___x_695_;
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v___x_695_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
if (lean_obj_tag(v_a_702_) == 11)
{
lean_dec_ref_known(v_a_702_, 2);
lean_del_object(v___x_704_);
v_a_686_ = v___x_692_;
goto v___jp_685_;
}
else
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_a_702_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
}
v___jp_685_:
{
size_t v___x_687_; size_t v___x_688_; 
v___x_687_ = ((size_t)1ULL);
v___x_688_ = lean_usize_add(v_i_682_, v___x_687_);
v_i_682_ = v___x_688_;
v_b_683_ = v_a_686_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_removeDirAllIfExists(lean_object* v_path_710_){
_start:
{
lean_object* v___x_712_; 
v___x_712_ = lean_io_read_dir(v_path_710_);
if (lean_obj_tag(v___x_712_) == 0)
{
lean_object* v_a_713_; lean_object* v___x_714_; size_t v_sz_715_; size_t v___x_716_; lean_object* v___x_717_; 
v_a_713_ = lean_ctor_get(v___x_712_, 0);
lean_inc(v_a_713_);
lean_dec_ref_known(v___x_712_, 1);
v___x_714_ = lean_box(0);
v_sz_715_ = lean_array_size(v_a_713_);
v___x_716_ = ((size_t)0ULL);
v___x_717_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_removeDirAllIfExists_spec__0(v_a_713_, v_sz_715_, v___x_716_, v___x_714_);
lean_dec(v_a_713_);
if (lean_obj_tag(v___x_717_) == 0)
{
lean_object* v___x_718_; 
lean_dec_ref_known(v___x_717_, 1);
v___x_718_ = lean_io_remove_dir(v_path_710_);
if (lean_obj_tag(v___x_718_) == 0)
{
return v___x_718_;
}
else
{
lean_object* v_a_719_; 
v_a_719_ = lean_ctor_get(v___x_718_, 0);
if (lean_obj_tag(v_a_719_) == 11)
{
lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_726_; 
v_isSharedCheck_726_ = !lean_is_exclusive(v___x_718_);
if (v_isSharedCheck_726_ == 0)
{
lean_object* v_unused_727_; 
v_unused_727_ = lean_ctor_get(v___x_718_, 0);
lean_dec(v_unused_727_);
v___x_721_ = v___x_718_;
v_isShared_722_ = v_isSharedCheck_726_;
goto v_resetjp_720_;
}
else
{
lean_dec(v___x_718_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_726_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___x_724_; 
if (v_isShared_722_ == 0)
{
lean_ctor_set_tag(v___x_721_, 0);
lean_ctor_set(v___x_721_, 0, v___x_714_);
v___x_724_ = v___x_721_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___x_714_);
v___x_724_ = v_reuseFailAlloc_725_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
return v___x_724_;
}
}
}
else
{
return v___x_718_;
}
}
}
else
{
return v___x_717_;
}
}
else
{
lean_object* v_a_728_; lean_object* v___x_730_; uint8_t v_isShared_731_; uint8_t v_isSharedCheck_739_; 
v_a_728_ = lean_ctor_get(v___x_712_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_739_ == 0)
{
v___x_730_ = v___x_712_;
v_isShared_731_ = v_isSharedCheck_739_;
goto v_resetjp_729_;
}
else
{
lean_inc(v_a_728_);
lean_dec(v___x_712_);
v___x_730_ = lean_box(0);
v_isShared_731_ = v_isSharedCheck_739_;
goto v_resetjp_729_;
}
v_resetjp_729_:
{
if (lean_obj_tag(v_a_728_) == 11)
{
lean_object* v___x_732_; lean_object* v___x_734_; 
lean_dec_ref_known(v_a_728_, 2);
v___x_732_ = lean_box(0);
if (v_isShared_731_ == 0)
{
lean_ctor_set_tag(v___x_730_, 0);
lean_ctor_set(v___x_730_, 0, v___x_732_);
v___x_734_ = v___x_730_;
goto v_reusejp_733_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v___x_732_);
v___x_734_ = v_reuseFailAlloc_735_;
goto v_reusejp_733_;
}
v_reusejp_733_:
{
return v___x_734_;
}
}
else
{
lean_object* v___x_737_; 
if (v_isShared_731_ == 0)
{
v___x_737_ = v___x_730_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_a_728_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_removeDirAllIfExists___boxed(lean_object* v_path_740_, lean_object* v_a_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l_Lake_removeDirAllIfExists(v_path_740_);
lean_dec_ref(v_path_740_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_removeDirAllIfExists_spec__0___boxed(lean_object* v_as_743_, lean_object* v_sz_744_, lean_object* v_i_745_, lean_object* v_b_746_, lean_object* v___y_747_){
_start:
{
size_t v_sz_boxed_748_; size_t v_i_boxed_749_; lean_object* v_res_750_; 
v_sz_boxed_748_ = lean_unbox_usize(v_sz_744_);
lean_dec(v_sz_744_);
v_i_boxed_749_ = lean_unbox_usize(v_i_745_);
lean_dec(v_i_745_);
v_res_750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_removeDirAllIfExists_spec__0(v_as_743_, v_sz_boxed_748_, v_i_boxed_749_, v_b_746_);
lean_dec_ref(v_as_743_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l_Lake_copyFile(lean_object* v_src_751_, lean_object* v_dst_752_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l_IO_FS_readBinFile(v_src_751_);
if (lean_obj_tag(v___x_754_) == 0)
{
lean_object* v_a_755_; lean_object* v___x_756_; 
v_a_755_ = lean_ctor_get(v___x_754_, 0);
lean_inc(v_a_755_);
lean_dec_ref_known(v___x_754_, 1);
v___x_756_ = l_Lake_writeBinFileFlushed(v_dst_752_, v_a_755_);
lean_dec(v_a_755_);
return v___x_756_;
}
else
{
lean_object* v_a_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_764_; 
v_a_757_ = lean_ctor_get(v___x_754_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_754_);
if (v_isSharedCheck_764_ == 0)
{
v___x_759_ = v___x_754_;
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_a_757_);
lean_dec(v___x_754_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___x_762_; 
if (v_isShared_760_ == 0)
{
v___x_762_ = v___x_759_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v_a_757_);
v___x_762_ = v_reuseFailAlloc_763_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
return v___x_762_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_copyFile___boxed(lean_object* v_src_765_, lean_object* v_dst_766_, lean_object* v_a_767_){
_start:
{
lean_object* v_res_768_; 
v_res_768_ = l_Lake_copyFile(v_src_765_, v_dst_766_);
lean_dec_ref(v_dst_766_);
lean_dec_ref(v_src_765_);
return v_res_768_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_copyDirAll_spec__0(lean_object* v_src_769_, lean_object* v_dst_770_, lean_object* v_as_771_, size_t v_sz_772_, size_t v_i_773_, lean_object* v_b_774_){
_start:
{
lean_object* v_a_777_; uint8_t v___x_781_; 
v___x_781_ = lean_usize_dec_lt(v_i_773_, v_sz_772_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; 
lean_dec_ref(v_dst_770_);
lean_dec_ref(v_src_769_);
v___x_782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_782_, 0, v_b_774_);
return v___x_782_;
}
else
{
lean_object* v_a_783_; lean_object* v_fileName_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; uint8_t v___x_788_; 
v_a_783_ = lean_array_uget_borrowed(v_as_771_, v_i_773_);
v_fileName_784_ = lean_ctor_get(v_a_783_, 1);
v___x_785_ = lean_box(0);
lean_inc_ref_n(v_fileName_784_, 2);
lean_inc_ref(v_src_769_);
v___x_786_ = l_System_FilePath_join(v_src_769_, v_fileName_784_);
lean_inc_ref(v_dst_770_);
v___x_787_ = l_System_FilePath_join(v_dst_770_, v_fileName_784_);
v___x_788_ = l_System_FilePath_isDir(v___x_786_);
if (v___x_788_ == 0)
{
lean_object* v___x_789_; 
v___x_789_ = l_Lake_copyFile(v___x_786_, v___x_787_);
lean_dec_ref(v___x_787_);
lean_dec_ref(v___x_786_);
if (lean_obj_tag(v___x_789_) == 0)
{
lean_dec_ref_known(v___x_789_, 1);
v_a_777_ = v___x_785_;
goto v___jp_776_;
}
else
{
lean_dec_ref(v_dst_770_);
lean_dec_ref(v_src_769_);
return v___x_789_;
}
}
else
{
lean_object* v___x_790_; 
v___x_790_ = l_Lake_copyDirAll(v___x_786_, v___x_787_);
if (lean_obj_tag(v___x_790_) == 0)
{
lean_dec_ref_known(v___x_790_, 1);
v_a_777_ = v___x_785_;
goto v___jp_776_;
}
else
{
lean_dec_ref(v_dst_770_);
lean_dec_ref(v_src_769_);
return v___x_790_;
}
}
}
v___jp_776_:
{
size_t v___x_778_; size_t v___x_779_; 
v___x_778_ = ((size_t)1ULL);
v___x_779_ = lean_usize_add(v_i_773_, v___x_778_);
v_i_773_ = v___x_779_;
v_b_774_ = v_a_777_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_copyDirAll(lean_object* v_src_791_, lean_object* v_dst_792_){
_start:
{
lean_object* v___x_794_; 
lean_inc_ref(v_dst_792_);
v___x_794_ = l_IO_FS_createDirAll(v_dst_792_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_object* v___x_795_; 
lean_dec_ref_known(v___x_794_, 1);
v___x_795_ = lean_io_read_dir(v_src_791_);
if (lean_obj_tag(v___x_795_) == 0)
{
lean_object* v_a_796_; lean_object* v___x_797_; size_t v_sz_798_; size_t v___x_799_; lean_object* v___x_800_; 
v_a_796_ = lean_ctor_get(v___x_795_, 0);
lean_inc(v_a_796_);
lean_dec_ref_known(v___x_795_, 1);
v___x_797_ = lean_box(0);
v_sz_798_ = lean_array_size(v_a_796_);
v___x_799_ = ((size_t)0ULL);
v___x_800_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_copyDirAll_spec__0(v_src_791_, v_dst_792_, v_a_796_, v_sz_798_, v___x_799_, v___x_797_);
lean_dec(v_a_796_);
if (lean_obj_tag(v___x_800_) == 0)
{
lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_807_; 
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_807_ == 0)
{
lean_object* v_unused_808_; 
v_unused_808_ = lean_ctor_get(v___x_800_, 0);
lean_dec(v_unused_808_);
v___x_802_ = v___x_800_;
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
else
{
lean_dec(v___x_800_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v___x_797_);
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v___x_797_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
else
{
return v___x_800_;
}
}
else
{
lean_object* v_a_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_816_; 
lean_dec_ref(v_dst_792_);
lean_dec_ref(v_src_791_);
v_a_809_ = lean_ctor_get(v___x_795_, 0);
v_isSharedCheck_816_ = !lean_is_exclusive(v___x_795_);
if (v_isSharedCheck_816_ == 0)
{
v___x_811_ = v___x_795_;
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_a_809_);
lean_dec(v___x_795_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_814_; 
if (v_isShared_812_ == 0)
{
v___x_814_ = v___x_811_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v_a_809_);
v___x_814_ = v_reuseFailAlloc_815_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
return v___x_814_;
}
}
}
}
else
{
lean_dec_ref(v_dst_792_);
lean_dec_ref(v_src_791_);
return v___x_794_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_copyDirAll___boxed(lean_object* v_src_817_, lean_object* v_dst_818_, lean_object* v_a_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l_Lake_copyDirAll(v_src_817_, v_dst_818_);
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_copyDirAll_spec__0___boxed(lean_object* v_src_821_, lean_object* v_dst_822_, lean_object* v_as_823_, lean_object* v_sz_824_, lean_object* v_i_825_, lean_object* v_b_826_, lean_object* v___y_827_){
_start:
{
size_t v_sz_boxed_828_; size_t v_i_boxed_829_; lean_object* v_res_830_; 
v_sz_boxed_828_ = lean_unbox_usize(v_sz_824_);
lean_dec(v_sz_824_);
v_i_boxed_829_ = lean_unbox_usize(v_i_825_);
lean_dec(v_i_825_);
v_res_830_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_copyDirAll_spec__0(v_src_821_, v_dst_822_, v_as_823_, v_sz_boxed_828_, v_i_boxed_829_, v_b_826_);
lean_dec_ref(v_as_823_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Lake_resolvePath(lean_object* v_path_831_){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = lean_io_realpath(v_path_831_);
if (lean_obj_tag(v___x_833_) == 0)
{
lean_object* v_a_834_; uint8_t v___x_835_; 
v_a_834_ = lean_ctor_get(v___x_833_, 0);
lean_inc(v_a_834_);
lean_dec_ref_known(v___x_833_, 1);
v___x_835_ = l_System_FilePath_pathExists(v_a_834_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; 
lean_dec(v_a_834_);
v___x_836_ = ((lean_object*)(l_Lake_eprintlnProcess___closed__0));
return v___x_836_;
}
else
{
lean_object* v___x_837_; 
v___x_837_ = l_System_FilePath_normalize(v_a_834_);
return v___x_837_;
}
}
else
{
lean_object* v___x_838_; 
lean_dec_ref_known(v___x_833_, 1);
v___x_838_ = ((lean_object*)(l_Lake_eprintlnProcess___closed__0));
return v___x_838_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_resolvePath___boxed(lean_object* v_path_839_, lean_object* v_a_840_){
_start:
{
lean_object* v_res_841_; 
v_res_841_ = l_Lake_resolvePath(v_path_839_);
return v_res_841_;
}
}
LEAN_EXPORT lean_object* l_Lake_resolvePath_x3f(lean_object* v_path_842_){
_start:
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
v___x_844_ = l_Lake_resolvePath(v_path_842_);
v___x_845_ = lean_string_utf8_byte_size(v___x_844_);
v___x_846_ = lean_unsigned_to_nat(0u);
v___x_847_ = lean_nat_dec_eq(v___x_845_, v___x_846_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; 
v___x_848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_848_, 0, v___x_844_);
return v___x_848_;
}
else
{
lean_object* v___x_849_; 
lean_dec_ref(v___x_844_);
v___x_849_ = lean_box(0);
return v___x_849_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_resolvePath_x3f___boxed(lean_object* v_path_850_, lean_object* v_a_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l_Lake_resolvePath_x3f(v_path_850_);
return v_res_852_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_DateTime_Timestamp(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_DateTime_Timestamp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2915145081____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_IO_0__Lake_processStderr = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_IO_0__Lake_processStderr);
lean_dec_ref(res);
res = l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_3455421152____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_IO_0__Lake_monitorOutput = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_IO_0__Lake_monitorOutput);
lean_dec_ref(res);
res = l___private_Lake_Util_IO_0__Lake_initFn_00___x40_Lake_Util_IO_2778776867____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_IO_0__Lake_tmpPathCount = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_IO_0__Lake_tmpPathCount);
lean_dec_ref(res);
l___private_Lake_Util_IO_0__Lake_maxTmpNameBytes = _init_l___private_Lake_Util_IO_0__Lake_maxTmpNameBytes();
lean_mark_persistent(l___private_Lake_Util_IO_0__Lake_maxTmpNameBytes);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_IO(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Std_Time_DateTime_Timestamp(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_IO(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_DateTime_Timestamp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_IO(builtin);
}
#ifdef __cplusplus
}
#endif
