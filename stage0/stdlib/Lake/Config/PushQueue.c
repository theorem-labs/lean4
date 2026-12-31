// Lean compiler output
// Module: Lake.Config.PushQueue
// Imports: public import Lake.Config.Cache public import Lake.Config.RemoteCache import Lake.Util.JsonObject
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_Lake_usageKeepJson(lean_object*);
lean_object* l_Lake_JsonObject_insertJson(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* l_Lake_Hash_fromJson_x3f(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lake_usageKeepOfJson_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lake_RemotePushEntry_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1(lean_object*);
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "usageKeep"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__0 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__0_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "service"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__1 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__1_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "remoteScope"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__2 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__2_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inputHash"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__3 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__3_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__4 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__4_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "srcHash"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__5 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__5_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__6 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__6_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "log"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__7 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__7_value;
static const lean_string_object l_Lake_RemotePushEntry_toJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "claimGeneration"};
static const lean_object* l_Lake_RemotePushEntry_toJson___closed__8 = (const lean_object*)&l_Lake_RemotePushEntry_toJson___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_RemotePushEntry_toJson(lean_object*);
static const lean_closure_object l_Lake_RemotePushEntry_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemotePushEntry_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemotePushEntry_instToJson___closed__0 = (const lean_object*)&l_Lake_RemotePushEntry_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemotePushEntry_instToJson = (const lean_object*)&l_Lake_RemotePushEntry_instToJson___closed__0_value;
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1(lean_object*);
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "property not found: service"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__0_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__0_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__1_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "service: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__2_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "property not found: remoteScope"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__3_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__3_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__4_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "remoteScope: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__5_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "property not found: inputHash"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__6_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__6_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__7 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__7_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "inputHash: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__8 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__8_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: target"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__9 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__9_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__9_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__10 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__10_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "target: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__11 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__11_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "property not found: srcHash"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__12 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__12_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__12_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__13 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__13_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "srcHash: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__14 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__14_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "property not found: data"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__15 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__15_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__15_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__16 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__16_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "property not found: log"};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__17 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__17_value;
static const lean_ctor_object l_Lake_RemotePushEntry_fromJson_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__17_value)}};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__18 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__18_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "log: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__19 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__19_value;
static const lean_string_object l_Lake_RemotePushEntry_fromJson_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "claimGeneration: "};
static const lean_object* l_Lake_RemotePushEntry_fromJson_x3f___closed__20 = (const lean_object*)&l_Lake_RemotePushEntry_fromJson_x3f___closed__20_value;
LEAN_EXPORT lean_object* l_Lake_RemotePushEntry_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_RemotePushEntry_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemotePushEntry_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemotePushEntry_instFromJson___closed__0 = (const lean_object*)&l_Lake_RemotePushEntry_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemotePushEntry_instFromJson = (const lean_object*)&l_Lake_RemotePushEntry_instFromJson___closed__0_value;
static const lean_string_object l_Lake_Cache_pushQueueFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "push.jsonl"};
static const lean_object* l_Lake_Cache_pushQueueFile___closed__0 = (const lean_object*)&l_Lake_Cache_pushQueueFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushQueueFile(lean_object*);
static const lean_string_object l_Lake_Cache_pushQueueLockFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "push.jsonl.lock"};
static const lean_object* l_Lake_Cache_pushQueueLockFile___closed__0 = (const lean_object*)&l_Lake_Cache_pushQueueLockFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushQueueLockFile(lean_object*);
static const lean_string_object l_Lake_Cache_pushLockFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "push.lock"};
static const lean_object* l_Lake_Cache_pushLockFile___closed__0 = (const lean_object*)&l_Lake_Cache_pushLockFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushLockFile(lean_object*);
static const lean_string_object l_Lake_Cache_pushDroppedFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "push-dropped.jsonl"};
static const lean_object* l_Lake_Cache_pushDroppedFile___closed__0 = (const lean_object*)&l_Lake_Cache_pushDroppedFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushDroppedFile(lean_object*);
static const lean_string_object l_Lake_Cache_pushLogFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "push.log"};
static const lean_object* l_Lake_Cache_pushLogFile___closed__0 = (const lean_object*)&l_Lake_Cache_pushLogFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushLogFile(lean_object*);
static const lean_string_object l_Lake_Cache_pushFollowDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "push-follow"};
static const lean_object* l_Lake_Cache_pushFollowDir___closed__0 = (const lean_object*)&l_Lake_Cache_pushFollowDir___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushFollowDir(lean_object*);
static const lean_string_object l_Lake_Cache_pushStatusFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "remote-status-push.json"};
static const lean_object* l_Lake_Cache_pushStatusFile___closed__0 = (const lean_object*)&l_Lake_Cache_pushStatusFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushStatusFile(lean_object*);
static const lean_string_object l_Lake_Cache_readStatusFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "remote-status-read.json"};
static const lean_object* l_Lake_Cache_readStatusFile___closed__0 = (const lean_object*)&l_Lake_Cache_readStatusFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_readStatusFile(lean_object*);
static const lean_string_object l_Lake_Cache_pushStagingDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "push-staging"};
static const lean_object* l_Lake_Cache_pushStagingDir___closed__0 = (const lean_object*)&l_Lake_Cache_pushStagingDir___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_pushStagingDir(lean_object*);
static const lean_string_object l_Lake_Cache_appendPushQueue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lake_Cache_appendPushQueue___closed__0 = (const lean_object*)&l_Lake_Cache_appendPushQueue___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Cache_appendPushQueue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Cache_appendPushQueue___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lake_RemotePushEntry_toJson_spec__0(lean_object* v_x_1_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
else
{
lean_object* v_val_3_; lean_object* v___x_5_; uint8_t v_isShared_6_; uint8_t v_isSharedCheck_12_; 
v_val_3_ = lean_ctor_get(v_x_1_, 0);
v_isSharedCheck_12_ = !lean_is_exclusive(v_x_1_);
if (v_isSharedCheck_12_ == 0)
{
v___x_5_ = v_x_1_;
v_isShared_6_ = v_isSharedCheck_12_;
goto v_resetjp_4_;
}
else
{
lean_inc(v_val_3_);
lean_dec(v_x_1_);
v___x_5_ = lean_box(0);
v_isShared_6_ = v_isSharedCheck_12_;
goto v_resetjp_4_;
}
v_resetjp_4_:
{
uint64_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_10_; 
v___x_7_ = lean_unbox_uint64(v_val_3_);
lean_dec(v_val_3_);
v___x_8_ = l_Lake_lowerHexUInt64(v___x_7_);
if (v_isShared_6_ == 0)
{
lean_ctor_set_tag(v___x_5_, 3);
lean_ctor_set(v___x_5_, 0, v___x_8_);
v___x_10_ = v___x_5_;
goto v_reusejp_9_;
}
else
{
lean_object* v_reuseFailAlloc_11_; 
v_reuseFailAlloc_11_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_11_, 0, v___x_8_);
v___x_10_ = v_reuseFailAlloc_11_;
goto v_reusejp_9_;
}
v_reusejp_9_:
{
return v___x_10_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1_spec__1(size_t v_sz_13_, size_t v_i_14_, lean_object* v_bs_15_){
_start:
{
uint8_t v___x_16_; 
v___x_16_ = lean_usize_dec_lt(v_i_14_, v_sz_13_);
if (v___x_16_ == 0)
{
return v_bs_15_;
}
else
{
lean_object* v_v_17_; lean_object* v___x_18_; lean_object* v_bs_x27_19_; lean_object* v___x_20_; size_t v___x_21_; size_t v___x_22_; lean_object* v___x_23_; 
v_v_17_ = lean_array_uget(v_bs_15_, v_i_14_);
v___x_18_ = lean_unsigned_to_nat(0u);
v_bs_x27_19_ = lean_array_uset(v_bs_15_, v_i_14_, v___x_18_);
v___x_20_ = l_Lake_instToJsonLogEntry_toJson(v_v_17_);
lean_dec(v_v_17_);
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_i_14_, v___x_21_);
v___x_23_ = lean_array_uset(v_bs_x27_19_, v_i_14_, v___x_20_);
v_i_14_ = v___x_22_;
v_bs_15_ = v___x_23_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1_spec__1___boxed(lean_object* v_sz_25_, lean_object* v_i_26_, lean_object* v_bs_27_){
_start:
{
size_t v_sz_boxed_28_; size_t v_i_boxed_29_; lean_object* v_res_30_; 
v_sz_boxed_28_ = lean_unbox_usize(v_sz_25_);
lean_dec(v_sz_25_);
v_i_boxed_29_ = lean_unbox_usize(v_i_26_);
lean_dec(v_i_26_);
v_res_30_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1_spec__1(v_sz_boxed_28_, v_i_boxed_29_, v_bs_27_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1(lean_object* v_a_31_){
_start:
{
size_t v_sz_32_; size_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_sz_32_ = lean_array_size(v_a_31_);
v___x_33_ = ((size_t)0ULL);
v___x_34_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1_spec__1(v_sz_32_, v___x_33_, v_a_31_);
v___x_35_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemotePushEntry_toJson(lean_object* v_entry_45_){
_start:
{
lean_object* v_toRemoteOutputs_46_; lean_object* v_service_47_; lean_object* v_remoteScope_48_; lean_object* v_claimGeneration_x3f_49_; uint64_t v_inputHash_50_; lean_object* v_target_51_; lean_object* v_srcHash_x3f_52_; lean_object* v_data_53_; lean_object* v_log_54_; lean_object* v_usageKeep_x3f_55_; lean_object* v___y_57_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v_toRemoteOutputs_46_ = lean_ctor_get(v_entry_45_, 0);
lean_inc_ref(v_toRemoteOutputs_46_);
v_service_47_ = lean_ctor_get(v_entry_45_, 1);
lean_inc_ref(v_service_47_);
v_remoteScope_48_ = lean_ctor_get(v_entry_45_, 2);
lean_inc_ref(v_remoteScope_48_);
v_claimGeneration_x3f_49_ = lean_ctor_get(v_entry_45_, 3);
lean_inc(v_claimGeneration_x3f_49_);
lean_dec_ref(v_entry_45_);
v_inputHash_50_ = lean_ctor_get_uint64(v_toRemoteOutputs_46_, sizeof(void*)*5);
v_target_51_ = lean_ctor_get(v_toRemoteOutputs_46_, 0);
lean_inc_ref(v_target_51_);
v_srcHash_x3f_52_ = lean_ctor_get(v_toRemoteOutputs_46_, 1);
lean_inc(v_srcHash_x3f_52_);
v_data_53_ = lean_ctor_get(v_toRemoteOutputs_46_, 2);
lean_inc(v_data_53_);
v_log_54_ = lean_ctor_get(v_toRemoteOutputs_46_, 3);
lean_inc_ref(v_log_54_);
v_usageKeep_x3f_55_ = lean_ctor_get(v_toRemoteOutputs_46_, 4);
lean_inc(v_usageKeep_x3f_55_);
lean_dec_ref(v_toRemoteOutputs_46_);
v___x_70_ = lean_box(1);
v___x_71_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__1));
v___x_72_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_72_, 0, v_service_47_);
v___x_73_ = l_Lake_JsonObject_insertJson(v___x_70_, v___x_71_, v___x_72_);
v___x_74_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__2));
v___x_75_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_75_, 0, v_remoteScope_48_);
v___x_76_ = l_Lake_JsonObject_insertJson(v___x_73_, v___x_74_, v___x_75_);
v___x_77_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__3));
v___x_78_ = l_Lake_lowerHexUInt64(v_inputHash_50_);
v___x_79_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
v___x_80_ = l_Lake_JsonObject_insertJson(v___x_76_, v___x_77_, v___x_79_);
v___x_81_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__4));
v___x_82_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_82_, 0, v_target_51_);
v___x_83_ = l_Lake_JsonObject_insertJson(v___x_80_, v___x_81_, v___x_82_);
v___x_84_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__5));
v___x_85_ = l_Lean_Option_toJson___at___00Lake_RemotePushEntry_toJson_spec__0(v_srcHash_x3f_52_);
v___x_86_ = l_Lake_JsonObject_insertJson(v___x_83_, v___x_84_, v___x_85_);
v___x_87_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__6));
v___x_88_ = l_Lake_JsonObject_insertJson(v___x_86_, v___x_87_, v_data_53_);
v___x_89_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__7));
v___x_90_ = l_Lean_Array_toJson___at___00Lake_RemotePushEntry_toJson_spec__1(v_log_54_);
v___x_91_ = l_Lake_JsonObject_insertJson(v___x_88_, v___x_89_, v___x_90_);
if (lean_obj_tag(v_claimGeneration_x3f_49_) == 1)
{
lean_object* v_val_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_101_; 
v_val_92_ = lean_ctor_get(v_claimGeneration_x3f_49_, 0);
v_isSharedCheck_101_ = !lean_is_exclusive(v_claimGeneration_x3f_49_);
if (v_isSharedCheck_101_ == 0)
{
v___x_94_ = v_claimGeneration_x3f_49_;
v_isShared_95_ = v_isSharedCheck_101_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_val_92_);
lean_dec(v_claimGeneration_x3f_49_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_101_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_96_; lean_object* v___x_98_; 
v___x_96_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__8));
if (v_isShared_95_ == 0)
{
lean_ctor_set_tag(v___x_94_, 3);
v___x_98_ = v___x_94_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v_val_92_);
v___x_98_ = v_reuseFailAlloc_100_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lake_JsonObject_insertJson(v___x_91_, v___x_96_, v___x_98_);
v___y_57_ = v___x_99_;
goto v___jp_56_;
}
}
}
else
{
lean_dec(v_claimGeneration_x3f_49_);
v___y_57_ = v___x_91_;
goto v___jp_56_;
}
v___jp_56_:
{
if (lean_obj_tag(v_usageKeep_x3f_55_) == 0)
{
lean_object* v___x_58_; 
v___x_58_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_58_, 0, v___y_57_);
return v___x_58_;
}
else
{
lean_object* v_val_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_69_; 
v_val_59_ = lean_ctor_get(v_usageKeep_x3f_55_, 0);
v_isSharedCheck_69_ = !lean_is_exclusive(v_usageKeep_x3f_55_);
if (v_isSharedCheck_69_ == 0)
{
v___x_61_ = v_usageKeep_x3f_55_;
v_isShared_62_ = v_isSharedCheck_69_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_val_59_);
lean_dec(v_usageKeep_x3f_55_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_69_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_63_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__0));
v___x_64_ = l_Lake_usageKeepJson(v_val_59_);
v___x_65_ = l_Lake_JsonObject_insertJson(v___y_57_, v___x_63_, v___x_64_);
if (v_isShared_62_ == 0)
{
lean_ctor_set_tag(v___x_61_, 5);
lean_ctor_set(v___x_61_, 0, v___x_65_);
v___x_67_ = v___x_61_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0(lean_object* v_x_106_){
_start:
{
if (lean_obj_tag(v_x_106_) == 0)
{
lean_object* v___x_107_; 
v___x_107_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0___closed__0));
return v___x_107_;
}
else
{
lean_object* v___x_108_; 
v___x_108_ = l_Lake_Hash_fromJson_x3f(v_x_106_);
if (lean_obj_tag(v___x_108_) == 0)
{
lean_object* v_a_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_116_; 
v_a_109_ = lean_ctor_get(v___x_108_, 0);
v_isSharedCheck_116_ = !lean_is_exclusive(v___x_108_);
if (v_isSharedCheck_116_ == 0)
{
v___x_111_ = v___x_108_;
v_isShared_112_ = v_isSharedCheck_116_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_a_109_);
lean_dec(v___x_108_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_116_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_114_; 
if (v_isShared_112_ == 0)
{
v___x_114_ = v___x_111_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_a_109_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
return v___x_114_;
}
}
}
else
{
lean_object* v_a_117_; lean_object* v___x_119_; uint8_t v_isShared_120_; uint8_t v_isSharedCheck_125_; 
v_a_117_ = lean_ctor_get(v___x_108_, 0);
v_isSharedCheck_125_ = !lean_is_exclusive(v___x_108_);
if (v_isSharedCheck_125_ == 0)
{
v___x_119_ = v___x_108_;
v_isShared_120_ = v_isSharedCheck_125_;
goto v_resetjp_118_;
}
else
{
lean_inc(v_a_117_);
lean_dec(v___x_108_);
v___x_119_ = lean_box(0);
v_isShared_120_ = v_isSharedCheck_125_;
goto v_resetjp_118_;
}
v_resetjp_118_:
{
lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_121_, 0, v_a_117_);
if (v_isShared_120_ == 0)
{
lean_ctor_set(v___x_119_, 0, v___x_121_);
v___x_123_ = v___x_119_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v___x_121_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2(lean_object* v_x_128_){
_start:
{
if (lean_obj_tag(v_x_128_) == 0)
{
lean_object* v___x_129_; 
v___x_129_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2___closed__0));
return v___x_129_;
}
else
{
lean_object* v___x_130_; 
v___x_130_ = l_Lean_Json_getStr_x3f(v_x_128_);
if (lean_obj_tag(v___x_130_) == 0)
{
lean_object* v_a_131_; lean_object* v___x_133_; uint8_t v_isShared_134_; uint8_t v_isSharedCheck_138_; 
v_a_131_ = lean_ctor_get(v___x_130_, 0);
v_isSharedCheck_138_ = !lean_is_exclusive(v___x_130_);
if (v_isSharedCheck_138_ == 0)
{
v___x_133_ = v___x_130_;
v_isShared_134_ = v_isSharedCheck_138_;
goto v_resetjp_132_;
}
else
{
lean_inc(v_a_131_);
lean_dec(v___x_130_);
v___x_133_ = lean_box(0);
v_isShared_134_ = v_isSharedCheck_138_;
goto v_resetjp_132_;
}
v_resetjp_132_:
{
lean_object* v___x_136_; 
if (v_isShared_134_ == 0)
{
v___x_136_ = v___x_133_;
goto v_reusejp_135_;
}
else
{
lean_object* v_reuseFailAlloc_137_; 
v_reuseFailAlloc_137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_137_, 0, v_a_131_);
v___x_136_ = v_reuseFailAlloc_137_;
goto v_reusejp_135_;
}
v_reusejp_135_:
{
return v___x_136_;
}
}
}
else
{
lean_object* v_a_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_147_; 
v_a_139_ = lean_ctor_get(v___x_130_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_130_);
if (v_isSharedCheck_147_ == 0)
{
v___x_141_ = v___x_130_;
v_isShared_142_ = v_isSharedCheck_147_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_a_139_);
lean_dec(v___x_130_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_147_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_145_; 
v___x_143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_143_, 0, v_a_139_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 0, v___x_143_);
v___x_145_ = v___x_141_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v___x_143_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1_spec__1(size_t v_sz_148_, size_t v_i_149_, lean_object* v_bs_150_){
_start:
{
uint8_t v___x_151_; 
v___x_151_ = lean_usize_dec_lt(v_i_149_, v_sz_148_);
if (v___x_151_ == 0)
{
lean_object* v___x_152_; 
v___x_152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_152_, 0, v_bs_150_);
return v___x_152_;
}
else
{
lean_object* v_v_153_; lean_object* v___x_154_; 
v_v_153_ = lean_array_uget_borrowed(v_bs_150_, v_i_149_);
lean_inc(v_v_153_);
v___x_154_ = l_Lake_instFromJsonLogEntry_fromJson(v_v_153_);
if (lean_obj_tag(v___x_154_) == 0)
{
lean_object* v_a_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_162_; 
lean_dec_ref(v_bs_150_);
v_a_155_ = lean_ctor_get(v___x_154_, 0);
v_isSharedCheck_162_ = !lean_is_exclusive(v___x_154_);
if (v_isSharedCheck_162_ == 0)
{
v___x_157_ = v___x_154_;
v_isShared_158_ = v_isSharedCheck_162_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_a_155_);
lean_dec(v___x_154_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_162_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v___x_160_; 
if (v_isShared_158_ == 0)
{
v___x_160_ = v___x_157_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v_a_155_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
return v___x_160_;
}
}
}
else
{
lean_object* v_a_163_; lean_object* v___x_164_; lean_object* v_bs_x27_165_; size_t v___x_166_; size_t v___x_167_; lean_object* v___x_168_; 
v_a_163_ = lean_ctor_get(v___x_154_, 0);
lean_inc(v_a_163_);
lean_dec_ref_known(v___x_154_, 1);
v___x_164_ = lean_unsigned_to_nat(0u);
v_bs_x27_165_ = lean_array_uset(v_bs_150_, v_i_149_, v___x_164_);
v___x_166_ = ((size_t)1ULL);
v___x_167_ = lean_usize_add(v_i_149_, v___x_166_);
v___x_168_ = lean_array_uset(v_bs_x27_165_, v_i_149_, v_a_163_);
v_i_149_ = v___x_167_;
v_bs_150_ = v___x_168_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1_spec__1___boxed(lean_object* v_sz_170_, lean_object* v_i_171_, lean_object* v_bs_172_){
_start:
{
size_t v_sz_boxed_173_; size_t v_i_boxed_174_; lean_object* v_res_175_; 
v_sz_boxed_173_ = lean_unbox_usize(v_sz_170_);
lean_dec(v_sz_170_);
v_i_boxed_174_ = lean_unbox_usize(v_i_171_);
lean_dec(v_i_171_);
v_res_175_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1_spec__1(v_sz_boxed_173_, v_i_boxed_174_, v_bs_172_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1(lean_object* v_x_178_){
_start:
{
if (lean_obj_tag(v_x_178_) == 4)
{
lean_object* v_elems_179_; size_t v_sz_180_; size_t v___x_181_; lean_object* v___x_182_; 
v_elems_179_ = lean_ctor_get(v_x_178_, 0);
lean_inc_ref(v_elems_179_);
lean_dec_ref_known(v_x_178_, 1);
v_sz_180_ = lean_array_size(v_elems_179_);
v___x_181_ = ((size_t)0ULL);
v___x_182_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1_spec__1(v_sz_180_, v___x_181_, v_elems_179_);
return v___x_182_;
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_183_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__0));
v___x_184_ = lean_unsigned_to_nat(80u);
v___x_185_ = l_Lean_Json_pretty(v_x_178_, v___x_184_);
v___x_186_ = lean_string_append(v___x_183_, v___x_185_);
lean_dec_ref(v___x_185_);
v___x_187_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1___closed__1));
v___x_188_ = lean_string_append(v___x_186_, v___x_187_);
v___x_189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_189_, 0, v___x_188_);
return v___x_189_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemotePushEntry_fromJson_x3f(lean_object* v_json_218_){
_start:
{
lean_object* v___x_219_; 
lean_inc(v_json_218_);
v___x_219_ = l_Lean_Json_getObj_x3f(v_json_218_);
if (lean_obj_tag(v___x_219_) == 0)
{
lean_object* v_a_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_227_; 
lean_dec(v_json_218_);
v_a_220_ = lean_ctor_get(v___x_219_, 0);
v_isSharedCheck_227_ = !lean_is_exclusive(v___x_219_);
if (v_isSharedCheck_227_ == 0)
{
v___x_222_ = v___x_219_;
v_isShared_223_ = v_isSharedCheck_227_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_a_220_);
lean_dec(v___x_219_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_227_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
lean_object* v___x_225_; 
if (v_isShared_223_ == 0)
{
v___x_225_ = v___x_222_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v_a_220_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
return v___x_225_;
}
}
}
else
{
lean_object* v_a_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v_a_228_ = lean_ctor_get(v___x_219_, 0);
lean_inc(v_a_228_);
lean_dec_ref_known(v___x_219_, 1);
v___x_229_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__1));
v___x_230_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v___x_231_; 
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_231_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__1));
return v___x_231_;
}
else
{
lean_object* v_val_232_; lean_object* v___x_233_; 
v_val_232_ = lean_ctor_get(v___x_230_, 0);
lean_inc(v_val_232_);
lean_dec_ref_known(v___x_230_, 1);
v___x_233_ = l_Lean_Json_getStr_x3f(v_val_232_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_object* v_a_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_243_; 
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v_a_234_ = lean_ctor_get(v___x_233_, 0);
v_isSharedCheck_243_ = !lean_is_exclusive(v___x_233_);
if (v_isSharedCheck_243_ == 0)
{
v___x_236_ = v___x_233_;
v_isShared_237_ = v_isSharedCheck_243_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_a_234_);
lean_dec(v___x_233_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_243_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_241_; 
v___x_238_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__2));
v___x_239_ = lean_string_append(v___x_238_, v_a_234_);
lean_dec(v_a_234_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 0, v___x_239_);
v___x_241_ = v___x_236_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_239_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
}
else
{
lean_object* v_a_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v_a_244_ = lean_ctor_get(v___x_233_, 0);
lean_inc(v_a_244_);
lean_dec_ref_known(v___x_233_, 1);
v___x_245_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__2));
v___x_246_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_245_);
if (lean_obj_tag(v___x_246_) == 0)
{
lean_object* v___x_247_; 
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_247_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__4));
return v___x_247_;
}
else
{
lean_object* v_val_248_; lean_object* v___x_249_; 
v_val_248_ = lean_ctor_get(v___x_246_, 0);
lean_inc(v_val_248_);
lean_dec_ref_known(v___x_246_, 1);
v___x_249_ = l_Lean_Json_getStr_x3f(v_val_248_);
if (lean_obj_tag(v___x_249_) == 0)
{
lean_object* v_a_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_259_; 
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v_a_250_ = lean_ctor_get(v___x_249_, 0);
v_isSharedCheck_259_ = !lean_is_exclusive(v___x_249_);
if (v_isSharedCheck_259_ == 0)
{
v___x_252_ = v___x_249_;
v_isShared_253_ = v_isSharedCheck_259_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_a_250_);
lean_dec(v___x_249_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_259_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_257_; 
v___x_254_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__5));
v___x_255_ = lean_string_append(v___x_254_, v_a_250_);
lean_dec(v_a_250_);
if (v_isShared_253_ == 0)
{
lean_ctor_set(v___x_252_, 0, v___x_255_);
v___x_257_ = v___x_252_;
goto v_reusejp_256_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v___x_255_);
v___x_257_ = v_reuseFailAlloc_258_;
goto v_reusejp_256_;
}
v_reusejp_256_:
{
return v___x_257_;
}
}
}
else
{
lean_object* v_a_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v_a_260_ = lean_ctor_get(v___x_249_, 0);
lean_inc(v_a_260_);
lean_dec_ref_known(v___x_249_, 1);
v___x_261_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__3));
v___x_262_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_261_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v___x_263_; 
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_263_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__7));
return v___x_263_;
}
else
{
lean_object* v_val_264_; lean_object* v___x_265_; 
v_val_264_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_val_264_);
lean_dec_ref_known(v___x_262_, 1);
v___x_265_ = l_Lake_Hash_fromJson_x3f(v_val_264_);
if (lean_obj_tag(v___x_265_) == 0)
{
lean_object* v_a_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_275_; 
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v_a_266_ = lean_ctor_get(v___x_265_, 0);
v_isSharedCheck_275_ = !lean_is_exclusive(v___x_265_);
if (v_isSharedCheck_275_ == 0)
{
v___x_268_ = v___x_265_;
v_isShared_269_ = v_isSharedCheck_275_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_a_266_);
lean_dec(v___x_265_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_275_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_273_; 
v___x_270_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__8));
v___x_271_ = lean_string_append(v___x_270_, v_a_266_);
lean_dec(v_a_266_);
if (v_isShared_269_ == 0)
{
lean_ctor_set(v___x_268_, 0, v___x_271_);
v___x_273_ = v___x_268_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v___x_271_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
}
}
}
else
{
lean_object* v_a_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v_a_276_ = lean_ctor_get(v___x_265_, 0);
lean_inc(v_a_276_);
lean_dec_ref_known(v___x_265_, 1);
v___x_277_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__4));
v___x_278_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_277_);
if (lean_obj_tag(v___x_278_) == 0)
{
lean_object* v___x_279_; 
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_279_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__10));
return v___x_279_;
}
else
{
lean_object* v_val_280_; lean_object* v___x_281_; 
v_val_280_ = lean_ctor_get(v___x_278_, 0);
lean_inc(v_val_280_);
lean_dec_ref_known(v___x_278_, 1);
v___x_281_ = l_Lean_Json_getStr_x3f(v_val_280_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v_a_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_291_; 
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v_a_282_ = lean_ctor_get(v___x_281_, 0);
v_isSharedCheck_291_ = !lean_is_exclusive(v___x_281_);
if (v_isSharedCheck_291_ == 0)
{
v___x_284_ = v___x_281_;
v_isShared_285_ = v_isSharedCheck_291_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_a_282_);
lean_dec(v___x_281_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_291_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_289_; 
v___x_286_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__11));
v___x_287_ = lean_string_append(v___x_286_, v_a_282_);
lean_dec(v_a_282_);
if (v_isShared_285_ == 0)
{
lean_ctor_set(v___x_284_, 0, v___x_287_);
v___x_289_ = v___x_284_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_287_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
else
{
lean_object* v_a_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v_a_292_ = lean_ctor_get(v___x_281_, 0);
lean_inc(v_a_292_);
lean_dec_ref_known(v___x_281_, 1);
v___x_293_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__5));
v___x_294_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_293_);
if (lean_obj_tag(v___x_294_) == 0)
{
lean_object* v___x_295_; 
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_295_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__13));
return v___x_295_;
}
else
{
lean_object* v_val_296_; lean_object* v___x_297_; 
v_val_296_ = lean_ctor_get(v___x_294_, 0);
lean_inc(v_val_296_);
lean_dec_ref_known(v___x_294_, 1);
v___x_297_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__0(v_val_296_);
if (lean_obj_tag(v___x_297_) == 0)
{
lean_object* v_a_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_307_; 
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v_a_298_ = lean_ctor_get(v___x_297_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_297_);
if (v_isSharedCheck_307_ == 0)
{
v___x_300_ = v___x_297_;
v_isShared_301_ = v_isSharedCheck_307_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_a_298_);
lean_dec(v___x_297_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_307_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_305_; 
v___x_302_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__14));
v___x_303_ = lean_string_append(v___x_302_, v_a_298_);
lean_dec(v_a_298_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 0, v___x_303_);
v___x_305_ = v___x_300_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_303_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
else
{
lean_object* v_a_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v_a_308_ = lean_ctor_get(v___x_297_, 0);
lean_inc(v_a_308_);
lean_dec_ref_known(v___x_297_, 1);
v___x_309_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__6));
v___x_310_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_309_);
if (lean_obj_tag(v___x_310_) == 0)
{
lean_object* v___x_311_; 
lean_dec(v_a_308_);
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_311_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__16));
return v___x_311_;
}
else
{
lean_object* v_val_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v_val_312_ = lean_ctor_get(v___x_310_, 0);
lean_inc(v_val_312_);
lean_dec_ref_known(v___x_310_, 1);
v___x_313_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__7));
v___x_314_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_313_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v___x_315_; 
lean_dec(v_val_312_);
lean_dec(v_a_308_);
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v___x_315_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__18));
return v___x_315_;
}
else
{
lean_object* v_val_316_; lean_object* v___x_317_; 
v_val_316_ = lean_ctor_get(v___x_314_, 0);
lean_inc(v_val_316_);
lean_dec_ref_known(v___x_314_, 1);
v___x_317_ = l_Lean_Array_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__1(v_val_316_);
if (lean_obj_tag(v___x_317_) == 0)
{
lean_object* v_a_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_327_; 
lean_dec(v_val_312_);
lean_dec(v_a_308_);
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_a_228_);
lean_dec(v_json_218_);
v_a_318_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_327_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_327_ == 0)
{
v___x_320_ = v___x_317_;
v_isShared_321_ = v_isSharedCheck_327_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_a_318_);
lean_dec(v___x_317_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_327_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_325_; 
v___x_322_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__19));
v___x_323_ = lean_string_append(v___x_322_, v_a_318_);
lean_dec(v_a_318_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v___x_323_);
v___x_325_ = v___x_320_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v___x_323_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
}
else
{
lean_object* v_a_328_; lean_object* v_a_330_; lean_object* v___x_351_; lean_object* v___x_352_; 
v_a_328_ = lean_ctor_get(v___x_317_, 0);
lean_inc(v_a_328_);
lean_dec_ref_known(v___x_317_, 1);
v___x_351_ = ((lean_object*)(l_Lake_RemotePushEntry_toJson___closed__8));
v___x_352_ = l_Lake_JsonObject_getJson_x3f(v_a_228_, v___x_351_);
lean_dec(v_a_228_);
if (lean_obj_tag(v___x_352_) == 0)
{
lean_object* v___x_353_; 
v___x_353_ = lean_box(0);
v_a_330_ = v___x_353_;
goto v___jp_329_;
}
else
{
lean_object* v_val_354_; lean_object* v___x_355_; 
v_val_354_ = lean_ctor_get(v___x_352_, 0);
lean_inc(v_val_354_);
lean_dec_ref_known(v___x_352_, 1);
v___x_355_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemotePushEntry_fromJson_x3f_spec__2(v_val_354_);
if (lean_obj_tag(v___x_355_) == 0)
{
lean_object* v_a_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_365_; 
lean_dec(v_a_328_);
lean_dec(v_val_312_);
lean_dec(v_a_308_);
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
lean_dec(v_json_218_);
v_a_356_ = lean_ctor_get(v___x_355_, 0);
v_isSharedCheck_365_ = !lean_is_exclusive(v___x_355_);
if (v_isSharedCheck_365_ == 0)
{
v___x_358_ = v___x_355_;
v_isShared_359_ = v_isSharedCheck_365_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_a_356_);
lean_dec(v___x_355_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_365_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_363_; 
v___x_360_ = ((lean_object*)(l_Lake_RemotePushEntry_fromJson_x3f___closed__20));
v___x_361_ = lean_string_append(v___x_360_, v_a_356_);
lean_dec(v_a_356_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 0, v___x_361_);
v___x_363_ = v___x_358_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v___x_361_);
v___x_363_ = v_reuseFailAlloc_364_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
return v___x_363_;
}
}
}
else
{
lean_object* v_a_366_; 
v_a_366_ = lean_ctor_get(v___x_355_, 0);
lean_inc(v_a_366_);
lean_dec_ref_known(v___x_355_, 1);
v_a_330_ = v_a_366_;
goto v___jp_329_;
}
}
v___jp_329_:
{
lean_object* v___x_331_; 
v___x_331_ = l_Lake_usageKeepOfJson_x3f(v_json_218_);
if (lean_obj_tag(v___x_331_) == 0)
{
lean_object* v_a_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_339_; 
lean_dec(v_a_330_);
lean_dec(v_a_328_);
lean_dec(v_val_312_);
lean_dec(v_a_308_);
lean_dec(v_a_292_);
lean_dec(v_a_276_);
lean_dec(v_a_260_);
lean_dec(v_a_244_);
v_a_332_ = lean_ctor_get(v___x_331_, 0);
v_isSharedCheck_339_ = !lean_is_exclusive(v___x_331_);
if (v_isSharedCheck_339_ == 0)
{
v___x_334_ = v___x_331_;
v_isShared_335_ = v_isSharedCheck_339_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_a_332_);
lean_dec(v___x_331_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_339_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_337_; 
if (v_isShared_335_ == 0)
{
v___x_337_ = v___x_334_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v_a_332_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
return v___x_337_;
}
}
}
else
{
lean_object* v_a_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_350_; 
v_a_340_ = lean_ctor_get(v___x_331_, 0);
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_331_);
if (v_isSharedCheck_350_ == 0)
{
v___x_342_ = v___x_331_;
v_isShared_343_ = v_isSharedCheck_350_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_a_340_);
lean_dec(v___x_331_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_350_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_344_; uint64_t v___x_345_; lean_object* v___x_346_; lean_object* v___x_348_; 
v___x_344_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_344_, 0, v_a_292_);
lean_ctor_set(v___x_344_, 1, v_a_308_);
lean_ctor_set(v___x_344_, 2, v_val_312_);
lean_ctor_set(v___x_344_, 3, v_a_328_);
lean_ctor_set(v___x_344_, 4, v_a_340_);
v___x_345_ = lean_unbox_uint64(v_a_276_);
lean_dec(v_a_276_);
lean_ctor_set_uint64(v___x_344_, sizeof(void*)*5, v___x_345_);
v___x_346_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_346_, 0, v___x_344_);
lean_ctor_set(v___x_346_, 1, v_a_244_);
lean_ctor_set(v___x_346_, 2, v_a_260_);
lean_ctor_set(v___x_346_, 3, v_a_330_);
if (v_isShared_343_ == 0)
{
lean_ctor_set(v___x_342_, 0, v___x_346_);
v___x_348_ = v___x_342_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v___x_346_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushQueueFile(lean_object* v_cache_370_){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_371_ = ((lean_object*)(l_Lake_Cache_pushQueueFile___closed__0));
v___x_372_ = l_System_FilePath_join(v_cache_370_, v___x_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushQueueLockFile(lean_object* v_cache_374_){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_375_ = ((lean_object*)(l_Lake_Cache_pushQueueLockFile___closed__0));
v___x_376_ = l_System_FilePath_join(v_cache_374_, v___x_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushLockFile(lean_object* v_cache_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = ((lean_object*)(l_Lake_Cache_pushLockFile___closed__0));
v___x_380_ = l_System_FilePath_join(v_cache_378_, v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushDroppedFile(lean_object* v_cache_382_){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = ((lean_object*)(l_Lake_Cache_pushDroppedFile___closed__0));
v___x_384_ = l_System_FilePath_join(v_cache_382_, v___x_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushLogFile(lean_object* v_cache_386_){
_start:
{
lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_387_ = ((lean_object*)(l_Lake_Cache_pushLogFile___closed__0));
v___x_388_ = l_System_FilePath_join(v_cache_386_, v___x_387_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushFollowDir(lean_object* v_cache_390_){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_391_ = ((lean_object*)(l_Lake_Cache_pushFollowDir___closed__0));
v___x_392_ = l_System_FilePath_join(v_cache_390_, v___x_391_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushStatusFile(lean_object* v_cache_394_){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = ((lean_object*)(l_Lake_Cache_pushStatusFile___closed__0));
v___x_396_ = l_System_FilePath_join(v_cache_394_, v___x_395_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_readStatusFile(lean_object* v_cache_398_){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = ((lean_object*)(l_Lake_Cache_readStatusFile___closed__0));
v___x_400_ = l_System_FilePath_join(v_cache_398_, v___x_399_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_pushStagingDir(lean_object* v_cache_402_){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_403_ = ((lean_object*)(l_Lake_Cache_pushStagingDir___closed__0));
v___x_404_ = l_System_FilePath_join(v_cache_402_, v___x_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_appendPushQueue(lean_object* v_cache_406_, lean_object* v_entry_407_){
_start:
{
lean_object* v___x_409_; 
lean_inc_ref(v_cache_406_);
v___x_409_ = l_IO_FS_createDirAll(v_cache_406_);
if (lean_obj_tag(v___x_409_) == 0)
{
lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; uint8_t v___x_418_; lean_object* v___x_419_; 
lean_dec_ref_known(v___x_409_, 1);
v___x_410_ = ((lean_object*)(l_Lake_Cache_appendPushQueue___closed__0));
v___x_411_ = l_Lake_RemotePushEntry_toJson(v_entry_407_);
v___x_412_ = l_Lean_Json_compress(v___x_411_);
v___x_413_ = lean_string_append(v___x_410_, v___x_412_);
lean_dec_ref(v___x_412_);
v___x_414_ = lean_string_append(v___x_413_, v___x_410_);
v___x_415_ = lean_string_to_utf8(v___x_414_);
v___x_416_ = ((lean_object*)(l_Lake_Cache_pushQueueLockFile___closed__0));
lean_inc_ref(v_cache_406_);
v___x_417_ = l_System_FilePath_join(v_cache_406_, v___x_416_);
v___x_418_ = 4;
v___x_419_ = lean_io_prim_handle_mk(v___x_417_, v___x_418_);
lean_dec_ref(v___x_417_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v_a_422_; uint8_t v___x_432_; lean_object* v___x_433_; 
v_a_420_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_a_420_);
lean_dec_ref_known(v___x_419_, 1);
v___x_432_ = 1;
v___x_433_ = lean_io_prim_handle_lock(v_a_420_, v___x_432_);
if (lean_obj_tag(v___x_433_) == 0)
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
lean_dec_ref_known(v___x_433_, 1);
v___x_434_ = ((lean_object*)(l_Lake_Cache_pushQueueFile___closed__0));
v___x_435_ = l_System_FilePath_join(v_cache_406_, v___x_434_);
v___x_436_ = lean_io_prim_handle_mk(v___x_435_, v___x_418_);
lean_dec_ref(v___x_435_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v_a_437_; lean_object* v___x_438_; 
v_a_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc(v_a_437_);
lean_dec_ref_known(v___x_436_, 1);
v___x_438_ = lean_io_prim_handle_write(v_a_437_, v___x_415_);
lean_dec_ref(v___x_415_);
if (lean_obj_tag(v___x_438_) == 0)
{
lean_object* v___x_439_; 
lean_dec_ref_known(v___x_438_, 1);
v___x_439_ = lean_io_prim_handle_flush(v_a_437_);
lean_dec(v_a_437_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v_a_440_; lean_object* v___x_441_; 
v_a_440_ = lean_ctor_get(v___x_439_, 0);
lean_inc(v_a_440_);
lean_dec_ref_known(v___x_439_, 1);
v___x_441_ = lean_io_prim_handle_unlock(v_a_420_);
lean_dec(v_a_420_);
if (lean_obj_tag(v___x_441_) == 0)
{
lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_448_; 
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_441_);
if (v_isSharedCheck_448_ == 0)
{
lean_object* v_unused_449_; 
v_unused_449_ = lean_ctor_get(v___x_441_, 0);
lean_dec(v_unused_449_);
v___x_443_ = v___x_441_;
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
else
{
lean_dec(v___x_441_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_446_; 
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 0, v_a_440_);
v___x_446_ = v___x_443_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_440_);
v___x_446_ = v_reuseFailAlloc_447_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
return v___x_446_;
}
}
}
else
{
lean_dec(v_a_440_);
return v___x_441_;
}
}
else
{
lean_object* v_a_450_; 
v_a_450_ = lean_ctor_get(v___x_439_, 0);
lean_inc(v_a_450_);
lean_dec_ref_known(v___x_439_, 1);
v_a_422_ = v_a_450_;
goto v___jp_421_;
}
}
else
{
lean_object* v_a_451_; 
lean_dec(v_a_437_);
v_a_451_ = lean_ctor_get(v___x_438_, 0);
lean_inc(v_a_451_);
lean_dec_ref_known(v___x_438_, 1);
v_a_422_ = v_a_451_;
goto v___jp_421_;
}
}
else
{
lean_object* v_a_452_; 
lean_dec_ref(v___x_415_);
v_a_452_ = lean_ctor_get(v___x_436_, 0);
lean_inc(v_a_452_);
lean_dec_ref_known(v___x_436_, 1);
v_a_422_ = v_a_452_;
goto v___jp_421_;
}
}
else
{
lean_dec(v_a_420_);
lean_dec_ref(v___x_415_);
lean_dec_ref(v_cache_406_);
return v___x_433_;
}
v___jp_421_:
{
lean_object* v___x_423_; 
v___x_423_ = lean_io_prim_handle_unlock(v_a_420_);
lean_dec(v_a_420_);
if (lean_obj_tag(v___x_423_) == 0)
{
lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_430_; 
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_430_ == 0)
{
lean_object* v_unused_431_; 
v_unused_431_ = lean_ctor_get(v___x_423_, 0);
lean_dec(v_unused_431_);
v___x_425_ = v___x_423_;
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
else
{
lean_dec(v___x_423_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_428_; 
if (v_isShared_426_ == 0)
{
lean_ctor_set_tag(v___x_425_, 1);
lean_ctor_set(v___x_425_, 0, v_a_422_);
v___x_428_ = v___x_425_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_a_422_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
else
{
lean_dec(v_a_422_);
return v___x_423_;
}
}
}
else
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_460_; 
lean_dec_ref(v___x_415_);
lean_dec_ref(v_cache_406_);
v_a_453_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_460_ == 0)
{
v___x_455_ = v___x_419_;
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v___x_419_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_458_; 
if (v_isShared_456_ == 0)
{
v___x_458_ = v___x_455_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_a_453_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
}
else
{
lean_dec_ref(v_entry_407_);
lean_dec_ref(v_cache_406_);
return v___x_409_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Cache_appendPushQueue___boxed(lean_object* v_cache_461_, lean_object* v_entry_462_, lean_object* v_a_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l_Lake_Cache_appendPushQueue(v_cache_461_, v_entry_462_);
return v_res_464_;
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_RemoteCache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_PushQueue(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_PushQueue(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_RemoteCache(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_PushQueue(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_PushQueue(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_PushQueue(builtin);
}
#ifdef __cplusplus
}
#endif
