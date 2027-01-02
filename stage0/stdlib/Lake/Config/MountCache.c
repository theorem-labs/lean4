// Lean compiler output
// Module: Lake.Config.MountCache
// Imports: public import Lake.Config.Cache public import Lake.Config.Env import Lake.Util.Proc import Lake.Util.IO import Lean.Data.Json.Parser import Init.Data.String.TakeDrop import Init.Data.String.Legacy import Init.Data.String.Search import Init.While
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
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_get_stderr();
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
uint8_t l_IO_FS_instBEqFileType_beq(uint8_t, uint8_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lake_CacheOutput_fromJson_x3f(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_io_read_dir(lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_IO_sleep(uint32_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Lake_captureProc_x3f(lean_object*);
lean_object* l_System_FilePath_parent(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_metadata(lean_object*);
uint8_t l_System_FilePath_isAbsolute(lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lake_wallClockSecs();
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
lean_object* lean_io_app_path();
lean_object* l_Lake_detachedScript(lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
extern lean_object* l_Lake_cacheLockHandle;
lean_object* lean_io_prim_handle_set_inheritable(lean_object*, uint8_t);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
static const lean_string_object l_Lake_Cache_useLockFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = ".lake-wrapper.lock"};
static const lean_object* l_Lake_Cache_useLockFile___closed__0 = (const lean_object*)&l_Lake_Cache_useLockFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_useLockFile(lean_object*);
static const lean_string_object l_Lake_Cache_evictClaimFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = ".lake-wrapper.evict"};
static const lean_object* l_Lake_Cache_evictClaimFile___closed__0 = (const lean_object*)&l_Lake_Cache_evictClaimFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_evictClaimFile(lean_object*);
static const lean_string_object l_Lake_Cache_evictLogFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ".lake-wrapper.evict.log"};
static const lean_object* l_Lake_Cache_evictLogFile___closed__0 = (const lean_object*)&l_Lake_Cache_evictLogFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_evictLogFile(lean_object*);
static const lean_string_object l_Lake_Cache_gateFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = ".lake-wrapper.gate"};
static const lean_object* l_Lake_Cache_gateFile___closed__0 = (const lean_object*)&l_Lake_Cache_gateFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_gateFile(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Cache_isShared(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_isShared___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Uid:"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "/proc/self/status"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__1 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f();
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__0_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0_value;
static const lean_ctor_object l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__1 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_unescapeMountField(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " - "};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__1_value;
static const lean_array_object l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_mountOf_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LAKE_CACHE_MOUNTINFO"};
static const lean_object* l_Lake_mountOf_x3f___closed__0 = (const lean_object*)&l_Lake_mountOf_x3f___closed__0_value;
static const lean_string_object l_Lake_mountOf_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "/proc/self/mountinfo"};
static const lean_object* l_Lake_mountOf_x3f___closed__1 = (const lean_object*)&l_Lake_mountOf_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_mountOf_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_mountOf_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mountPointOf_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_mountPointOf_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Config_MountCache_0__Lake_octal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_octal_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_octal_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_octal_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_octal_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "stat"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__1 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--printf"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__2 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "%u %a\\0"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__3 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__3_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__4 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__4_value;
static const lean_array_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__2_value),((lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__3_value),((lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__4_value)}};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__5 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__5_value;
static const lean_array_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__6 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__6_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\000"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__7 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__7_value;
static const lean_ctor_object l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__6_value)}};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__8 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_selfAndAncestors(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_secureDir_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_secureDir_x3f___closed__0 = (const lean_object*)&l_Lake_secureDir_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_secureDir_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_secureDir_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_isRegularFile(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_isRegularFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mkdir"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-m"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__1 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "0700"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__2 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__2_value;
static lean_once_cell_t l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__3;
static lean_once_cell_t l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__4;
static lean_once_cell_t l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__5;
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_nearestExisting(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_nearestExisting___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_mountCache_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lake-shared"};
static const lean_object* l_Lake_mountCache_x3f___closed__0 = (const lean_object*)&l_Lake_mountCache_x3f___closed__0_value;
static const lean_string_object l_Lake_mountCache_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "tmpfs"};
static const lean_object* l_Lake_mountCache_x3f___closed__1 = (const lean_object*)&l_Lake_mountCache_x3f___closed__1_value;
static const lean_string_object l_Lake_mountCache_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ramfs"};
static const lean_object* l_Lake_mountCache_x3f___closed__2 = (const lean_object*)&l_Lake_mountCache_x3f___closed__2_value;
static const lean_string_object l_Lake_mountCache_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ".lake-cache-"};
static const lean_object* l_Lake_mountCache_x3f___closed__3 = (const lean_object*)&l_Lake_mountCache_x3f___closed__3_value;
static const lean_string_object l_Lake_mountCache_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "XDG_CACHE_HOME"};
static const lean_object* l_Lake_mountCache_x3f___closed__4 = (const lean_object*)&l_Lake_mountCache_x3f___closed__4_value;
static const lean_string_object l_Lake_mountCache_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HOME"};
static const lean_object* l_Lake_mountCache_x3f___closed__5 = (const lean_object*)&l_Lake_mountCache_x3f___closed__5_value;
static const lean_string_object l_Lake_mountCache_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".cache"};
static const lean_object* l_Lake_mountCache_x3f___closed__6 = (const lean_object*)&l_Lake_mountCache_x3f___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_mountCache_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_mountCache_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockBefore(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockBefore___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_holdCacheLock_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_holdCacheLock_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_holdCacheLock_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_holdCacheLock_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_holdCacheLock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lake_holdCacheLock___closed__0 = (const lean_object*)&l_Lake_holdCacheLock___closed__0_value;
static const lean_string_object l_Lake_holdCacheLock___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "' is no regular file"};
static const lean_object* l_Lake_holdCacheLock___closed__1 = (const lean_object*)&l_Lake_holdCacheLock___closed__1_value;
static const lean_string_object l_Lake_holdCacheLock___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "waiting for an eviction of the Lake cache '"};
static const lean_object* l_Lake_holdCacheLock___closed__2 = (const lean_object*)&l_Lake_holdCacheLock___closed__2_value;
static const lean_string_object l_Lake_holdCacheLock___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "' to finish"};
static const lean_object* l_Lake_holdCacheLock___closed__3 = (const lean_object*)&l_Lake_holdCacheLock___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_holdCacheLock(lean_object*);
LEAN_EXPORT lean_object* l_Lake_holdCacheLock___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "/proc/self/fd"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0();
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_jsonStrings(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_isRealDir(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_isRealDir___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "artifacts"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Config_MountCache_0__Lake_staleRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "remote"};
static const lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecord___closed__0 = (const lean_object*)&l___private_Lake_Config_MountCache_0__Lake_staleRecord___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_staleRecord(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecord___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".json"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecords(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecords___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_evictCache_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_evictCache_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_evictCache_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_evictCache___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_evictCache___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_evictCache___lam__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_evictCache___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_evictCache_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_evictCache_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6_spec__7(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_evictCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "' is not the real path of a directory that only this user can reach"};
static const lean_object* l_Lake_evictCache___closed__0 = (const lean_object*)&l_Lake_evictCache___closed__0_value;
static const lean_string_object l_Lake_evictCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "' holds a lock, claim or gate file that is no regular file"};
static const lean_object* l_Lake_evictCache___closed__1 = (const lean_object*)&l_Lake_evictCache___closed__1_value;
static const lean_string_object l_Lake_evictCache___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "outputs"};
static const lean_object* l_Lake_evictCache___closed__2 = (const lean_object*)&l_Lake_evictCache___closed__2_value;
static lean_once_cell_t l_Lake_evictCache___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_evictCache___closed__3;
static lean_once_cell_t l_Lake_evictCache___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_evictCache___closed__4;
static lean_once_cell_t l_Lake_evictCache___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_evictCache___closed__5;
static const lean_array_object l_Lake_evictCache___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_evictCache___closed__6 = (const lean_object*)&l_Lake_evictCache___closed__6_value;
static const lean_string_object l_Lake_evictCache___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 87, .m_capacity = 87, .m_length = 86, .m_data = "a Lake process that started this one uses the cache; run `lake cache evict` outside it"};
static const lean_object* l_Lake_evictCache___closed__7 = (const lean_object*)&l_Lake_evictCache___closed__7_value;
static const lean_ctor_object l_Lake_evictCache___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lake_evictCache___closed__7_value)}};
static const lean_object* l_Lake_evictCache___closed__8 = (const lean_object*)&l_Lake_evictCache___closed__8_value;
static const lean_string_object l_Lake_evictCache___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "cannot read this process's user ID"};
static const lean_object* l_Lake_evictCache___closed__9 = (const lean_object*)&l_Lake_evictCache___closed__9_value;
static const lean_ctor_object l_Lake_evictCache___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lake_evictCache___closed__9_value)}};
static const lean_object* l_Lake_evictCache___closed__10 = (const lean_object*)&l_Lake_evictCache___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_evictCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_evictCache___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2_spec__8(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_startCacheEviction___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startCacheEviction___closed__0;
static const lean_ctor_object l_Lake_startCacheEviction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 2, 2, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_startCacheEviction___closed__1 = (const lean_object*)&l_Lake_startCacheEviction___closed__1_value;
static const lean_string_object l_Lake_startCacheEviction___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-c"};
static const lean_object* l_Lake_startCacheEviction___closed__2 = (const lean_object*)&l_Lake_startCacheEviction___closed__2_value;
static const lean_string_object l_Lake_startCacheEviction___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lake cache evict"};
static const lean_object* l_Lake_startCacheEviction___closed__3 = (const lean_object*)&l_Lake_startCacheEviction___closed__3_value;
static lean_once_cell_t l_Lake_startCacheEviction___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startCacheEviction___closed__4;
static const lean_string_object l_Lake_startCacheEviction___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "sh"};
static const lean_object* l_Lake_startCacheEviction___closed__5 = (const lean_object*)&l_Lake_startCacheEviction___closed__5_value;
static const lean_string_object l_Lake_startCacheEviction___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "nice"};
static const lean_object* l_Lake_startCacheEviction___closed__6 = (const lean_object*)&l_Lake_startCacheEviction___closed__6_value;
static const lean_string_object l_Lake_startCacheEviction___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-n"};
static const lean_object* l_Lake_startCacheEviction___closed__7 = (const lean_object*)&l_Lake_startCacheEviction___closed__7_value;
static const lean_string_object l_Lake_startCacheEviction___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "19"};
static const lean_object* l_Lake_startCacheEviction___closed__8 = (const lean_object*)&l_Lake_startCacheEviction___closed__8_value;
static const lean_string_object l_Lake_startCacheEviction___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l_Lake_startCacheEviction___closed__9 = (const lean_object*)&l_Lake_startCacheEviction___closed__9_value;
static const lean_string_object l_Lake_startCacheEviction___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "evict"};
static const lean_object* l_Lake_startCacheEviction___closed__10 = (const lean_object*)&l_Lake_startCacheEviction___closed__10_value;
static lean_once_cell_t l_Lake_startCacheEviction___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startCacheEviction___closed__11;
static lean_once_cell_t l_Lake_startCacheEviction___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startCacheEviction___closed__12;
static lean_once_cell_t l_Lake_startCacheEviction___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_startCacheEviction___closed__13;
static const lean_string_object l_Lake_startCacheEviction___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_DIR"};
static const lean_object* l_Lake_startCacheEviction___closed__14 = (const lean_object*)&l_Lake_startCacheEviction___closed__14_value;
LEAN_EXPORT lean_object* l_Lake_startCacheEviction(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_startCacheEviction___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_useLockFile(lean_object* v_cache_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = ((lean_object*)(l_Lake_Cache_useLockFile___closed__0));
v___x_4_ = l_System_FilePath_join(v_cache_2_, v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_evictClaimFile(lean_object* v_cache_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = ((lean_object*)(l_Lake_Cache_evictClaimFile___closed__0));
v___x_8_ = l_System_FilePath_join(v_cache_6_, v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_evictLogFile(lean_object* v_cache_10_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_11_ = ((lean_object*)(l_Lake_Cache_evictLogFile___closed__0));
v___x_12_ = l_System_FilePath_join(v_cache_10_, v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_gateFile(lean_object* v_cache_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_15_ = ((lean_object*)(l_Lake_Cache_gateFile___closed__0));
v___x_16_ = l_System_FilePath_join(v_cache_14_, v___x_15_);
return v___x_16_;
}
}
LEAN_EXPORT uint8_t l_Lake_Cache_isShared(lean_object* v_cache_17_){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = l_Lake_Cache_useLockFile(v_cache_17_);
v___x_20_ = lean_io_symlink_metadata(v___x_19_);
lean_dec_ref(v___x_19_);
if (lean_obj_tag(v___x_20_) == 0)
{
uint8_t v___x_21_; 
lean_dec_ref_known(v___x_20_, 1);
v___x_21_ = 1;
return v___x_21_;
}
else
{
uint8_t v___x_22_; 
lean_dec_ref_known(v___x_20_, 1);
v___x_22_ = 0;
return v___x_22_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_isShared___boxed(lean_object* v_cache_23_, lean_object* v_a_24_){
_start:
{
uint8_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = l_Lake_Cache_isShared(v_cache_23_);
v_r_26_ = lean_box(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(lean_object* v_path_27_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = lean_io_symlink_metadata(v_path_27_);
if (lean_obj_tag(v___x_29_) == 0)
{
lean_object* v_a_30_; uint8_t v_type_31_; uint8_t v___x_32_; uint8_t v___x_33_; 
v_a_30_ = lean_ctor_get(v___x_29_, 0);
lean_inc(v_a_30_);
lean_dec_ref_known(v___x_29_, 1);
v_type_31_ = lean_ctor_get_uint8(v_a_30_, sizeof(void*)*3 + 32);
lean_dec(v_a_30_);
v___x_32_ = 1;
v___x_33_ = l_IO_FS_instBEqFileType_beq(v_type_31_, v___x_32_);
return v___x_33_;
}
else
{
uint8_t v___x_34_; 
lean_dec_ref_known(v___x_29_, 1);
v___x_34_ = l_System_FilePath_pathExists(v_path_27_);
if (v___x_34_ == 0)
{
uint8_t v___x_35_; 
v___x_35_ = 1;
return v___x_35_;
}
else
{
uint8_t v___x_36_; 
v___x_36_ = 0;
return v___x_36_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent___boxed(lean_object* v_path_37_, lean_object* v_a_38_){
_start:
{
uint8_t v_res_39_; lean_object* v_r_40_; 
v_res_39_ = l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(v_path_37_);
lean_dec_ref(v_path_37_);
v_r_40_ = lean_box(v_res_39_);
return v_r_40_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg(lean_object* v_as_x27_46_, lean_object* v_b_47_){
_start:
{
if (lean_obj_tag(v_as_x27_46_) == 0)
{
lean_inc_ref(v_b_47_);
return v_b_47_;
}
else
{
lean_object* v_head_49_; lean_object* v_tail_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v_head_49_ = lean_ctor_get(v_as_x27_46_, 0);
v_tail_50_ = lean_ctor_get(v_as_x27_46_, 1);
v___x_51_ = lean_box(0);
v___x_52_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__0));
v___x_53_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__1));
v___x_54_ = lean_unsigned_to_nat(0u);
v___x_55_ = lean_box(0);
v___x_56_ = l_String_splitOnAux(v_head_49_, v___x_53_, v___x_54_, v___x_54_, v___x_54_, v___x_55_);
if (lean_obj_tag(v___x_56_) == 1)
{
lean_object* v_head_57_; lean_object* v_tail_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v_head_57_ = lean_ctor_get(v___x_56_, 0);
lean_inc(v_head_57_);
v_tail_58_ = lean_ctor_get(v___x_56_, 1);
lean_inc(v_tail_58_);
lean_dec_ref_known(v___x_56_, 2);
v___x_59_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__2));
v___x_60_ = lean_string_dec_eq(v_head_57_, v___x_59_);
lean_dec(v_head_57_);
if (v___x_60_ == 0)
{
lean_dec(v_tail_58_);
v_as_x27_46_ = v_tail_50_;
v_b_47_ = v___x_52_;
goto _start;
}
else
{
if (lean_obj_tag(v_tail_58_) == 1)
{
lean_object* v_tail_62_; 
v_tail_62_ = lean_ctor_get(v_tail_58_, 1);
lean_inc(v_tail_62_);
lean_dec_ref_known(v_tail_58_, 2);
if (lean_obj_tag(v_tail_62_) == 1)
{
lean_object* v_head_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_74_; 
v_head_63_ = lean_ctor_get(v_tail_62_, 0);
v_isSharedCheck_74_ = !lean_is_exclusive(v_tail_62_);
if (v_isSharedCheck_74_ == 0)
{
lean_object* v_unused_75_; 
v_unused_75_ = lean_ctor_get(v_tail_62_, 1);
lean_dec(v_unused_75_);
v___x_65_ = v_tail_62_;
v_isShared_66_ = v_isSharedCheck_74_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_head_63_);
lean_dec(v_tail_62_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_74_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_67_ = lean_string_utf8_byte_size(v_head_63_);
v___x_68_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_68_, 0, v_head_63_);
lean_ctor_set(v___x_68_, 1, v___x_54_);
lean_ctor_set(v___x_68_, 2, v___x_67_);
v___x_69_ = l_String_Slice_toNat_x3f(v___x_68_);
lean_dec_ref_known(v___x_68_, 3);
v___x_70_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
if (v_isShared_66_ == 0)
{
lean_ctor_set_tag(v___x_65_, 0);
lean_ctor_set(v___x_65_, 1, v___x_51_);
lean_ctor_set(v___x_65_, 0, v___x_70_);
v___x_72_ = v___x_65_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v___x_70_);
lean_ctor_set(v_reuseFailAlloc_73_, 1, v___x_51_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
return v___x_72_;
}
}
}
else
{
lean_dec(v_tail_62_);
v_as_x27_46_ = v_tail_50_;
v_b_47_ = v___x_52_;
goto _start;
}
}
else
{
lean_dec(v_tail_58_);
v_as_x27_46_ = v_tail_50_;
v_b_47_ = v___x_52_;
goto _start;
}
}
}
else
{
lean_dec(v___x_56_);
v_as_x27_46_ = v_tail_50_;
v_b_47_ = v___x_52_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___boxed(lean_object* v_as_x27_79_, lean_object* v_b_80_, lean_object* v___y_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg(v_as_x27_79_, v_b_80_);
lean_dec_ref(v_b_80_);
lean_dec(v_as_x27_79_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f(){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__0));
v___x_87_ = l_IO_FS_readFile(v___x_86_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v_a_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v_fst_96_; 
v_a_88_ = lean_ctor_get(v___x_87_, 0);
lean_inc(v_a_88_);
lean_dec_ref_known(v___x_87_, 1);
v___x_89_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__1));
v___x_90_ = lean_unsigned_to_nat(0u);
v___x_91_ = lean_box(0);
v___x_92_ = l_String_splitOnAux(v_a_88_, v___x_89_, v___x_90_, v___x_90_, v___x_90_, v___x_91_);
lean_dec(v_a_88_);
v___x_93_ = lean_box(0);
v___x_94_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg___closed__0));
v___x_95_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg(v___x_92_, v___x_94_);
lean_dec(v___x_92_);
v_fst_96_ = lean_ctor_get(v___x_95_, 0);
lean_inc(v_fst_96_);
lean_dec_ref(v___x_95_);
if (lean_obj_tag(v_fst_96_) == 0)
{
return v___x_93_;
}
else
{
lean_object* v_val_97_; 
v_val_97_ = lean_ctor_get(v_fst_96_, 0);
lean_inc(v_val_97_);
lean_dec_ref_known(v_fst_96_, 1);
return v_val_97_;
}
}
else
{
lean_object* v___x_98_; 
lean_dec_ref_known(v___x_87_, 1);
v___x_98_ = lean_box(0);
return v___x_98_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___boxed(lean_object* v_a_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f();
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0(lean_object* v_as_101_, lean_object* v_as_x27_102_, lean_object* v_b_103_, lean_object* v_a_104_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___redArg(v_as_x27_102_, v_b_103_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0___boxed(lean_object* v_as_107_, lean_object* v_as_x27_108_, lean_object* v_b_109_, lean_object* v_a_110_, lean_object* v___y_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f_spec__0(v_as_107_, v_as_x27_108_, v_b_109_, v_a_110_);
lean_dec_ref(v_b_109_);
lean_dec(v_as_x27_108_);
lean_dec(v_as_107_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg(lean_object* v___x_117_, lean_object* v_field_118_, lean_object* v_a_119_, lean_object* v_b_120_){
_start:
{
uint8_t v_decide_121_; 
v_decide_121_ = lean_nat_dec_eq(v_a_119_, v___x_117_);
if (v_decide_121_ == 0)
{
lean_object* v_fst_122_; lean_object* v_snd_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_186_; 
v_fst_122_ = lean_ctor_get(v_b_120_, 0);
v_snd_123_ = lean_ctor_get(v_b_120_, 1);
v_isSharedCheck_186_ = !lean_is_exclusive(v_b_120_);
if (v_isSharedCheck_186_ == 0)
{
v___x_125_ = v_b_120_;
v_isShared_126_ = v_isSharedCheck_186_;
goto v_resetjp_124_;
}
else
{
lean_inc(v_snd_123_);
lean_inc(v_fst_122_);
lean_dec(v_b_120_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_186_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
uint32_t v___x_127_; lean_object* v___x_128_; 
v___x_127_ = lean_string_utf8_get_fast(v_field_118_, v_a_119_);
v___x_128_ = lean_string_utf8_next_fast(v_field_118_, v_a_119_);
lean_dec(v_a_119_);
if (lean_obj_tag(v_snd_123_) == 0)
{
uint32_t v___x_138_; uint8_t v___x_139_; 
lean_del_object(v___x_125_);
v___x_138_ = 92;
v___x_139_ = lean_uint32_dec_eq(v___x_127_, v___x_138_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_140_ = lean_string_push(v_fst_122_, v___x_127_);
v___x_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
lean_ctor_set(v___x_141_, 1, v_snd_123_);
v_a_119_ = v___x_128_;
v_b_120_ = v___x_141_;
goto _start;
}
else
{
lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_143_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___closed__1));
v___x_144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_144_, 0, v_fst_122_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
v_a_119_ = v___x_128_;
v_b_120_ = v___x_144_;
goto _start;
}
}
else
{
lean_object* v_val_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_185_; 
v_val_146_ = lean_ctor_get(v_snd_123_, 0);
v_isSharedCheck_185_ = !lean_is_exclusive(v_snd_123_);
if (v_isSharedCheck_185_ == 0)
{
v___x_148_ = v_snd_123_;
v_isShared_149_ = v_isSharedCheck_185_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_val_146_);
lean_dec(v_snd_123_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_185_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
lean_object* v_fst_150_; lean_object* v_snd_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_184_; 
v_fst_150_ = lean_ctor_get(v_val_146_, 0);
v_snd_151_ = lean_ctor_get(v_val_146_, 1);
v_isSharedCheck_184_ = !lean_is_exclusive(v_val_146_);
if (v_isSharedCheck_184_ == 0)
{
v___x_153_ = v_val_146_;
v_isShared_154_ = v_isSharedCheck_184_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_snd_151_);
lean_inc(v_fst_150_);
lean_dec(v_val_146_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_184_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_155_ = 48;
v___x_156_ = lean_uint32_dec_le(v___x_155_, v___x_127_);
if (v___x_156_ == 0)
{
lean_del_object(v___x_153_);
lean_dec(v_snd_151_);
lean_dec(v_fst_150_);
lean_del_object(v___x_148_);
goto v___jp_129_;
}
else
{
uint32_t v___x_157_; uint8_t v___x_158_; 
v___x_157_ = 55;
v___x_158_ = lean_uint32_dec_le(v___x_127_, v___x_157_);
if (v___x_158_ == 0)
{
lean_del_object(v___x_153_);
lean_dec(v_snd_151_);
lean_dec(v_fst_150_);
lean_del_object(v___x_148_);
goto v___jp_129_;
}
else
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v_value_164_; lean_object* v___x_165_; uint8_t v___x_166_; 
lean_del_object(v___x_125_);
v___x_159_ = lean_unsigned_to_nat(48u);
v___x_160_ = lean_unsigned_to_nat(8u);
v___x_161_ = lean_nat_mul(v_fst_150_, v___x_160_);
lean_dec(v_fst_150_);
v___x_162_ = lean_uint32_to_nat(v___x_127_);
v___x_163_ = lean_nat_sub(v___x_162_, v___x_159_);
lean_dec(v___x_162_);
v_value_164_ = lean_nat_add(v___x_161_, v___x_163_);
lean_dec(v___x_163_);
lean_dec(v___x_161_);
v___x_165_ = lean_unsigned_to_nat(2u);
v___x_166_ = lean_nat_dec_eq(v_snd_151_, v___x_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_170_; 
v___x_167_ = lean_unsigned_to_nat(1u);
v___x_168_ = lean_nat_add(v_snd_151_, v___x_167_);
lean_dec(v_snd_151_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 1, v___x_168_);
lean_ctor_set(v___x_153_, 0, v_value_164_);
v___x_170_ = v___x_153_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_value_164_);
lean_ctor_set(v_reuseFailAlloc_176_, 1, v___x_168_);
v___x_170_ = v_reuseFailAlloc_176_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
lean_object* v___x_172_; 
if (v_isShared_149_ == 0)
{
lean_ctor_set(v___x_148_, 0, v___x_170_);
v___x_172_ = v___x_148_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v___x_170_);
v___x_172_ = v_reuseFailAlloc_175_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
lean_object* v___x_173_; 
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v_fst_122_);
lean_ctor_set(v___x_173_, 1, v___x_172_);
v_a_119_ = v___x_128_;
v_b_120_ = v___x_173_;
goto _start;
}
}
}
else
{
uint32_t v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
lean_dec(v_snd_151_);
lean_del_object(v___x_148_);
v___x_177_ = l_Char_ofNat(v_value_164_);
lean_dec(v_value_164_);
v___x_178_ = lean_string_push(v_fst_122_, v___x_177_);
v___x_179_ = lean_box(0);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 1, v___x_179_);
lean_ctor_set(v___x_153_, 0, v___x_178_);
v___x_181_ = v___x_153_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_183_, 1, v___x_179_);
v___x_181_ = v_reuseFailAlloc_183_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
v_a_119_ = v___x_128_;
v_b_120_ = v___x_181_;
goto _start;
}
}
}
}
}
}
}
v___jp_129_:
{
uint32_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_135_; 
v___x_130_ = 92;
v___x_131_ = lean_string_push(v_fst_122_, v___x_130_);
v___x_132_ = lean_string_push(v___x_131_, v___x_127_);
v___x_133_ = lean_box(0);
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 1, v___x_133_);
lean_ctor_set(v___x_125_, 0, v___x_132_);
v___x_135_ = v___x_125_;
goto v_reusejp_134_;
}
else
{
lean_object* v_reuseFailAlloc_137_; 
v_reuseFailAlloc_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_137_, 0, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_137_, 1, v___x_133_);
v___x_135_ = v_reuseFailAlloc_137_;
goto v_reusejp_134_;
}
v_reusejp_134_:
{
v_a_119_ = v___x_128_;
v_b_120_ = v___x_135_;
goto _start;
}
}
}
}
else
{
lean_dec(v_a_119_);
return v_b_120_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg___boxed(lean_object* v___x_187_, lean_object* v_field_188_, lean_object* v_a_189_, lean_object* v_b_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg(v___x_187_, v_field_188_, v_a_189_, v_b_190_);
lean_dec_ref(v_field_188_);
lean_dec(v___x_187_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_unescapeMountField(lean_object* v_field_196_){
_start:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v_snd_201_; 
v___x_197_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__1));
v___x_198_ = lean_string_utf8_byte_size(v_field_196_);
v___x_199_ = lean_unsigned_to_nat(0u);
v___x_200_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg(v___x_198_, v_field_196_, v___x_199_, v___x_197_);
v_snd_201_ = lean_ctor_get(v___x_200_, 1);
if (lean_obj_tag(v_snd_201_) == 0)
{
lean_object* v_fst_202_; 
v_fst_202_ = lean_ctor_get(v___x_200_, 0);
lean_inc(v_fst_202_);
lean_dec_ref(v___x_200_);
return v_fst_202_;
}
else
{
lean_object* v_fst_203_; uint32_t v___x_204_; lean_object* v___x_205_; 
v_fst_203_ = lean_ctor_get(v___x_200_, 0);
lean_inc(v_fst_203_);
lean_dec_ref(v___x_200_);
v___x_204_ = 92;
v___x_205_ = lean_string_push(v_fst_203_, v___x_204_);
return v___x_205_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___boxed(lean_object* v_field_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l___private_Lake_Config_MountCache_0__Lake_unescapeMountField(v_field_206_);
lean_dec_ref(v_field_206_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0(lean_object* v___x_208_, lean_object* v___x_209_, lean_object* v_field_210_, lean_object* v_inst_211_, lean_object* v_R_212_, lean_object* v_a_213_, lean_object* v_b_214_, lean_object* v_c_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___redArg(v___x_209_, v_field_210_, v_a_213_, v_b_214_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0___boxed(lean_object* v___x_217_, lean_object* v___x_218_, lean_object* v_field_219_, lean_object* v_inst_220_, lean_object* v_R_221_, lean_object* v_a_222_, lean_object* v_b_223_, lean_object* v_c_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_unescapeMountField_spec__0(v___x_217_, v___x_218_, v_field_219_, v_inst_220_, v_R_221_, v_a_222_, v_b_223_, v_c_224_);
lean_dec_ref(v_field_219_);
lean_dec(v___x_218_);
lean_dec_ref(v___x_217_);
return v_res_225_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow(lean_object* v_path_227_, lean_object* v_dir_228_){
_start:
{
lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_229_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow___closed__0));
v___x_230_ = lean_string_dec_eq(v_dir_228_, v___x_229_);
if (v___x_230_ == 0)
{
uint8_t v___x_231_; 
v___x_231_ = lean_string_dec_eq(v_path_227_, v_dir_228_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_232_ = lean_string_append(v_dir_228_, v___x_229_);
v___x_233_ = lean_string_utf8_byte_size(v_path_227_);
v___x_234_ = lean_string_utf8_byte_size(v___x_232_);
v___x_235_ = lean_nat_dec_le(v___x_234_, v___x_233_);
if (v___x_235_ == 0)
{
lean_dec_ref(v___x_232_);
return v___x_235_;
}
else
{
lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_unsigned_to_nat(0u);
v___x_237_ = lean_string_memcmp(v_path_227_, v___x_232_, v___x_236_, v___x_236_, v___x_234_);
lean_dec_ref(v___x_232_);
return v___x_237_;
}
}
else
{
lean_dec_ref(v_dir_228_);
return v___x_231_;
}
}
else
{
lean_dec_ref(v_dir_228_);
return v___x_230_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow___boxed(lean_object* v_path_238_, lean_object* v_dir_239_){
_start:
{
uint8_t v_res_240_; lean_object* v_r_241_; 
v_res_240_ = l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow(v_path_238_, v_dir_239_);
lean_dec_ref(v_path_238_);
v_r_241_ = lean_box(v_res_240_);
return v_r_241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__0(lean_object* v___x_242_, lean_object* v_as_243_, size_t v_i_244_, size_t v_stop_245_, lean_object* v_b_246_){
_start:
{
lean_object* v___y_248_; uint8_t v___x_252_; 
v___x_252_ = lean_usize_dec_eq(v_i_244_, v_stop_245_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v_fst_254_; uint8_t v___x_255_; 
v___x_253_ = lean_array_uget_borrowed(v_as_243_, v_i_244_);
v_fst_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc_ref(v___x_242_);
v___x_255_ = l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow(v_fst_254_, v___x_242_);
if (v___x_255_ == 0)
{
lean_object* v___x_256_; 
lean_inc(v___x_253_);
v___x_256_ = lean_array_push(v_b_246_, v___x_253_);
v___y_248_ = v___x_256_;
goto v___jp_247_;
}
else
{
v___y_248_ = v_b_246_;
goto v___jp_247_;
}
}
else
{
lean_dec_ref(v___x_242_);
return v_b_246_;
}
v___jp_247_:
{
size_t v___x_249_; size_t v___x_250_; 
v___x_249_ = ((size_t)1ULL);
v___x_250_ = lean_usize_add(v_i_244_, v___x_249_);
v_i_244_ = v___x_250_;
v_b_246_ = v___y_248_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__0___boxed(lean_object* v___x_257_, lean_object* v_as_258_, lean_object* v_i_259_, lean_object* v_stop_260_, lean_object* v_b_261_){
_start:
{
size_t v_i_boxed_262_; size_t v_stop_boxed_263_; lean_object* v_res_264_; 
v_i_boxed_262_ = lean_unbox_usize(v_i_259_);
lean_dec(v_i_259_);
v_stop_boxed_263_ = lean_unbox_usize(v_stop_260_);
lean_dec(v_stop_260_);
v_res_264_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__0(v___x_257_, v_as_258_, v_i_boxed_262_, v_stop_boxed_263_, v_b_261_);
lean_dec_ref(v_as_258_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg(lean_object* v_as_x27_269_, lean_object* v_b_270_){
_start:
{
if (lean_obj_tag(v_as_x27_269_) == 0)
{
return v_b_270_;
}
else
{
lean_object* v_head_272_; lean_object* v_tail_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
v_head_272_ = lean_ctor_get(v_as_x27_269_, 0);
v_tail_273_ = lean_ctor_get(v_as_x27_269_, 1);
v___x_274_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__0));
v___x_275_ = lean_unsigned_to_nat(0u);
v___x_276_ = lean_box(0);
v___x_277_ = l_String_splitOnAux(v_head_272_, v___x_274_, v___x_275_, v___x_275_, v___x_275_, v___x_276_);
if (lean_obj_tag(v___x_277_) == 1)
{
lean_object* v_tail_278_; 
v_tail_278_ = lean_ctor_get(v___x_277_, 1);
lean_inc(v_tail_278_);
if (lean_obj_tag(v_tail_278_) == 1)
{
lean_object* v_tail_279_; 
v_tail_279_ = lean_ctor_get(v_tail_278_, 1);
lean_inc(v_tail_279_);
if (lean_obj_tag(v_tail_279_) == 0)
{
lean_object* v_head_280_; lean_object* v_head_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
v_head_280_ = lean_ctor_get(v___x_277_, 0);
lean_inc(v_head_280_);
lean_dec_ref_known(v___x_277_, 2);
v_head_281_ = lean_ctor_get(v_tail_278_, 0);
lean_inc(v_head_281_);
lean_dec_ref_known(v_tail_278_, 2);
v___x_282_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__1));
v___x_283_ = l_String_splitOnAux(v_head_280_, v___x_282_, v___x_275_, v___x_275_, v___x_275_, v_tail_279_);
lean_dec(v_head_280_);
if (lean_obj_tag(v___x_283_) == 1)
{
lean_object* v_tail_284_; 
v_tail_284_ = lean_ctor_get(v___x_283_, 1);
lean_inc(v_tail_284_);
lean_dec_ref_known(v___x_283_, 2);
if (lean_obj_tag(v_tail_284_) == 1)
{
lean_object* v_tail_285_; 
v_tail_285_ = lean_ctor_get(v_tail_284_, 1);
lean_inc(v_tail_285_);
lean_dec_ref_known(v_tail_284_, 2);
if (lean_obj_tag(v_tail_285_) == 1)
{
lean_object* v_tail_286_; 
v_tail_286_ = lean_ctor_get(v_tail_285_, 1);
lean_inc(v_tail_286_);
lean_dec_ref_known(v_tail_285_, 2);
if (lean_obj_tag(v_tail_286_) == 1)
{
lean_object* v_tail_287_; 
v_tail_287_ = lean_ctor_get(v_tail_286_, 1);
lean_inc(v_tail_287_);
lean_dec_ref_known(v_tail_286_, 2);
if (lean_obj_tag(v_tail_287_) == 1)
{
lean_object* v_head_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_312_; 
v_head_288_ = lean_ctor_get(v_tail_287_, 0);
v_isSharedCheck_312_ = !lean_is_exclusive(v_tail_287_);
if (v_isSharedCheck_312_ == 0)
{
lean_object* v_unused_313_; 
v_unused_313_ = lean_ctor_get(v_tail_287_, 1);
lean_dec(v_unused_313_);
v___x_290_ = v_tail_287_;
v_isShared_291_ = v_isSharedCheck_312_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_head_288_);
lean_dec(v_tail_287_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_312_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; lean_object* v___y_294_; lean_object* v___y_295_; lean_object* v___y_302_; lean_object* v___x_309_; 
v___x_292_ = l___private_Lake_Config_MountCache_0__Lake_unescapeMountField(v_head_288_);
lean_dec(v_head_288_);
v___x_309_ = l_String_splitOnAux(v_head_281_, v___x_282_, v___x_275_, v___x_275_, v___x_275_, v_tail_279_);
lean_dec(v_head_281_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v___x_310_; 
v___x_310_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0));
v___y_302_ = v___x_310_;
goto v___jp_301_;
}
else
{
lean_object* v_head_311_; 
v_head_311_ = lean_ctor_get(v___x_309_, 0);
lean_inc(v_head_311_);
lean_dec_ref_known(v___x_309_, 2);
v___y_302_ = v_head_311_;
goto v___jp_301_;
}
v___jp_293_:
{
lean_object* v___x_297_; 
if (v_isShared_291_ == 0)
{
lean_ctor_set_tag(v___x_290_, 0);
lean_ctor_set(v___x_290_, 1, v___y_294_);
lean_ctor_set(v___x_290_, 0, v___x_292_);
v___x_297_ = v___x_290_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v___x_292_);
lean_ctor_set(v_reuseFailAlloc_300_, 1, v___y_294_);
v___x_297_ = v_reuseFailAlloc_300_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
lean_object* v___x_298_; 
v___x_298_ = lean_array_push(v___y_295_, v___x_297_);
v_as_x27_269_ = v_tail_273_;
v_b_270_ = v___x_298_;
goto _start;
}
}
v___jp_301_:
{
lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_303_ = lean_array_get_size(v_b_270_);
v___x_304_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__2));
v___x_305_ = lean_nat_dec_lt(v___x_275_, v___x_303_);
if (v___x_305_ == 0)
{
lean_dec_ref(v_b_270_);
v___y_294_ = v___y_302_;
v___y_295_ = v___x_304_;
goto v___jp_293_;
}
else
{
size_t v___x_306_; size_t v___x_307_; lean_object* v___x_308_; 
v___x_306_ = ((size_t)0ULL);
v___x_307_ = lean_usize_of_nat(v___x_303_);
lean_inc_ref(v___x_292_);
v___x_308_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__0(v___x_292_, v_b_270_, v___x_306_, v___x_307_, v___x_304_);
lean_dec_ref(v_b_270_);
v___y_294_ = v___y_302_;
v___y_295_ = v___x_308_;
goto v___jp_293_;
}
}
}
}
else
{
lean_dec(v_tail_287_);
lean_dec(v_head_281_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec(v_tail_286_);
lean_dec(v_head_281_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec(v_tail_285_);
lean_dec(v_head_281_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec(v_tail_284_);
lean_dec(v_head_281_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec(v___x_283_);
lean_dec(v_head_281_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec(v_tail_279_);
lean_dec_ref_known(v_tail_278_, 2);
lean_dec_ref_known(v___x_277_, 2);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec_ref_known(v___x_277_, 2);
lean_dec(v_tail_278_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
else
{
lean_dec(v___x_277_);
v_as_x27_269_ = v_tail_273_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___boxed(lean_object* v_as_x27_322_, lean_object* v_b_323_, lean_object* v___y_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg(v_as_x27_322_, v_b_323_);
lean_dec(v_as_x27_322_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__2(lean_object* v_path_326_, lean_object* v_as_327_, size_t v_i_328_, size_t v_stop_329_, lean_object* v_b_330_){
_start:
{
lean_object* v___y_332_; uint8_t v___x_336_; 
v___x_336_ = lean_usize_dec_eq(v_i_328_, v_stop_329_);
if (v___x_336_ == 0)
{
lean_object* v___x_337_; lean_object* v_fst_338_; uint8_t v___x_339_; 
v___x_337_ = lean_array_uget_borrowed(v_as_327_, v_i_328_);
v_fst_338_ = lean_ctor_get(v___x_337_, 0);
lean_inc(v_fst_338_);
v___x_339_ = l___private_Lake_Config_MountCache_0__Lake_isAtOrBelow(v_path_326_, v_fst_338_);
if (v___x_339_ == 0)
{
v___y_332_ = v_b_330_;
goto v___jp_331_;
}
else
{
if (lean_obj_tag(v_b_330_) == 0)
{
lean_object* v___x_340_; 
lean_inc(v___x_337_);
v___x_340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_340_, 0, v___x_337_);
v___y_332_ = v___x_340_;
goto v___jp_331_;
}
else
{
lean_object* v_val_341_; lean_object* v_fst_342_; lean_object* v___x_343_; lean_object* v___x_344_; uint8_t v___x_345_; 
v_val_341_ = lean_ctor_get(v_b_330_, 0);
v_fst_342_ = lean_ctor_get(v_val_341_, 0);
v___x_343_ = lean_string_utf8_byte_size(v_fst_342_);
v___x_344_ = lean_string_utf8_byte_size(v_fst_338_);
v___x_345_ = lean_nat_dec_lt(v___x_343_, v___x_344_);
if (v___x_345_ == 0)
{
v___y_332_ = v_b_330_;
goto v___jp_331_;
}
else
{
lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_352_; 
v_isSharedCheck_352_ = !lean_is_exclusive(v_b_330_);
if (v_isSharedCheck_352_ == 0)
{
lean_object* v_unused_353_; 
v_unused_353_ = lean_ctor_get(v_b_330_, 0);
lean_dec(v_unused_353_);
v___x_347_ = v_b_330_;
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
else
{
lean_dec(v_b_330_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_350_; 
lean_inc(v___x_337_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 0, v___x_337_);
v___x_350_ = v___x_347_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v___x_337_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
v___y_332_ = v___x_350_;
goto v___jp_331_;
}
}
}
}
}
}
else
{
return v_b_330_;
}
v___jp_331_:
{
size_t v___x_333_; size_t v___x_334_; 
v___x_333_ = ((size_t)1ULL);
v___x_334_ = lean_usize_add(v_i_328_, v___x_333_);
v_i_328_ = v___x_334_;
v_b_330_ = v___y_332_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__2___boxed(lean_object* v_path_354_, lean_object* v_as_355_, lean_object* v_i_356_, lean_object* v_stop_357_, lean_object* v_b_358_){
_start:
{
size_t v_i_boxed_359_; size_t v_stop_boxed_360_; lean_object* v_res_361_; 
v_i_boxed_359_ = lean_unbox_usize(v_i_356_);
lean_dec(v_i_356_);
v_stop_boxed_360_ = lean_unbox_usize(v_stop_357_);
lean_dec(v_stop_357_);
v_res_361_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__2(v_path_354_, v_as_355_, v_i_boxed_359_, v_stop_boxed_360_, v_b_358_);
lean_dec_ref(v_as_355_);
lean_dec_ref(v_path_354_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Lake_mountOf_x3f(lean_object* v_path_364_){
_start:
{
lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___y_369_; 
v___x_366_ = ((lean_object*)(l_Lake_mountOf_x3f___closed__0));
v___x_367_ = lean_io_getenv(v___x_366_);
if (lean_obj_tag(v___x_367_) == 0)
{
goto v___jp_385_;
}
else
{
lean_object* v_val_387_; lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v_val_387_ = lean_ctor_get(v___x_367_, 0);
lean_inc(v_val_387_);
lean_dec_ref_known(v___x_367_, 1);
v___x_388_ = lean_string_utf8_byte_size(v_val_387_);
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_nat_dec_eq(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
v___y_369_ = v_val_387_;
goto v___jp_368_;
}
else
{
lean_dec(v_val_387_);
goto v___jp_385_;
}
}
v___jp_368_:
{
lean_object* v___x_370_; 
v___x_370_ = l_IO_FS_readFile(v___y_369_);
lean_dec_ref(v___y_369_);
if (lean_obj_tag(v___x_370_) == 0)
{
lean_object* v_a_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; uint8_t v___x_380_; 
v_a_371_ = lean_ctor_get(v___x_370_, 0);
lean_inc(v_a_371_);
lean_dec_ref_known(v___x_370_, 1);
v___x_372_ = lean_unsigned_to_nat(0u);
v___x_373_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__2));
v___x_374_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f___closed__1));
v___x_375_ = lean_box(0);
v___x_376_ = l_String_splitOnAux(v_a_371_, v___x_374_, v___x_372_, v___x_372_, v___x_372_, v___x_375_);
lean_dec(v_a_371_);
v___x_377_ = l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg(v___x_376_, v___x_373_);
lean_dec(v___x_376_);
v___x_378_ = lean_box(0);
v___x_379_ = lean_array_get_size(v___x_377_);
v___x_380_ = lean_nat_dec_lt(v___x_372_, v___x_379_);
if (v___x_380_ == 0)
{
lean_dec_ref(v___x_377_);
return v___x_378_;
}
else
{
size_t v___x_381_; size_t v___x_382_; lean_object* v___x_383_; 
v___x_381_ = ((size_t)0ULL);
v___x_382_ = lean_usize_of_nat(v___x_379_);
v___x_383_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_mountOf_x3f_spec__2(v_path_364_, v___x_377_, v___x_381_, v___x_382_, v___x_378_);
lean_dec_ref(v___x_377_);
return v___x_383_;
}
}
else
{
lean_object* v___x_384_; 
lean_dec_ref_known(v___x_370_, 1);
v___x_384_ = lean_box(0);
return v___x_384_;
}
}
v___jp_385_:
{
lean_object* v___x_386_; 
v___x_386_ = ((lean_object*)(l_Lake_mountOf_x3f___closed__1));
v___y_369_ = v___x_386_;
goto v___jp_368_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mountOf_x3f___boxed(lean_object* v_path_391_, lean_object* v_a_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Lake_mountOf_x3f(v_path_391_);
lean_dec_ref(v_path_391_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1(lean_object* v_as_394_, lean_object* v_as_x27_395_, lean_object* v_b_396_, lean_object* v_a_397_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg(v_as_x27_395_, v_b_396_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___boxed(lean_object* v_as_400_, lean_object* v_as_x27_401_, lean_object* v_b_402_, lean_object* v_a_403_, lean_object* v___y_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1(v_as_400_, v_as_x27_401_, v_b_402_, v_a_403_);
lean_dec(v_as_x27_401_);
lean_dec(v_as_400_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lake_mountPointOf_x3f(lean_object* v_path_406_){
_start:
{
lean_object* v___x_408_; 
v___x_408_ = l_Lake_mountOf_x3f(v_path_406_);
if (lean_obj_tag(v___x_408_) == 0)
{
lean_object* v___x_409_; 
v___x_409_ = lean_box(0);
return v___x_409_;
}
else
{
lean_object* v_val_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_418_; 
v_val_410_ = lean_ctor_get(v___x_408_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_418_ == 0)
{
v___x_412_ = v___x_408_;
v_isShared_413_ = v_isSharedCheck_418_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_val_410_);
lean_dec(v___x_408_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_418_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v_fst_414_; lean_object* v___x_416_; 
v_fst_414_ = lean_ctor_get(v_val_410_, 0);
lean_inc(v_fst_414_);
lean_dec(v_val_410_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v_fst_414_);
v___x_416_ = v___x_412_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v_fst_414_);
v___x_416_ = v_reuseFailAlloc_417_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
return v___x_416_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_mountPointOf_x3f___boxed(lean_object* v_path_419_, lean_object* v_a_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Lake_mountPointOf_x3f(v_path_419_);
lean_dec_ref(v_path_419_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg(lean_object* v___x_422_, lean_object* v_s_423_, lean_object* v_a_424_, lean_object* v_b_425_){
_start:
{
uint8_t v_decide_426_; 
v_decide_426_ = lean_nat_dec_eq(v_a_424_, v___x_422_);
if (v_decide_426_ == 0)
{
lean_object* v___x_427_; 
v___x_427_ = lean_string_utf8_next_fast(v_s_423_, v_a_424_);
if (lean_obj_tag(v_b_425_) == 0)
{
lean_dec(v_a_424_);
v_a_424_ = v___x_427_;
goto _start;
}
else
{
lean_object* v_val_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_452_; 
v_val_429_ = lean_ctor_get(v_b_425_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v_b_425_);
if (v_isSharedCheck_452_ == 0)
{
v___x_431_ = v_b_425_;
v_isShared_432_ = v_isSharedCheck_452_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_val_429_);
lean_dec(v_b_425_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_452_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
uint32_t v___x_433_; uint32_t v___x_434_; uint8_t v___x_435_; 
v___x_433_ = lean_string_utf8_get_fast(v_s_423_, v_a_424_);
lean_dec(v_a_424_);
v___x_434_ = 48;
v___x_435_ = lean_uint32_dec_le(v___x_434_, v___x_433_);
if (v___x_435_ == 0)
{
lean_object* v___x_436_; 
lean_del_object(v___x_431_);
lean_dec(v_val_429_);
v___x_436_ = lean_box(0);
v_a_424_ = v___x_427_;
v_b_425_ = v___x_436_;
goto _start;
}
else
{
uint32_t v___x_438_; uint8_t v___x_439_; 
v___x_438_ = 55;
v___x_439_ = lean_uint32_dec_le(v___x_433_, v___x_438_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; 
lean_del_object(v___x_431_);
lean_dec(v_val_429_);
v___x_440_ = lean_box(0);
v_a_424_ = v___x_427_;
v_b_425_ = v___x_440_;
goto _start;
}
else
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_449_; 
v___x_442_ = lean_unsigned_to_nat(48u);
v___x_443_ = lean_unsigned_to_nat(8u);
v___x_444_ = lean_nat_mul(v_val_429_, v___x_443_);
lean_dec(v_val_429_);
v___x_445_ = lean_uint32_to_nat(v___x_433_);
v___x_446_ = lean_nat_sub(v___x_445_, v___x_442_);
lean_dec(v___x_445_);
v___x_447_ = lean_nat_add(v___x_444_, v___x_446_);
lean_dec(v___x_446_);
lean_dec(v___x_444_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 0, v___x_447_);
v___x_449_ = v___x_431_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v___x_447_);
v___x_449_ = v_reuseFailAlloc_451_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
v_a_424_ = v___x_427_;
v_b_425_ = v___x_449_;
goto _start;
}
}
}
}
}
}
else
{
lean_dec(v_a_424_);
return v_b_425_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg___boxed(lean_object* v___x_453_, lean_object* v_s_454_, lean_object* v_a_455_, lean_object* v_b_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg(v___x_453_, v_s_454_, v_a_455_, v_b_456_);
lean_dec_ref(v_s_454_);
lean_dec(v___x_453_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_octal_x3f(lean_object* v_s_460_){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_461_ = lean_string_utf8_byte_size(v_s_460_);
v___x_462_ = lean_unsigned_to_nat(0u);
v___x_463_ = lean_nat_dec_eq(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_464_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_octal_x3f___closed__0));
v___x_465_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg(v___x_461_, v_s_460_, v___x_462_, v___x_464_);
return v___x_465_;
}
else
{
lean_object* v___x_466_; 
v___x_466_ = lean_box(0);
return v___x_466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_octal_x3f___boxed(lean_object* v_s_467_){
_start:
{
lean_object* v_res_468_; 
v_res_468_ = l___private_Lake_Config_MountCache_0__Lake_octal_x3f(v_s_467_);
lean_dec_ref(v_s_467_);
return v_res_468_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0(lean_object* v___x_469_, lean_object* v___x_470_, lean_object* v_s_471_, lean_object* v_inst_472_, lean_object* v_R_473_, lean_object* v_a_474_, lean_object* v_b_475_, lean_object* v_c_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___redArg(v___x_470_, v_s_471_, v_a_474_, v_b_475_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0___boxed(lean_object* v___x_478_, lean_object* v___x_479_, lean_object* v_s_480_, lean_object* v_inst_481_, lean_object* v_R_482_, lean_object* v_a_483_, lean_object* v_b_484_, lean_object* v_c_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Config_MountCache_0__Lake_octal_x3f_spec__0(v___x_478_, v___x_479_, v_s_480_, v_inst_481_, v_R_482_, v_a_483_, v_b_484_, v_c_485_);
lean_dec_ref(v_s_480_);
lean_dec(v___x_479_);
lean_dec_ref(v___x_478_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__0(size_t v_sz_487_, size_t v_i_488_, lean_object* v_bs_489_){
_start:
{
uint8_t v___x_490_; 
v___x_490_ = lean_usize_dec_lt(v_i_488_, v_sz_487_);
if (v___x_490_ == 0)
{
return v_bs_489_;
}
else
{
lean_object* v_v_491_; lean_object* v___x_492_; lean_object* v_bs_x27_493_; size_t v___x_494_; size_t v___x_495_; lean_object* v___x_496_; 
v_v_491_ = lean_array_uget(v_bs_489_, v_i_488_);
v___x_492_ = lean_unsigned_to_nat(0u);
v_bs_x27_493_ = lean_array_uset(v_bs_489_, v_i_488_, v___x_492_);
v___x_494_ = ((size_t)1ULL);
v___x_495_ = lean_usize_add(v_i_488_, v___x_494_);
v___x_496_ = lean_array_uset(v_bs_x27_493_, v_i_488_, v_v_491_);
v_i_488_ = v___x_495_;
v_bs_489_ = v___x_496_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__0___boxed(lean_object* v_sz_498_, lean_object* v_i_499_, lean_object* v_bs_500_){
_start:
{
size_t v_sz_boxed_501_; size_t v_i_boxed_502_; lean_object* v_res_503_; 
v_sz_boxed_501_ = lean_unbox_usize(v_sz_498_);
lean_dec(v_sz_498_);
v_i_boxed_502_ = lean_unbox_usize(v_i_499_);
lean_dec(v_i_499_);
v_res_503_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__0(v_sz_boxed_501_, v_i_boxed_502_, v_bs_500_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg(lean_object* v_as_x27_508_, lean_object* v_b_509_){
_start:
{
if (lean_obj_tag(v_as_x27_508_) == 0)
{
return v_b_509_;
}
else
{
lean_object* v_head_511_; lean_object* v_tail_512_; lean_object* v_snd_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_567_; 
v_head_511_ = lean_ctor_get(v_as_x27_508_, 0);
v_tail_512_ = lean_ctor_get(v_as_x27_508_, 1);
v_snd_513_ = lean_ctor_get(v_b_509_, 1);
v_isSharedCheck_567_ = !lean_is_exclusive(v_b_509_);
if (v_isSharedCheck_567_ == 0)
{
lean_object* v_unused_568_; 
v_unused_568_ = lean_ctor_get(v_b_509_, 0);
lean_dec(v_unused_568_);
v___x_515_ = v_b_509_;
v_isShared_516_ = v_isSharedCheck_567_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_snd_513_);
lean_dec(v_b_509_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_567_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; uint8_t v___x_525_; 
v___x_522_ = lean_box(0);
v___x_523_ = lean_string_utf8_byte_size(v_head_511_);
v___x_524_ = lean_unsigned_to_nat(0u);
v___x_525_ = lean_nat_dec_eq(v___x_523_, v___x_524_);
if (v___x_525_ == 0)
{
lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_526_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_mountOf_x3f_spec__1___redArg___closed__1));
v___x_527_ = lean_box(0);
v___x_528_ = l_String_splitOnAux(v_head_511_, v___x_526_, v___x_524_, v___x_524_, v___x_524_, v___x_527_);
if (lean_obj_tag(v___x_528_) == 1)
{
lean_object* v_tail_529_; 
v_tail_529_ = lean_ctor_get(v___x_528_, 1);
lean_inc(v_tail_529_);
if (lean_obj_tag(v_tail_529_) == 1)
{
lean_object* v_tail_530_; 
v_tail_530_ = lean_ctor_get(v_tail_529_, 1);
if (lean_obj_tag(v_tail_530_) == 0)
{
lean_object* v_head_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_563_; 
lean_del_object(v___x_515_);
v_head_531_ = lean_ctor_get(v___x_528_, 0);
v_isSharedCheck_563_ = !lean_is_exclusive(v___x_528_);
if (v_isSharedCheck_563_ == 0)
{
lean_object* v_unused_564_; 
v_unused_564_ = lean_ctor_get(v___x_528_, 1);
lean_dec(v_unused_564_);
v___x_533_ = v___x_528_;
v_isShared_534_ = v_isSharedCheck_563_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_head_531_);
lean_dec(v___x_528_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_563_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v_head_535_; lean_object* v___x_537_; uint8_t v_isShared_538_; uint8_t v_isSharedCheck_561_; 
v_head_535_ = lean_ctor_get(v_tail_529_, 0);
v_isSharedCheck_561_ = !lean_is_exclusive(v_tail_529_);
if (v_isSharedCheck_561_ == 0)
{
lean_object* v_unused_562_; 
v_unused_562_ = lean_ctor_get(v_tail_529_, 1);
lean_dec(v_unused_562_);
v___x_537_ = v_tail_529_;
v_isShared_538_ = v_isSharedCheck_561_;
goto v_resetjp_536_;
}
else
{
lean_inc(v_head_535_);
lean_dec(v_tail_529_);
v___x_537_ = lean_box(0);
v_isShared_538_ = v_isSharedCheck_561_;
goto v_resetjp_536_;
}
v_resetjp_536_:
{
lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_539_ = lean_string_utf8_byte_size(v_head_531_);
v___x_540_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_540_, 0, v_head_531_);
lean_ctor_set(v___x_540_, 1, v___x_524_);
lean_ctor_set(v___x_540_, 2, v___x_539_);
v___x_541_ = l_String_Slice_toNat_x3f(v___x_540_);
lean_dec_ref_known(v___x_540_, 3);
if (lean_obj_tag(v___x_541_) == 1)
{
lean_object* v_val_542_; lean_object* v___x_543_; 
v_val_542_ = lean_ctor_get(v___x_541_, 0);
lean_inc(v_val_542_);
lean_dec_ref_known(v___x_541_, 1);
v___x_543_ = l___private_Lake_Config_MountCache_0__Lake_octal_x3f(v_head_535_);
lean_dec(v_head_535_);
if (lean_obj_tag(v___x_543_) == 1)
{
lean_object* v_val_544_; lean_object* v___x_546_; 
v_val_544_ = lean_ctor_get(v___x_543_, 0);
lean_inc(v_val_544_);
lean_dec_ref_known(v___x_543_, 1);
if (v_isShared_538_ == 0)
{
lean_ctor_set_tag(v___x_537_, 0);
lean_ctor_set(v___x_537_, 1, v_val_544_);
lean_ctor_set(v___x_537_, 0, v_val_542_);
v___x_546_ = v___x_537_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_val_542_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v_val_544_);
v___x_546_ = v_reuseFailAlloc_552_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
lean_object* v___x_547_; lean_object* v___x_549_; 
v___x_547_ = lean_array_push(v_snd_513_, v___x_546_);
if (v_isShared_534_ == 0)
{
lean_ctor_set_tag(v___x_533_, 0);
lean_ctor_set(v___x_533_, 1, v___x_547_);
lean_ctor_set(v___x_533_, 0, v___x_522_);
v___x_549_ = v___x_533_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_551_; 
v_reuseFailAlloc_551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_551_, 0, v___x_522_);
lean_ctor_set(v_reuseFailAlloc_551_, 1, v___x_547_);
v___x_549_ = v_reuseFailAlloc_551_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
v_as_x27_508_ = v_tail_512_;
v_b_509_ = v___x_549_;
goto _start;
}
}
}
else
{
lean_object* v___x_553_; lean_object* v___x_555_; 
lean_dec(v___x_543_);
lean_dec(v_val_542_);
lean_del_object(v___x_533_);
v___x_553_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__1));
if (v_isShared_538_ == 0)
{
lean_ctor_set_tag(v___x_537_, 0);
lean_ctor_set(v___x_537_, 1, v_snd_513_);
lean_ctor_set(v___x_537_, 0, v___x_553_);
v___x_555_ = v___x_537_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v___x_553_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_snd_513_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
return v___x_555_;
}
}
}
else
{
lean_object* v___x_557_; lean_object* v___x_559_; 
lean_dec(v___x_541_);
lean_dec(v_head_535_);
lean_del_object(v___x_533_);
v___x_557_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__1));
if (v_isShared_538_ == 0)
{
lean_ctor_set_tag(v___x_537_, 0);
lean_ctor_set(v___x_537_, 1, v_snd_513_);
lean_ctor_set(v___x_537_, 0, v___x_557_);
v___x_559_ = v___x_537_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v___x_557_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v_snd_513_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_529_, 2);
lean_dec_ref_known(v___x_528_, 2);
goto v___jp_517_;
}
}
else
{
lean_dec_ref_known(v___x_528_, 2);
lean_dec(v_tail_529_);
goto v___jp_517_;
}
}
else
{
lean_dec(v___x_528_);
goto v___jp_517_;
}
}
else
{
lean_object* v___x_565_; 
lean_del_object(v___x_515_);
v___x_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_522_);
lean_ctor_set(v___x_565_, 1, v_snd_513_);
v_as_x27_508_ = v_tail_512_;
v_b_509_ = v___x_565_;
goto _start;
}
v___jp_517_:
{
lean_object* v___x_518_; lean_object* v___x_520_; 
v___x_518_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___closed__0));
if (v_isShared_516_ == 0)
{
lean_ctor_set(v___x_515_, 0, v___x_518_);
v___x_520_ = v___x_515_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v_snd_513_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg___boxed(lean_object* v_as_x27_569_, lean_object* v_b_570_, lean_object* v___y_571_){
_start:
{
lean_object* v_res_572_; 
v_res_572_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg(v_as_x27_569_, v_b_570_);
lean_dec(v_as_x27_569_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f(lean_object* v_paths_593_){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; size_t v_sz_598_; size_t v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; uint8_t v___x_605_; uint8_t v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_595_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__0));
v___x_596_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__1));
v___x_597_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__5));
v_sz_598_ = lean_array_size(v_paths_593_);
v___x_599_ = ((size_t)0ULL);
lean_inc_ref(v_paths_593_);
v___x_600_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__0(v_sz_598_, v___x_599_, v_paths_593_);
v___x_601_ = l_Array_append___redArg(v___x_597_, v___x_600_);
lean_dec_ref(v___x_600_);
v___x_602_ = lean_box(0);
v___x_603_ = lean_unsigned_to_nat(0u);
v___x_604_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__6));
v___x_605_ = 1;
v___x_606_ = 0;
v___x_607_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_607_, 0, v___x_595_);
lean_ctor_set(v___x_607_, 1, v___x_596_);
lean_ctor_set(v___x_607_, 2, v___x_601_);
lean_ctor_set(v___x_607_, 3, v___x_602_);
lean_ctor_set(v___x_607_, 4, v___x_604_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*5, v___x_605_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*5 + 1, v___x_606_);
v___x_608_ = l_Lake_captureProc_x3f(v___x_607_);
lean_dec_ref_known(v___x_607_, 5);
if (lean_obj_tag(v___x_608_) == 1)
{
lean_object* v_val_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_627_; 
v_val_609_ = lean_ctor_get(v___x_608_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v___x_608_);
if (v_isSharedCheck_627_ == 0)
{
v___x_611_ = v___x_608_;
v_isShared_612_ = v_isSharedCheck_627_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_val_609_);
lean_dec(v___x_608_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_627_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v_fst_618_; 
v___x_613_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__7));
v___x_614_ = lean_box(0);
v___x_615_ = l_String_splitOnAux(v_val_609_, v___x_613_, v___x_603_, v___x_603_, v___x_603_, v___x_614_);
lean_dec(v_val_609_);
v___x_616_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__8));
v___x_617_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg(v___x_615_, v___x_616_);
lean_dec(v___x_615_);
v_fst_618_ = lean_ctor_get(v___x_617_, 0);
if (lean_obj_tag(v_fst_618_) == 0)
{
lean_object* v_snd_619_; lean_object* v___x_620_; lean_object* v___x_621_; uint8_t v___x_622_; 
v_snd_619_ = lean_ctor_get(v___x_617_, 1);
lean_inc(v_snd_619_);
lean_dec_ref(v___x_617_);
v___x_620_ = lean_array_get_size(v_snd_619_);
v___x_621_ = lean_array_get_size(v_paths_593_);
lean_dec_ref(v_paths_593_);
v___x_622_ = lean_nat_dec_eq(v___x_620_, v___x_621_);
if (v___x_622_ == 0)
{
lean_dec(v_snd_619_);
lean_del_object(v___x_611_);
return v___x_602_;
}
else
{
lean_object* v___x_624_; 
if (v_isShared_612_ == 0)
{
lean_ctor_set(v___x_611_, 0, v_snd_619_);
v___x_624_ = v___x_611_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v_snd_619_);
v___x_624_ = v_reuseFailAlloc_625_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
return v___x_624_;
}
}
}
else
{
lean_object* v_val_626_; 
lean_inc_ref(v_fst_618_);
lean_dec_ref(v___x_617_);
lean_del_object(v___x_611_);
lean_dec_ref(v_paths_593_);
v_val_626_ = lean_ctor_get(v_fst_618_, 0);
lean_inc(v_val_626_);
lean_dec_ref_known(v_fst_618_, 1);
return v_val_626_;
}
}
}
else
{
lean_dec(v___x_608_);
lean_dec_ref(v_paths_593_);
return v___x_602_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___boxed(lean_object* v_paths_628_, lean_object* v_a_629_){
_start:
{
lean_object* v_res_630_; 
v_res_630_ = l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f(v_paths_628_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1(lean_object* v_as_631_, lean_object* v_as_x27_632_, lean_object* v_b_633_, lean_object* v_a_634_){
_start:
{
lean_object* v___x_636_; 
v___x_636_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___redArg(v_as_x27_632_, v_b_633_);
return v___x_636_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1___boxed(lean_object* v_as_637_, lean_object* v_as_x27_638_, lean_object* v_b_639_, lean_object* v_a_640_, lean_object* v___y_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_List_forIn_x27_loop___at___00__private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f_spec__1(v_as_637_, v_as_x27_638_, v_b_639_, v_a_640_);
lean_dec(v_as_x27_638_);
lean_dec(v_as_637_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_selfAndAncestors(lean_object* v_dir_643_, lean_object* v_acc_644_){
_start:
{
lean_object* v_acc_645_; lean_object* v___x_646_; 
lean_inc_ref_n(v_dir_643_, 2);
v_acc_645_ = lean_array_push(v_acc_644_, v_dir_643_);
v___x_646_ = l_System_FilePath_parent(v_dir_643_);
if (lean_obj_tag(v___x_646_) == 0)
{
lean_dec_ref(v_dir_643_);
return v_acc_645_;
}
else
{
lean_object* v_val_647_; uint8_t v___x_648_; 
v_val_647_ = lean_ctor_get(v___x_646_, 0);
lean_inc(v_val_647_);
lean_dec_ref_known(v___x_646_, 1);
v___x_648_ = lean_string_dec_eq(v_val_647_, v_dir_643_);
lean_dec_ref(v_dir_643_);
if (v___x_648_ == 0)
{
v_dir_643_ = v_val_647_;
v_acc_644_ = v_acc_645_;
goto _start;
}
else
{
lean_dec(v_val_647_);
return v_acc_645_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0(lean_object* v_uid_656_, lean_object* v_as_657_, size_t v_sz_658_, size_t v_i_659_, lean_object* v_b_660_){
_start:
{
lean_object* v_a_663_; uint8_t v___x_667_; 
v___x_667_ = lean_usize_dec_lt(v_i_659_, v_sz_658_);
if (v___x_667_ == 0)
{
return v_b_660_;
}
else
{
lean_object* v_a_668_; lean_object* v_fst_669_; lean_object* v_snd_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_711_; 
v_a_668_ = lean_array_uget(v_as_657_, v_i_659_);
v_fst_669_ = lean_ctor_get(v_a_668_, 0);
v_snd_670_ = lean_ctor_get(v_a_668_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v_a_668_);
if (v_isSharedCheck_711_ == 0)
{
v___x_672_ = v_a_668_;
v_isShared_673_ = v_isSharedCheck_711_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_snd_670_);
lean_inc(v_fst_669_);
lean_dec(v_a_668_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_711_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v_snd_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_709_; 
v_snd_674_ = lean_ctor_get(v_b_660_, 1);
v_isSharedCheck_709_ = !lean_is_exclusive(v_b_660_);
if (v_isSharedCheck_709_ == 0)
{
lean_object* v_unused_710_; 
v_unused_710_ = lean_ctor_get(v_b_660_, 0);
lean_dec(v_unused_710_);
v___x_676_ = v_b_660_;
v_isShared_677_ = v_isSharedCheck_709_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_snd_674_);
lean_dec(v_b_660_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_709_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v___x_688_; uint8_t v___x_699_; 
v___x_688_ = lean_box(0);
v___x_699_ = lean_unbox(v_snd_674_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; uint8_t v___x_701_; 
lean_del_object(v___x_676_);
v___x_700_ = lean_unsigned_to_nat(0u);
v___x_701_ = lean_nat_dec_eq(v_fst_669_, v___x_700_);
if (v___x_701_ == 0)
{
uint8_t v___x_702_; 
v___x_702_ = lean_nat_dec_eq(v_fst_669_, v_uid_656_);
lean_dec(v_fst_669_);
if (v___x_702_ == 0)
{
lean_dec(v_snd_670_);
goto v___jp_683_;
}
else
{
goto v___jp_691_;
}
}
else
{
lean_dec(v_fst_669_);
goto v___jp_691_;
}
}
else
{
uint8_t v___x_703_; 
lean_del_object(v___x_672_);
v___x_703_ = lean_nat_dec_eq(v_fst_669_, v_uid_656_);
lean_dec(v_fst_669_);
if (v___x_703_ == 0)
{
lean_dec(v_snd_670_);
goto v___jp_678_;
}
else
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; uint8_t v___x_707_; 
v___x_704_ = lean_unsigned_to_nat(63u);
v___x_705_ = lean_nat_land(v_snd_670_, v___x_704_);
lean_dec(v_snd_670_);
v___x_706_ = lean_unsigned_to_nat(0u);
v___x_707_ = lean_nat_dec_eq(v___x_705_, v___x_706_);
lean_dec(v___x_705_);
if (v___x_707_ == 0)
{
goto v___jp_678_;
}
else
{
lean_object* v___x_708_; 
lean_del_object(v___x_676_);
lean_dec(v_snd_674_);
v___x_708_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__1));
v_a_663_ = v___x_708_;
goto v___jp_662_;
}
}
}
v___jp_678_:
{
lean_object* v___x_679_; lean_object* v___x_681_; 
v___x_679_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__0));
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 0, v___x_679_);
v___x_681_ = v___x_676_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v___x_679_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v_snd_674_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
v___jp_683_:
{
lean_object* v___x_684_; lean_object* v___x_686_; 
v___x_684_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___closed__0));
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 1, v_snd_674_);
lean_ctor_set(v___x_672_, 0, v___x_684_);
v___x_686_ = v___x_672_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_684_);
lean_ctor_set(v_reuseFailAlloc_687_, 1, v_snd_674_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
v___jp_689_:
{
lean_object* v___x_690_; 
v___x_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_690_, 0, v___x_688_);
lean_ctor_set(v___x_690_, 1, v_snd_674_);
v_a_663_ = v___x_690_;
goto v___jp_662_;
}
v___jp_691_:
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; uint8_t v___x_695_; 
v___x_692_ = lean_unsigned_to_nat(18u);
v___x_693_ = lean_nat_land(v_snd_670_, v___x_692_);
v___x_694_ = lean_unsigned_to_nat(0u);
v___x_695_ = lean_nat_dec_eq(v___x_693_, v___x_694_);
lean_dec(v___x_693_);
if (v___x_695_ == 0)
{
lean_object* v___x_696_; lean_object* v___x_697_; uint8_t v___x_698_; 
v___x_696_ = lean_unsigned_to_nat(512u);
v___x_697_ = lean_nat_land(v_snd_670_, v___x_696_);
lean_dec(v_snd_670_);
v___x_698_ = lean_nat_dec_eq(v___x_697_, v___x_694_);
lean_dec(v___x_697_);
if (v___x_698_ == 0)
{
lean_del_object(v___x_672_);
goto v___jp_689_;
}
else
{
goto v___jp_683_;
}
}
else
{
lean_del_object(v___x_672_);
lean_dec(v_snd_670_);
goto v___jp_689_;
}
}
}
}
}
v___jp_662_:
{
size_t v___x_664_; size_t v___x_665_; 
v___x_664_ = ((size_t)1ULL);
v___x_665_ = lean_usize_add(v_i_659_, v___x_664_);
v_i_659_ = v___x_665_;
v_b_660_ = v_a_663_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0___boxed(lean_object* v_uid_712_, lean_object* v_as_713_, lean_object* v_sz_714_, lean_object* v_i_715_, lean_object* v_b_716_, lean_object* v___y_717_){
_start:
{
size_t v_sz_boxed_718_; size_t v_i_boxed_719_; lean_object* v_res_720_; 
v_sz_boxed_718_ = lean_unbox_usize(v_sz_714_);
lean_dec(v_sz_714_);
v_i_boxed_719_ = lean_unbox_usize(v_i_715_);
lean_dec(v_i_715_);
v_res_720_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0(v_uid_712_, v_as_713_, v_sz_boxed_718_, v_i_boxed_719_, v_b_716_);
lean_dec_ref(v_as_713_);
lean_dec(v_uid_712_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Lake_secureDir_x3f(lean_object* v_dir_723_, lean_object* v_uid_724_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = lean_io_symlink_metadata(v_dir_723_);
if (lean_obj_tag(v___x_726_) == 0)
{
lean_object* v_a_727_; uint8_t v_type_728_; uint64_t v_device_729_; uint64_t v_inode_730_; uint8_t v___x_731_; uint8_t v___x_732_; 
v_a_727_ = lean_ctor_get(v___x_726_, 0);
lean_inc(v_a_727_);
lean_dec_ref_known(v___x_726_, 1);
v_type_728_ = lean_ctor_get_uint8(v_a_727_, sizeof(void*)*3 + 32);
v_device_729_ = lean_ctor_get_uint64(v_a_727_, sizeof(void*)*3 + 16);
v_inode_730_ = lean_ctor_get_uint64(v_a_727_, sizeof(void*)*3 + 24);
lean_dec(v_a_727_);
v___x_731_ = 0;
v___x_732_ = l_IO_FS_instBEqFileType_beq(v_type_728_, v___x_731_);
if (v___x_732_ == 0)
{
lean_object* v___x_733_; 
lean_dec_ref(v_dir_723_);
v___x_733_ = lean_box(0);
return v___x_733_;
}
else
{
lean_object* v___x_734_; 
v___x_734_ = lean_io_realpath(v_dir_723_);
if (lean_obj_tag(v___x_734_) == 0)
{
lean_object* v_a_735_; lean_object* v___x_736_; 
v_a_735_ = lean_ctor_get(v___x_734_, 0);
lean_inc(v_a_735_);
lean_dec_ref_known(v___x_734_, 1);
v___x_736_ = lean_io_symlink_metadata(v_a_735_);
if (lean_obj_tag(v___x_736_) == 0)
{
lean_object* v_a_737_; uint8_t v_type_740_; uint64_t v_device_741_; uint64_t v_inode_742_; uint8_t v___x_743_; 
v_a_737_ = lean_ctor_get(v___x_736_, 0);
lean_inc(v_a_737_);
lean_dec_ref_known(v___x_736_, 1);
v_type_740_ = lean_ctor_get_uint8(v_a_737_, sizeof(void*)*3 + 32);
v_device_741_ = lean_ctor_get_uint64(v_a_737_, sizeof(void*)*3 + 16);
v_inode_742_ = lean_ctor_get_uint64(v_a_737_, sizeof(void*)*3 + 24);
lean_dec(v_a_737_);
v___x_743_ = l_IO_FS_instBEqFileType_beq(v_type_740_, v___x_731_);
if (v___x_743_ == 0)
{
lean_dec(v_a_735_);
goto v___jp_738_;
}
else
{
uint8_t v___x_744_; 
v___x_744_ = lean_uint64_dec_eq(v_device_741_, v_device_729_);
if (v___x_744_ == 0)
{
lean_dec(v_a_735_);
goto v___jp_738_;
}
else
{
uint8_t v___x_745_; 
v___x_745_ = lean_uint64_dec_eq(v_inode_742_, v_inode_730_);
if (v___x_745_ == 0)
{
lean_dec(v_a_735_);
goto v___jp_738_;
}
else
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; 
v___x_746_ = ((lean_object*)(l_Lake_secureDir_x3f___closed__0));
lean_inc(v_a_735_);
v___x_747_ = l___private_Lake_Config_MountCache_0__Lake_selfAndAncestors(v_a_735_, v___x_746_);
v___x_748_ = l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f(v___x_747_);
if (lean_obj_tag(v___x_748_) == 1)
{
lean_object* v_val_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_764_; 
v_val_749_ = lean_ctor_get(v___x_748_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_748_);
if (v_isSharedCheck_764_ == 0)
{
v___x_751_ = v___x_748_;
v_isShared_752_ = v_isSharedCheck_764_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_val_749_);
lean_dec(v___x_748_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_764_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; size_t v_sz_756_; size_t v___x_757_; lean_object* v___x_758_; lean_object* v_fst_759_; 
v___x_753_ = lean_box(0);
v___x_754_ = lean_box(v___x_732_);
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___x_753_);
lean_ctor_set(v___x_755_, 1, v___x_754_);
v_sz_756_ = lean_array_size(v_val_749_);
v___x_757_ = ((size_t)0ULL);
v___x_758_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_secureDir_x3f_spec__0(v_uid_724_, v_val_749_, v_sz_756_, v___x_757_, v___x_755_);
lean_dec(v_val_749_);
v_fst_759_ = lean_ctor_get(v___x_758_, 0);
lean_inc(v_fst_759_);
lean_dec_ref(v___x_758_);
if (lean_obj_tag(v_fst_759_) == 0)
{
lean_object* v___x_761_; 
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 0, v_a_735_);
v___x_761_ = v___x_751_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v_a_735_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
return v___x_761_;
}
}
else
{
lean_object* v_val_763_; 
lean_del_object(v___x_751_);
lean_dec(v_a_735_);
v_val_763_ = lean_ctor_get(v_fst_759_, 0);
lean_inc(v_val_763_);
lean_dec_ref_known(v_fst_759_, 1);
return v_val_763_;
}
}
}
else
{
lean_object* v___x_765_; 
lean_dec(v___x_748_);
lean_dec(v_a_735_);
v___x_765_ = lean_box(0);
return v___x_765_;
}
}
}
}
v___jp_738_:
{
lean_object* v___x_739_; 
v___x_739_ = lean_box(0);
return v___x_739_;
}
}
else
{
lean_object* v___x_766_; 
lean_dec_ref_known(v___x_736_, 1);
lean_dec(v_a_735_);
v___x_766_ = lean_box(0);
return v___x_766_;
}
}
else
{
lean_object* v___x_767_; 
lean_dec_ref_known(v___x_734_, 1);
v___x_767_ = lean_box(0);
return v___x_767_;
}
}
}
else
{
lean_object* v___x_768_; 
lean_dec_ref_known(v___x_726_, 1);
lean_dec_ref(v_dir_723_);
v___x_768_ = lean_box(0);
return v___x_768_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_secureDir_x3f___boxed(lean_object* v_dir_769_, lean_object* v_uid_770_, lean_object* v_a_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l_Lake_secureDir_x3f(v_dir_769_, v_uid_770_);
lean_dec(v_uid_770_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(lean_object* v_path_773_){
_start:
{
uint8_t v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_775_ = 2;
v___x_776_ = lean_box(0);
v___x_777_ = lean_io_prim_handle_mk(v_path_773_, v___x_775_);
lean_dec_ref(v___x_777_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent___boxed(lean_object* v_path_778_, lean_object* v_a_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(v_path_778_);
lean_dec_ref(v_path_778_);
return v_res_780_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_isRegularFile(lean_object* v_path_781_){
_start:
{
lean_object* v___x_785_; 
v___x_785_ = lean_io_metadata(v_path_781_);
if (lean_obj_tag(v___x_785_) == 0)
{
lean_object* v_a_786_; uint8_t v_type_787_; 
v_a_786_ = lean_ctor_get(v___x_785_, 0);
lean_inc(v_a_786_);
lean_dec_ref_known(v___x_785_, 1);
v_type_787_ = lean_ctor_get_uint8(v_a_786_, sizeof(void*)*3 + 32);
lean_dec(v_a_786_);
if (v_type_787_ == 1)
{
uint8_t v___x_788_; 
v___x_788_ = 1;
return v___x_788_;
}
else
{
goto v___jp_783_;
}
}
else
{
lean_dec_ref_known(v___x_785_, 1);
goto v___jp_783_;
}
v___jp_783_:
{
uint8_t v___x_784_; 
v___x_784_ = 0;
return v___x_784_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_isRegularFile___boxed(lean_object* v_path_789_, lean_object* v_a_790_){
_start:
{
uint8_t v_res_791_; lean_object* v_r_792_; 
v_res_791_ = l___private_Lake_Config_MountCache_0__Lake_isRegularFile(v_path_789_);
lean_dec_ref(v_path_789_);
v_r_792_ = lean_box(v_res_791_);
return v_r_792_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(lean_object* v_x_793_, lean_object* v_x_794_){
_start:
{
if (lean_obj_tag(v_x_793_) == 0)
{
if (lean_obj_tag(v_x_794_) == 0)
{
uint8_t v___x_795_; 
v___x_795_ = 1;
return v___x_795_;
}
else
{
uint8_t v___x_796_; 
v___x_796_ = 0;
return v___x_796_;
}
}
else
{
if (lean_obj_tag(v_x_794_) == 0)
{
uint8_t v___x_797_; 
v___x_797_ = 0;
return v___x_797_;
}
else
{
lean_object* v_val_798_; lean_object* v_val_799_; uint8_t v___x_800_; 
v_val_798_ = lean_ctor_get(v_x_793_, 0);
v_val_799_ = lean_ctor_get(v_x_794_, 0);
v___x_800_ = lean_string_dec_eq(v_val_798_, v_val_799_);
return v___x_800_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0___boxed(lean_object* v_x_801_, lean_object* v_x_802_){
_start:
{
uint8_t v_res_803_; lean_object* v_r_804_; 
v_res_803_ = l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(v_x_801_, v_x_802_);
lean_dec(v_x_802_);
lean_dec(v_x_801_);
v_r_804_ = lean_box(v_res_803_);
return v_r_804_;
}
}
static lean_object* _init_l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__3(void){
_start:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_808_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__1));
v___x_809_ = lean_unsigned_to_nat(4u);
v___x_810_ = lean_mk_empty_array_with_capacity(v___x_809_);
v___x_811_ = lean_array_push(v___x_810_, v___x_808_);
return v___x_811_;
}
}
static lean_object* _init_l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__4(void){
_start:
{
lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_812_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__2));
v___x_813_ = lean_obj_once(&l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__3, &l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__3_once, _init_l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__3);
v___x_814_ = lean_array_push(v___x_813_, v___x_812_);
return v___x_814_;
}
}
static lean_object* _init_l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__5(void){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__4));
v___x_816_ = lean_obj_once(&l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__4, &l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__4_once, _init_l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__4);
v___x_817_ = lean_array_push(v___x_816_, v___x_815_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f(lean_object* v_dir_818_, lean_object* v_uid_819_, lean_object* v_point_820_){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; uint8_t v___x_828_; uint8_t v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_822_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__0));
v___x_823_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__0));
v___x_824_ = lean_obj_once(&l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__5, &l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__5_once, _init_l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___closed__5);
lean_inc_ref(v_dir_818_);
v___x_825_ = lean_array_push(v___x_824_, v_dir_818_);
v___x_826_ = lean_box(0);
v___x_827_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_ownersAndModes_x3f___closed__6));
v___x_828_ = 1;
v___x_829_ = 0;
v___x_830_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_830_, 0, v___x_822_);
lean_ctor_set(v___x_830_, 1, v___x_823_);
lean_ctor_set(v___x_830_, 2, v___x_825_);
lean_ctor_set(v___x_830_, 3, v___x_826_);
lean_ctor_set(v___x_830_, 4, v___x_827_);
lean_ctor_set_uint8(v___x_830_, sizeof(void*)*5, v___x_828_);
lean_ctor_set_uint8(v___x_830_, sizeof(void*)*5 + 1, v___x_829_);
v___x_831_ = l_Lake_captureProc_x3f(v___x_830_);
lean_dec_ref_known(v___x_830_, 5);
lean_dec(v___x_831_);
v___x_832_ = l_Lake_secureDir_x3f(v_dir_818_, v_uid_819_);
if (lean_obj_tag(v___x_832_) == 1)
{
lean_object* v_val_833_; lean_object* v___x_834_; lean_object* v___x_835_; uint8_t v___x_836_; 
v_val_833_ = lean_ctor_get(v___x_832_, 0);
v___x_834_ = l_Lake_mountPointOf_x3f(v_val_833_);
v___x_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_835_, 0, v_point_820_);
v___x_836_ = l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(v___x_834_, v___x_835_);
lean_dec_ref_known(v___x_835_, 1);
lean_dec(v___x_834_);
if (v___x_836_ == 0)
{
lean_dec_ref_known(v___x_832_, 1);
return v___x_826_;
}
else
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; uint8_t v___x_840_; 
v___x_837_ = ((lean_object*)(l_Lake_Cache_useLockFile___closed__0));
lean_inc(v_val_833_);
v___x_838_ = l_System_FilePath_join(v_val_833_, v___x_837_);
v___x_839_ = l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(v___x_838_);
v___x_840_ = l___private_Lake_Config_MountCache_0__Lake_isRegularFile(v___x_838_);
lean_dec_ref(v___x_838_);
if (v___x_840_ == 0)
{
lean_dec_ref_known(v___x_832_, 1);
return v___x_826_;
}
else
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_841_ = ((lean_object*)(l_Lake_Cache_gateFile___closed__0));
lean_inc(v_val_833_);
v___x_842_ = l_System_FilePath_join(v_val_833_, v___x_841_);
v___x_843_ = l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(v___x_842_);
lean_dec_ref(v___x_842_);
return v___x_832_;
}
}
}
else
{
lean_dec(v___x_832_);
lean_dec_ref(v_point_820_);
return v___x_826_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f___boxed(lean_object* v_dir_844_, lean_object* v_uid_845_, lean_object* v_point_846_, lean_object* v_a_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f(v_dir_844_, v_uid_845_, v_point_846_);
lean_dec(v_uid_845_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_nearestExisting(lean_object* v_path_849_){
_start:
{
uint8_t v___x_851_; 
v___x_851_ = l_System_FilePath_pathExists(v_path_849_);
if (v___x_851_ == 0)
{
lean_object* v___x_852_; 
lean_inc_ref(v_path_849_);
v___x_852_ = l_System_FilePath_parent(v_path_849_);
if (lean_obj_tag(v___x_852_) == 0)
{
return v_path_849_;
}
else
{
lean_object* v_val_853_; uint8_t v___x_854_; 
v_val_853_ = lean_ctor_get(v___x_852_, 0);
lean_inc(v_val_853_);
lean_dec_ref_known(v___x_852_, 1);
v___x_854_ = lean_string_dec_eq(v_val_853_, v_path_849_);
if (v___x_854_ == 0)
{
lean_dec_ref(v_path_849_);
v_path_849_ = v_val_853_;
goto _start;
}
else
{
lean_dec(v_val_853_);
return v_path_849_;
}
}
}
else
{
return v_path_849_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_nearestExisting___boxed(lean_object* v_path_856_, lean_object* v_a_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l___private_Lake_Config_MountCache_0__Lake_nearestExisting(v_path_856_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lake_mountCache_x3f(lean_object* v_root_866_){
_start:
{
lean_object* v___x_870_; 
v___x_870_ = l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f();
if (lean_obj_tag(v___x_870_) == 1)
{
lean_object* v_val_871_; lean_object* v___x_872_; 
v_val_871_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_val_871_);
lean_dec_ref_known(v___x_870_, 1);
v___x_872_ = lean_io_realpath(v_root_866_);
if (lean_obj_tag(v___x_872_) == 0)
{
lean_object* v_a_873_; lean_object* v___x_874_; 
v_a_873_ = lean_ctor_get(v___x_872_, 0);
lean_inc(v_a_873_);
lean_dec_ref_known(v___x_872_, 1);
v___x_874_ = l_Lake_mountOf_x3f(v_a_873_);
lean_dec(v_a_873_);
if (lean_obj_tag(v___x_874_) == 1)
{
lean_object* v_val_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_943_; 
v_val_877_ = lean_ctor_get(v___x_874_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v___x_874_);
if (v_isSharedCheck_943_ == 0)
{
v___x_879_ = v___x_874_;
v_isShared_880_ = v_isSharedCheck_943_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_val_877_);
lean_dec(v___x_874_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_943_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
lean_object* v_fst_881_; lean_object* v_snd_882_; lean_object* v___y_884_; lean_object* v_val_898_; lean_object* v___x_911_; uint8_t v___x_912_; 
v_fst_881_ = lean_ctor_get(v_val_877_, 0);
lean_inc(v_fst_881_);
v_snd_882_ = lean_ctor_get(v_val_877_, 1);
lean_inc(v_snd_882_);
lean_dec(v_val_877_);
v___x_911_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__1));
v___x_912_ = lean_string_dec_eq(v_snd_882_, v___x_911_);
if (v___x_912_ == 0)
{
lean_object* v___x_913_; uint8_t v___x_914_; 
v___x_913_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__2));
v___x_914_ = lean_string_dec_eq(v_snd_882_, v___x_913_);
lean_dec(v_snd_882_);
if (v___x_914_ == 0)
{
lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v___x_915_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__3));
lean_inc(v_val_871_);
v___x_916_ = l_Nat_reprFast(v_val_871_);
v___x_917_ = lean_string_append(v___x_915_, v___x_916_);
lean_dec_ref(v___x_916_);
lean_inc_n(v_fst_881_, 2);
v___x_918_ = l_System_FilePath_join(v_fst_881_, v___x_917_);
v___x_919_ = l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f(v___x_918_, v_val_871_, v_fst_881_);
if (lean_obj_tag(v___x_919_) == 1)
{
lean_object* v_val_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_927_; 
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
v_val_920_ = lean_ctor_get(v___x_919_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_927_ == 0)
{
v___x_922_ = v___x_919_;
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_val_920_);
lean_dec(v___x_919_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v___x_925_; 
if (v_isShared_923_ == 0)
{
v___x_925_ = v___x_922_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_val_920_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
return v___x_925_;
}
}
}
else
{
lean_object* v___x_928_; lean_object* v___x_929_; 
lean_dec(v___x_919_);
v___x_928_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__4));
v___x_929_ = lean_io_getenv(v___x_928_);
if (lean_obj_tag(v___x_929_) == 0)
{
goto v___jp_930_;
}
else
{
lean_object* v_val_939_; lean_object* v___x_940_; lean_object* v___x_941_; uint8_t v___x_942_; 
v_val_939_ = lean_ctor_get(v___x_929_, 0);
lean_inc(v_val_939_);
lean_dec_ref_known(v___x_929_, 1);
v___x_940_ = lean_string_utf8_byte_size(v_val_939_);
v___x_941_ = lean_unsigned_to_nat(0u);
v___x_942_ = lean_nat_dec_eq(v___x_940_, v___x_941_);
if (v___x_942_ == 0)
{
v_val_898_ = v_val_939_;
goto v___jp_897_;
}
else
{
lean_dec(v_val_939_);
goto v___jp_930_;
}
}
v___jp_930_:
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__5));
v___x_932_ = lean_io_getenv(v___x_931_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
goto v___jp_868_;
}
else
{
lean_object* v_val_933_; lean_object* v___x_934_; lean_object* v___x_935_; uint8_t v___x_936_; 
v_val_933_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_val_933_);
lean_dec_ref_known(v___x_932_, 1);
v___x_934_ = lean_string_utf8_byte_size(v_val_933_);
v___x_935_ = lean_unsigned_to_nat(0u);
v___x_936_ = lean_nat_dec_eq(v___x_934_, v___x_935_);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; lean_object* v___x_938_; 
v___x_937_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__6));
v___x_938_ = l_System_FilePath_join(v_val_933_, v___x_937_);
v_val_898_ = v___x_938_;
goto v___jp_897_;
}
else
{
lean_dec(v_val_933_);
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
goto v___jp_868_;
}
}
}
}
}
else
{
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
goto v___jp_875_;
}
}
else
{
lean_dec(v_snd_882_);
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
goto v___jp_875_;
}
v___jp_883_:
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_885_ = ((lean_object*)(l_Lake_mountCache_x3f___closed__0));
v___x_886_ = l_System_FilePath_join(v___y_884_, v___x_885_);
v___x_887_ = l___private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f(v___x_886_, v_val_871_, v_fst_881_);
lean_dec(v_val_871_);
if (lean_obj_tag(v___x_887_) == 0)
{
lean_object* v___x_888_; 
v___x_888_ = lean_box(0);
return v___x_888_;
}
else
{
lean_object* v_val_889_; lean_object* v___x_891_; uint8_t v_isShared_892_; uint8_t v_isSharedCheck_896_; 
v_val_889_ = lean_ctor_get(v___x_887_, 0);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_887_);
if (v_isSharedCheck_896_ == 0)
{
v___x_891_ = v___x_887_;
v_isShared_892_ = v_isSharedCheck_896_;
goto v_resetjp_890_;
}
else
{
lean_inc(v_val_889_);
lean_dec(v___x_887_);
v___x_891_ = lean_box(0);
v_isShared_892_ = v_isSharedCheck_896_;
goto v_resetjp_890_;
}
v_resetjp_890_:
{
lean_object* v___x_894_; 
if (v_isShared_892_ == 0)
{
v___x_894_ = v___x_891_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v_val_889_);
v___x_894_ = v_reuseFailAlloc_895_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
return v___x_894_;
}
}
}
}
v___jp_897_:
{
uint8_t v___x_899_; 
lean_inc_ref(v_val_898_);
v___x_899_ = l_System_FilePath_isAbsolute(v_val_898_);
if (v___x_899_ == 0)
{
lean_dec_ref(v_val_898_);
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
goto v___jp_868_;
}
else
{
lean_object* v___x_900_; lean_object* v___x_901_; 
lean_inc_ref(v_val_898_);
v___x_900_ = l___private_Lake_Config_MountCache_0__Lake_nearestExisting(v_val_898_);
v___x_901_ = lean_io_realpath(v___x_900_);
if (lean_obj_tag(v___x_901_) == 0)
{
lean_object* v_a_902_; lean_object* v___x_903_; lean_object* v___x_905_; 
v_a_902_ = lean_ctor_get(v___x_901_, 0);
lean_inc(v_a_902_);
lean_dec_ref_known(v___x_901_, 1);
v___x_903_ = l_Lake_mountPointOf_x3f(v_a_902_);
lean_dec(v_a_902_);
lean_inc(v_fst_881_);
if (v_isShared_880_ == 0)
{
lean_ctor_set(v___x_879_, 0, v_fst_881_);
v___x_905_ = v___x_879_;
goto v_reusejp_904_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v_fst_881_);
v___x_905_ = v_reuseFailAlloc_909_;
goto v_reusejp_904_;
}
v_reusejp_904_:
{
uint8_t v___x_906_; 
v___x_906_ = l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(v___x_903_, v___x_905_);
lean_dec_ref(v___x_905_);
lean_dec(v___x_903_);
if (v___x_906_ == 0)
{
lean_object* v___x_907_; 
lean_dec_ref(v_val_898_);
lean_dec(v_fst_881_);
lean_dec(v_val_871_);
v___x_907_ = lean_box(0);
return v___x_907_;
}
else
{
lean_object* v___x_908_; 
lean_inc_ref(v_val_898_);
v___x_908_ = l_IO_FS_createDirAll(v_val_898_);
lean_dec_ref(v___x_908_);
v___y_884_ = v_val_898_;
goto v___jp_883_;
}
}
}
else
{
lean_object* v___x_910_; 
lean_dec_ref_known(v___x_901_, 1);
lean_dec_ref(v_val_898_);
lean_dec(v_fst_881_);
lean_del_object(v___x_879_);
lean_dec(v_val_871_);
v___x_910_ = lean_box(0);
return v___x_910_;
}
}
}
}
}
else
{
lean_object* v___x_944_; 
lean_dec(v___x_874_);
lean_dec(v_val_871_);
v___x_944_ = lean_box(0);
return v___x_944_;
}
v___jp_875_:
{
lean_object* v___x_876_; 
v___x_876_ = lean_box(0);
return v___x_876_;
}
}
else
{
lean_object* v___x_945_; 
lean_dec_ref_known(v___x_872_, 1);
lean_dec(v_val_871_);
v___x_945_ = lean_box(0);
return v___x_945_;
}
}
else
{
lean_object* v___x_946_; 
lean_dec(v___x_870_);
lean_dec_ref(v_root_866_);
v___x_946_ = lean_box(0);
return v___x_946_;
}
v___jp_868_:
{
lean_object* v___x_869_; 
v___x_869_ = lean_box(0);
return v___x_869_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_mountCache_x3f___boxed(lean_object* v_root_947_, lean_object* v_a_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l_Lake_mountCache_x3f(v_root_947_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockBefore(lean_object* v_h_950_, lean_object* v_deadline_951_, uint8_t v_exclusive_952_){
_start:
{
lean_object* v___x_954_; 
v___x_954_ = lean_io_prim_handle_try_lock(v_h_950_, v_exclusive_952_);
if (lean_obj_tag(v___x_954_) == 0)
{
lean_object* v_a_955_; uint8_t v___x_956_; 
v_a_955_ = lean_ctor_get(v___x_954_, 0);
v___x_956_ = lean_unbox(v_a_955_);
if (v___x_956_ == 0)
{
lean_object* v___x_958_; uint8_t v_isShared_959_; uint8_t v_isSharedCheck_968_; 
lean_inc(v_a_955_);
v_isSharedCheck_968_ = !lean_is_exclusive(v___x_954_);
if (v_isSharedCheck_968_ == 0)
{
lean_object* v_unused_969_; 
v_unused_969_ = lean_ctor_get(v___x_954_, 0);
lean_dec(v_unused_969_);
v___x_958_ = v___x_954_;
v_isShared_959_ = v_isSharedCheck_968_;
goto v_resetjp_957_;
}
else
{
lean_dec(v___x_954_);
v___x_958_ = lean_box(0);
v_isShared_959_ = v_isSharedCheck_968_;
goto v_resetjp_957_;
}
v_resetjp_957_:
{
lean_object* v___x_960_; uint8_t v___x_961_; 
v___x_960_ = lean_io_mono_ms_now();
v___x_961_ = lean_nat_dec_le(v_deadline_951_, v___x_960_);
lean_dec(v___x_960_);
if (v___x_961_ == 0)
{
uint32_t v___x_962_; lean_object* v___x_963_; 
lean_del_object(v___x_958_);
lean_dec(v_a_955_);
v___x_962_ = 200;
v___x_963_ = l_IO_sleep(v___x_962_);
goto _start;
}
else
{
lean_object* v___x_966_; 
if (v_isShared_959_ == 0)
{
v___x_966_ = v___x_958_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v_a_955_);
v___x_966_ = v_reuseFailAlloc_967_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
return v___x_966_;
}
}
}
}
else
{
return v___x_954_;
}
}
else
{
return v___x_954_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockBefore___boxed(lean_object* v_h_970_, lean_object* v_deadline_971_, lean_object* v_exclusive_972_, lean_object* v_a_973_){
_start:
{
uint8_t v_exclusive_boxed_974_; lean_object* v_res_975_; 
v_exclusive_boxed_974_ = lean_unbox(v_exclusive_972_);
v_res_975_ = l___private_Lake_Config_MountCache_0__Lake_lockBefore(v_h_970_, v_deadline_971_, v_exclusive_boxed_974_);
lean_dec(v_deadline_971_);
lean_dec(v_h_970_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_holdCacheLock_spec__0_spec__0(lean_object* v_s_976_){
_start:
{
lean_object* v___x_978_; lean_object* v_putStr_979_; lean_object* v___x_980_; 
v___x_978_ = lean_get_stderr();
v_putStr_979_ = lean_ctor_get(v___x_978_, 4);
lean_inc_ref(v_putStr_979_);
lean_dec_ref(v___x_978_);
v___x_980_ = lean_apply_2(v_putStr_979_, v_s_976_, lean_box(0));
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_holdCacheLock_spec__0_spec__0___boxed(lean_object* v_s_981_, lean_object* v_a_982_){
_start:
{
lean_object* v_res_983_; 
v_res_983_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_holdCacheLock_spec__0_spec__0(v_s_981_);
return v_res_983_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_holdCacheLock_spec__0(lean_object* v_s_984_){
_start:
{
uint32_t v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_986_ = 10;
v___x_987_ = lean_string_push(v_s_984_, v___x_986_);
v___x_988_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_holdCacheLock_spec__0_spec__0(v___x_987_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_holdCacheLock_spec__0___boxed(lean_object* v_s_989_, lean_object* v_a_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_IO_eprintln___at___00Lake_holdCacheLock_spec__0(v_s_989_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l_Lake_holdCacheLock(lean_object* v_cache_996_){
_start:
{
uint8_t v___x_998_; 
lean_inc_ref(v_cache_996_);
v___x_998_ = l_Lake_Cache_isShared(v_cache_996_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; lean_object* v___x_1000_; 
lean_dec_ref(v_cache_996_);
v___x_999_ = lean_box(0);
v___x_1000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1000_, 0, v___x_999_);
return v___x_1000_;
}
else
{
lean_object* v___x_1001_; lean_object* v___y_1003_; lean_object* v___y_1004_; lean_object* v___x_1019_; 
v___x_1001_ = l_Lake_cacheLockHandle;
v___x_1019_ = lean_st_ref_get(v___x_1001_);
if (lean_obj_tag(v___x_1019_) == 0)
{
uint8_t v___x_1020_; lean_object* v___y_1022_; lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1020_ = 0;
lean_inc_ref(v_cache_996_);
v___x_1059_ = l_Lake_Cache_gateFile(v_cache_996_);
v___x_1060_ = lean_io_symlink_metadata(v___x_1059_);
if (lean_obj_tag(v___x_1060_) == 0)
{
lean_object* v_a_1061_; uint8_t v_type_1062_; 
v_a_1061_ = lean_ctor_get(v___x_1060_, 0);
lean_inc(v_a_1061_);
lean_dec_ref_known(v___x_1060_, 1);
v_type_1062_ = lean_ctor_get_uint8(v_a_1061_, sizeof(void*)*3 + 32);
lean_dec(v_a_1061_);
if (v_type_1062_ == 1)
{
uint8_t v___x_1063_; lean_object* v___x_1064_; 
v___x_1063_ = 0;
v___x_1064_ = lean_io_prim_handle_mk(v___x_1059_, v___x_1063_);
lean_dec_ref(v___x_1059_);
if (lean_obj_tag(v___x_1064_) == 0)
{
lean_object* v_a_1065_; lean_object* v___x_1067_; uint8_t v_isShared_1068_; uint8_t v_isSharedCheck_1084_; 
v_a_1065_ = lean_ctor_get(v___x_1064_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1064_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1067_ = v___x_1064_;
v_isShared_1068_ = v_isSharedCheck_1084_;
goto v_resetjp_1066_;
}
else
{
lean_inc(v_a_1065_);
lean_dec(v___x_1064_);
v___x_1067_ = lean_box(0);
v_isShared_1068_ = v_isSharedCheck_1084_;
goto v_resetjp_1066_;
}
v_resetjp_1066_:
{
lean_object* v___x_1070_; 
lean_inc(v_a_1065_);
if (v_isShared_1068_ == 0)
{
lean_ctor_set_tag(v___x_1067_, 1);
v___x_1070_ = v___x_1067_;
goto v_reusejp_1069_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_a_1065_);
v___x_1070_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1069_;
}
v_reusejp_1069_:
{
lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1071_ = lean_io_mono_ms_now();
v___x_1072_ = lean_unsigned_to_nat(10000u);
v___x_1073_ = lean_nat_add(v___x_1071_, v___x_1072_);
lean_dec(v___x_1071_);
v___x_1074_ = l___private_Lake_Config_MountCache_0__Lake_lockBefore(v_a_1065_, v___x_1073_, v___x_1020_);
lean_dec(v___x_1073_);
lean_dec(v_a_1065_);
if (lean_obj_tag(v___x_1074_) == 0)
{
lean_dec_ref_known(v___x_1074_, 1);
v___y_1022_ = v___x_1070_;
goto v___jp_1021_;
}
else
{
lean_object* v_a_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1082_; 
lean_dec_ref(v___x_1070_);
lean_dec_ref(v_cache_996_);
v_a_1075_ = lean_ctor_get(v___x_1074_, 0);
v_isSharedCheck_1082_ = !lean_is_exclusive(v___x_1074_);
if (v_isSharedCheck_1082_ == 0)
{
v___x_1077_ = v___x_1074_;
v_isShared_1078_ = v_isSharedCheck_1082_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_a_1075_);
lean_dec(v___x_1074_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1082_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
lean_object* v___x_1080_; 
if (v_isShared_1078_ == 0)
{
v___x_1080_ = v___x_1077_;
goto v_reusejp_1079_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v_a_1075_);
v___x_1080_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1079_;
}
v_reusejp_1079_:
{
return v___x_1080_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_1064_, 1);
v___y_1022_ = v___x_1019_;
goto v___jp_1021_;
}
}
else
{
lean_dec_ref(v___x_1059_);
v___y_1022_ = v___x_1019_;
goto v___jp_1021_;
}
}
else
{
lean_dec_ref_known(v___x_1060_, 1);
lean_dec_ref(v___x_1059_);
v___y_1022_ = v___x_1019_;
goto v___jp_1021_;
}
v___jp_1021_:
{
lean_object* v___x_1023_; uint8_t v___x_1024_; 
lean_inc_ref(v_cache_996_);
v___x_1023_ = l_Lake_Cache_useLockFile(v_cache_996_);
v___x_1024_ = l___private_Lake_Config_MountCache_0__Lake_isRegularFile(v___x_1023_);
if (v___x_1024_ == 0)
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
lean_dec(v___y_1022_);
lean_dec_ref(v_cache_996_);
v___x_1025_ = ((lean_object*)(l_Lake_holdCacheLock___closed__0));
v___x_1026_ = lean_string_append(v___x_1025_, v___x_1023_);
lean_dec_ref(v___x_1023_);
v___x_1027_ = ((lean_object*)(l_Lake_holdCacheLock___closed__1));
v___x_1028_ = lean_string_append(v___x_1026_, v___x_1027_);
v___x_1029_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1028_);
v___x_1030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1029_);
return v___x_1030_;
}
else
{
uint8_t v___x_1031_; lean_object* v___x_1032_; 
v___x_1031_ = 0;
v___x_1032_ = lean_io_prim_handle_mk(v___x_1023_, v___x_1031_);
lean_dec_ref(v___x_1023_);
if (lean_obj_tag(v___x_1032_) == 0)
{
lean_object* v_a_1033_; lean_object* v___x_1034_; 
v_a_1033_ = lean_ctor_get(v___x_1032_, 0);
lean_inc(v_a_1033_);
lean_dec_ref_known(v___x_1032_, 1);
v___x_1034_ = lean_io_prim_handle_try_lock(v_a_1033_, v___x_1020_);
if (lean_obj_tag(v___x_1034_) == 0)
{
lean_object* v_a_1035_; uint8_t v___x_1036_; 
v_a_1035_ = lean_ctor_get(v___x_1034_, 0);
lean_inc(v_a_1035_);
lean_dec_ref_known(v___x_1034_, 1);
v___x_1036_ = lean_unbox(v_a_1035_);
lean_dec(v_a_1035_);
if (v___x_1036_ == 0)
{
lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1037_ = ((lean_object*)(l_Lake_holdCacheLock___closed__2));
v___x_1038_ = lean_string_append(v___x_1037_, v_cache_996_);
lean_dec_ref(v_cache_996_);
v___x_1039_ = ((lean_object*)(l_Lake_holdCacheLock___closed__3));
v___x_1040_ = lean_string_append(v___x_1038_, v___x_1039_);
v___x_1041_ = l_IO_eprintln___at___00Lake_holdCacheLock_spec__0(v___x_1040_);
if (lean_obj_tag(v___x_1041_) == 0)
{
lean_object* v___x_1042_; 
lean_dec_ref_known(v___x_1041_, 1);
v___x_1042_ = lean_io_prim_handle_lock(v_a_1033_, v___x_1020_);
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_dec_ref_known(v___x_1042_, 1);
v___y_1003_ = v___y_1022_;
v___y_1004_ = v_a_1033_;
goto v___jp_1002_;
}
else
{
lean_dec(v_a_1033_);
lean_dec(v___y_1022_);
return v___x_1042_;
}
}
else
{
lean_dec(v_a_1033_);
lean_dec(v___y_1022_);
return v___x_1041_;
}
}
else
{
lean_dec_ref(v_cache_996_);
v___y_1003_ = v___y_1022_;
v___y_1004_ = v_a_1033_;
goto v___jp_1002_;
}
}
else
{
lean_object* v_a_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1050_; 
lean_dec(v_a_1033_);
lean_dec(v___y_1022_);
lean_dec_ref(v_cache_996_);
v_a_1043_ = lean_ctor_get(v___x_1034_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v___x_1034_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1045_ = v___x_1034_;
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_a_1043_);
lean_dec(v___x_1034_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1048_; 
if (v_isShared_1046_ == 0)
{
v___x_1048_ = v___x_1045_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v_a_1043_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
}
}
else
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1058_; 
lean_dec(v___y_1022_);
lean_dec_ref(v_cache_996_);
v_a_1051_ = lean_ctor_get(v___x_1032_, 0);
v_isSharedCheck_1058_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1053_ = v___x_1032_;
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1032_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v_a_1051_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
}
}
else
{
lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1092_; 
lean_dec_ref(v_cache_996_);
v_isSharedCheck_1092_ = !lean_is_exclusive(v___x_1019_);
if (v_isSharedCheck_1092_ == 0)
{
lean_object* v_unused_1093_; 
v_unused_1093_ = lean_ctor_get(v___x_1019_, 0);
lean_dec(v_unused_1093_);
v___x_1086_ = v___x_1019_;
v_isShared_1087_ = v_isSharedCheck_1092_;
goto v_resetjp_1085_;
}
else
{
lean_dec(v___x_1019_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1092_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1088_; lean_object* v___x_1090_; 
v___x_1088_ = lean_box(0);
if (v_isShared_1087_ == 0)
{
lean_ctor_set_tag(v___x_1086_, 0);
lean_ctor_set(v___x_1086_, 0, v___x_1088_);
v___x_1090_ = v___x_1086_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v___x_1088_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
v___jp_1002_:
{
lean_object* v___x_1005_; 
v___x_1005_ = lean_io_prim_handle_set_inheritable(v___y_1004_, v___x_998_);
if (lean_obj_tag(v___x_1005_) == 0)
{
lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1017_; 
v_isSharedCheck_1017_ = !lean_is_exclusive(v___x_1005_);
if (v_isSharedCheck_1017_ == 0)
{
lean_object* v_unused_1018_; 
v_unused_1018_ = lean_ctor_get(v___x_1005_, 0);
lean_dec(v_unused_1018_);
v___x_1007_ = v___x_1005_;
v_isShared_1008_ = v_isSharedCheck_1017_;
goto v_resetjp_1006_;
}
else
{
lean_dec(v___x_1005_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1017_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1009_, 0, v___y_1004_);
v___x_1010_ = lean_st_ref_swap(v___x_1001_, v___x_1009_);
lean_dec(v___x_1010_);
if (lean_obj_tag(v___y_1003_) == 1)
{
lean_object* v_val_1011_; lean_object* v___x_1012_; 
lean_del_object(v___x_1007_);
v_val_1011_ = lean_ctor_get(v___y_1003_, 0);
lean_inc(v_val_1011_);
lean_dec_ref_known(v___y_1003_, 1);
v___x_1012_ = lean_io_prim_handle_unlock(v_val_1011_);
lean_dec(v_val_1011_);
return v___x_1012_;
}
else
{
lean_object* v___x_1013_; lean_object* v___x_1015_; 
lean_dec(v___y_1003_);
v___x_1013_ = lean_box(0);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v___x_1013_);
v___x_1015_ = v___x_1007_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1013_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
}
}
}
}
else
{
lean_dec(v___y_1004_);
lean_dec(v___y_1003_);
return v___x_1005_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_holdCacheLock___boxed(lean_object* v_cache_1094_, lean_object* v_a_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_Lake_holdCacheLock(v_cache_1094_);
return v_res_1096_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile_spec__0(lean_object* v_a_1097_, lean_object* v_as_1098_, size_t v_i_1099_, size_t v_stop_1100_){
_start:
{
uint8_t v___x_1106_; 
v___x_1106_ = lean_usize_dec_eq(v_i_1099_, v_stop_1100_);
if (v___x_1106_ == 0)
{
uint8_t v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1107_ = 1;
v___x_1108_ = lean_array_uget_borrowed(v_as_1098_, v_i_1099_);
lean_inc(v___x_1108_);
v___x_1109_ = l_IO_FS_DirEntry_path(v___x_1108_);
v___x_1110_ = lean_io_realpath(v___x_1109_);
if (lean_obj_tag(v___x_1110_) == 0)
{
lean_object* v_a_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1120_; 
v_a_1111_ = lean_ctor_get(v___x_1110_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___x_1110_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1113_ = v___x_1110_;
v_isShared_1114_ = v_isSharedCheck_1120_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_a_1111_);
lean_dec(v___x_1110_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1120_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
uint8_t v___x_1115_; 
v___x_1115_ = lean_string_dec_eq(v_a_1111_, v_a_1097_);
lean_dec(v_a_1111_);
if (v___x_1115_ == 0)
{
lean_del_object(v___x_1113_);
goto v___jp_1102_;
}
else
{
lean_object* v___x_1116_; lean_object* v___x_1118_; 
v___x_1116_ = lean_box(v___x_1107_);
if (v_isShared_1114_ == 0)
{
lean_ctor_set(v___x_1113_, 0, v___x_1116_);
v___x_1118_ = v___x_1113_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v___x_1116_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
return v___x_1118_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1110_, 1);
goto v___jp_1102_;
}
}
else
{
uint8_t v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1121_ = 0;
v___x_1122_ = lean_box(v___x_1121_);
v___x_1123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1123_, 0, v___x_1122_);
return v___x_1123_;
}
v___jp_1102_:
{
size_t v___x_1103_; size_t v___x_1104_; 
v___x_1103_ = ((size_t)1ULL);
v___x_1104_ = lean_usize_add(v_i_1099_, v___x_1103_);
v_i_1099_ = v___x_1104_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile_spec__0___boxed(lean_object* v_a_1124_, lean_object* v_as_1125_, lean_object* v_i_1126_, lean_object* v_stop_1127_, lean_object* v___y_1128_){
_start:
{
size_t v_i_boxed_1129_; size_t v_stop_boxed_1130_; lean_object* v_res_1131_; 
v_i_boxed_1129_ = lean_unbox_usize(v_i_1126_);
lean_dec(v_i_1126_);
v_stop_boxed_1130_ = lean_unbox_usize(v_stop_1127_);
lean_dec(v_stop_1127_);
v_res_1131_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile_spec__0(v_a_1124_, v_as_1125_, v_i_boxed_1129_, v_stop_boxed_1130_);
lean_dec_ref(v_as_1125_);
lean_dec_ref(v_a_1124_);
return v_res_1131_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile(lean_object* v_cache_1133_){
_start:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1135_ = l_Lake_Cache_useLockFile(v_cache_1133_);
v___x_1136_ = lean_io_realpath(v___x_1135_);
if (lean_obj_tag(v___x_1136_) == 0)
{
lean_object* v_a_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
v_a_1137_ = lean_ctor_get(v___x_1136_, 0);
lean_inc(v_a_1137_);
lean_dec_ref_known(v___x_1136_, 1);
v___x_1138_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile___closed__0));
v___x_1139_ = lean_io_read_dir(v___x_1138_);
if (lean_obj_tag(v___x_1139_) == 0)
{
lean_object* v_a_1140_; lean_object* v___x_1142_; uint8_t v_isShared_1143_; uint8_t v_isSharedCheck_1158_; 
v_a_1140_ = lean_ctor_get(v___x_1139_, 0);
v_isSharedCheck_1158_ = !lean_is_exclusive(v___x_1139_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1142_ = v___x_1139_;
v_isShared_1143_ = v_isSharedCheck_1158_;
goto v_resetjp_1141_;
}
else
{
lean_inc(v_a_1140_);
lean_dec(v___x_1139_);
v___x_1142_ = lean_box(0);
v_isShared_1143_ = v_isSharedCheck_1158_;
goto v_resetjp_1141_;
}
v_resetjp_1141_:
{
lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; 
v___x_1144_ = lean_unsigned_to_nat(0u);
v___x_1145_ = lean_array_get_size(v_a_1140_);
v___x_1146_ = lean_nat_dec_lt(v___x_1144_, v___x_1145_);
if (v___x_1146_ == 0)
{
lean_object* v___x_1147_; lean_object* v___x_1149_; 
lean_dec(v_a_1140_);
lean_dec(v_a_1137_);
v___x_1147_ = lean_box(v___x_1146_);
if (v_isShared_1143_ == 0)
{
lean_ctor_set(v___x_1142_, 0, v___x_1147_);
v___x_1149_ = v___x_1142_;
goto v_reusejp_1148_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v___x_1147_);
v___x_1149_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1148_;
}
v_reusejp_1148_:
{
return v___x_1149_;
}
}
else
{
if (v___x_1146_ == 0)
{
lean_object* v___x_1151_; lean_object* v___x_1153_; 
lean_dec(v_a_1140_);
lean_dec(v_a_1137_);
v___x_1151_ = lean_box(v___x_1146_);
if (v_isShared_1143_ == 0)
{
lean_ctor_set(v___x_1142_, 0, v___x_1151_);
v___x_1153_ = v___x_1142_;
goto v_reusejp_1152_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v___x_1151_);
v___x_1153_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1152_;
}
v_reusejp_1152_:
{
return v___x_1153_;
}
}
else
{
size_t v___x_1155_; size_t v___x_1156_; lean_object* v___x_1157_; 
lean_del_object(v___x_1142_);
v___x_1155_ = ((size_t)0ULL);
v___x_1156_ = lean_usize_of_nat(v___x_1145_);
v___x_1157_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile_spec__0(v_a_1137_, v_a_1140_, v___x_1155_, v___x_1156_);
lean_dec(v_a_1140_);
lean_dec(v_a_1137_);
return v___x_1157_;
}
}
}
}
else
{
lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1167_; 
lean_dec(v_a_1137_);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1139_);
if (v_isSharedCheck_1167_ == 0)
{
lean_object* v_unused_1168_; 
v_unused_1168_ = lean_ctor_get(v___x_1139_, 0);
lean_dec(v_unused_1168_);
v___x_1160_ = v___x_1139_;
v_isShared_1161_ = v_isSharedCheck_1167_;
goto v_resetjp_1159_;
}
else
{
lean_dec(v___x_1139_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1167_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
uint8_t v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1165_; 
v___x_1162_ = 0;
v___x_1163_ = lean_box(v___x_1162_);
if (v_isShared_1161_ == 0)
{
lean_ctor_set_tag(v___x_1160_, 0);
lean_ctor_set(v___x_1160_, 0, v___x_1163_);
v___x_1165_ = v___x_1160_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v___x_1163_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
else
{
lean_object* v___x_1170_; uint8_t v_isShared_1171_; uint8_t v_isSharedCheck_1177_; 
v_isSharedCheck_1177_ = !lean_is_exclusive(v___x_1136_);
if (v_isSharedCheck_1177_ == 0)
{
lean_object* v_unused_1178_; 
v_unused_1178_ = lean_ctor_get(v___x_1136_, 0);
lean_dec(v_unused_1178_);
v___x_1170_ = v___x_1136_;
v_isShared_1171_ = v_isSharedCheck_1177_;
goto v_resetjp_1169_;
}
else
{
lean_dec(v___x_1136_);
v___x_1170_ = lean_box(0);
v_isShared_1171_ = v_isSharedCheck_1177_;
goto v_resetjp_1169_;
}
v_resetjp_1169_:
{
uint8_t v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1175_; 
v___x_1172_ = 0;
v___x_1173_ = lean_box(v___x_1172_);
if (v_isShared_1171_ == 0)
{
lean_ctor_set_tag(v___x_1170_, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1173_);
v___x_1175_ = v___x_1170_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v___x_1173_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile___boxed(lean_object* v_cache_1179_, lean_object* v_a_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile(v_cache_1179_);
return v_res_1181_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0(){
_start:
{
lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1183_ = lean_io_mono_ms_now();
v___x_1184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1183_);
return v___x_1184_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0___boxed(lean_object* v___y_1185_){
_start:
{
lean_object* v_res_1186_; 
v_res_1186_ = l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0();
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate(lean_object* v_gate_1187_, lean_object* v_lock_1188_, lean_object* v_deadline_1189_, lean_object* v_fails_1190_){
_start:
{
lean_object* v___y_1193_; lean_object* v___x_1212_; 
v___x_1212_ = l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0();
if (lean_obj_tag(v___x_1212_) == 0)
{
lean_object* v_a_1213_; lean_object* v___x_1215_; uint8_t v_isShared_1216_; uint8_t v_isSharedCheck_1270_; 
v_a_1213_ = lean_ctor_get(v___x_1212_, 0);
v_isSharedCheck_1270_ = !lean_is_exclusive(v___x_1212_);
if (v_isSharedCheck_1270_ == 0)
{
v___x_1215_ = v___x_1212_;
v_isShared_1216_ = v_isSharedCheck_1270_;
goto v_resetjp_1214_;
}
else
{
lean_inc(v_a_1213_);
lean_dec(v___x_1212_);
v___x_1215_ = lean_box(0);
v_isShared_1216_ = v_isSharedCheck_1270_;
goto v_resetjp_1214_;
}
v_resetjp_1214_:
{
lean_object* v___x_1217_; uint8_t v___x_1224_; 
v___x_1217_ = lean_st_ref_get(v_fails_1190_);
v___x_1224_ = lean_nat_dec_le(v_deadline_1189_, v_a_1213_);
if (v___x_1224_ == 0)
{
lean_object* v___x_1225_; uint8_t v___x_1226_; 
v___x_1225_ = lean_unsigned_to_nat(3u);
v___x_1226_ = lean_nat_dec_le(v___x_1225_, v___x_1217_);
lean_dec(v___x_1217_);
if (v___x_1226_ == 0)
{
uint8_t v___x_1227_; lean_object* v___y_1229_; lean_object* v___x_1250_; lean_object* v___y_1252_; lean_object* v___x_1268_; uint8_t v___x_1269_; 
lean_del_object(v___x_1215_);
v___x_1227_ = 1;
v___x_1250_ = lean_unsigned_to_nat(10000u);
v___x_1268_ = lean_nat_add(v_a_1213_, v___x_1250_);
lean_dec(v_a_1213_);
v___x_1269_ = lean_nat_dec_le(v_deadline_1189_, v___x_1268_);
if (v___x_1269_ == 0)
{
v___y_1252_ = v___x_1268_;
goto v___jp_1251_;
}
else
{
lean_dec(v___x_1268_);
lean_inc(v_deadline_1189_);
v___y_1252_ = v_deadline_1189_;
goto v___jp_1251_;
}
v___jp_1228_:
{
lean_object* v___x_1230_; 
v___x_1230_ = l___private_Lake_Config_MountCache_0__Lake_lockBefore(v_lock_1188_, v___y_1229_, v___x_1227_);
lean_dec(v___y_1229_);
if (lean_obj_tag(v___x_1230_) == 0)
{
lean_object* v_a_1231_; lean_object* v___x_1233_; uint8_t v_isShared_1234_; uint8_t v_isSharedCheck_1249_; 
v_a_1231_ = lean_ctor_get(v___x_1230_, 0);
v_isSharedCheck_1249_ = !lean_is_exclusive(v___x_1230_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1233_ = v___x_1230_;
v_isShared_1234_ = v_isSharedCheck_1249_;
goto v_resetjp_1232_;
}
else
{
lean_inc(v_a_1231_);
lean_dec(v___x_1230_);
v___x_1233_ = lean_box(0);
v_isShared_1234_ = v_isSharedCheck_1249_;
goto v_resetjp_1232_;
}
v_resetjp_1232_:
{
uint8_t v___x_1235_; 
v___x_1235_ = lean_unbox(v_a_1231_);
lean_dec(v_a_1231_);
if (v___x_1235_ == 0)
{
lean_object* v___x_1236_; 
lean_del_object(v___x_1233_);
v___x_1236_ = lean_io_prim_handle_unlock(v_gate_1187_);
if (lean_obj_tag(v___x_1236_) == 0)
{
lean_dec_ref_known(v___x_1236_, 1);
goto v___jp_1197_;
}
else
{
lean_object* v_a_1237_; lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1244_; 
lean_dec(v_deadline_1189_);
v_a_1237_ = lean_ctor_get(v___x_1236_, 0);
v_isSharedCheck_1244_ = !lean_is_exclusive(v___x_1236_);
if (v_isSharedCheck_1244_ == 0)
{
v___x_1239_ = v___x_1236_;
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
else
{
lean_inc(v_a_1237_);
lean_dec(v___x_1236_);
v___x_1239_ = lean_box(0);
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
v_resetjp_1238_:
{
lean_object* v___x_1242_; 
if (v_isShared_1240_ == 0)
{
v___x_1242_ = v___x_1239_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v_a_1237_);
v___x_1242_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
return v___x_1242_;
}
}
}
}
else
{
lean_object* v___x_1245_; lean_object* v___x_1247_; 
lean_dec(v_deadline_1189_);
v___x_1245_ = lean_box(v___x_1227_);
if (v_isShared_1234_ == 0)
{
lean_ctor_set(v___x_1233_, 0, v___x_1245_);
v___x_1247_ = v___x_1233_;
goto v_reusejp_1246_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v___x_1245_);
v___x_1247_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1246_;
}
v_reusejp_1246_:
{
return v___x_1247_;
}
}
}
}
else
{
lean_dec(v_deadline_1189_);
return v___x_1230_;
}
}
v___jp_1251_:
{
lean_object* v___x_1253_; 
v___x_1253_ = l___private_Lake_Config_MountCache_0__Lake_lockBefore(v_gate_1187_, v___y_1252_, v___x_1227_);
lean_dec(v___y_1252_);
if (lean_obj_tag(v___x_1253_) == 0)
{
lean_object* v_a_1254_; uint8_t v___x_1255_; 
v_a_1254_ = lean_ctor_get(v___x_1253_, 0);
lean_inc(v_a_1254_);
lean_dec_ref_known(v___x_1253_, 1);
v___x_1255_ = lean_unbox(v_a_1254_);
lean_dec(v_a_1254_);
if (v___x_1255_ == 0)
{
goto v___jp_1197_;
}
else
{
lean_object* v___x_1256_; 
v___x_1256_ = l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___lam__0();
if (lean_obj_tag(v___x_1256_) == 0)
{
lean_object* v_a_1257_; lean_object* v___x_1258_; uint8_t v___x_1259_; 
v_a_1257_ = lean_ctor_get(v___x_1256_, 0);
lean_inc(v_a_1257_);
lean_dec_ref_known(v___x_1256_, 1);
v___x_1258_ = lean_nat_add(v_a_1257_, v___x_1250_);
lean_dec(v_a_1257_);
v___x_1259_ = lean_nat_dec_le(v_deadline_1189_, v___x_1258_);
if (v___x_1259_ == 0)
{
v___y_1229_ = v___x_1258_;
goto v___jp_1228_;
}
else
{
lean_dec(v___x_1258_);
lean_inc(v_deadline_1189_);
v___y_1229_ = v_deadline_1189_;
goto v___jp_1228_;
}
}
else
{
lean_object* v_a_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1267_; 
lean_dec(v_deadline_1189_);
v_a_1260_ = lean_ctor_get(v___x_1256_, 0);
v_isSharedCheck_1267_ = !lean_is_exclusive(v___x_1256_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1262_ = v___x_1256_;
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_a_1260_);
lean_dec(v___x_1256_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1265_; 
if (v_isShared_1263_ == 0)
{
v___x_1265_ = v___x_1262_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v_a_1260_);
v___x_1265_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
return v___x_1265_;
}
}
}
}
}
else
{
lean_dec(v_deadline_1189_);
return v___x_1253_;
}
}
}
else
{
lean_dec(v_a_1213_);
lean_dec(v_deadline_1189_);
goto v___jp_1218_;
}
}
else
{
lean_dec(v___x_1217_);
lean_dec(v_a_1213_);
lean_dec(v_deadline_1189_);
goto v___jp_1218_;
}
v___jp_1218_:
{
uint8_t v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1222_; 
v___x_1219_ = 0;
v___x_1220_ = lean_box(v___x_1219_);
if (v_isShared_1216_ == 0)
{
lean_ctor_set(v___x_1215_, 0, v___x_1220_);
v___x_1222_ = v___x_1215_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1220_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
else
{
lean_object* v_a_1271_; lean_object* v___x_1273_; uint8_t v_isShared_1274_; uint8_t v_isSharedCheck_1278_; 
lean_dec(v_deadline_1189_);
v_a_1271_ = lean_ctor_get(v___x_1212_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1212_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1273_ = v___x_1212_;
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
else
{
lean_inc(v_a_1271_);
lean_dec(v___x_1212_);
v___x_1273_ = lean_box(0);
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
v_resetjp_1272_:
{
lean_object* v___x_1276_; 
if (v_isShared_1274_ == 0)
{
v___x_1276_ = v___x_1273_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_a_1271_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
v___jp_1192_:
{
uint32_t v___x_1194_; lean_object* v___x_1195_; 
v___x_1194_ = lean_uint32_of_nat(v___y_1193_);
lean_dec(v___y_1193_);
v___x_1195_ = l_IO_sleep(v___x_1194_);
goto _start;
}
v___jp_1197_:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; uint8_t v___x_1205_; 
v___x_1198_ = lean_st_ref_take(v_fails_1190_);
v___x_1199_ = lean_unsigned_to_nat(1u);
v___x_1200_ = lean_nat_add(v___x_1198_, v___x_1199_);
lean_dec(v___x_1198_);
v___x_1201_ = lean_st_ref_put(v_fails_1190_, v___x_1200_);
v___x_1202_ = lean_io_mono_ms_now();
v___x_1203_ = lean_st_ref_get(v_fails_1190_);
v___x_1204_ = lean_unsigned_to_nat(3u);
v___x_1205_ = lean_nat_dec_lt(v___x_1203_, v___x_1204_);
lean_dec(v___x_1203_);
if (v___x_1205_ == 0)
{
lean_dec(v___x_1202_);
goto _start;
}
else
{
uint8_t v___x_1207_; 
v___x_1207_ = lean_nat_dec_lt(v___x_1202_, v_deadline_1189_);
if (v___x_1207_ == 0)
{
lean_dec(v___x_1202_);
goto _start;
}
else
{
lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v___x_1209_ = lean_unsigned_to_nat(30000u);
v___x_1210_ = lean_nat_sub(v_deadline_1189_, v___x_1202_);
lean_dec(v___x_1202_);
v___x_1211_ = lean_nat_dec_le(v___x_1209_, v___x_1210_);
if (v___x_1211_ == 0)
{
v___y_1193_ = v___x_1210_;
goto v___jp_1192_;
}
else
{
lean_dec(v___x_1210_);
v___y_1193_ = v___x_1209_;
goto v___jp_1192_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_lockThroughGate___boxed(lean_object* v_gate_1279_, lean_object* v_lock_1280_, lean_object* v_deadline_1281_, lean_object* v_fails_1282_, lean_object* v_a_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l___private_Lake_Config_MountCache_0__Lake_lockThroughGate(v_gate_1279_, v_lock_1280_, v_deadline_1281_, v_fails_1282_);
lean_dec(v_fails_1282_);
lean_dec(v_lock_1280_);
lean_dec(v_gate_1279_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__0(lean_object* v_as_1285_, size_t v_i_1286_, size_t v_stop_1287_, lean_object* v_b_1288_){
_start:
{
uint8_t v___x_1289_; 
v___x_1289_ = lean_usize_dec_eq(v_i_1286_, v_stop_1287_);
if (v___x_1289_ == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1291_; size_t v___x_1292_; size_t v___x_1293_; 
v___x_1290_ = lean_array_uget_borrowed(v_as_1285_, v_i_1286_);
lean_inc(v___x_1290_);
v___x_1291_ = l___private_Lake_Config_MountCache_0__Lake_jsonStrings(v___x_1290_, v_b_1288_);
v___x_1292_ = ((size_t)1ULL);
v___x_1293_ = lean_usize_add(v_i_1286_, v___x_1292_);
v_i_1286_ = v___x_1293_;
v_b_1288_ = v___x_1291_;
goto _start;
}
else
{
return v_b_1288_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_jsonStrings(lean_object* v_json_1295_, lean_object* v_acc_1296_){
_start:
{
switch(lean_obj_tag(v_json_1295_))
{
case 3:
{
lean_object* v_s_1297_; lean_object* v___x_1298_; 
v_s_1297_ = lean_ctor_get(v_json_1295_, 0);
lean_inc_ref(v_s_1297_);
lean_dec_ref_known(v_json_1295_, 1);
v___x_1298_ = lean_array_push(v_acc_1296_, v_s_1297_);
return v___x_1298_;
}
case 4:
{
lean_object* v_elems_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; uint8_t v___x_1302_; 
v_elems_1299_ = lean_ctor_get(v_json_1295_, 0);
lean_inc_ref(v_elems_1299_);
lean_dec_ref_known(v_json_1295_, 1);
v___x_1300_ = lean_unsigned_to_nat(0u);
v___x_1301_ = lean_array_get_size(v_elems_1299_);
v___x_1302_ = lean_nat_dec_lt(v___x_1300_, v___x_1301_);
if (v___x_1302_ == 0)
{
lean_dec_ref(v_elems_1299_);
return v_acc_1296_;
}
else
{
size_t v___x_1303_; size_t v___x_1304_; lean_object* v___x_1305_; 
v___x_1303_ = ((size_t)0ULL);
v___x_1304_ = lean_usize_of_nat(v___x_1301_);
v___x_1305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__0(v_elems_1299_, v___x_1303_, v___x_1304_, v_acc_1296_);
lean_dec_ref(v_elems_1299_);
return v___x_1305_;
}
}
case 5:
{
lean_object* v_kvPairs_1306_; lean_object* v___x_1307_; 
v_kvPairs_1306_ = lean_ctor_get(v_json_1295_, 0);
lean_inc(v_kvPairs_1306_);
lean_dec_ref_known(v_json_1295_, 1);
v___x_1307_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1_spec__1(v_acc_1296_, v_kvPairs_1306_);
return v___x_1307_;
}
default: 
{
lean_dec(v_json_1295_);
return v_acc_1296_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1_spec__1(lean_object* v_init_1308_, lean_object* v_x_1309_){
_start:
{
if (lean_obj_tag(v_x_1309_) == 0)
{
lean_object* v_v_1310_; lean_object* v_l_1311_; lean_object* v_r_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v_v_1310_ = lean_ctor_get(v_x_1309_, 2);
lean_inc(v_v_1310_);
v_l_1311_ = lean_ctor_get(v_x_1309_, 3);
lean_inc(v_l_1311_);
v_r_1312_ = lean_ctor_get(v_x_1309_, 4);
lean_inc(v_r_1312_);
lean_dec_ref_known(v_x_1309_, 5);
v___x_1313_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1_spec__1(v_init_1308_, v_l_1311_);
v___x_1314_ = l___private_Lake_Config_MountCache_0__Lake_jsonStrings(v_v_1310_, v___x_1313_);
v_init_1308_ = v___x_1314_;
v_x_1309_ = v_r_1312_;
goto _start;
}
else
{
return v_init_1308_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__0___boxed(lean_object* v_as_1316_, lean_object* v_i_1317_, lean_object* v_stop_1318_, lean_object* v_b_1319_){
_start:
{
size_t v_i_boxed_1320_; size_t v_stop_boxed_1321_; lean_object* v_res_1322_; 
v_i_boxed_1320_ = lean_unbox_usize(v_i_1317_);
lean_dec(v_i_1317_);
v_stop_boxed_1321_ = lean_unbox_usize(v_stop_1318_);
lean_dec(v_stop_1318_);
v_res_1322_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__0(v_as_1316_, v_i_boxed_1320_, v_stop_boxed_1321_, v_b_1319_);
lean_dec_ref(v_as_1316_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1(lean_object* v_init_1323_, lean_object* v_t_1324_){
_start:
{
lean_object* v___x_1325_; 
v___x_1325_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Config_MountCache_0__Lake_jsonStrings_spec__1_spec__1(v_init_1323_, v_t_1324_);
return v___x_1325_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_isRealDir(lean_object* v_path_1326_){
_start:
{
lean_object* v___x_1328_; 
v___x_1328_ = lean_io_symlink_metadata(v_path_1326_);
if (lean_obj_tag(v___x_1328_) == 0)
{
lean_object* v_a_1329_; uint8_t v_type_1330_; uint8_t v___x_1331_; uint8_t v___x_1332_; 
v_a_1329_ = lean_ctor_get(v___x_1328_, 0);
lean_inc(v_a_1329_);
lean_dec_ref_known(v___x_1328_, 1);
v_type_1330_ = lean_ctor_get_uint8(v_a_1329_, sizeof(void*)*3 + 32);
lean_dec(v_a_1329_);
v___x_1331_ = 0;
v___x_1332_ = l_IO_FS_instBEqFileType_beq(v_type_1330_, v___x_1331_);
return v___x_1332_;
}
else
{
uint8_t v___x_1333_; 
lean_dec_ref_known(v___x_1328_, 1);
v___x_1333_ = 0;
return v___x_1333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_isRealDir___boxed(lean_object* v_path_1334_, lean_object* v_a_1335_){
_start:
{
uint8_t v_res_1336_; lean_object* v_r_1337_; 
v_res_1336_ = l___private_Lake_Config_MountCache_0__Lake_isRealDir(v_path_1334_);
lean_dec_ref(v_path_1334_);
v_r_1337_ = lean_box(v_res_1336_);
return v_r_1337_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg(lean_object* v_a_1338_, lean_object* v_x_1339_){
_start:
{
if (lean_obj_tag(v_x_1339_) == 0)
{
uint8_t v___x_1340_; 
v___x_1340_ = 0;
return v___x_1340_;
}
else
{
lean_object* v_key_1341_; lean_object* v_tail_1342_; uint8_t v___x_1343_; 
v_key_1341_ = lean_ctor_get(v_x_1339_, 0);
v_tail_1342_ = lean_ctor_get(v_x_1339_, 2);
v___x_1343_ = lean_string_dec_eq(v_key_1341_, v_a_1338_);
if (v___x_1343_ == 0)
{
v_x_1339_ = v_tail_1342_;
goto _start;
}
else
{
return v___x_1343_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg___boxed(lean_object* v_a_1345_, lean_object* v_x_1346_){
_start:
{
uint8_t v_res_1347_; lean_object* v_r_1348_; 
v_res_1347_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg(v_a_1345_, v_x_1346_);
lean_dec(v_x_1346_);
lean_dec_ref(v_a_1345_);
v_r_1348_ = lean_box(v_res_1347_);
return v_r_1348_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg(lean_object* v_m_1349_, lean_object* v_a_1350_){
_start:
{
lean_object* v_buckets_1351_; lean_object* v___x_1352_; uint64_t v___x_1353_; uint64_t v___x_1354_; uint64_t v___x_1355_; uint64_t v_fold_1356_; uint64_t v___x_1357_; uint64_t v___x_1358_; uint64_t v___x_1359_; size_t v___x_1360_; size_t v___x_1361_; size_t v___x_1362_; size_t v___x_1363_; size_t v___x_1364_; lean_object* v___x_1365_; uint8_t v___x_1366_; 
v_buckets_1351_ = lean_ctor_get(v_m_1349_, 1);
v___x_1352_ = lean_array_get_size(v_buckets_1351_);
v___x_1353_ = lean_string_hash(v_a_1350_);
v___x_1354_ = 32ULL;
v___x_1355_ = lean_uint64_shift_right(v___x_1353_, v___x_1354_);
v_fold_1356_ = lean_uint64_xor(v___x_1353_, v___x_1355_);
v___x_1357_ = 16ULL;
v___x_1358_ = lean_uint64_shift_right(v_fold_1356_, v___x_1357_);
v___x_1359_ = lean_uint64_xor(v_fold_1356_, v___x_1358_);
v___x_1360_ = lean_uint64_to_usize(v___x_1359_);
v___x_1361_ = lean_usize_of_nat(v___x_1352_);
v___x_1362_ = ((size_t)1ULL);
v___x_1363_ = lean_usize_sub(v___x_1361_, v___x_1362_);
v___x_1364_ = lean_usize_land(v___x_1360_, v___x_1363_);
v___x_1365_ = lean_array_uget_borrowed(v_buckets_1351_, v___x_1364_);
v___x_1366_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg(v_a_1350_, v___x_1365_);
return v___x_1366_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg___boxed(lean_object* v_m_1367_, lean_object* v_a_1368_){
_start:
{
uint8_t v_res_1369_; lean_object* v_r_1370_; 
v_res_1369_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg(v_m_1367_, v_a_1368_);
lean_dec_ref(v_a_1368_);
lean_dec_ref(v_m_1367_);
v_r_1370_ = lean_box(v_res_1369_);
return v_r_1370_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1(lean_object* v_cache_1372_, lean_object* v_removed_1373_, lean_object* v_as_1374_, size_t v_i_1375_, size_t v_stop_1376_){
_start:
{
uint8_t v___x_1382_; 
v___x_1382_ = lean_usize_dec_eq(v_i_1375_, v_stop_1376_);
if (v___x_1382_ == 0)
{
uint8_t v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; uint8_t v___x_1388_; uint8_t v___x_1389_; 
v___x_1383_ = 1;
v___x_1384_ = lean_array_uget_borrowed(v_as_1374_, v_i_1375_);
v___x_1385_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___closed__0));
lean_inc_ref(v_cache_1372_);
v___x_1386_ = l_System_FilePath_join(v_cache_1372_, v___x_1385_);
lean_inc(v___x_1384_);
v___x_1387_ = l_System_FilePath_join(v___x_1386_, v___x_1384_);
v___x_1388_ = l_System_FilePath_pathExists(v___x_1387_);
lean_dec_ref(v___x_1387_);
v___x_1389_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg(v_removed_1373_, v___x_1384_);
if (v___x_1389_ == 0)
{
goto v___jp_1378_;
}
else
{
if (v___x_1388_ == 0)
{
lean_dec_ref(v_cache_1372_);
return v___x_1383_;
}
else
{
goto v___jp_1378_;
}
}
}
else
{
uint8_t v___x_1390_; 
lean_dec_ref(v_cache_1372_);
v___x_1390_ = 0;
return v___x_1390_;
}
v___jp_1378_:
{
size_t v___x_1379_; size_t v___x_1380_; 
v___x_1379_ = ((size_t)1ULL);
v___x_1380_ = lean_usize_add(v_i_1375_, v___x_1379_);
v_i_1375_ = v___x_1380_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___boxed(lean_object* v_cache_1391_, lean_object* v_removed_1392_, lean_object* v_as_1393_, lean_object* v_i_1394_, lean_object* v_stop_1395_, lean_object* v___y_1396_){
_start:
{
size_t v_i_boxed_1397_; size_t v_stop_boxed_1398_; uint8_t v_res_1399_; lean_object* v_r_1400_; 
v_i_boxed_1397_ = lean_unbox_usize(v_i_1394_);
lean_dec(v_i_1394_);
v_stop_boxed_1398_ = lean_unbox_usize(v_stop_1395_);
lean_dec(v_stop_1395_);
v_res_1399_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1(v_cache_1391_, v_removed_1392_, v_as_1393_, v_i_boxed_1397_, v_stop_boxed_1398_);
lean_dec_ref(v_as_1393_);
lean_dec_ref(v_removed_1392_);
v_r_1400_ = lean_box(v_res_1399_);
return v_r_1400_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_MountCache_0__Lake_staleRecord(lean_object* v_cache_1402_, lean_object* v_removed_1403_, lean_object* v_path_1404_){
_start:
{
lean_object* v___x_1406_; 
v___x_1406_ = l_IO_FS_readFile(v_path_1404_);
if (lean_obj_tag(v___x_1406_) == 0)
{
lean_object* v_a_1407_; lean_object* v___x_1408_; 
v_a_1407_ = lean_ctor_get(v___x_1406_, 0);
lean_inc(v_a_1407_);
lean_dec_ref_known(v___x_1406_, 1);
v___x_1408_ = l_Lean_Json_parse(v_a_1407_);
if (lean_obj_tag(v___x_1408_) == 1)
{
lean_object* v_a_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; 
v_a_1409_ = lean_ctor_get(v___x_1408_, 0);
lean_inc_n(v_a_1409_, 2);
lean_dec_ref_known(v___x_1408_, 1);
v___x_1410_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_staleRecord___closed__0));
v___x_1411_ = l_Lean_Json_getObjVal_x3f(v_a_1409_, v___x_1410_);
if (lean_obj_tag(v___x_1411_) == 1)
{
uint8_t v___x_1412_; 
lean_dec_ref_known(v___x_1411_, 1);
lean_dec(v_a_1409_);
lean_dec_ref(v_cache_1402_);
v___x_1412_ = 0;
return v___x_1412_;
}
else
{
uint8_t v___x_1413_; lean_object* v___x_1414_; 
lean_dec_ref(v___x_1411_);
v___x_1413_ = 0;
v___x_1414_ = l_Lake_CacheOutput_fromJson_x3f(v_a_1409_);
if (lean_obj_tag(v___x_1414_) == 1)
{
lean_object* v_a_1415_; lean_object* v_service_x3f_1416_; 
v_a_1415_ = lean_ctor_get(v___x_1414_, 0);
lean_inc(v_a_1415_);
lean_dec_ref_known(v___x_1414_, 1);
v_service_x3f_1416_ = lean_ctor_get(v_a_1415_, 1);
if (lean_obj_tag(v_service_x3f_1416_) == 0)
{
lean_object* v_data_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; uint8_t v___x_1422_; 
v_data_1417_ = lean_ctor_get(v_a_1415_, 0);
lean_inc(v_data_1417_);
lean_dec(v_a_1415_);
v___x_1418_ = lean_unsigned_to_nat(0u);
v___x_1419_ = ((lean_object*)(l_Lake_secureDir_x3f___closed__0));
v___x_1420_ = l___private_Lake_Config_MountCache_0__Lake_jsonStrings(v_data_1417_, v___x_1419_);
v___x_1421_ = lean_array_get_size(v___x_1420_);
v___x_1422_ = lean_nat_dec_lt(v___x_1418_, v___x_1421_);
if (v___x_1422_ == 0)
{
lean_dec_ref(v___x_1420_);
lean_dec_ref(v_cache_1402_);
return v___x_1422_;
}
else
{
if (v___x_1422_ == 0)
{
lean_dec_ref(v___x_1420_);
lean_dec_ref(v_cache_1402_);
return v___x_1422_;
}
else
{
size_t v___x_1423_; size_t v___x_1424_; uint8_t v___x_1425_; 
v___x_1423_ = ((size_t)0ULL);
v___x_1424_ = lean_usize_of_nat(v___x_1421_);
v___x_1425_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1(v_cache_1402_, v_removed_1403_, v___x_1420_, v___x_1423_, v___x_1424_);
lean_dec_ref(v___x_1420_);
return v___x_1425_;
}
}
}
else
{
lean_dec(v_a_1415_);
lean_dec_ref(v_cache_1402_);
return v___x_1413_;
}
}
else
{
lean_dec_ref(v___x_1414_);
lean_dec_ref(v_cache_1402_);
return v___x_1413_;
}
}
}
else
{
uint8_t v___x_1426_; 
lean_dec_ref(v___x_1408_);
lean_dec_ref(v_cache_1402_);
v___x_1426_ = 0;
return v___x_1426_;
}
}
else
{
uint8_t v___x_1427_; 
lean_dec_ref_known(v___x_1406_, 1);
lean_dec_ref(v_cache_1402_);
v___x_1427_ = 0;
return v___x_1427_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecord___boxed(lean_object* v_cache_1428_, lean_object* v_removed_1429_, lean_object* v_path_1430_, lean_object* v_a_1431_){
_start:
{
uint8_t v_res_1432_; lean_object* v_r_1433_; 
v_res_1432_ = l___private_Lake_Config_MountCache_0__Lake_staleRecord(v_cache_1428_, v_removed_1429_, v_path_1430_);
lean_dec_ref(v_path_1430_);
lean_dec_ref(v_removed_1429_);
v_r_1433_ = lean_box(v_res_1432_);
return v_r_1433_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0(lean_object* v_00_u03b2_1434_, lean_object* v_m_1435_, lean_object* v_a_1436_){
_start:
{
uint8_t v___x_1437_; 
v___x_1437_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___redArg(v_m_1435_, v_a_1436_);
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0___boxed(lean_object* v_00_u03b2_1438_, lean_object* v_m_1439_, lean_object* v_a_1440_){
_start:
{
uint8_t v_res_1441_; lean_object* v_r_1442_; 
v_res_1441_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0(v_00_u03b2_1438_, v_m_1439_, v_a_1440_);
lean_dec_ref(v_a_1440_);
lean_dec_ref(v_m_1439_);
v_r_1442_ = lean_box(v_res_1441_);
return v_r_1442_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0(lean_object* v_00_u03b2_1443_, lean_object* v_a_1444_, lean_object* v_x_1445_){
_start:
{
uint8_t v___x_1446_; 
v___x_1446_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg(v_a_1444_, v_x_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1447_, lean_object* v_a_1448_, lean_object* v_x_1449_){
_start:
{
uint8_t v_res_1450_; lean_object* v_r_1451_; 
v_res_1450_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0(v_00_u03b2_1447_, v_a_1448_, v_x_1449_);
lean_dec(v_x_1449_);
lean_dec_ref(v_a_1448_);
v_r_1451_ = lean_box(v_res_1450_);
return v_r_1451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0(lean_object* v_cache_1453_, lean_object* v_removed_1454_, lean_object* v_as_1455_, size_t v_i_1456_, size_t v_stop_1457_, lean_object* v_b_1458_){
_start:
{
lean_object* v_val_1461_; uint8_t v___x_1465_; 
v___x_1465_ = lean_usize_dec_eq(v_i_1456_, v_stop_1457_);
if (v___x_1465_ == 0)
{
lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___x_1466_ = lean_array_uget_borrowed(v_as_1455_, v_i_1456_);
lean_inc(v___x_1466_);
v___x_1467_ = l_IO_FS_DirEntry_path(v___x_1466_);
v___x_1468_ = lean_io_symlink_metadata(v___x_1467_);
if (lean_obj_tag(v___x_1468_) == 0)
{
lean_object* v_a_1469_; uint8_t v_type_1470_; uint8_t v___x_1471_; uint8_t v___x_1472_; 
v_a_1469_ = lean_ctor_get(v___x_1468_, 0);
lean_inc(v_a_1469_);
lean_dec_ref_known(v___x_1468_, 1);
v_type_1470_ = lean_ctor_get_uint8(v_a_1469_, sizeof(void*)*3 + 32);
lean_dec(v_a_1469_);
v___x_1471_ = 0;
v___x_1472_ = l_IO_FS_instBEqFileType_beq(v_type_1470_, v___x_1471_);
if (v___x_1472_ == 0)
{
uint8_t v___x_1473_; uint8_t v___x_1474_; uint8_t v___x_1475_; 
lean_inc_ref(v_cache_1453_);
v___x_1473_ = l___private_Lake_Config_MountCache_0__Lake_staleRecord(v_cache_1453_, v_removed_1454_, v___x_1467_);
v___x_1474_ = 1;
v___x_1475_ = l_IO_FS_instBEqFileType_beq(v_type_1470_, v___x_1474_);
if (v___x_1475_ == 0)
{
lean_dec_ref(v___x_1467_);
v_val_1461_ = v_b_1458_;
goto v___jp_1460_;
}
else
{
lean_object* v_fileName_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; uint8_t v___x_1479_; 
v_fileName_1476_ = lean_ctor_get(v___x_1466_, 1);
v___x_1477_ = lean_string_utf8_byte_size(v_fileName_1476_);
v___x_1478_ = lean_unsigned_to_nat(5u);
v___x_1479_ = lean_nat_dec_le(v___x_1478_, v___x_1477_);
if (v___x_1479_ == 0)
{
lean_dec_ref(v___x_1467_);
v_val_1461_ = v_b_1458_;
goto v___jp_1460_;
}
else
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; uint8_t v___x_1483_; 
v___x_1480_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0___closed__0));
v___x_1481_ = lean_unsigned_to_nat(0u);
v___x_1482_ = lean_nat_sub(v___x_1477_, v___x_1478_);
v___x_1483_ = lean_string_memcmp(v_fileName_1476_, v___x_1480_, v___x_1482_, v___x_1481_, v___x_1478_);
lean_dec(v___x_1482_);
if (v___x_1483_ == 0)
{
lean_dec_ref(v___x_1467_);
v_val_1461_ = v_b_1458_;
goto v___jp_1460_;
}
else
{
if (v___x_1473_ == 0)
{
lean_dec_ref(v___x_1467_);
v_val_1461_ = v_b_1458_;
goto v___jp_1460_;
}
else
{
lean_object* v___x_1484_; 
v___x_1484_ = lean_array_push(v_b_1458_, v___x_1467_);
v_val_1461_ = v___x_1484_;
goto v___jp_1460_;
}
}
}
}
}
else
{
lean_object* v___x_1485_; 
lean_inc_ref(v_cache_1453_);
v___x_1485_ = l___private_Lake_Config_MountCache_0__Lake_staleRecords(v_cache_1453_, v_removed_1454_, v___x_1467_, v_b_1458_);
lean_dec_ref(v___x_1467_);
v_val_1461_ = v___x_1485_;
goto v___jp_1460_;
}
}
else
{
lean_dec_ref_known(v___x_1468_, 1);
lean_dec_ref(v___x_1467_);
v_val_1461_ = v_b_1458_;
goto v___jp_1460_;
}
}
else
{
lean_dec_ref(v_cache_1453_);
return v_b_1458_;
}
v___jp_1460_:
{
size_t v___x_1462_; size_t v___x_1463_; 
v___x_1462_ = ((size_t)1ULL);
v___x_1463_ = lean_usize_add(v_i_1456_, v___x_1462_);
v_i_1456_ = v___x_1463_;
v_b_1458_ = v_val_1461_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecords(lean_object* v_cache_1486_, lean_object* v_removed_1487_, lean_object* v_dir_1488_, lean_object* v_acc_1489_){
_start:
{
lean_object* v___x_1491_; 
v___x_1491_ = lean_io_read_dir(v_dir_1488_);
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_object* v_a_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; uint8_t v___x_1495_; 
v_a_1492_ = lean_ctor_get(v___x_1491_, 0);
lean_inc(v_a_1492_);
lean_dec_ref_known(v___x_1491_, 1);
v___x_1493_ = lean_unsigned_to_nat(0u);
v___x_1494_ = lean_array_get_size(v_a_1492_);
v___x_1495_ = lean_nat_dec_lt(v___x_1493_, v___x_1494_);
if (v___x_1495_ == 0)
{
lean_dec(v_a_1492_);
lean_dec_ref(v_cache_1486_);
return v_acc_1489_;
}
else
{
size_t v___x_1496_; size_t v___x_1497_; lean_object* v___x_1498_; 
v___x_1496_ = ((size_t)0ULL);
v___x_1497_ = lean_usize_of_nat(v___x_1494_);
v___x_1498_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0(v_cache_1486_, v_removed_1487_, v_a_1492_, v___x_1496_, v___x_1497_, v_acc_1489_);
lean_dec(v_a_1492_);
return v___x_1498_;
}
}
else
{
lean_dec_ref_known(v___x_1491_, 1);
lean_dec_ref(v_cache_1486_);
return v_acc_1489_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_MountCache_0__Lake_staleRecords___boxed(lean_object* v_cache_1499_, lean_object* v_removed_1500_, lean_object* v_dir_1501_, lean_object* v_acc_1502_, lean_object* v_a_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = l___private_Lake_Config_MountCache_0__Lake_staleRecords(v_cache_1499_, v_removed_1500_, v_dir_1501_, v_acc_1502_);
lean_dec_ref(v_dir_1501_);
lean_dec_ref(v_removed_1500_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0___boxed(lean_object* v_cache_1505_, lean_object* v_removed_1506_, lean_object* v_as_1507_, lean_object* v_i_1508_, lean_object* v_stop_1509_, lean_object* v_b_1510_, lean_object* v___y_1511_){
_start:
{
size_t v_i_boxed_1512_; size_t v_stop_boxed_1513_; lean_object* v_res_1514_; 
v_i_boxed_1512_ = lean_unbox_usize(v_i_1508_);
lean_dec(v_i_1508_);
v_stop_boxed_1513_ = lean_unbox_usize(v_stop_1509_);
lean_dec(v_stop_1509_);
v_res_1514_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_MountCache_0__Lake_staleRecords_spec__0(v_cache_1505_, v_removed_1506_, v_as_1507_, v_i_boxed_1512_, v_stop_boxed_1513_, v_b_1510_);
lean_dec_ref(v_as_1507_);
lean_dec_ref(v_removed_1506_);
return v_res_1514_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_evictCache_spec__3(lean_object* v_a_1515_){
_start:
{
lean_object* v___x_1516_; 
v___x_1516_ = lean_nat_to_int(v_a_1515_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_evictCache_spec__1(lean_object* v_stale_x3f_1517_, lean_object* v_as_1518_, size_t v_sz_1519_, size_t v_i_1520_, lean_object* v_b_1521_){
_start:
{
lean_object* v_a_1524_; uint8_t v___x_1528_; 
v___x_1528_ = lean_usize_dec_lt(v_i_1520_, v_sz_1519_);
if (v___x_1528_ == 0)
{
lean_object* v___x_1529_; 
lean_dec_ref(v_stale_x3f_1517_);
v___x_1529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1529_, 0, v_b_1521_);
return v___x_1529_;
}
else
{
lean_object* v_a_1530_; lean_object* v___x_1531_; uint8_t v___x_1532_; 
v_a_1530_ = lean_array_uget_borrowed(v_as_1518_, v_i_1520_);
lean_inc_ref(v_stale_x3f_1517_);
lean_inc(v_a_1530_);
v___x_1531_ = lean_apply_2(v_stale_x3f_1517_, v_a_1530_, lean_box(0));
v___x_1532_ = lean_unbox(v___x_1531_);
if (v___x_1532_ == 0)
{
v_a_1524_ = v_b_1521_;
goto v___jp_1523_;
}
else
{
lean_object* v___x_1533_; 
v___x_1533_ = lean_io_remove_file(v_a_1530_);
if (lean_obj_tag(v___x_1533_) == 0)
{
lean_object* v___x_1534_; 
lean_dec_ref_known(v___x_1533_, 1);
lean_inc(v_a_1530_);
v___x_1534_ = lean_array_push(v_b_1521_, v_a_1530_);
v_a_1524_ = v___x_1534_;
goto v___jp_1523_;
}
else
{
lean_dec_ref_known(v___x_1533_, 1);
v_a_1524_ = v_b_1521_;
goto v___jp_1523_;
}
}
}
v___jp_1523_:
{
size_t v___x_1525_; size_t v___x_1526_; 
v___x_1525_ = ((size_t)1ULL);
v___x_1526_ = lean_usize_add(v_i_1520_, v___x_1525_);
v_i_1520_ = v___x_1526_;
v_b_1521_ = v_a_1524_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_evictCache_spec__1___boxed(lean_object* v_stale_x3f_1535_, lean_object* v_as_1536_, lean_object* v_sz_1537_, lean_object* v_i_1538_, lean_object* v_b_1539_, lean_object* v___y_1540_){
_start:
{
size_t v_sz_boxed_1541_; size_t v_i_boxed_1542_; lean_object* v_res_1543_; 
v_sz_boxed_1541_ = lean_unbox_usize(v_sz_1537_);
lean_dec(v_sz_1537_);
v_i_boxed_1542_ = lean_unbox_usize(v_i_1538_);
lean_dec(v_i_1538_);
v_res_1543_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_evictCache_spec__1(v_stale_x3f_1535_, v_as_1536_, v_sz_boxed_1541_, v_i_boxed_1542_, v_b_1539_);
lean_dec_ref(v_as_1536_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg(lean_object* v_files_1544_, lean_object* v_a_1545_, lean_object* v_a_1546_, lean_object* v___x_1547_, lean_object* v_val_1548_, uint8_t v___x_1549_, lean_object* v_stale_x3f_1550_, lean_object* v_a_1551_){
_start:
{
lean_object* v_snd_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1642_; 
v_snd_1553_ = lean_ctor_get(v_a_1551_, 1);
v_isSharedCheck_1642_ = !lean_is_exclusive(v_a_1551_);
if (v_isSharedCheck_1642_ == 0)
{
lean_object* v_unused_1643_; 
v_unused_1643_ = lean_ctor_get(v_a_1551_, 0);
lean_dec(v_unused_1643_);
v___x_1555_ = v_a_1551_;
v_isShared_1556_ = v_isSharedCheck_1642_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_snd_1553_);
lean_dec(v_a_1551_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1642_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v_fst_1557_; lean_object* v_snd_1558_; lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1641_; 
v_fst_1557_ = lean_ctor_get(v_snd_1553_, 0);
v_snd_1558_ = lean_ctor_get(v_snd_1553_, 1);
v_isSharedCheck_1641_ = !lean_is_exclusive(v_snd_1553_);
if (v_isSharedCheck_1641_ == 0)
{
v___x_1560_ = v_snd_1553_;
v_isShared_1561_ = v_isSharedCheck_1641_;
goto v_resetjp_1559_;
}
else
{
lean_inc(v_snd_1558_);
lean_inc(v_fst_1557_);
lean_dec(v_snd_1553_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1641_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
lean_object* v___x_1562_; lean_object* v___x_1563_; uint8_t v___x_1564_; 
v___x_1562_ = lean_box(0);
v___x_1563_ = lean_array_get_size(v_files_1544_);
v___x_1564_ = lean_nat_dec_lt(v_snd_1558_, v___x_1563_);
if (v___x_1564_ == 0)
{
lean_object* v___x_1566_; 
lean_dec_ref(v_stale_x3f_1550_);
lean_dec(v___x_1547_);
if (v_isShared_1561_ == 0)
{
v___x_1566_ = v___x_1560_;
goto v_reusejp_1565_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_fst_1557_);
lean_ctor_set(v_reuseFailAlloc_1571_, 1, v_snd_1558_);
v___x_1566_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1565_;
}
v_reusejp_1565_:
{
lean_object* v___x_1568_; 
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v___x_1566_);
lean_ctor_set(v___x_1555_, 0, v___x_1562_);
v___x_1568_ = v___x_1555_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1562_);
lean_ctor_set(v_reuseFailAlloc_1570_, 1, v___x_1566_);
v___x_1568_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
lean_object* v___x_1569_; 
v___x_1569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1568_);
return v___x_1569_;
}
}
}
else
{
lean_object* v___x_1572_; 
lean_inc(v___x_1547_);
v___x_1572_ = l___private_Lake_Config_MountCache_0__Lake_lockThroughGate(v_a_1545_, v_a_1546_, v___x_1547_, v_val_1548_);
if (lean_obj_tag(v___x_1572_) == 0)
{
lean_object* v_a_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1632_; 
v_a_1573_ = lean_ctor_get(v___x_1572_, 0);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1572_);
if (v_isSharedCheck_1632_ == 0)
{
v___x_1575_ = v___x_1572_;
v_isShared_1576_ = v_isSharedCheck_1632_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_a_1573_);
lean_dec(v___x_1572_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1632_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
uint8_t v___x_1577_; 
v___x_1577_ = lean_unbox(v_a_1573_);
lean_dec(v_a_1573_);
if (v___x_1577_ == 0)
{
lean_object* v___x_1578_; lean_object* v___x_1580_; 
lean_dec_ref(v_stale_x3f_1550_);
lean_dec(v___x_1547_);
v___x_1578_ = lean_box(v___x_1549_);
lean_inc(v_fst_1557_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 1, v___x_1578_);
v___x_1580_ = v___x_1560_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v_fst_1557_);
lean_ctor_set(v_reuseFailAlloc_1589_, 1, v___x_1578_);
v___x_1580_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1581_; lean_object* v___x_1583_; 
v___x_1581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1580_);
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v_snd_1558_);
lean_ctor_set(v___x_1555_, 0, v_fst_1557_);
v___x_1583_ = v___x_1555_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v_fst_1557_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v_snd_1558_);
v___x_1583_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
lean_object* v___x_1584_; lean_object* v___x_1586_; 
v___x_1584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1584_, 0, v___x_1581_);
lean_ctor_set(v___x_1584_, 1, v___x_1583_);
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 0, v___x_1584_);
v___x_1586_ = v___x_1575_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v___x_1584_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
}
else
{
lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; size_t v_sz_1593_; size_t v___x_1594_; lean_object* v___x_1595_; 
lean_del_object(v___x_1575_);
v___x_1590_ = lean_unsigned_to_nat(256u);
v___x_1591_ = lean_nat_add(v_snd_1558_, v___x_1590_);
lean_inc(v___x_1591_);
v___x_1592_ = l_Array_extract___redArg(v_files_1544_, v_snd_1558_, v___x_1591_);
v_sz_1593_ = lean_array_size(v___x_1592_);
v___x_1594_ = ((size_t)0ULL);
lean_inc_ref(v_stale_x3f_1550_);
v___x_1595_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_evictCache_spec__1(v_stale_x3f_1550_, v___x_1592_, v_sz_1593_, v___x_1594_, v_fst_1557_);
lean_dec_ref(v___x_1592_);
if (lean_obj_tag(v___x_1595_) == 0)
{
lean_object* v_a_1596_; lean_object* v___x_1597_; 
v_a_1596_ = lean_ctor_get(v___x_1595_, 0);
lean_inc(v_a_1596_);
lean_dec_ref_known(v___x_1595_, 1);
v___x_1597_ = lean_io_prim_handle_unlock(v_a_1546_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v___x_1598_; 
lean_dec_ref_known(v___x_1597_, 1);
v___x_1598_ = lean_io_prim_handle_unlock(v_a_1545_);
if (lean_obj_tag(v___x_1598_) == 0)
{
uint32_t v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1602_; 
lean_dec_ref_known(v___x_1598_, 1);
v___x_1599_ = 200;
v___x_1600_ = l_IO_sleep(v___x_1599_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 1, v___x_1591_);
lean_ctor_set(v___x_1560_, 0, v_a_1596_);
v___x_1602_ = v___x_1560_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_a_1596_);
lean_ctor_set(v_reuseFailAlloc_1607_, 1, v___x_1591_);
v___x_1602_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
lean_object* v___x_1604_; 
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v___x_1602_);
lean_ctor_set(v___x_1555_, 0, v___x_1562_);
v___x_1604_ = v___x_1555_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v___x_1562_);
lean_ctor_set(v_reuseFailAlloc_1606_, 1, v___x_1602_);
v___x_1604_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
v_a_1551_ = v___x_1604_;
goto _start;
}
}
}
else
{
lean_object* v_a_1608_; lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1615_; 
lean_dec(v_a_1596_);
lean_dec(v___x_1591_);
lean_del_object(v___x_1560_);
lean_del_object(v___x_1555_);
lean_dec_ref(v_stale_x3f_1550_);
lean_dec(v___x_1547_);
v_a_1608_ = lean_ctor_get(v___x_1598_, 0);
v_isSharedCheck_1615_ = !lean_is_exclusive(v___x_1598_);
if (v_isSharedCheck_1615_ == 0)
{
v___x_1610_ = v___x_1598_;
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
else
{
lean_inc(v_a_1608_);
lean_dec(v___x_1598_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
lean_object* v___x_1613_; 
if (v_isShared_1611_ == 0)
{
v___x_1613_ = v___x_1610_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v_a_1608_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
else
{
lean_object* v_a_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1623_; 
lean_dec(v_a_1596_);
lean_dec(v___x_1591_);
lean_del_object(v___x_1560_);
lean_del_object(v___x_1555_);
lean_dec_ref(v_stale_x3f_1550_);
lean_dec(v___x_1547_);
v_a_1616_ = lean_ctor_get(v___x_1597_, 0);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1618_ = v___x_1597_;
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_a_1616_);
lean_dec(v___x_1597_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1623_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v___x_1621_; 
if (v_isShared_1619_ == 0)
{
v___x_1621_ = v___x_1618_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v_a_1616_);
v___x_1621_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
return v___x_1621_;
}
}
}
}
else
{
lean_object* v_a_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1631_; 
lean_dec(v___x_1591_);
lean_del_object(v___x_1560_);
lean_del_object(v___x_1555_);
lean_dec_ref(v_stale_x3f_1550_);
lean_dec(v___x_1547_);
v_a_1624_ = lean_ctor_get(v___x_1595_, 0);
v_isSharedCheck_1631_ = !lean_is_exclusive(v___x_1595_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1626_ = v___x_1595_;
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_a_1624_);
lean_dec(v___x_1595_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1631_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v___x_1629_; 
if (v_isShared_1627_ == 0)
{
v___x_1629_ = v___x_1626_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v_a_1624_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
}
}
}
}
else
{
lean_object* v_a_1633_; lean_object* v___x_1635_; uint8_t v_isShared_1636_; uint8_t v_isSharedCheck_1640_; 
lean_del_object(v___x_1560_);
lean_dec(v_snd_1558_);
lean_dec(v_fst_1557_);
lean_del_object(v___x_1555_);
lean_dec_ref(v_stale_x3f_1550_);
lean_dec(v___x_1547_);
v_a_1633_ = lean_ctor_get(v___x_1572_, 0);
v_isSharedCheck_1640_ = !lean_is_exclusive(v___x_1572_);
if (v_isSharedCheck_1640_ == 0)
{
v___x_1635_ = v___x_1572_;
v_isShared_1636_ = v_isSharedCheck_1640_;
goto v_resetjp_1634_;
}
else
{
lean_inc(v_a_1633_);
lean_dec(v___x_1572_);
v___x_1635_ = lean_box(0);
v_isShared_1636_ = v_isSharedCheck_1640_;
goto v_resetjp_1634_;
}
v_resetjp_1634_:
{
lean_object* v___x_1638_; 
if (v_isShared_1636_ == 0)
{
v___x_1638_ = v___x_1635_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1639_; 
v_reuseFailAlloc_1639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1639_, 0, v_a_1633_);
v___x_1638_ = v_reuseFailAlloc_1639_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
return v___x_1638_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg___boxed(lean_object* v_files_1644_, lean_object* v_a_1645_, lean_object* v_a_1646_, lean_object* v___x_1647_, lean_object* v_val_1648_, lean_object* v___x_1649_, lean_object* v_stale_x3f_1650_, lean_object* v_a_1651_, lean_object* v___y_1652_){
_start:
{
uint8_t v___x_14241__boxed_1653_; lean_object* v_res_1654_; 
v___x_14241__boxed_1653_ = lean_unbox(v___x_1649_);
v_res_1654_ = l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg(v_files_1644_, v_a_1645_, v_a_1646_, v___x_1647_, v_val_1648_, v___x_14241__boxed_1653_, v_stale_x3f_1650_, v_a_1651_);
lean_dec(v_val_1648_);
lean_dec(v_a_1646_);
lean_dec(v_a_1645_);
lean_dec_ref(v_files_1644_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_Lake_evictCache___lam__0(lean_object* v___x_1655_, lean_object* v_a_1656_, lean_object* v_a_1657_, lean_object* v___x_1658_, lean_object* v_val_1659_, uint8_t v___x_1660_, uint8_t v_a_1661_, lean_object* v_files_1662_, lean_object* v_stale_x3f_1663_){
_start:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; 
v___x_1665_ = lean_mk_empty_array_with_capacity(v___x_1655_);
v___x_1666_ = lean_box(0);
v___x_1667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1667_, 0, v___x_1665_);
lean_ctor_set(v___x_1667_, 1, v___x_1655_);
v___x_1668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1666_);
lean_ctor_set(v___x_1668_, 1, v___x_1667_);
v___x_1669_ = l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg(v_files_1662_, v_a_1656_, v_a_1657_, v___x_1658_, v_val_1659_, v___x_1660_, v_stale_x3f_1663_, v___x_1668_);
if (lean_obj_tag(v___x_1669_) == 0)
{
lean_object* v_a_1670_; lean_object* v___x_1672_; uint8_t v_isShared_1673_; uint8_t v_isSharedCheck_1693_; 
v_a_1670_ = lean_ctor_get(v___x_1669_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1669_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1672_ = v___x_1669_;
v_isShared_1673_ = v_isSharedCheck_1693_;
goto v_resetjp_1671_;
}
else
{
lean_inc(v_a_1670_);
lean_dec(v___x_1669_);
v___x_1672_ = lean_box(0);
v_isShared_1673_ = v_isSharedCheck_1693_;
goto v_resetjp_1671_;
}
v_resetjp_1671_:
{
lean_object* v_fst_1674_; 
v_fst_1674_ = lean_ctor_get(v_a_1670_, 0);
if (lean_obj_tag(v_fst_1674_) == 0)
{
lean_object* v_snd_1675_; lean_object* v_fst_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1687_; 
v_snd_1675_ = lean_ctor_get(v_a_1670_, 1);
lean_inc(v_snd_1675_);
lean_dec(v_a_1670_);
v_fst_1676_ = lean_ctor_get(v_snd_1675_, 0);
v_isSharedCheck_1687_ = !lean_is_exclusive(v_snd_1675_);
if (v_isSharedCheck_1687_ == 0)
{
lean_object* v_unused_1688_; 
v_unused_1688_ = lean_ctor_get(v_snd_1675_, 1);
lean_dec(v_unused_1688_);
v___x_1678_ = v_snd_1675_;
v_isShared_1679_ = v_isSharedCheck_1687_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_fst_1676_);
lean_dec(v_snd_1675_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1687_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v___x_1680_; lean_object* v___x_1682_; 
v___x_1680_ = lean_box(v_a_1661_);
if (v_isShared_1679_ == 0)
{
lean_ctor_set(v___x_1678_, 1, v___x_1680_);
v___x_1682_ = v___x_1678_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v_fst_1676_);
lean_ctor_set(v_reuseFailAlloc_1686_, 1, v___x_1680_);
v___x_1682_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
lean_object* v___x_1684_; 
if (v_isShared_1673_ == 0)
{
lean_ctor_set(v___x_1672_, 0, v___x_1682_);
v___x_1684_ = v___x_1672_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___x_1682_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
}
else
{
lean_object* v_val_1689_; lean_object* v___x_1691_; 
lean_inc_ref(v_fst_1674_);
lean_dec(v_a_1670_);
v_val_1689_ = lean_ctor_get(v_fst_1674_, 0);
lean_inc(v_val_1689_);
lean_dec_ref_known(v_fst_1674_, 1);
if (v_isShared_1673_ == 0)
{
lean_ctor_set(v___x_1672_, 0, v_val_1689_);
v___x_1691_ = v___x_1672_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_val_1689_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
v_a_1694_ = lean_ctor_get(v___x_1669_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1669_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v___x_1669_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1669_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_evictCache___lam__0___boxed(lean_object* v___x_1702_, lean_object* v_a_1703_, lean_object* v_a_1704_, lean_object* v___x_1705_, lean_object* v_val_1706_, lean_object* v___x_1707_, lean_object* v_a_1708_, lean_object* v_files_1709_, lean_object* v_stale_x3f_1710_, lean_object* v___y_1711_){
_start:
{
uint8_t v___x_14436__boxed_1712_; uint8_t v_a_14437__boxed_1713_; lean_object* v_res_1714_; 
v___x_14436__boxed_1712_ = lean_unbox(v___x_1707_);
v_a_14437__boxed_1713_ = lean_unbox(v_a_1708_);
v_res_1714_ = l_Lake_evictCache___lam__0(v___x_1702_, v_a_1703_, v_a_1704_, v___x_1705_, v_val_1706_, v___x_14436__boxed_1712_, v_a_14437__boxed_1713_, v_files_1709_, v_stale_x3f_1710_);
lean_dec_ref(v_files_1709_);
lean_dec(v_val_1706_);
lean_dec(v_a_1704_);
lean_dec(v_a_1703_);
return v_res_1714_;
}
}
LEAN_EXPORT uint8_t l_Lake_evictCache___lam__1(lean_object* v___x_1715_, uint8_t v_a_1716_, lean_object* v_path_1717_){
_start:
{
lean_object* v___x_1719_; 
v___x_1719_ = lean_io_symlink_metadata(v_path_1717_);
if (lean_obj_tag(v___x_1719_) == 0)
{
lean_object* v_a_1720_; uint8_t v_type_1721_; uint64_t v_numLinks_1722_; lean_object* v_statusChanged_1723_; uint8_t v___x_1724_; uint8_t v___x_1725_; 
v_a_1720_ = lean_ctor_get(v___x_1719_, 0);
lean_inc(v_a_1720_);
lean_dec_ref_known(v___x_1719_, 1);
v_type_1721_ = lean_ctor_get_uint8(v_a_1720_, sizeof(void*)*3 + 32);
v_numLinks_1722_ = lean_ctor_get_uint64(v_a_1720_, sizeof(void*)*3 + 8);
v_statusChanged_1723_ = lean_ctor_get(v_a_1720_, 2);
lean_inc_ref(v_statusChanged_1723_);
lean_dec(v_a_1720_);
v___x_1724_ = 1;
v___x_1725_ = l_IO_FS_instBEqFileType_beq(v_type_1721_, v___x_1724_);
if (v___x_1725_ == 0)
{
lean_dec_ref(v_statusChanged_1723_);
return v___x_1725_;
}
else
{
uint64_t v___x_1726_; uint8_t v___x_1727_; 
v___x_1726_ = 1ULL;
v___x_1727_ = lean_uint64_dec_eq(v_numLinks_1722_, v___x_1726_);
if (v___x_1727_ == 0)
{
lean_dec_ref(v_statusChanged_1723_);
return v___x_1727_;
}
else
{
lean_object* v_sec_1728_; uint8_t v___x_1729_; 
v_sec_1728_ = lean_ctor_get(v_statusChanged_1723_, 0);
lean_inc(v_sec_1728_);
lean_dec_ref(v_statusChanged_1723_);
v___x_1729_ = lean_int_dec_lt(v_sec_1728_, v___x_1715_);
lean_dec(v_sec_1728_);
return v___x_1729_;
}
}
}
else
{
lean_dec_ref_known(v___x_1719_, 1);
return v_a_1716_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_evictCache___lam__1___boxed(lean_object* v___x_1730_, lean_object* v_a_1731_, lean_object* v_path_1732_, lean_object* v___y_1733_){
_start:
{
uint8_t v_a_14524__boxed_1734_; uint8_t v_res_1735_; lean_object* v_r_1736_; 
v_a_14524__boxed_1734_ = lean_unbox(v_a_1731_);
v_res_1735_ = l_Lake_evictCache___lam__1(v___x_1730_, v_a_14524__boxed_1734_, v_path_1732_);
lean_dec_ref(v_path_1732_);
lean_dec(v___x_1730_);
v_r_1736_ = lean_box(v_res_1735_);
return v_r_1736_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2_spec__8___redArg(lean_object* v_x_1737_, lean_object* v_x_1738_){
_start:
{
if (lean_obj_tag(v_x_1738_) == 0)
{
return v_x_1737_;
}
else
{
lean_object* v_key_1739_; lean_object* v_value_1740_; lean_object* v_tail_1741_; lean_object* v___x_1743_; uint8_t v_isShared_1744_; uint8_t v_isSharedCheck_1764_; 
v_key_1739_ = lean_ctor_get(v_x_1738_, 0);
v_value_1740_ = lean_ctor_get(v_x_1738_, 1);
v_tail_1741_ = lean_ctor_get(v_x_1738_, 2);
v_isSharedCheck_1764_ = !lean_is_exclusive(v_x_1738_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1743_ = v_x_1738_;
v_isShared_1744_ = v_isSharedCheck_1764_;
goto v_resetjp_1742_;
}
else
{
lean_inc(v_tail_1741_);
lean_inc(v_value_1740_);
lean_inc(v_key_1739_);
lean_dec(v_x_1738_);
v___x_1743_ = lean_box(0);
v_isShared_1744_ = v_isSharedCheck_1764_;
goto v_resetjp_1742_;
}
v_resetjp_1742_:
{
lean_object* v___x_1745_; uint64_t v___x_1746_; uint64_t v___x_1747_; uint64_t v___x_1748_; uint64_t v_fold_1749_; uint64_t v___x_1750_; uint64_t v___x_1751_; uint64_t v___x_1752_; size_t v___x_1753_; size_t v___x_1754_; size_t v___x_1755_; size_t v___x_1756_; size_t v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1760_; 
v___x_1745_ = lean_array_get_size(v_x_1737_);
v___x_1746_ = lean_string_hash(v_key_1739_);
v___x_1747_ = 32ULL;
v___x_1748_ = lean_uint64_shift_right(v___x_1746_, v___x_1747_);
v_fold_1749_ = lean_uint64_xor(v___x_1746_, v___x_1748_);
v___x_1750_ = 16ULL;
v___x_1751_ = lean_uint64_shift_right(v_fold_1749_, v___x_1750_);
v___x_1752_ = lean_uint64_xor(v_fold_1749_, v___x_1751_);
v___x_1753_ = lean_uint64_to_usize(v___x_1752_);
v___x_1754_ = lean_usize_of_nat(v___x_1745_);
v___x_1755_ = ((size_t)1ULL);
v___x_1756_ = lean_usize_sub(v___x_1754_, v___x_1755_);
v___x_1757_ = lean_usize_land(v___x_1753_, v___x_1756_);
v___x_1758_ = lean_array_uget_borrowed(v_x_1737_, v___x_1757_);
lean_inc(v___x_1758_);
if (v_isShared_1744_ == 0)
{
lean_ctor_set(v___x_1743_, 2, v___x_1758_);
v___x_1760_ = v___x_1743_;
goto v_reusejp_1759_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_key_1739_);
lean_ctor_set(v_reuseFailAlloc_1763_, 1, v_value_1740_);
lean_ctor_set(v_reuseFailAlloc_1763_, 2, v___x_1758_);
v___x_1760_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1759_;
}
v_reusejp_1759_:
{
lean_object* v___x_1761_; 
v___x_1761_ = lean_array_uset(v_x_1737_, v___x_1757_, v___x_1760_);
v_x_1737_ = v___x_1761_;
v_x_1738_ = v_tail_1741_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2___redArg(lean_object* v_i_1765_, lean_object* v_source_1766_, lean_object* v_target_1767_){
_start:
{
lean_object* v___x_1768_; uint8_t v___x_1769_; 
v___x_1768_ = lean_array_get_size(v_source_1766_);
v___x_1769_ = lean_nat_dec_lt(v_i_1765_, v___x_1768_);
if (v___x_1769_ == 0)
{
lean_dec_ref(v_source_1766_);
lean_dec(v_i_1765_);
return v_target_1767_;
}
else
{
lean_object* v_es_1770_; lean_object* v___x_1771_; lean_object* v_source_1772_; lean_object* v_target_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
v_es_1770_ = lean_array_fget(v_source_1766_, v_i_1765_);
v___x_1771_ = lean_box(0);
v_source_1772_ = lean_array_fset(v_source_1766_, v_i_1765_, v___x_1771_);
v_target_1773_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2_spec__8___redArg(v_target_1767_, v_es_1770_);
v___x_1774_ = lean_unsigned_to_nat(1u);
v___x_1775_ = lean_nat_add(v_i_1765_, v___x_1774_);
lean_dec(v_i_1765_);
v_i_1765_ = v___x_1775_;
v_source_1766_ = v_source_1772_;
v_target_1767_ = v_target_1773_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0___redArg(lean_object* v_data_1777_){
_start:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v_nbuckets_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1778_ = lean_array_get_size(v_data_1777_);
v___x_1779_ = lean_unsigned_to_nat(2u);
v_nbuckets_1780_ = lean_nat_mul(v___x_1778_, v___x_1779_);
v___x_1781_ = lean_unsigned_to_nat(0u);
v___x_1782_ = lean_box(0);
v___x_1783_ = lean_mk_array(v_nbuckets_1780_, v___x_1782_);
v___x_1784_ = lean_array_propagate_mark(v_data_1777_, v___x_1783_);
v___x_1785_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2___redArg(v___x_1781_, v_data_1777_, v___x_1784_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0___redArg(lean_object* v_m_1786_, lean_object* v_a_1787_, lean_object* v_b_1788_){
_start:
{
lean_object* v_size_1789_; lean_object* v_buckets_1790_; lean_object* v___x_1791_; uint64_t v___x_1792_; uint64_t v___x_1793_; uint64_t v___x_1794_; uint64_t v_fold_1795_; uint64_t v___x_1796_; uint64_t v___x_1797_; uint64_t v___x_1798_; size_t v___x_1799_; size_t v___x_1800_; size_t v___x_1801_; size_t v___x_1802_; size_t v___x_1803_; lean_object* v_bkt_1804_; uint8_t v___x_1805_; 
v_size_1789_ = lean_ctor_get(v_m_1786_, 0);
v_buckets_1790_ = lean_ctor_get(v_m_1786_, 1);
v___x_1791_ = lean_array_get_size(v_buckets_1790_);
v___x_1792_ = lean_string_hash(v_a_1787_);
v___x_1793_ = 32ULL;
v___x_1794_ = lean_uint64_shift_right(v___x_1792_, v___x_1793_);
v_fold_1795_ = lean_uint64_xor(v___x_1792_, v___x_1794_);
v___x_1796_ = 16ULL;
v___x_1797_ = lean_uint64_shift_right(v_fold_1795_, v___x_1796_);
v___x_1798_ = lean_uint64_xor(v_fold_1795_, v___x_1797_);
v___x_1799_ = lean_uint64_to_usize(v___x_1798_);
v___x_1800_ = lean_usize_of_nat(v___x_1791_);
v___x_1801_ = ((size_t)1ULL);
v___x_1802_ = lean_usize_sub(v___x_1800_, v___x_1801_);
v___x_1803_ = lean_usize_land(v___x_1799_, v___x_1802_);
v_bkt_1804_ = lean_array_uget_borrowed(v_buckets_1790_, v___x_1803_);
v___x_1805_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__0_spec__0___redArg(v_a_1787_, v_bkt_1804_);
if (v___x_1805_ == 0)
{
lean_object* v___x_1807_; uint8_t v_isShared_1808_; uint8_t v_isSharedCheck_1826_; 
lean_inc_ref(v_buckets_1790_);
lean_inc(v_size_1789_);
v_isSharedCheck_1826_ = !lean_is_exclusive(v_m_1786_);
if (v_isSharedCheck_1826_ == 0)
{
lean_object* v_unused_1827_; lean_object* v_unused_1828_; 
v_unused_1827_ = lean_ctor_get(v_m_1786_, 1);
lean_dec(v_unused_1827_);
v_unused_1828_ = lean_ctor_get(v_m_1786_, 0);
lean_dec(v_unused_1828_);
v___x_1807_ = v_m_1786_;
v_isShared_1808_ = v_isSharedCheck_1826_;
goto v_resetjp_1806_;
}
else
{
lean_dec(v_m_1786_);
v___x_1807_ = lean_box(0);
v_isShared_1808_ = v_isSharedCheck_1826_;
goto v_resetjp_1806_;
}
v_resetjp_1806_:
{
lean_object* v___x_1809_; lean_object* v_size_x27_1810_; lean_object* v___x_1811_; lean_object* v_buckets_x27_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; uint8_t v___x_1818_; 
v___x_1809_ = lean_unsigned_to_nat(1u);
v_size_x27_1810_ = lean_nat_add(v_size_1789_, v___x_1809_);
lean_dec(v_size_1789_);
lean_inc(v_bkt_1804_);
v___x_1811_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1811_, 0, v_a_1787_);
lean_ctor_set(v___x_1811_, 1, v_b_1788_);
lean_ctor_set(v___x_1811_, 2, v_bkt_1804_);
v_buckets_x27_1812_ = lean_array_uset(v_buckets_1790_, v___x_1803_, v___x_1811_);
v___x_1813_ = lean_unsigned_to_nat(4u);
v___x_1814_ = lean_nat_mul(v_size_x27_1810_, v___x_1813_);
v___x_1815_ = lean_unsigned_to_nat(3u);
v___x_1816_ = lean_nat_div(v___x_1814_, v___x_1815_);
lean_dec(v___x_1814_);
v___x_1817_ = lean_array_get_size(v_buckets_x27_1812_);
v___x_1818_ = lean_nat_dec_le(v___x_1816_, v___x_1817_);
lean_dec(v___x_1816_);
if (v___x_1818_ == 0)
{
lean_object* v_val_1819_; lean_object* v___x_1821_; 
v_val_1819_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0___redArg(v_buckets_x27_1812_);
if (v_isShared_1808_ == 0)
{
lean_ctor_set(v___x_1807_, 1, v_val_1819_);
lean_ctor_set(v___x_1807_, 0, v_size_x27_1810_);
v___x_1821_ = v___x_1807_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1822_; 
v_reuseFailAlloc_1822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1822_, 0, v_size_x27_1810_);
lean_ctor_set(v_reuseFailAlloc_1822_, 1, v_val_1819_);
v___x_1821_ = v_reuseFailAlloc_1822_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
return v___x_1821_;
}
}
else
{
lean_object* v___x_1824_; 
if (v_isShared_1808_ == 0)
{
lean_ctor_set(v___x_1807_, 1, v_buckets_x27_1812_);
lean_ctor_set(v___x_1807_, 0, v_size_x27_1810_);
v___x_1824_ = v___x_1807_;
goto v_reusejp_1823_;
}
else
{
lean_object* v_reuseFailAlloc_1825_; 
v_reuseFailAlloc_1825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1825_, 0, v_size_x27_1810_);
lean_ctor_set(v_reuseFailAlloc_1825_, 1, v_buckets_x27_1812_);
v___x_1824_ = v_reuseFailAlloc_1825_;
goto v_reusejp_1823_;
}
v_reusejp_1823_:
{
return v___x_1824_;
}
}
}
}
else
{
lean_dec(v_b_1788_);
lean_dec_ref(v_a_1787_);
return v_m_1786_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__4(lean_object* v_as_1829_, size_t v_i_1830_, size_t v_stop_1831_, lean_object* v_b_1832_){
_start:
{
lean_object* v___y_1834_; uint8_t v___x_1840_; 
v___x_1840_ = lean_usize_dec_eq(v_i_1830_, v_stop_1831_);
if (v___x_1840_ == 0)
{
lean_object* v___x_1841_; lean_object* v___x_1842_; 
v___x_1841_ = lean_array_uget_borrowed(v_as_1829_, v_i_1830_);
lean_inc(v___x_1841_);
v___x_1842_ = l_System_FilePath_fileName(v___x_1841_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_object* v___x_1843_; 
v___x_1843_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0));
v___y_1834_ = v___x_1843_;
goto v___jp_1833_;
}
else
{
lean_object* v_val_1844_; 
v_val_1844_ = lean_ctor_get(v___x_1842_, 0);
lean_inc(v_val_1844_);
lean_dec_ref_known(v___x_1842_, 1);
v___y_1834_ = v_val_1844_;
goto v___jp_1833_;
}
}
else
{
return v_b_1832_;
}
v___jp_1833_:
{
lean_object* v___x_1835_; lean_object* v___x_1836_; size_t v___x_1837_; size_t v___x_1838_; 
v___x_1835_ = lean_box(0);
v___x_1836_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0___redArg(v_b_1832_, v___y_1834_, v___x_1835_);
v___x_1837_ = ((size_t)1ULL);
v___x_1838_ = lean_usize_add(v_i_1830_, v___x_1837_);
v_i_1830_ = v___x_1838_;
v_b_1832_ = v___x_1836_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__4___boxed(lean_object* v_as_1845_, lean_object* v_i_1846_, lean_object* v_stop_1847_, lean_object* v_b_1848_){
_start:
{
size_t v_i_boxed_1849_; size_t v_stop_boxed_1850_; lean_object* v_res_1851_; 
v_i_boxed_1849_ = lean_unbox_usize(v_i_1846_);
lean_dec(v_i_1846_);
v_stop_boxed_1850_ = lean_unbox_usize(v_stop_1847_);
lean_dec(v_stop_1847_);
v_res_1851_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__4(v_as_1845_, v_i_boxed_1849_, v_stop_boxed_1850_, v_b_1848_);
lean_dec_ref(v_as_1845_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_evictCache_spec__5(size_t v_sz_1852_, size_t v_i_1853_, lean_object* v_bs_1854_){
_start:
{
uint8_t v___x_1855_; 
v___x_1855_ = lean_usize_dec_lt(v_i_1853_, v_sz_1852_);
if (v___x_1855_ == 0)
{
return v_bs_1854_;
}
else
{
lean_object* v_v_1856_; lean_object* v___x_1857_; lean_object* v_bs_x27_1858_; lean_object* v___x_1859_; size_t v___x_1860_; size_t v___x_1861_; lean_object* v___x_1862_; 
v_v_1856_ = lean_array_uget(v_bs_1854_, v_i_1853_);
v___x_1857_ = lean_unsigned_to_nat(0u);
v_bs_x27_1858_ = lean_array_uset(v_bs_1854_, v_i_1853_, v___x_1857_);
v___x_1859_ = l_IO_FS_DirEntry_path(v_v_1856_);
v___x_1860_ = ((size_t)1ULL);
v___x_1861_ = lean_usize_add(v_i_1853_, v___x_1860_);
v___x_1862_ = lean_array_uset(v_bs_x27_1858_, v_i_1853_, v___x_1859_);
v_i_1853_ = v___x_1861_;
v_bs_1854_ = v___x_1862_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_evictCache_spec__5___boxed(lean_object* v_sz_1864_, lean_object* v_i_1865_, lean_object* v_bs_1866_){
_start:
{
size_t v_sz_boxed_1867_; size_t v_i_boxed_1868_; lean_object* v_res_1869_; 
v_sz_boxed_1867_ = lean_unbox_usize(v_sz_1864_);
lean_dec(v_sz_1864_);
v_i_boxed_1868_ = lean_unbox_usize(v_i_1865_);
lean_dec(v_i_1865_);
v_res_1869_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_evictCache_spec__5(v_sz_boxed_1867_, v_i_boxed_1868_, v_bs_1866_);
return v_res_1869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6_spec__7(lean_object* v___x_1870_, uint8_t v_a_1871_, lean_object* v_as_1872_, size_t v_i_1873_, size_t v_stop_1874_, lean_object* v_b_1875_){
_start:
{
lean_object* v_a_1878_; uint8_t v___x_1882_; 
v___x_1882_ = lean_usize_dec_eq(v_i_1873_, v_stop_1874_);
if (v___x_1882_ == 0)
{
lean_object* v___x_1883_; uint8_t v_val_1885_; lean_object* v___x_1887_; 
v___x_1883_ = lean_array_uget_borrowed(v_as_1872_, v_i_1873_);
v___x_1887_ = lean_io_symlink_metadata(v___x_1883_);
if (lean_obj_tag(v___x_1887_) == 0)
{
lean_object* v_a_1888_; uint8_t v_type_1889_; uint64_t v_numLinks_1890_; lean_object* v_statusChanged_1891_; uint8_t v___x_1892_; uint8_t v___x_1893_; 
v_a_1888_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_a_1888_);
lean_dec_ref_known(v___x_1887_, 1);
v_type_1889_ = lean_ctor_get_uint8(v_a_1888_, sizeof(void*)*3 + 32);
v_numLinks_1890_ = lean_ctor_get_uint64(v_a_1888_, sizeof(void*)*3 + 8);
v_statusChanged_1891_ = lean_ctor_get(v_a_1888_, 2);
lean_inc_ref(v_statusChanged_1891_);
lean_dec(v_a_1888_);
v___x_1892_ = 1;
v___x_1893_ = l_IO_FS_instBEqFileType_beq(v_type_1889_, v___x_1892_);
if (v___x_1893_ == 0)
{
lean_dec_ref(v_statusChanged_1891_);
v_a_1878_ = v_b_1875_;
goto v___jp_1877_;
}
else
{
uint64_t v___x_1894_; uint8_t v___x_1895_; 
v___x_1894_ = 1ULL;
v___x_1895_ = lean_uint64_dec_eq(v_numLinks_1890_, v___x_1894_);
if (v___x_1895_ == 0)
{
lean_dec_ref(v_statusChanged_1891_);
v_a_1878_ = v_b_1875_;
goto v___jp_1877_;
}
else
{
lean_object* v_sec_1896_; uint8_t v___x_1897_; 
v_sec_1896_ = lean_ctor_get(v_statusChanged_1891_, 0);
lean_inc(v_sec_1896_);
lean_dec_ref(v_statusChanged_1891_);
v___x_1897_ = lean_int_dec_lt(v_sec_1896_, v___x_1870_);
lean_dec(v_sec_1896_);
v_val_1885_ = v___x_1897_;
goto v___jp_1884_;
}
}
}
else
{
lean_dec_ref_known(v___x_1887_, 1);
v_val_1885_ = v_a_1871_;
goto v___jp_1884_;
}
v___jp_1884_:
{
if (v_val_1885_ == 0)
{
v_a_1878_ = v_b_1875_;
goto v___jp_1877_;
}
else
{
lean_object* v___x_1886_; 
lean_inc(v___x_1883_);
v___x_1886_ = lean_array_push(v_b_1875_, v___x_1883_);
v_a_1878_ = v___x_1886_;
goto v___jp_1877_;
}
}
}
else
{
lean_object* v___x_1898_; 
v___x_1898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1898_, 0, v_b_1875_);
return v___x_1898_;
}
v___jp_1877_:
{
size_t v___x_1879_; size_t v___x_1880_; 
v___x_1879_ = ((size_t)1ULL);
v___x_1880_ = lean_usize_add(v_i_1873_, v___x_1879_);
v_i_1873_ = v___x_1880_;
v_b_1875_ = v_a_1878_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6_spec__7___boxed(lean_object* v___x_1899_, lean_object* v_a_1900_, lean_object* v_as_1901_, lean_object* v_i_1902_, lean_object* v_stop_1903_, lean_object* v_b_1904_, lean_object* v___y_1905_){
_start:
{
uint8_t v_a_14739__boxed_1906_; size_t v_i_boxed_1907_; size_t v_stop_boxed_1908_; lean_object* v_res_1909_; 
v_a_14739__boxed_1906_ = lean_unbox(v_a_1900_);
v_i_boxed_1907_ = lean_unbox_usize(v_i_1902_);
lean_dec(v_i_1902_);
v_stop_boxed_1908_ = lean_unbox_usize(v_stop_1903_);
lean_dec(v_stop_1903_);
v_res_1909_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6_spec__7(v___x_1899_, v_a_14739__boxed_1906_, v_as_1901_, v_i_boxed_1907_, v_stop_boxed_1908_, v_b_1904_);
lean_dec_ref(v_as_1901_);
lean_dec(v___x_1899_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6(lean_object* v___x_1910_, uint8_t v_a_1911_, lean_object* v_as_1912_, size_t v_i_1913_, size_t v_stop_1914_, lean_object* v_b_1915_){
_start:
{
lean_object* v_a_1918_; uint8_t v___x_1922_; 
v___x_1922_ = lean_usize_dec_eq(v_i_1913_, v_stop_1914_);
if (v___x_1922_ == 0)
{
lean_object* v___x_1923_; uint8_t v_val_1925_; lean_object* v___x_1927_; 
v___x_1923_ = lean_array_uget_borrowed(v_as_1912_, v_i_1913_);
v___x_1927_ = lean_io_symlink_metadata(v___x_1923_);
if (lean_obj_tag(v___x_1927_) == 0)
{
lean_object* v_a_1928_; uint8_t v_type_1929_; uint64_t v_numLinks_1930_; lean_object* v_statusChanged_1931_; uint8_t v___x_1932_; uint8_t v___x_1933_; 
v_a_1928_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_a_1928_);
lean_dec_ref_known(v___x_1927_, 1);
v_type_1929_ = lean_ctor_get_uint8(v_a_1928_, sizeof(void*)*3 + 32);
v_numLinks_1930_ = lean_ctor_get_uint64(v_a_1928_, sizeof(void*)*3 + 8);
v_statusChanged_1931_ = lean_ctor_get(v_a_1928_, 2);
lean_inc_ref(v_statusChanged_1931_);
lean_dec(v_a_1928_);
v___x_1932_ = 1;
v___x_1933_ = l_IO_FS_instBEqFileType_beq(v_type_1929_, v___x_1932_);
if (v___x_1933_ == 0)
{
lean_dec_ref(v_statusChanged_1931_);
v_a_1918_ = v_b_1915_;
goto v___jp_1917_;
}
else
{
uint64_t v___x_1934_; uint8_t v___x_1935_; 
v___x_1934_ = 1ULL;
v___x_1935_ = lean_uint64_dec_eq(v_numLinks_1930_, v___x_1934_);
if (v___x_1935_ == 0)
{
lean_dec_ref(v_statusChanged_1931_);
v_a_1918_ = v_b_1915_;
goto v___jp_1917_;
}
else
{
lean_object* v_sec_1936_; uint8_t v___x_1937_; 
v_sec_1936_ = lean_ctor_get(v_statusChanged_1931_, 0);
lean_inc(v_sec_1936_);
lean_dec_ref(v_statusChanged_1931_);
v___x_1937_ = lean_int_dec_lt(v_sec_1936_, v___x_1910_);
lean_dec(v_sec_1936_);
v_val_1925_ = v___x_1937_;
goto v___jp_1924_;
}
}
}
else
{
lean_dec_ref_known(v___x_1927_, 1);
v_val_1925_ = v_a_1911_;
goto v___jp_1924_;
}
v___jp_1924_:
{
if (v_val_1925_ == 0)
{
v_a_1918_ = v_b_1915_;
goto v___jp_1917_;
}
else
{
lean_object* v___x_1926_; 
lean_inc(v___x_1923_);
v___x_1926_ = lean_array_push(v_b_1915_, v___x_1923_);
v_a_1918_ = v___x_1926_;
goto v___jp_1917_;
}
}
}
else
{
lean_object* v___x_1938_; 
v___x_1938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1938_, 0, v_b_1915_);
return v___x_1938_;
}
v___jp_1917_:
{
size_t v___x_1919_; size_t v___x_1920_; lean_object* v___x_1921_; 
v___x_1919_ = ((size_t)1ULL);
v___x_1920_ = lean_usize_add(v_i_1913_, v___x_1919_);
v___x_1921_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6_spec__7(v___x_1910_, v_a_1911_, v_as_1912_, v___x_1920_, v_stop_1914_, v_a_1918_);
return v___x_1921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6___boxed(lean_object* v___x_1939_, lean_object* v_a_1940_, lean_object* v_as_1941_, lean_object* v_i_1942_, lean_object* v_stop_1943_, lean_object* v_b_1944_, lean_object* v___y_1945_){
_start:
{
uint8_t v_a_14785__boxed_1946_; size_t v_i_boxed_1947_; size_t v_stop_boxed_1948_; lean_object* v_res_1949_; 
v_a_14785__boxed_1946_ = lean_unbox(v_a_1940_);
v_i_boxed_1947_ = lean_unbox_usize(v_i_1942_);
lean_dec(v_i_1942_);
v_stop_boxed_1948_ = lean_unbox_usize(v_stop_1943_);
lean_dec(v_stop_1943_);
v_res_1949_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6(v___x_1939_, v_a_14785__boxed_1946_, v_as_1941_, v_i_boxed_1947_, v_stop_boxed_1948_, v_b_1944_);
lean_dec_ref(v_as_1941_);
lean_dec(v___x_1939_);
return v_res_1949_;
}
}
static lean_object* _init_l_Lake_evictCache___closed__3(void){
_start:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = lean_unsigned_to_nat(60u);
v___x_1954_ = lean_nat_to_int(v___x_1953_);
return v___x_1954_;
}
}
static lean_object* _init_l_Lake_evictCache___closed__4(void){
_start:
{
lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; 
v___x_1955_ = lean_box(0);
v___x_1956_ = lean_unsigned_to_nat(16u);
v___x_1957_ = lean_mk_array(v___x_1956_, v___x_1955_);
return v___x_1957_;
}
}
static lean_object* _init_l_Lake_evictCache___closed__5(void){
_start:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1958_ = lean_obj_once(&l_Lake_evictCache___closed__4, &l_Lake_evictCache___closed__4_once, _init_l_Lake_evictCache___closed__4);
v___x_1959_ = lean_unsigned_to_nat(0u);
v___x_1960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1960_, 0, v___x_1959_);
lean_ctor_set(v___x_1960_, 1, v___x_1958_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Lake_evictCache(lean_object* v_cache_1969_, lean_object* v_minutes_1970_){
_start:
{
lean_object* v___y_1973_; lean_object* v___y_1974_; lean_object* v___y_1975_; uint8_t v___y_1976_; lean_object* v___x_1980_; 
v___x_1980_ = l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f();
if (lean_obj_tag(v___x_1980_) == 1)
{
lean_object* v_val_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_2203_; 
v_val_1981_ = lean_ctor_get(v___x_1980_, 0);
v_isSharedCheck_2203_ = !lean_is_exclusive(v___x_1980_);
if (v_isSharedCheck_2203_ == 0)
{
v___x_1983_ = v___x_1980_;
v_isShared_1984_ = v_isSharedCheck_2203_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_val_1981_);
lean_dec(v___x_1980_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_2203_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___x_1985_; lean_object* v___x_1987_; 
lean_inc_ref_n(v_cache_1969_, 2);
v___x_1985_ = l_Lake_secureDir_x3f(v_cache_1969_, v_val_1981_);
lean_dec(v_val_1981_);
if (v_isShared_1984_ == 0)
{
lean_ctor_set(v___x_1983_, 0, v_cache_1969_);
v___x_1987_ = v___x_1983_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v_cache_1969_);
v___x_1987_ = v_reuseFailAlloc_2202_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
uint8_t v___x_1988_; 
v___x_1988_ = l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(v___x_1985_, v___x_1987_);
lean_dec_ref(v___x_1987_);
lean_dec(v___x_1985_);
if (v___x_1988_ == 0)
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; 
lean_dec(v_minutes_1970_);
v___x_1989_ = ((lean_object*)(l_Lake_holdCacheLock___closed__0));
v___x_1990_ = lean_string_append(v___x_1989_, v_cache_1969_);
lean_dec_ref(v_cache_1969_);
v___x_1991_ = ((lean_object*)(l_Lake_evictCache___closed__0));
v___x_1992_ = lean_string_append(v___x_1990_, v___x_1991_);
v___x_1993_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1992_);
v___x_1994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1994_, 0, v___x_1993_);
return v___x_1994_;
}
else
{
lean_object* v___x_1995_; lean_object* v___x_1996_; uint8_t v___x_1997_; 
v___x_1995_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Config_MountCache_0__Lake_staleRecord_spec__1___closed__0));
lean_inc_ref(v_cache_1969_);
v___x_1996_ = l_System_FilePath_join(v_cache_1969_, v___x_1995_);
v___x_1997_ = l___private_Lake_Config_MountCache_0__Lake_isRealDir(v___x_1996_);
if (v___x_1997_ == 0)
{
lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; 
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v___x_1998_ = lean_unsigned_to_nat(0u);
v___x_1999_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1999_, 0, v___x_1998_);
lean_ctor_set(v___x_1999_, 1, v___x_1998_);
lean_ctor_set(v___x_1999_, 2, v___x_1998_);
lean_ctor_set_uint8(v___x_1999_, sizeof(void*)*3, v___x_1997_);
v___x_2000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2000_, 0, v___x_1999_);
v___x_2001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2001_, 0, v___x_2000_);
return v___x_2001_;
}
else
{
lean_object* v___x_2002_; 
lean_inc_ref(v_cache_1969_);
v___x_2002_ = l___private_Lake_Config_MountCache_0__Lake_holdsCacheLockFile(v_cache_1969_);
if (lean_obj_tag(v___x_2002_) == 0)
{
lean_object* v_a_2003_; lean_object* v___x_2005_; uint8_t v_isShared_2006_; uint8_t v_isSharedCheck_2193_; 
v_a_2003_ = lean_ctor_get(v___x_2002_, 0);
v_isSharedCheck_2193_ = !lean_is_exclusive(v___x_2002_);
if (v_isSharedCheck_2193_ == 0)
{
v___x_2005_ = v___x_2002_;
v_isShared_2006_ = v_isSharedCheck_2193_;
goto v_resetjp_2004_;
}
else
{
lean_inc(v_a_2003_);
lean_dec(v___x_2002_);
v___x_2005_ = lean_box(0);
v_isShared_2006_ = v_isSharedCheck_2193_;
goto v_resetjp_2004_;
}
v_resetjp_2004_:
{
uint8_t v___x_2007_; 
v___x_2007_ = lean_unbox(v_a_2003_);
if (v___x_2007_ == 0)
{
lean_object* v___x_2008_; uint8_t v___x_2009_; lean_object* v___x_2010_; uint8_t v___x_2011_; lean_object* v___x_2012_; uint8_t v___x_2013_; 
lean_inc_ref_n(v_cache_1969_, 3);
v___x_2008_ = l_Lake_Cache_evictClaimFile(v_cache_1969_);
v___x_2009_ = l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(v___x_2008_);
v___x_2010_ = l_Lake_Cache_gateFile(v_cache_1969_);
v___x_2011_ = l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(v___x_2010_);
v___x_2012_ = l_Lake_Cache_useLockFile(v_cache_1969_);
v___x_2013_ = l___private_Lake_Config_MountCache_0__Lake_isRegularFile(v___x_2012_);
if (v___x_2009_ == 0)
{
lean_dec_ref(v___x_2012_);
lean_dec_ref(v___x_2010_);
lean_dec_ref(v___x_2008_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
goto v___jp_2014_;
}
else
{
if (v___x_2011_ == 0)
{
lean_dec_ref(v___x_2012_);
lean_dec_ref(v___x_2010_);
lean_dec_ref(v___x_2008_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
goto v___jp_2014_;
}
else
{
if (v___x_2013_ == 0)
{
lean_dec_ref(v___x_2012_);
lean_dec_ref(v___x_2010_);
lean_dec_ref(v___x_2008_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
goto v___jp_2014_;
}
else
{
lean_object* v___x_2023_; lean_object* v___x_2024_; uint8_t v___x_2025_; lean_object* v___x_2026_; 
lean_del_object(v___x_2005_);
v___x_2023_ = l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(v___x_2008_);
v___x_2024_ = l___private_Lake_Config_MountCache_0__Lake_makeIfAbsent(v___x_2010_);
v___x_2025_ = 4;
v___x_2026_ = lean_io_prim_handle_mk(v___x_2008_, v___x_2025_);
lean_dec_ref(v___x_2008_);
if (lean_obj_tag(v___x_2026_) == 0)
{
lean_object* v_a_2027_; lean_object* v___y_2029_; lean_object* v___y_2030_; uint8_t v___y_2031_; lean_object* v_records_2032_; uint8_t v_stoppedRecords_2033_; lean_object* v___x_2045_; 
v_a_2027_ = lean_ctor_get(v___x_2026_, 0);
lean_inc(v_a_2027_);
lean_dec_ref_known(v___x_2026_, 1);
v___x_2045_ = lean_io_prim_handle_try_lock(v_a_2027_, v___x_1988_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2172_; 
v_a_2046_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2172_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2172_ == 0)
{
v___x_2048_ = v___x_2045_;
v_isShared_2049_ = v_isSharedCheck_2172_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2045_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2172_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
uint8_t v___x_2050_; 
v___x_2050_ = lean_unbox(v_a_2046_);
lean_dec(v_a_2046_);
if (v___x_2050_ == 0)
{
lean_object* v___x_2051_; lean_object* v___x_2053_; 
lean_dec(v_a_2027_);
lean_dec_ref(v___x_2012_);
lean_dec_ref(v___x_2010_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v___x_2051_ = lean_box(0);
if (v_isShared_2049_ == 0)
{
lean_ctor_set(v___x_2048_, 0, v___x_2051_);
v___x_2053_ = v___x_2048_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2054_; 
v_reuseFailAlloc_2054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2054_, 0, v___x_2051_);
v___x_2053_ = v_reuseFailAlloc_2054_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
return v___x_2053_;
}
}
else
{
lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; 
lean_del_object(v___x_2048_);
v___x_2055_ = lean_io_mono_ms_now();
v___x_2056_ = lean_unsigned_to_nat(3300000u);
v___x_2057_ = lean_nat_add(v___x_2055_, v___x_2056_);
lean_dec(v___x_2055_);
v___x_2058_ = lean_io_prim_handle_mk(v___x_2010_, v___x_2025_);
lean_dec_ref(v___x_2010_);
if (lean_obj_tag(v___x_2058_) == 0)
{
lean_object* v_a_2059_; uint8_t v___x_2060_; lean_object* v___x_2061_; 
v_a_2059_ = lean_ctor_get(v___x_2058_, 0);
lean_inc(v_a_2059_);
lean_dec_ref_known(v___x_2058_, 1);
v___x_2060_ = 0;
v___x_2061_ = lean_io_prim_handle_mk(v___x_2012_, v___x_2060_);
lean_dec_ref(v___x_2012_);
if (lean_obj_tag(v___x_2061_) == 0)
{
lean_object* v_a_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___y_2066_; uint8_t v___y_2067_; lean_object* v___y_2068_; lean_object* v___x_2095_; 
v_a_2062_ = lean_ctor_get(v___x_2061_, 0);
lean_inc(v_a_2062_);
lean_dec_ref_known(v___x_2061_, 1);
v___x_2063_ = lean_unsigned_to_nat(0u);
v___x_2064_ = lean_st_mk_ref(v___x_2063_);
v___x_2095_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_2095_) == 0)
{
lean_object* v_a_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___f_2101_; lean_object* v_a_2103_; lean_object* v_entries_2126_; lean_object* v___x_2145_; 
v_a_2096_ = lean_ctor_get(v___x_2095_, 0);
lean_inc(v_a_2096_);
lean_dec_ref_known(v___x_2095_, 1);
v___x_2097_ = lean_nat_to_int(v_minutes_1970_);
v___x_2098_ = lean_obj_once(&l_Lake_evictCache___closed__3, &l_Lake_evictCache___closed__3_once, _init_l_Lake_evictCache___closed__3);
v___x_2099_ = lean_int_mul(v___x_2097_, v___x_2098_);
lean_dec(v___x_2097_);
v___x_2100_ = lean_int_sub(v_a_2096_, v___x_2099_);
lean_dec(v___x_2099_);
lean_dec(v_a_2096_);
lean_inc(v_a_2003_);
lean_inc(v___x_2100_);
v___f_2101_ = lean_alloc_closure((void*)(l_Lake_evictCache___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2101_, 0, v___x_2100_);
lean_closure_set(v___f_2101_, 1, v_a_2003_);
v___x_2145_ = lean_io_read_dir(v___x_1996_);
lean_dec_ref(v___x_1996_);
if (lean_obj_tag(v___x_2145_) == 0)
{
lean_object* v_a_2146_; 
v_a_2146_ = lean_ctor_get(v___x_2145_, 0);
lean_inc(v_a_2146_);
lean_dec_ref_known(v___x_2145_, 1);
v_entries_2126_ = v_a_2146_;
goto v___jp_2125_;
}
else
{
lean_object* v___x_2147_; 
lean_dec_ref_known(v___x_2145_, 1);
v___x_2147_ = ((lean_object*)(l_Lake_evictCache___closed__6));
v_entries_2126_ = v___x_2147_;
goto v___jp_2125_;
}
v___jp_2102_:
{
uint8_t v___x_2104_; lean_object* v___x_2105_; 
v___x_2104_ = lean_unbox(v_a_2003_);
lean_inc(v___x_2057_);
v___x_2105_ = l_Lake_evictCache___lam__0(v___x_2063_, v_a_2059_, v_a_2062_, v___x_2057_, v___x_2064_, v___x_1988_, v___x_2104_, v_a_2103_, v___f_2101_);
if (lean_obj_tag(v___x_2105_) == 0)
{
lean_object* v_a_2106_; lean_object* v_fst_2107_; lean_object* v_snd_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; uint8_t v___x_2111_; 
v_a_2106_ = lean_ctor_get(v___x_2105_, 0);
lean_inc(v_a_2106_);
lean_dec_ref_known(v___x_2105_, 1);
v_fst_2107_ = lean_ctor_get(v_a_2106_, 0);
lean_inc(v_fst_2107_);
v_snd_2108_ = lean_ctor_get(v_a_2106_, 1);
lean_inc(v_snd_2108_);
lean_dec(v_a_2106_);
v___x_2109_ = lean_obj_once(&l_Lake_evictCache___closed__5, &l_Lake_evictCache___closed__5_once, _init_l_Lake_evictCache___closed__5);
v___x_2110_ = lean_array_get_size(v_fst_2107_);
v___x_2111_ = lean_nat_dec_lt(v___x_2063_, v___x_2110_);
if (v___x_2111_ == 0)
{
uint8_t v___x_2112_; 
lean_dec(v_fst_2107_);
v___x_2112_ = lean_unbox(v_snd_2108_);
lean_dec(v_snd_2108_);
v___y_2066_ = v_a_2103_;
v___y_2067_ = v___x_2112_;
v___y_2068_ = v___x_2109_;
goto v___jp_2065_;
}
else
{
size_t v___x_2113_; size_t v___x_2114_; lean_object* v___x_2115_; uint8_t v___x_2116_; 
v___x_2113_ = ((size_t)0ULL);
v___x_2114_ = lean_usize_of_nat(v___x_2110_);
v___x_2115_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__4(v_fst_2107_, v___x_2113_, v___x_2114_, v___x_2109_);
lean_dec(v_fst_2107_);
v___x_2116_ = lean_unbox(v_snd_2108_);
lean_dec(v_snd_2108_);
v___y_2066_ = v_a_2103_;
v___y_2067_ = v___x_2116_;
v___y_2068_ = v___x_2115_;
goto v___jp_2065_;
}
}
else
{
lean_object* v_a_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2124_; 
lean_dec_ref(v_a_2103_);
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec(v_a_2027_);
lean_dec(v_a_2003_);
lean_dec_ref(v_cache_1969_);
v_a_2117_ = lean_ctor_get(v___x_2105_, 0);
v_isSharedCheck_2124_ = !lean_is_exclusive(v___x_2105_);
if (v_isSharedCheck_2124_ == 0)
{
v___x_2119_ = v___x_2105_;
v_isShared_2120_ = v_isSharedCheck_2124_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_a_2117_);
lean_dec(v___x_2105_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2124_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
lean_object* v___x_2122_; 
if (v_isShared_2120_ == 0)
{
v___x_2122_ = v___x_2119_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v_a_2117_);
v___x_2122_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
return v___x_2122_;
}
}
}
}
v___jp_2125_:
{
size_t v_sz_2127_; size_t v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; uint8_t v___x_2132_; 
v_sz_2127_ = lean_array_size(v_entries_2126_);
v___x_2128_ = ((size_t)0ULL);
v___x_2129_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_evictCache_spec__5(v_sz_2127_, v___x_2128_, v_entries_2126_);
v___x_2130_ = lean_array_get_size(v___x_2129_);
v___x_2131_ = ((lean_object*)(l_Lake_secureDir_x3f___closed__0));
v___x_2132_ = lean_nat_dec_lt(v___x_2063_, v___x_2130_);
if (v___x_2132_ == 0)
{
lean_dec_ref(v___x_2129_);
lean_dec(v___x_2100_);
v_a_2103_ = v___x_2131_;
goto v___jp_2102_;
}
else
{
size_t v___x_2133_; uint8_t v___x_2134_; lean_object* v___x_2135_; 
v___x_2133_ = lean_usize_of_nat(v___x_2130_);
v___x_2134_ = lean_unbox(v_a_2003_);
v___x_2135_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_evictCache_spec__6(v___x_2100_, v___x_2134_, v___x_2129_, v___x_2128_, v___x_2133_, v___x_2131_);
lean_dec_ref(v___x_2129_);
lean_dec(v___x_2100_);
if (lean_obj_tag(v___x_2135_) == 0)
{
lean_object* v_a_2136_; 
v_a_2136_ = lean_ctor_get(v___x_2135_, 0);
lean_inc(v_a_2136_);
lean_dec_ref_known(v___x_2135_, 1);
v_a_2103_ = v_a_2136_;
goto v___jp_2102_;
}
else
{
lean_object* v_a_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2144_; 
lean_dec_ref(v___f_2101_);
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec(v_a_2027_);
lean_dec(v_a_2003_);
lean_dec_ref(v_cache_1969_);
v_a_2137_ = lean_ctor_get(v___x_2135_, 0);
v_isSharedCheck_2144_ = !lean_is_exclusive(v___x_2135_);
if (v_isSharedCheck_2144_ == 0)
{
v___x_2139_ = v___x_2135_;
v_isShared_2140_ = v_isSharedCheck_2144_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_a_2137_);
lean_dec(v___x_2135_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2144_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v___x_2142_; 
if (v_isShared_2140_ == 0)
{
v___x_2142_ = v___x_2139_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v_a_2137_);
v___x_2142_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
return v___x_2142_;
}
}
}
}
}
}
else
{
lean_object* v_a_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2155_; 
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec(v_a_2027_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v_a_2148_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2155_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2155_ == 0)
{
v___x_2150_ = v___x_2095_;
v_isShared_2151_ = v_isSharedCheck_2155_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_a_2148_);
lean_dec(v___x_2095_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2155_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2153_; 
if (v_isShared_2151_ == 0)
{
v___x_2153_ = v___x_2150_;
goto v_reusejp_2152_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v_a_2148_);
v___x_2153_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2152_;
}
v_reusejp_2152_:
{
return v___x_2153_;
}
}
}
v___jp_2065_:
{
lean_object* v___x_2069_; lean_object* v___x_2070_; uint8_t v___x_2071_; 
v___x_2069_ = ((lean_object*)(l_Lake_evictCache___closed__2));
lean_inc_ref(v_cache_1969_);
v___x_2070_ = l_System_FilePath_join(v_cache_1969_, v___x_2069_);
v___x_2071_ = l___private_Lake_Config_MountCache_0__Lake_isRealDir(v___x_2070_);
if (v___y_2067_ == 0)
{
lean_object* v_size_2072_; uint8_t v___x_2073_; 
v_size_2072_ = lean_ctor_get(v___y_2068_, 0);
v___x_2073_ = lean_nat_dec_eq(v_size_2072_, v___x_2063_);
if (v___x_2073_ == 0)
{
if (v___x_2071_ == 0)
{
uint8_t v___x_2074_; 
lean_dec_ref(v___x_2070_);
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec_ref(v_cache_1969_);
v___x_2074_ = lean_unbox(v_a_2003_);
lean_dec(v_a_2003_);
v___y_2029_ = v___y_2068_;
v___y_2030_ = v___y_2066_;
v___y_2031_ = v___y_2067_;
v_records_2032_ = v___x_2063_;
v_stoppedRecords_2033_ = v___x_2074_;
goto v___jp_2028_;
}
else
{
lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; uint8_t v___x_2078_; lean_object* v___x_2079_; 
v___x_2075_ = ((lean_object*)(l_Lake_secureDir_x3f___closed__0));
lean_inc_ref(v_cache_1969_);
v___x_2076_ = l___private_Lake_Config_MountCache_0__Lake_staleRecords(v_cache_1969_, v___y_2068_, v___x_2070_, v___x_2075_);
lean_dec_ref(v___x_2070_);
lean_inc_ref(v___y_2068_);
v___x_2077_ = lean_alloc_closure((void*)(l___private_Lake_Config_MountCache_0__Lake_staleRecord___boxed), 4, 2);
lean_closure_set(v___x_2077_, 0, v_cache_1969_);
lean_closure_set(v___x_2077_, 1, v___y_2068_);
v___x_2078_ = lean_unbox(v_a_2003_);
lean_dec(v_a_2003_);
v___x_2079_ = l_Lake_evictCache___lam__0(v___x_2063_, v_a_2059_, v_a_2062_, v___x_2057_, v___x_2064_, v___x_1988_, v___x_2078_, v___x_2076_, v___x_2077_);
lean_dec_ref(v___x_2076_);
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
if (lean_obj_tag(v___x_2079_) == 0)
{
lean_object* v_a_2080_; lean_object* v_fst_2081_; lean_object* v_snd_2082_; lean_object* v___x_2083_; uint8_t v___x_2084_; 
v_a_2080_ = lean_ctor_get(v___x_2079_, 0);
lean_inc(v_a_2080_);
lean_dec_ref_known(v___x_2079_, 1);
v_fst_2081_ = lean_ctor_get(v_a_2080_, 0);
lean_inc(v_fst_2081_);
v_snd_2082_ = lean_ctor_get(v_a_2080_, 1);
lean_inc(v_snd_2082_);
lean_dec(v_a_2080_);
v___x_2083_ = lean_array_get_size(v_fst_2081_);
lean_dec(v_fst_2081_);
v___x_2084_ = lean_unbox(v_snd_2082_);
lean_dec(v_snd_2082_);
v___y_2029_ = v___y_2068_;
v___y_2030_ = v___y_2066_;
v___y_2031_ = v___y_2067_;
v_records_2032_ = v___x_2083_;
v_stoppedRecords_2033_ = v___x_2084_;
goto v___jp_2028_;
}
else
{
lean_object* v_a_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2092_; 
lean_dec_ref(v___y_2068_);
lean_dec_ref(v___y_2066_);
lean_dec(v_a_2027_);
v_a_2085_ = lean_ctor_get(v___x_2079_, 0);
v_isSharedCheck_2092_ = !lean_is_exclusive(v___x_2079_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2087_ = v___x_2079_;
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_a_2085_);
lean_dec(v___x_2079_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2090_; 
if (v_isShared_2088_ == 0)
{
v___x_2090_ = v___x_2087_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_a_2085_);
v___x_2090_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
return v___x_2090_;
}
}
}
}
}
else
{
uint8_t v___x_2093_; 
lean_dec_ref(v___x_2070_);
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec_ref(v_cache_1969_);
v___x_2093_ = lean_unbox(v_a_2003_);
lean_dec(v_a_2003_);
v___y_2029_ = v___y_2068_;
v___y_2030_ = v___y_2066_;
v___y_2031_ = v___y_2067_;
v_records_2032_ = v___x_2063_;
v_stoppedRecords_2033_ = v___x_2093_;
goto v___jp_2028_;
}
}
else
{
uint8_t v___x_2094_; 
lean_dec_ref(v___x_2070_);
lean_dec(v___x_2064_);
lean_dec(v_a_2062_);
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec_ref(v_cache_1969_);
v___x_2094_ = lean_unbox(v_a_2003_);
lean_dec(v_a_2003_);
v___y_2029_ = v___y_2068_;
v___y_2030_ = v___y_2066_;
v___y_2031_ = v___y_2067_;
v_records_2032_ = v___x_2063_;
v_stoppedRecords_2033_ = v___x_2094_;
goto v___jp_2028_;
}
}
}
else
{
lean_object* v_a_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2163_; 
lean_dec(v_a_2059_);
lean_dec(v___x_2057_);
lean_dec(v_a_2027_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v_a_2156_ = lean_ctor_get(v___x_2061_, 0);
v_isSharedCheck_2163_ = !lean_is_exclusive(v___x_2061_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2158_ = v___x_2061_;
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_a_2156_);
lean_dec(v___x_2061_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v___x_2161_; 
if (v_isShared_2159_ == 0)
{
v___x_2161_ = v___x_2158_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_a_2156_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
}
}
else
{
lean_object* v_a_2164_; lean_object* v___x_2166_; uint8_t v_isShared_2167_; uint8_t v_isSharedCheck_2171_; 
lean_dec(v___x_2057_);
lean_dec(v_a_2027_);
lean_dec_ref(v___x_2012_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v_a_2164_ = lean_ctor_get(v___x_2058_, 0);
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2058_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2166_ = v___x_2058_;
v_isShared_2167_ = v_isSharedCheck_2171_;
goto v_resetjp_2165_;
}
else
{
lean_inc(v_a_2164_);
lean_dec(v___x_2058_);
v___x_2166_ = lean_box(0);
v_isShared_2167_ = v_isSharedCheck_2171_;
goto v_resetjp_2165_;
}
v_resetjp_2165_:
{
lean_object* v___x_2169_; 
if (v_isShared_2167_ == 0)
{
v___x_2169_ = v___x_2166_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_a_2164_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
}
}
}
else
{
lean_object* v_a_2173_; lean_object* v___x_2175_; uint8_t v_isShared_2176_; uint8_t v_isSharedCheck_2180_; 
lean_dec(v_a_2027_);
lean_dec_ref(v___x_2012_);
lean_dec_ref(v___x_2010_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v_a_2173_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2180_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2180_ == 0)
{
v___x_2175_ = v___x_2045_;
v_isShared_2176_ = v_isSharedCheck_2180_;
goto v_resetjp_2174_;
}
else
{
lean_inc(v_a_2173_);
lean_dec(v___x_2045_);
v___x_2175_ = lean_box(0);
v_isShared_2176_ = v_isSharedCheck_2180_;
goto v_resetjp_2174_;
}
v_resetjp_2174_:
{
lean_object* v___x_2178_; 
if (v_isShared_2176_ == 0)
{
v___x_2178_ = v___x_2175_;
goto v_reusejp_2177_;
}
else
{
lean_object* v_reuseFailAlloc_2179_; 
v_reuseFailAlloc_2179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2179_, 0, v_a_2173_);
v___x_2178_ = v_reuseFailAlloc_2179_;
goto v_reusejp_2177_;
}
v_reusejp_2177_:
{
return v___x_2178_;
}
}
}
v___jp_2028_:
{
lean_object* v___x_2034_; 
v___x_2034_ = lean_io_prim_handle_unlock(v_a_2027_);
lean_dec(v_a_2027_);
if (lean_obj_tag(v___x_2034_) == 0)
{
lean_object* v_size_2035_; lean_object* v___x_2036_; 
lean_dec_ref_known(v___x_2034_, 1);
v_size_2035_ = lean_ctor_get(v___y_2029_, 0);
lean_inc(v_size_2035_);
lean_dec_ref(v___y_2029_);
v___x_2036_ = lean_array_get_size(v___y_2030_);
lean_dec_ref(v___y_2030_);
if (v___y_2031_ == 0)
{
v___y_1973_ = v___x_2036_;
v___y_1974_ = v_records_2032_;
v___y_1975_ = v_size_2035_;
v___y_1976_ = v_stoppedRecords_2033_;
goto v___jp_1972_;
}
else
{
v___y_1973_ = v___x_2036_;
v___y_1974_ = v_records_2032_;
v___y_1975_ = v_size_2035_;
v___y_1976_ = v___x_1988_;
goto v___jp_1972_;
}
}
else
{
lean_object* v_a_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2044_; 
lean_dec(v_records_2032_);
lean_dec_ref(v___y_2030_);
lean_dec_ref(v___y_2029_);
v_a_2037_ = lean_ctor_get(v___x_2034_, 0);
v_isSharedCheck_2044_ = !lean_is_exclusive(v___x_2034_);
if (v_isSharedCheck_2044_ == 0)
{
v___x_2039_ = v___x_2034_;
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_a_2037_);
lean_dec(v___x_2034_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2044_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v___x_2042_; 
if (v_isShared_2040_ == 0)
{
v___x_2042_ = v___x_2039_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v_a_2037_);
v___x_2042_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
return v___x_2042_;
}
}
}
}
}
else
{
lean_object* v_a_2181_; lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2188_; 
lean_dec_ref(v___x_2012_);
lean_dec_ref(v___x_2010_);
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v_a_2181_ = lean_ctor_get(v___x_2026_, 0);
v_isSharedCheck_2188_ = !lean_is_exclusive(v___x_2026_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2183_ = v___x_2026_;
v_isShared_2184_ = v_isSharedCheck_2188_;
goto v_resetjp_2182_;
}
else
{
lean_inc(v_a_2181_);
lean_dec(v___x_2026_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2188_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
lean_object* v___x_2186_; 
if (v_isShared_2184_ == 0)
{
v___x_2186_ = v___x_2183_;
goto v_reusejp_2185_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v_a_2181_);
v___x_2186_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2185_;
}
v_reusejp_2185_:
{
return v___x_2186_;
}
}
}
}
}
}
v___jp_2014_:
{
lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2021_; 
v___x_2015_ = ((lean_object*)(l_Lake_holdCacheLock___closed__0));
v___x_2016_ = lean_string_append(v___x_2015_, v_cache_1969_);
lean_dec_ref(v_cache_1969_);
v___x_2017_ = ((lean_object*)(l_Lake_evictCache___closed__1));
v___x_2018_ = lean_string_append(v___x_2016_, v___x_2017_);
v___x_2019_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_2019_, 0, v___x_2018_);
if (v_isShared_2006_ == 0)
{
lean_ctor_set_tag(v___x_2005_, 1);
lean_ctor_set(v___x_2005_, 0, v___x_2019_);
v___x_2021_ = v___x_2005_;
goto v_reusejp_2020_;
}
else
{
lean_object* v_reuseFailAlloc_2022_; 
v_reuseFailAlloc_2022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2022_, 0, v___x_2019_);
v___x_2021_ = v_reuseFailAlloc_2022_;
goto v_reusejp_2020_;
}
v_reusejp_2020_:
{
return v___x_2021_;
}
}
}
else
{
lean_object* v___x_2189_; lean_object* v___x_2191_; 
lean_dec(v_a_2003_);
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v___x_2189_ = ((lean_object*)(l_Lake_evictCache___closed__8));
if (v_isShared_2006_ == 0)
{
lean_ctor_set_tag(v___x_2005_, 1);
lean_ctor_set(v___x_2005_, 0, v___x_2189_);
v___x_2191_ = v___x_2005_;
goto v_reusejp_2190_;
}
else
{
lean_object* v_reuseFailAlloc_2192_; 
v_reuseFailAlloc_2192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2192_, 0, v___x_2189_);
v___x_2191_ = v_reuseFailAlloc_2192_;
goto v_reusejp_2190_;
}
v_reusejp_2190_:
{
return v___x_2191_;
}
}
}
}
else
{
lean_object* v_a_2194_; lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2201_; 
lean_dec_ref(v___x_1996_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v_a_2194_ = lean_ctor_get(v___x_2002_, 0);
v_isSharedCheck_2201_ = !lean_is_exclusive(v___x_2002_);
if (v_isSharedCheck_2201_ == 0)
{
v___x_2196_ = v___x_2002_;
v_isShared_2197_ = v_isSharedCheck_2201_;
goto v_resetjp_2195_;
}
else
{
lean_inc(v_a_2194_);
lean_dec(v___x_2002_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2201_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v___x_2199_; 
if (v_isShared_2197_ == 0)
{
v___x_2199_ = v___x_2196_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v_a_2194_);
v___x_2199_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
return v___x_2199_;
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
lean_object* v___x_2204_; lean_object* v___x_2205_; 
lean_dec(v___x_1980_);
lean_dec(v_minutes_1970_);
lean_dec_ref(v_cache_1969_);
v___x_2204_ = ((lean_object*)(l_Lake_evictCache___closed__10));
v___x_2205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
return v___x_2205_;
}
v___jp_1972_:
{
lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; 
v___x_1977_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1977_, 0, v___y_1973_);
lean_ctor_set(v___x_1977_, 1, v___y_1975_);
lean_ctor_set(v___x_1977_, 2, v___y_1974_);
lean_ctor_set_uint8(v___x_1977_, sizeof(void*)*3, v___y_1976_);
v___x_1978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1978_, 0, v___x_1977_);
v___x_1979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1979_, 0, v___x_1978_);
return v___x_1979_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_evictCache___boxed(lean_object* v_cache_2206_, lean_object* v_minutes_2207_, lean_object* v_a_2208_){
_start:
{
lean_object* v_res_2209_; 
v_res_2209_ = l_Lake_evictCache(v_cache_2206_, v_minutes_2207_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0(lean_object* v_00_u03b2_2210_, lean_object* v_m_2211_, lean_object* v_a_2212_, lean_object* v_b_2213_){
_start:
{
lean_object* v___x_2214_; 
v___x_2214_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0___redArg(v_m_2211_, v_a_2212_, v_b_2213_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2(lean_object* v_files_2215_, lean_object* v_a_2216_, lean_object* v_a_2217_, lean_object* v___x_2218_, lean_object* v_val_2219_, uint8_t v___x_2220_, lean_object* v_stale_x3f_2221_, lean_object* v_inst_2222_, lean_object* v_a_2223_){
_start:
{
lean_object* v___x_2225_; 
v___x_2225_ = l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___redArg(v_files_2215_, v_a_2216_, v_a_2217_, v___x_2218_, v_val_2219_, v___x_2220_, v_stale_x3f_2221_, v_a_2223_);
return v___x_2225_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2___boxed(lean_object* v_files_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_, lean_object* v___x_2229_, lean_object* v_val_2230_, lean_object* v___x_2231_, lean_object* v_stale_x3f_2232_, lean_object* v_inst_2233_, lean_object* v_a_2234_, lean_object* v___y_2235_){
_start:
{
uint8_t v___x_15360__boxed_2236_; lean_object* v_res_2237_; 
v___x_15360__boxed_2236_ = lean_unbox(v___x_2231_);
v_res_2237_ = l___private_Init_While_0__repeatM_erased___at___00Lake_evictCache_spec__2(v_files_2226_, v_a_2227_, v_a_2228_, v___x_2229_, v_val_2230_, v___x_15360__boxed_2236_, v_stale_x3f_2232_, v_inst_2233_, v_a_2234_);
lean_dec(v_val_2230_);
lean_dec(v_a_2228_);
lean_dec(v_a_2227_);
lean_dec_ref(v_files_2226_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0(lean_object* v_00_u03b2_2238_, lean_object* v_data_2239_){
_start:
{
lean_object* v___x_2240_; 
v___x_2240_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0___redArg(v_data_2239_);
return v___x_2240_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2241_, lean_object* v_i_2242_, lean_object* v_source_2243_, lean_object* v_target_2244_){
_start:
{
lean_object* v___x_2245_; 
v___x_2245_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2___redArg(v_i_2242_, v_source_2243_, v_target_2244_);
return v___x_2245_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2_spec__8(lean_object* v_00_u03b2_2246_, lean_object* v_x_2247_, lean_object* v_x_2248_){
_start:
{
lean_object* v___x_2249_; 
v___x_2249_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_evictCache_spec__0_spec__0_spec__2_spec__8___redArg(v_x_2247_, v_x_2248_);
return v___x_2249_;
}
}
static lean_object* _init_l_Lake_startCacheEviction___closed__0(void){
_start:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; 
v___x_2250_ = lean_obj_once(&l_Lake_evictCache___closed__3, &l_Lake_evictCache___closed__3_once, _init_l_Lake_evictCache___closed__3);
v___x_2251_ = lean_int_mul(v___x_2250_, v___x_2250_);
return v___x_2251_;
}
}
static lean_object* _init_l_Lake_startCacheEviction___closed__4(void){
_start:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2256_ = ((lean_object*)(l_Lake_startCacheEviction___closed__3));
v___x_2257_ = l_Lake_detachedScript(v___x_2256_);
return v___x_2257_;
}
}
static lean_object* _init_l_Lake_startCacheEviction___closed__11(void){
_start:
{
lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2264_ = ((lean_object*)(l_Lake_startCacheEviction___closed__2));
v___x_2265_ = lean_unsigned_to_nat(10u);
v___x_2266_ = lean_mk_empty_array_with_capacity(v___x_2265_);
v___x_2267_ = lean_array_push(v___x_2266_, v___x_2264_);
return v___x_2267_;
}
}
static lean_object* _init_l_Lake_startCacheEviction___closed__12(void){
_start:
{
lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2268_ = lean_obj_once(&l_Lake_startCacheEviction___closed__4, &l_Lake_startCacheEviction___closed__4_once, _init_l_Lake_startCacheEviction___closed__4);
v___x_2269_ = lean_obj_once(&l_Lake_startCacheEviction___closed__11, &l_Lake_startCacheEviction___closed__11_once, _init_l_Lake_startCacheEviction___closed__11);
v___x_2270_ = lean_array_push(v___x_2269_, v___x_2268_);
return v___x_2270_;
}
}
static lean_object* _init_l_Lake_startCacheEviction___closed__13(void){
_start:
{
lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v___x_2271_ = ((lean_object*)(l_Lake_startCacheEviction___closed__5));
v___x_2272_ = lean_obj_once(&l_Lake_startCacheEviction___closed__12, &l_Lake_startCacheEviction___closed__12_once, _init_l_Lake_startCacheEviction___closed__12);
v___x_2273_ = lean_array_push(v___x_2272_, v___x_2271_);
return v___x_2273_;
}
}
LEAN_EXPORT lean_object* l_Lake_startCacheEviction(lean_object* v_env_2275_, lean_object* v_cache_2276_){
_start:
{
lean_object* v_cacheEvictMinutes_x3f_2284_; 
v_cacheEvictMinutes_x3f_2284_ = lean_ctor_get(v_env_2275_, 9);
if (lean_obj_tag(v_cacheEvictMinutes_x3f_2284_) == 1)
{
lean_object* v_pushShell_2285_; uint8_t v___x_2286_; 
v_pushShell_2285_ = lean_ctor_get(v_env_2275_, 24);
lean_inc_ref(v_cache_2276_);
v___x_2286_ = l_Lake_Cache_isShared(v_cache_2276_);
if (v___x_2286_ == 0)
{
lean_object* v___x_2287_; 
lean_dec_ref(v_cache_2276_);
v___x_2287_ = lean_box(0);
return v___x_2287_;
}
else
{
lean_object* v___x_2288_; 
v___x_2288_ = l___private_Lake_Config_MountCache_0__Lake_effectiveUid_x3f();
if (lean_obj_tag(v___x_2288_) == 1)
{
lean_object* v_val_2289_; lean_object* v___x_2291_; uint8_t v_isShared_2292_; uint8_t v_isSharedCheck_2360_; 
v_val_2289_ = lean_ctor_get(v___x_2288_, 0);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2288_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2291_ = v___x_2288_;
v_isShared_2292_ = v_isSharedCheck_2360_;
goto v_resetjp_2290_;
}
else
{
lean_inc(v_val_2289_);
lean_dec(v___x_2288_);
v___x_2291_ = lean_box(0);
v_isShared_2292_ = v_isSharedCheck_2360_;
goto v_resetjp_2290_;
}
v_resetjp_2290_:
{
lean_object* v___x_2293_; lean_object* v___x_2295_; 
lean_inc_ref_n(v_cache_2276_, 2);
v___x_2293_ = l_Lake_secureDir_x3f(v_cache_2276_, v_val_2289_);
lean_dec(v_val_2289_);
if (v_isShared_2292_ == 0)
{
lean_ctor_set(v___x_2291_, 0, v_cache_2276_);
v___x_2295_ = v___x_2291_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v_cache_2276_);
v___x_2295_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
uint8_t v___x_2296_; 
v___x_2296_ = l_instBEqOption_beq___at___00__private_Lake_Config_MountCache_0__Lake_sharedCacheDir_x3f_spec__0(v___x_2293_, v___x_2295_);
lean_dec(v___x_2293_);
if (v___x_2296_ == 0)
{
lean_object* v___x_2297_; 
lean_dec_ref(v___x_2295_);
lean_dec_ref(v_cache_2276_);
v___x_2297_ = lean_box(0);
return v___x_2297_;
}
else
{
lean_object* v___x_2298_; 
v___x_2298_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_2298_) == 0)
{
lean_object* v_a_2299_; lean_object* v___x_2300_; uint8_t v___x_2301_; lean_object* v___x_2302_; uint8_t v___x_2303_; 
v_a_2299_ = lean_ctor_get(v___x_2298_, 0);
lean_inc(v_a_2299_);
lean_dec_ref_known(v___x_2298_, 1);
lean_inc_ref(v_cache_2276_);
v___x_2300_ = l_Lake_Cache_evictClaimFile(v_cache_2276_);
v___x_2301_ = l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(v___x_2300_);
v___x_2302_ = l_Lake_Cache_evictLogFile(v_cache_2276_);
v___x_2303_ = l___private_Lake_Config_MountCache_0__Lake_regularOrAbsent(v___x_2302_);
if (v___x_2301_ == 0)
{
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
goto v___jp_2304_;
}
else
{
if (v___x_2303_ == 0)
{
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
goto v___jp_2304_;
}
else
{
uint8_t v___x_2306_; uint8_t v___x_2307_; lean_object* v___x_2308_; 
v___x_2306_ = l_System_FilePath_pathExists(v___x_2300_);
v___x_2307_ = 4;
v___x_2308_ = lean_io_prim_handle_mk(v___x_2300_, v___x_2307_);
if (lean_obj_tag(v___x_2308_) == 0)
{
if (v___x_2306_ == 0)
{
lean_object* v___x_2309_; 
lean_dec_ref_known(v___x_2308_, 1);
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
v___x_2309_ = lean_box(0);
return v___x_2309_;
}
else
{
lean_object* v_a_2310_; lean_object* v___x_2311_; 
v_a_2310_ = lean_ctor_get(v___x_2308_, 0);
lean_inc(v_a_2310_);
lean_dec_ref_known(v___x_2308_, 1);
v___x_2311_ = lean_io_prim_handle_try_lock(v_a_2310_, v___x_2286_);
if (lean_obj_tag(v___x_2311_) == 0)
{
lean_object* v_a_2312_; uint8_t v___x_2313_; 
v_a_2312_ = lean_ctor_get(v___x_2311_, 0);
lean_inc(v_a_2312_);
lean_dec_ref_known(v___x_2311_, 1);
v___x_2313_ = lean_unbox(v_a_2312_);
lean_dec(v_a_2312_);
if (v___x_2313_ == 1)
{
lean_object* v___x_2314_; 
v___x_2314_ = lean_io_metadata(v___x_2300_);
if (lean_obj_tag(v___x_2314_) == 0)
{
lean_object* v_a_2315_; lean_object* v_modified_2316_; lean_object* v_sec_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; uint8_t v___x_2320_; 
v_a_2315_ = lean_ctor_get(v___x_2314_, 0);
lean_inc(v_a_2315_);
lean_dec_ref_known(v___x_2314_, 1);
v_modified_2316_ = lean_ctor_get(v_a_2315_, 1);
lean_inc_ref(v_modified_2316_);
lean_dec(v_a_2315_);
v_sec_2317_ = lean_ctor_get(v_modified_2316_, 0);
lean_inc(v_sec_2317_);
lean_dec_ref(v_modified_2316_);
v___x_2318_ = lean_int_sub(v_a_2299_, v_sec_2317_);
lean_dec(v_sec_2317_);
lean_dec(v_a_2299_);
v___x_2319_ = lean_obj_once(&l_Lake_startCacheEviction___closed__0, &l_Lake_startCacheEviction___closed__0_once, _init_l_Lake_startCacheEviction___closed__0);
v___x_2320_ = lean_int_dec_lt(v___x_2318_, v___x_2319_);
lean_dec(v___x_2318_);
if (v___x_2320_ == 0)
{
lean_object* v___x_2353_; lean_object* v___x_2354_; 
v___x_2353_ = ((lean_object*)(l___private_Lake_Config_MountCache_0__Lake_unescapeMountField___closed__0));
v___x_2354_ = l_IO_FS_writeFile(v___x_2300_, v___x_2353_);
lean_dec_ref(v___x_2300_);
lean_dec_ref(v___x_2354_);
goto v___jp_2351_;
}
else
{
lean_object* v___x_2355_; 
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec_ref(v___x_2295_);
v___x_2355_ = lean_io_prim_handle_unlock(v_a_2310_);
lean_dec(v_a_2310_);
lean_dec_ref(v___x_2355_);
goto v___jp_2280_;
}
v___jp_2321_:
{
lean_object* v___x_2322_; 
v___x_2322_ = lean_io_app_path();
if (lean_obj_tag(v___x_2322_) == 0)
{
lean_object* v_a_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; 
v_a_2323_ = lean_ctor_get(v___x_2322_, 0);
lean_inc(v_a_2323_);
lean_dec_ref_known(v___x_2322_, 1);
v___x_2324_ = ((lean_object*)(l_Lake_startCacheEviction___closed__1));
v___x_2325_ = ((lean_object*)(l_Lake_startCacheEviction___closed__6));
v___x_2326_ = ((lean_object*)(l_Lake_startCacheEviction___closed__7));
v___x_2327_ = ((lean_object*)(l_Lake_startCacheEviction___closed__8));
v___x_2328_ = ((lean_object*)(l_Lake_startCacheEviction___closed__9));
v___x_2329_ = ((lean_object*)(l_Lake_startCacheEviction___closed__10));
v___x_2330_ = lean_obj_once(&l_Lake_startCacheEviction___closed__13, &l_Lake_startCacheEviction___closed__13_once, _init_l_Lake_startCacheEviction___closed__13);
v___x_2331_ = lean_array_push(v___x_2330_, v___x_2302_);
v___x_2332_ = lean_array_push(v___x_2331_, v___x_2325_);
v___x_2333_ = lean_array_push(v___x_2332_, v___x_2326_);
v___x_2334_ = lean_array_push(v___x_2333_, v___x_2327_);
v___x_2335_ = lean_array_push(v___x_2334_, v_a_2323_);
v___x_2336_ = lean_array_push(v___x_2335_, v___x_2328_);
v___x_2337_ = lean_array_push(v___x_2336_, v___x_2329_);
v___x_2338_ = lean_box(0);
v___x_2339_ = ((lean_object*)(l_Lake_startCacheEviction___closed__14));
v___x_2340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2340_, 0, v___x_2339_);
lean_ctor_set(v___x_2340_, 1, v___x_2295_);
v___x_2341_ = lean_unsigned_to_nat(1u);
v___x_2342_ = lean_mk_empty_array_with_capacity(v___x_2341_);
v___x_2343_ = lean_array_push(v___x_2342_, v___x_2340_);
lean_inc_ref(v_pushShell_2285_);
v___x_2344_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2344_, 0, v___x_2324_);
lean_ctor_set(v___x_2344_, 1, v_pushShell_2285_);
lean_ctor_set(v___x_2344_, 2, v___x_2337_);
lean_ctor_set(v___x_2344_, 3, v___x_2338_);
lean_ctor_set(v___x_2344_, 4, v___x_2343_);
lean_ctor_set_uint8(v___x_2344_, sizeof(void*)*5, v___x_2286_);
lean_ctor_set_uint8(v___x_2344_, sizeof(void*)*5 + 1, v___x_2286_);
v___x_2345_ = l_Lake_spawnProc(v___x_2344_, v___x_2320_);
if (lean_obj_tag(v___x_2345_) == 0)
{
lean_object* v_a_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; 
v_a_2346_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_a_2346_);
lean_dec_ref_known(v___x_2345_, 1);
v___x_2347_ = lean_box(0);
v___x_2348_ = lean_io_process_child_wait(v___x_2324_, v_a_2346_);
lean_dec(v_a_2346_);
lean_dec_ref(v___x_2348_);
return v___x_2347_;
}
else
{
lean_object* v___x_2349_; 
lean_dec_ref_known(v___x_2345_, 1);
v___x_2349_ = lean_box(0);
return v___x_2349_;
}
}
else
{
lean_object* v___x_2350_; 
lean_dec_ref_known(v___x_2322_, 1);
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2295_);
v___x_2350_ = lean_box(0);
return v___x_2350_;
}
}
v___jp_2351_:
{
lean_object* v___x_2352_; 
v___x_2352_ = lean_io_prim_handle_unlock(v_a_2310_);
lean_dec(v_a_2310_);
lean_dec_ref(v___x_2352_);
goto v___jp_2321_;
}
}
else
{
lean_object* v___x_2356_; 
lean_dec_ref_known(v___x_2314_, 1);
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
v___x_2356_ = lean_io_prim_handle_unlock(v_a_2310_);
lean_dec(v_a_2310_);
lean_dec_ref(v___x_2356_);
goto v___jp_2282_;
}
}
else
{
lean_dec(v_a_2310_);
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
goto v___jp_2278_;
}
}
else
{
lean_dec_ref_known(v___x_2311_, 1);
lean_dec(v_a_2310_);
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
goto v___jp_2278_;
}
}
}
else
{
lean_object* v___x_2357_; 
lean_dec_ref_known(v___x_2308_, 1);
lean_dec_ref(v___x_2302_);
lean_dec_ref(v___x_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v___x_2295_);
v___x_2357_ = lean_box(0);
return v___x_2357_;
}
}
}
v___jp_2304_:
{
lean_object* v___x_2305_; 
v___x_2305_ = lean_box(0);
return v___x_2305_;
}
}
else
{
lean_object* v___x_2358_; 
lean_dec_ref_known(v___x_2298_, 1);
lean_dec_ref(v___x_2295_);
lean_dec_ref(v_cache_2276_);
v___x_2358_ = lean_box(0);
return v___x_2358_;
}
}
}
}
}
else
{
lean_object* v___x_2361_; 
lean_dec(v___x_2288_);
lean_dec_ref(v_cache_2276_);
v___x_2361_ = lean_box(0);
return v___x_2361_;
}
}
}
else
{
lean_object* v___x_2362_; 
lean_dec_ref(v_cache_2276_);
v___x_2362_ = lean_box(0);
return v___x_2362_;
}
v___jp_2278_:
{
lean_object* v___x_2279_; 
v___x_2279_ = lean_box(0);
return v___x_2279_;
}
v___jp_2280_:
{
lean_object* v___x_2281_; 
v___x_2281_ = lean_box(0);
return v___x_2281_;
}
v___jp_2282_:
{
lean_object* v___x_2283_; 
v___x_2283_ = lean_box(0);
return v___x_2283_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_startCacheEviction___boxed(lean_object* v_env_2363_, lean_object* v_cache_2364_, lean_object* v_a_2365_){
_start:
{
lean_object* v_res_2366_; 
v_res_2366_ = l_Lake_startCacheEviction(v_env_2363_, v_cache_2364_);
lean_dec_ref(v_env_2363_);
return v_res_2366_;
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_MountCache(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_MountCache(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_Env(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_MountCache(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_MountCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_MountCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_MountCache(builtin);
}
#ifdef __cplusplus
}
#endif
