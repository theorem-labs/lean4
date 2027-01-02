// Lean compiler output
// Module: Lake.Config.RemoteCache
// Imports: public import Lake.Config.Artifact public import Lake.Util.Log public import Lake.Util.Sha256 public import Lake.Util.Url import Lake.Util.JsonObject import Init.System.Platform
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
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lake_JsonObject_insertJson(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_getInt_x3f(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lake_Hash_fromJson_x3f(lean_object*);
lean_object* l_String_compare___boxed(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lake_outputArtifactDescrs_x3f(lean_object*);
uint8_t l_Lake_ArtifactDescr_isCacheExtension(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
extern lean_object* l_System_Platform_target;
static const lean_string_object l_Lake_remoteCacheSchemaVersion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "lake-remote-2026-10-24"};
static const lean_object* l_Lake_remoteCacheSchemaVersion___closed__0 = (const lean_object*)&l_Lake_remoteCacheSchemaVersion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_remoteCacheSchemaVersion = (const lean_object*)&l_Lake_remoteCacheSchemaVersion___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_remoteCacheMaxFileSize;
LEAN_EXPORT lean_object* l_Lake_remoteMappingMaxFileSize;
static const lean_ctor_object l_Lake_remoteReadLimits___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(10) << 1) | 1))}};
static const lean_object* l_Lake_remoteReadLimits___closed__0 = (const lean_object*)&l_Lake_remoteReadLimits___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_remoteReadLimits = (const lean_object*)&l_Lake_remoteReadLimits___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_remoteReadTimeoutLimit;
LEAN_EXPORT lean_object* l_Lake_remoteReadProbeSecs;
static const lean_string_object l_Lake_remoteCacheScope___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "v3/"};
static const lean_object* l_Lake_remoteCacheScope___closed__0 = (const lean_object*)&l_Lake_remoteCacheScope___closed__0_value;
static const lean_string_object l_Lake_remoteCacheScope___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_remoteCacheScope___closed__1 = (const lean_object*)&l_Lake_remoteCacheScope___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_remoteCacheScope(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteCacheScope___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_instBEqUsageKeep_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_instBEqUsageKeep_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instBEqUsageKeep_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqUsageKeep_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqUsageKeep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqUsageKeep_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqUsageKeep___closed__0 = (const lean_object*)&l_Lake_instBEqUsageKeep___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqUsageKeep = (const lean_object*)&l_Lake_instBEqUsageKeep___closed__0_value;
static const lean_string_object l_Lake_instInhabitedUsageKeep_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedUsageKeep_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedUsageKeep_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedUsageKeep_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedUsageKeep_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedUsageKeep_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedUsageKeep_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedUsageKeep_default = (const lean_object*)&l_Lake_instInhabitedUsageKeep_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedUsageKeep = (const lean_object*)&l_Lake_instInhabitedUsageKeep_default___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprUsageKeep_repr_spec__1(lean_object*);
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "store"};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprUsageKeep_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__9_value;
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "generation"};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__10 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__10_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lake_instReprUsageKeep_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__12;
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lake\?"};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__13 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__13_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__14 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__14_value;
static const lean_string_object l_Lake_instReprUsageKeep_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__15 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lake_instReprUsageKeep_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__16;
static lean_once_cell_t l_Lake_instReprUsageKeep_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__17;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__18 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lake_instReprUsageKeep_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__15_value)}};
static const lean_object* l_Lake_instReprUsageKeep_repr___redArg___closed__19 = (const lean_object*)&l_Lake_instReprUsageKeep_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lake_instReprUsageKeep_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprUsageKeep_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprUsageKeep_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprUsageKeep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprUsageKeep_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprUsageKeep___closed__0 = (const lean_object*)&l_Lake_instReprUsageKeep___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprUsageKeep = (const lean_object*)&l_Lake_instReprUsageKeep___closed__0_value;
static const lean_string_object l_Lake_usageKeepJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l_Lake_usageKeepJson___closed__0 = (const lean_object*)&l_Lake_usageKeepJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_usageKeepJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_UsageKeep_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_UsageKeep_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_UsageKeep_fromJson_x3f(lean_object*);
static const lean_string_object l_Lake_usageKeepOfJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "usageKeep"};
static const lean_object* l_Lake_usageKeepOfJson_x3f___closed__0 = (const lean_object*)&l_Lake_usageKeepOfJson_x3f___closed__0_value;
static const lean_ctor_object l_Lake_usageKeepOfJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_usageKeepOfJson_x3f___closed__1 = (const lean_object*)&l_Lake_usageKeepOfJson_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_usageKeepOfJson_x3f(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "schemaVersion"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__0_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "property not found: schemaVersion"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__1_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__1_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__2_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "schemaVersion: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__3_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "unknown remote cache schema version: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__4_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inputHash"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__5_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "property not found: inputHash"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__6_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__6_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__7 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__7_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "inputHash: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__8 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__8_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__9 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__9_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: target"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__10 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__10_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__10_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__11 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__11_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "target: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__12 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__12_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "srcHash"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__13 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__13_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "property not found: srcHash"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__14 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__14_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__14_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__15 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__15_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "srcHash: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__16 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__16_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__17 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__17_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "property not found: data"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__18 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__18_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__18_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__19 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__19_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "sha256"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__20 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__20_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: sha256"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__21 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__21_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__21_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__22 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__22_value;
static const lean_closure_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__23 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__23_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "sha256: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__24 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__24_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "log"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__25 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__25_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "property not found: log"};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__26 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__26_value;
static const lean_ctor_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__26_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__27 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__27_value;
static const lean_string_object l_Lake_RemoteCacheMapping_fromJson_x3f___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "log: "};
static const lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f___closed__28 = (const lean_object*)&l_Lake_RemoteCacheMapping_fromJson_x3f___closed__28_value;
LEAN_EXPORT lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteCacheMapping_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteCacheMapping_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteCacheMapping_instFromJson___closed__0 = (const lean_object*)&l_Lake_RemoteCacheMapping_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteCacheMapping_instFromJson = (const lean_object*)&l_Lake_RemoteCacheMapping_instFromJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2(lean_object*);
static const lean_ctor_object l_Lake_RemoteCacheMapping_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_remoteCacheSchemaVersion___closed__0_value)}};
static const lean_object* l_Lake_RemoteCacheMapping_toJson___closed__0 = (const lean_object*)&l_Lake_RemoteCacheMapping_toJson___closed__0_value;
static lean_once_cell_t l_Lake_RemoteCacheMapping_toJson___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteCacheMapping_toJson___closed__1;
LEAN_EXPORT lean_object* l_Lake_RemoteCacheMapping_toJson(lean_object*);
static const lean_closure_object l_Lake_RemoteCacheMapping_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteCacheMapping_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteCacheMapping_instToJson___closed__0 = (const lean_object*)&l_Lake_RemoteCacheMapping_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteCacheMapping_instToJson = (const lean_object*)&l_Lake_RemoteCacheMapping_instToJson___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "remote mapping has unsupported artifact extension `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "remote mapping has no SHA-256 for artifact `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteCacheMapping_checkedArtifactDescrs(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_remoteClaimScope___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "claim/"};
static const lean_object* l_Lake_remoteClaimScope___closed__0 = (const lean_object*)&l_Lake_remoteClaimScope___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_remoteClaimScope(lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteClaimScope___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteClaimState_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqRemoteClaimState(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqRemoteClaimState___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprRemoteClaimState_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lake.RemoteClaimState.building"};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__0 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprRemoteClaimState_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__1 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__1_value;
static const lean_string_object l_Lake_instReprRemoteClaimState_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lake.RemoteClaimState.queued"};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__2 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprRemoteClaimState_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__3 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__3_value;
static const lean_string_object l_Lake_instReprRemoteClaimState_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lake.RemoteClaimState.failed"};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__4 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprRemoteClaimState_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__5 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__5_value;
static const lean_string_object l_Lake_instReprRemoteClaimState_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lake.RemoteClaimState.done"};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__6 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprRemoteClaimState_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprRemoteClaimState_repr___closed__7 = (const lean_object*)&l_Lake_instReprRemoteClaimState_repr___closed__7_value;
static lean_once_cell_t l_Lake_instReprRemoteClaimState_repr___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteClaimState_repr___closed__8;
static lean_once_cell_t l_Lake_instReprRemoteClaimState_repr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprRemoteClaimState_repr___closed__9;
LEAN_EXPORT lean_object* l_Lake_instReprRemoteClaimState_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprRemoteClaimState_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprRemoteClaimState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprRemoteClaimState_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprRemoteClaimState___closed__0 = (const lean_object*)&l_Lake_instReprRemoteClaimState___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprRemoteClaimState = (const lean_object*)&l_Lake_instReprRemoteClaimState___closed__0_value;
static const lean_string_object l_Lake_RemoteClaimState_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "building"};
static const lean_object* l_Lake_RemoteClaimState_toString___closed__0 = (const lean_object*)&l_Lake_RemoteClaimState_toString___closed__0_value;
static const lean_string_object l_Lake_RemoteClaimState_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "queued"};
static const lean_object* l_Lake_RemoteClaimState_toString___closed__1 = (const lean_object*)&l_Lake_RemoteClaimState_toString___closed__1_value;
static const lean_string_object l_Lake_RemoteClaimState_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "failed"};
static const lean_object* l_Lake_RemoteClaimState_toString___closed__2 = (const lean_object*)&l_Lake_RemoteClaimState_toString___closed__2_value;
static const lean_string_object l_Lake_RemoteClaimState_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "done"};
static const lean_object* l_Lake_RemoteClaimState_toString___closed__3 = (const lean_object*)&l_Lake_RemoteClaimState_toString___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_RemoteClaimState_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteClaimState_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteClaimState_instToString___closed__0 = (const lean_object*)&l_Lake_RemoteClaimState_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteClaimState_instToString = (const lean_object*)&l_Lake_RemoteClaimState_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_instToJson___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_instToJson___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_RemoteClaimState_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteClaimState_instToJson___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteClaimState_instToJson___closed__0 = (const lean_object*)&l_Lake_RemoteClaimState_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteClaimState_instToJson = (const lean_object*)&l_Lake_RemoteClaimState_instToJson___closed__0_value;
static const lean_string_object l_Lake_RemoteClaimState_instFromJson___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unknown claim state: "};
static const lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_RemoteClaimState_instFromJson___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___lam__0___closed__1_value;
static const lean_ctor_object l_Lake_RemoteClaimState_instFromJson___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0___closed__2 = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___lam__0___closed__2_value;
static const lean_ctor_object l_Lake_RemoteClaimState_instFromJson___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0___closed__3 = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___lam__0___closed__3_value;
static const lean_ctor_object l_Lake_RemoteClaimState_instFromJson___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0___closed__4 = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_RemoteClaimState_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteClaimState_instFromJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteClaimState_instFromJson___closed__0 = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteClaimState_instFromJson = (const lean_object*)&l_Lake_RemoteClaimState_instFromJson___closed__0_value;
static const lean_string_object l_Lake_RemoteClaim_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "holder"};
static const lean_object* l_Lake_RemoteClaim_toJson___closed__0 = (const lean_object*)&l_Lake_RemoteClaim_toJson___closed__0_value;
static const lean_string_object l_Lake_RemoteClaim_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "state"};
static const lean_object* l_Lake_RemoteClaim_toJson___closed__1 = (const lean_object*)&l_Lake_RemoteClaim_toJson___closed__1_value;
static const lean_string_object l_Lake_RemoteClaim_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "at"};
static const lean_object* l_Lake_RemoteClaim_toJson___closed__2 = (const lean_object*)&l_Lake_RemoteClaim_toJson___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_RemoteClaim_toJson(lean_object*);
static const lean_closure_object l_Lake_RemoteClaim_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteClaim_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteClaim_instToJson___closed__0 = (const lean_object*)&l_Lake_RemoteClaim_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteClaim_instToJson = (const lean_object*)&l_Lake_RemoteClaim_instToJson___closed__0_value;
static const lean_string_object l_Lake_RemoteClaim_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "state: "};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__0_value;
static const lean_string_object l_Lake_RemoteClaim_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: holder"};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__1_value;
static const lean_ctor_object l_Lake_RemoteClaim_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__1_value)}};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__2_value;
static const lean_string_object l_Lake_RemoteClaim_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "holder: "};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__3_value;
static const lean_string_object l_Lake_RemoteClaim_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "property not found: at"};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__4_value;
static const lean_ctor_object l_Lake_RemoteClaim_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__4_value)}};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__5_value;
static const lean_string_object l_Lake_RemoteClaim_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "at: "};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__6_value;
static const lean_string_object l_Lake_RemoteClaim_fromJson_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "property not found: state"};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__7 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__7_value;
static const lean_ctor_object l_Lake_RemoteClaim_fromJson_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__7_value)}};
static const lean_object* l_Lake_RemoteClaim_fromJson_x3f___closed__8 = (const lean_object*)&l_Lake_RemoteClaim_fromJson_x3f___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_RemoteClaim_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_RemoteClaim_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteClaim_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteClaim_instFromJson___closed__0 = (const lean_object*)&l_Lake_RemoteClaim_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteClaim_instFromJson = (const lean_object*)&l_Lake_RemoteClaim_instFromJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_remoteClaimPollMs;
LEAN_EXPORT lean_object* l_Lake_remoteClaimDeferPollMs;
LEAN_EXPORT lean_object* l_Lake_remoteClaimGoneGraceSecs;
LEAN_EXPORT lean_object* l_Lake_remoteClaimRefreshSecs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_remoteClaimRefreshSecs___boxed(lean_object*);
static lean_object* _init_l_Lake_remoteCacheMaxFileSize(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(537138976u);
return v___x_3_;
}
}
static lean_object* _init_l_Lake_remoteMappingMaxFileSize(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(16777216u);
return v___x_4_;
}
}
static lean_object* _init_l_Lake_remoteReadTimeoutLimit(void){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_unsigned_to_nat(3u);
return v___x_10_;
}
}
static lean_object* _init_l_Lake_remoteReadProbeSecs(void){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = lean_unsigned_to_nat(2u);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheScope(lean_object* v_stamp_14_, lean_object* v_packageScope_15_){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_16_ = ((lean_object*)(l_Lake_remoteCacheScope___closed__0));
v___x_17_ = lean_string_append(v___x_16_, v_stamp_14_);
v___x_18_ = ((lean_object*)(l_Lake_remoteCacheScope___closed__1));
v___x_19_ = lean_string_append(v___x_17_, v___x_18_);
v___x_20_ = l_System_Platform_target;
v___x_21_ = lean_string_append(v___x_19_, v___x_20_);
v___x_22_ = lean_string_append(v___x_21_, v___x_18_);
v___x_23_ = lean_string_append(v___x_22_, v_packageScope_15_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteCacheScope___boxed(lean_object* v_stamp_24_, lean_object* v_packageScope_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lake_remoteCacheScope(v_stamp_24_, v_packageScope_25_);
lean_dec_ref(v_packageScope_25_);
lean_dec_ref(v_stamp_24_);
return v_res_26_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_instBEqUsageKeep_beq_spec__0(lean_object* v_x_27_, lean_object* v_x_28_){
_start:
{
if (lean_obj_tag(v_x_27_) == 0)
{
if (lean_obj_tag(v_x_28_) == 0)
{
uint8_t v___x_29_; 
v___x_29_ = 1;
return v___x_29_;
}
else
{
uint8_t v___x_30_; 
v___x_30_ = 0;
return v___x_30_;
}
}
else
{
if (lean_obj_tag(v_x_28_) == 0)
{
uint8_t v___x_31_; 
v___x_31_ = 0;
return v___x_31_;
}
else
{
lean_object* v_val_32_; lean_object* v_val_33_; uint8_t v___x_34_; 
v_val_32_ = lean_ctor_get(v_x_27_, 0);
v_val_33_ = lean_ctor_get(v_x_28_, 0);
v___x_34_ = lean_string_dec_eq(v_val_32_, v_val_33_);
return v___x_34_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_instBEqUsageKeep_beq_spec__0___boxed(lean_object* v_x_35_, lean_object* v_x_36_){
_start:
{
uint8_t v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_instBEqOption_beq___at___00Lake_instBEqUsageKeep_beq_spec__0(v_x_35_, v_x_36_);
lean_dec(v_x_36_);
lean_dec(v_x_35_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqUsageKeep_beq(lean_object* v_x_39_, lean_object* v_x_40_){
_start:
{
lean_object* v_store_41_; lean_object* v_generation_42_; lean_object* v_lake_x3f_43_; lean_object* v_store_44_; lean_object* v_generation_45_; lean_object* v_lake_x3f_46_; uint8_t v___x_47_; 
v_store_41_ = lean_ctor_get(v_x_39_, 0);
v_generation_42_ = lean_ctor_get(v_x_39_, 1);
v_lake_x3f_43_ = lean_ctor_get(v_x_39_, 2);
v_store_44_ = lean_ctor_get(v_x_40_, 0);
v_generation_45_ = lean_ctor_get(v_x_40_, 1);
v_lake_x3f_46_ = lean_ctor_get(v_x_40_, 2);
v___x_47_ = lean_string_dec_eq(v_store_41_, v_store_44_);
if (v___x_47_ == 0)
{
return v___x_47_;
}
else
{
uint8_t v___x_48_; 
v___x_48_ = lean_nat_dec_eq(v_generation_42_, v_generation_45_);
if (v___x_48_ == 0)
{
return v___x_48_;
}
else
{
uint8_t v___x_49_; 
v___x_49_ = l_instBEqOption_beq___at___00Lake_instBEqUsageKeep_beq_spec__0(v_lake_x3f_43_, v_lake_x3f_46_);
return v___x_49_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqUsageKeep_beq___boxed(lean_object* v_x_50_, lean_object* v_x_51_){
_start:
{
uint8_t v_res_52_; lean_object* v_r_53_; 
v_res_52_ = l_Lake_instBEqUsageKeep_beq(v_x_50_, v_x_51_);
lean_dec_ref(v_x_51_);
lean_dec_ref(v_x_50_);
v_r_53_ = lean_box(v_res_52_);
return v_r_53_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0(lean_object* v_x_69_, lean_object* v_x_70_){
_start:
{
if (lean_obj_tag(v_x_69_) == 0)
{
lean_object* v___x_71_; 
v___x_71_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__1));
return v___x_71_;
}
else
{
lean_object* v_val_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_83_; 
v_val_72_ = lean_ctor_get(v_x_69_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v_x_69_);
if (v_isSharedCheck_83_ == 0)
{
v___x_74_ = v_x_69_;
v_isShared_75_ = v_isSharedCheck_83_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_val_72_);
lean_dec(v_x_69_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_83_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_79_; 
v___x_76_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___closed__3));
v___x_77_ = l_String_quote(v_val_72_);
if (v_isShared_75_ == 0)
{
lean_ctor_set_tag(v___x_74_, 3);
lean_ctor_set(v___x_74_, 0, v___x_77_);
v___x_79_ = v___x_74_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v___x_77_);
v___x_79_ = v_reuseFailAlloc_82_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_76_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = l_Repr_addAppParen(v___x_80_, v_x_70_);
return v___x_81_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0___boxed(lean_object* v_x_84_, lean_object* v_x_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0(v_x_84_, v_x_85_);
lean_dec(v_x_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprUsageKeep_repr_spec__1(lean_object* v_a_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_nat_to_int(v_a_87_);
return v___x_88_;
}
}
static lean_object* _init_l_Lake_instReprUsageKeep_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_102_ = lean_unsigned_to_nat(9u);
v___x_103_ = lean_nat_to_int(v___x_102_);
return v___x_103_;
}
}
static lean_object* _init_l_Lake_instReprUsageKeep_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_110_ = lean_unsigned_to_nat(14u);
v___x_111_ = lean_nat_to_int(v___x_110_);
return v___x_111_;
}
}
static lean_object* _init_l_Lake_instReprUsageKeep_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__0));
v___x_117_ = lean_string_length(v___x_116_);
return v___x_117_;
}
}
static lean_object* _init_l_Lake_instReprUsageKeep_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_118_ = lean_obj_once(&l_Lake_instReprUsageKeep_repr___redArg___closed__16, &l_Lake_instReprUsageKeep_repr___redArg___closed__16_once, _init_l_Lake_instReprUsageKeep_repr___redArg___closed__16);
v___x_119_ = lean_nat_to_int(v___x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprUsageKeep_repr___redArg(lean_object* v_x_124_){
_start:
{
lean_object* v_store_125_; lean_object* v_generation_126_; lean_object* v_lake_x3f_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; uint8_t v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; 
v_store_125_ = lean_ctor_get(v_x_124_, 0);
lean_inc_ref(v_store_125_);
v_generation_126_ = lean_ctor_get(v_x_124_, 1);
lean_inc(v_generation_126_);
v_lake_x3f_127_ = lean_ctor_get(v_x_124_, 2);
lean_inc(v_lake_x3f_127_);
lean_dec_ref(v_x_124_);
v___x_128_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__5));
v___x_129_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__6));
v___x_130_ = lean_obj_once(&l_Lake_instReprUsageKeep_repr___redArg___closed__7, &l_Lake_instReprUsageKeep_repr___redArg___closed__7_once, _init_l_Lake_instReprUsageKeep_repr___redArg___closed__7);
v___x_131_ = l_String_quote(v_store_125_);
v___x_132_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
v___x_133_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_133_, 0, v___x_130_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
v___x_134_ = 0;
v___x_135_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_135_, 0, v___x_133_);
lean_ctor_set_uint8(v___x_135_, sizeof(void*)*1, v___x_134_);
v___x_136_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_129_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__9));
v___x_138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_136_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
v___x_139_ = lean_box(1);
v___x_140_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_140_, 0, v___x_138_);
lean_ctor_set(v___x_140_, 1, v___x_139_);
v___x_141_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__11));
v___x_142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_140_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
v___x_143_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_142_);
lean_ctor_set(v___x_143_, 1, v___x_128_);
v___x_144_ = lean_obj_once(&l_Lake_instReprUsageKeep_repr___redArg___closed__12, &l_Lake_instReprUsageKeep_repr___redArg___closed__12_once, _init_l_Lake_instReprUsageKeep_repr___redArg___closed__12);
v___x_145_ = l_Nat_reprFast(v_generation_126_);
v___x_146_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_146_, 0, v___x_145_);
v___x_147_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_144_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
v___x_148_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_148_, 0, v___x_147_);
lean_ctor_set_uint8(v___x_148_, sizeof(void*)*1, v___x_134_);
v___x_149_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_149_, 0, v___x_143_);
lean_ctor_set(v___x_149_, 1, v___x_148_);
v___x_150_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
lean_ctor_set(v___x_150_, 1, v___x_137_);
v___x_151_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_151_, 0, v___x_150_);
lean_ctor_set(v___x_151_, 1, v___x_139_);
v___x_152_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__14));
v___x_153_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_153_, 0, v___x_151_);
lean_ctor_set(v___x_153_, 1, v___x_152_);
v___x_154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
lean_ctor_set(v___x_154_, 1, v___x_128_);
v___x_155_ = lean_unsigned_to_nat(0u);
v___x_156_ = l_Option_repr___at___00Lake_instReprUsageKeep_repr_spec__0(v_lake_x3f_127_, v___x_155_);
v___x_157_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_157_, 0, v___x_130_);
lean_ctor_set(v___x_157_, 1, v___x_156_);
v___x_158_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_158_, 0, v___x_157_);
lean_ctor_set_uint8(v___x_158_, sizeof(void*)*1, v___x_134_);
v___x_159_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_159_, 0, v___x_154_);
lean_ctor_set(v___x_159_, 1, v___x_158_);
v___x_160_ = lean_obj_once(&l_Lake_instReprUsageKeep_repr___redArg___closed__17, &l_Lake_instReprUsageKeep_repr___redArg___closed__17_once, _init_l_Lake_instReprUsageKeep_repr___redArg___closed__17);
v___x_161_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__18));
v___x_162_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
lean_ctor_set(v___x_162_, 1, v___x_159_);
v___x_163_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__19));
v___x_164_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_164_, 0, v___x_162_);
lean_ctor_set(v___x_164_, 1, v___x_163_);
v___x_165_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_165_, 0, v___x_160_);
lean_ctor_set(v___x_165_, 1, v___x_164_);
v___x_166_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_166_, 0, v___x_165_);
lean_ctor_set_uint8(v___x_166_, sizeof(void*)*1, v___x_134_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprUsageKeep_repr(lean_object* v_x_167_, lean_object* v_prec_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lake_instReprUsageKeep_repr___redArg(v_x_167_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprUsageKeep_repr___boxed(lean_object* v_x_170_, lean_object* v_prec_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Lake_instReprUsageKeep_repr(v_x_170_, v_prec_171_);
lean_dec(v_prec_171_);
return v_res_172_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeepJson(lean_object* v_k_176_){
_start:
{
lean_object* v_store_177_; lean_object* v_generation_178_; lean_object* v_lake_x3f_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___y_191_; 
v_store_177_ = lean_ctor_get(v_k_176_, 0);
lean_inc_ref(v_store_177_);
v_generation_178_ = lean_ctor_get(v_k_176_, 1);
lean_inc(v_generation_178_);
v_lake_x3f_179_ = lean_ctor_get(v_k_176_, 2);
lean_inc(v_lake_x3f_179_);
lean_dec_ref(v_k_176_);
v___x_180_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__1));
v___x_181_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_181_, 0, v_store_177_);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_180_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
v___x_183_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__10));
v___x_184_ = l_Lean_JsonNumber_fromNat(v_generation_178_);
v___x_185_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_185_, 0, v___x_184_);
v___x_186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_186_, 0, v___x_183_);
lean_ctor_set(v___x_186_, 1, v___x_185_);
v___x_187_ = lean_box(0);
v___x_188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_188_, 0, v___x_186_);
lean_ctor_set(v___x_188_, 1, v___x_187_);
v___x_189_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_189_, 0, v___x_182_);
lean_ctor_set(v___x_189_, 1, v___x_188_);
if (lean_obj_tag(v_lake_x3f_179_) == 0)
{
v___y_191_ = v___x_187_;
goto v___jp_190_;
}
else
{
lean_object* v_val_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_204_; 
v_val_194_ = lean_ctor_get(v_lake_x3f_179_, 0);
v_isSharedCheck_204_ = !lean_is_exclusive(v_lake_x3f_179_);
if (v_isSharedCheck_204_ == 0)
{
v___x_196_ = v_lake_x3f_179_;
v_isShared_197_ = v_isSharedCheck_204_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_val_194_);
lean_dec(v_lake_x3f_179_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_204_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v___x_198_; lean_object* v___x_200_; 
v___x_198_ = ((lean_object*)(l_Lake_usageKeepJson___closed__0));
if (v_isShared_197_ == 0)
{
lean_ctor_set_tag(v___x_196_, 3);
v___x_200_ = v___x_196_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_val_194_);
v___x_200_ = v_reuseFailAlloc_203_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_201_, 0, v___x_198_);
lean_ctor_set(v___x_201_, 1, v___x_200_);
v___x_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v___x_187_);
v___y_191_ = v___x_202_;
goto v___jp_190_;
}
}
}
v___jp_190_:
{
lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_192_ = l_List_appendTR___redArg(v___x_189_, v___y_191_);
v___x_193_ = l_Lean_Json_mkObj(v___x_192_);
lean_dec(v___x_192_);
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_UsageKeep_fromJson_x3f_spec__0(lean_object* v_j_205_, lean_object* v_k_206_){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_207_ = l_Lean_Json_getObjValD(v_j_205_, v_k_206_);
v___x_208_ = l_Lean_Json_getNat_x3f(v___x_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_UsageKeep_fromJson_x3f_spec__0___boxed(lean_object* v_j_209_, lean_object* v_k_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_UsageKeep_fromJson_x3f_spec__0(v_j_209_, v_k_210_);
lean_dec_ref(v_k_210_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Lake_UsageKeep_fromJson_x3f(lean_object* v_j_212_){
_start:
{
lean_object* v___y_214_; lean_object* v_lake_x3f_215_; lean_object* v_store_236_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_258_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__1));
lean_inc(v_j_212_);
v___x_259_ = l_Lean_Json_getObjVal_x3f(v_j_212_, v___x_258_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v___x_260_; 
lean_dec_ref_known(v___x_259_, 1);
v___x_260_ = ((lean_object*)(l_Lake_instInhabitedUsageKeep_default___closed__0));
v_store_236_ = v___x_260_;
goto v___jp_235_;
}
else
{
lean_object* v_a_261_; lean_object* v___x_262_; 
v_a_261_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v_a_261_);
lean_dec_ref_known(v___x_259_, 1);
v___x_262_ = l_Lean_Json_getStr_x3f(v_a_261_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v_a_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_270_; 
lean_dec(v_j_212_);
v_a_263_ = lean_ctor_get(v___x_262_, 0);
v_isSharedCheck_270_ = !lean_is_exclusive(v___x_262_);
if (v_isSharedCheck_270_ == 0)
{
v___x_265_ = v___x_262_;
v_isShared_266_ = v_isSharedCheck_270_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_a_263_);
lean_dec(v___x_262_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_270_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
lean_object* v___x_268_; 
if (v_isShared_266_ == 0)
{
v___x_268_ = v___x_265_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_a_263_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
else
{
lean_object* v_a_271_; 
v_a_271_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_a_271_);
lean_dec_ref_known(v___x_262_, 1);
v_store_236_ = v_a_271_;
goto v___jp_235_;
}
}
v___jp_213_:
{
lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_216_ = ((lean_object*)(l_Lake_instReprUsageKeep_repr___redArg___closed__10));
v___x_217_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_UsageKeep_fromJson_x3f_spec__0(v_j_212_, v___x_216_);
if (lean_obj_tag(v___x_217_) == 0)
{
lean_object* v_a_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_225_; 
lean_dec(v_lake_x3f_215_);
lean_dec_ref(v___y_214_);
v_a_218_ = lean_ctor_get(v___x_217_, 0);
v_isSharedCheck_225_ = !lean_is_exclusive(v___x_217_);
if (v_isSharedCheck_225_ == 0)
{
v___x_220_ = v___x_217_;
v_isShared_221_ = v_isSharedCheck_225_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_a_218_);
lean_dec(v___x_217_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_225_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v___x_223_; 
if (v_isShared_221_ == 0)
{
v___x_223_ = v___x_220_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v_a_218_);
v___x_223_ = v_reuseFailAlloc_224_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
return v___x_223_;
}
}
}
else
{
lean_object* v_a_226_; lean_object* v___x_228_; uint8_t v_isShared_229_; uint8_t v_isSharedCheck_234_; 
v_a_226_ = lean_ctor_get(v___x_217_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v___x_217_);
if (v_isSharedCheck_234_ == 0)
{
v___x_228_ = v___x_217_;
v_isShared_229_ = v_isSharedCheck_234_;
goto v_resetjp_227_;
}
else
{
lean_inc(v_a_226_);
lean_dec(v___x_217_);
v___x_228_ = lean_box(0);
v_isShared_229_ = v_isSharedCheck_234_;
goto v_resetjp_227_;
}
v_resetjp_227_:
{
lean_object* v___x_230_; lean_object* v___x_232_; 
v___x_230_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_230_, 0, v___y_214_);
lean_ctor_set(v___x_230_, 1, v_a_226_);
lean_ctor_set(v___x_230_, 2, v_lake_x3f_215_);
if (v_isShared_229_ == 0)
{
lean_ctor_set(v___x_228_, 0, v___x_230_);
v___x_232_ = v___x_228_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_230_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
}
v___jp_235_:
{
lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_237_ = ((lean_object*)(l_Lake_usageKeepJson___closed__0));
lean_inc(v_j_212_);
v___x_238_ = l_Lean_Json_getObjVal_x3f(v_j_212_, v___x_237_);
if (lean_obj_tag(v___x_238_) == 0)
{
lean_object* v___x_239_; 
lean_dec_ref_known(v___x_238_, 1);
v___x_239_ = lean_box(0);
v___y_214_ = v_store_236_;
v_lake_x3f_215_ = v___x_239_;
goto v___jp_213_;
}
else
{
lean_object* v_a_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_257_; 
v_a_240_ = lean_ctor_get(v___x_238_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_238_);
if (v_isSharedCheck_257_ == 0)
{
v___x_242_ = v___x_238_;
v_isShared_243_ = v_isSharedCheck_257_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_a_240_);
lean_dec(v___x_238_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_257_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_Json_getStr_x3f(v_a_240_);
if (lean_obj_tag(v___x_244_) == 0)
{
lean_object* v_a_245_; lean_object* v___x_247_; uint8_t v_isShared_248_; uint8_t v_isSharedCheck_252_; 
lean_del_object(v___x_242_);
lean_dec_ref(v_store_236_);
lean_dec(v_j_212_);
v_a_245_ = lean_ctor_get(v___x_244_, 0);
v_isSharedCheck_252_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_252_ == 0)
{
v___x_247_ = v___x_244_;
v_isShared_248_ = v_isSharedCheck_252_;
goto v_resetjp_246_;
}
else
{
lean_inc(v_a_245_);
lean_dec(v___x_244_);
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
v_reuseFailAlloc_251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v_a_245_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
}
else
{
lean_object* v_a_253_; lean_object* v___x_255_; 
v_a_253_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_a_253_);
lean_dec_ref_known(v___x_244_, 1);
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 0, v_a_253_);
v___x_255_ = v___x_242_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_a_253_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
v___y_214_ = v_store_236_;
v_lake_x3f_215_ = v___x_255_;
goto v___jp_213_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_usageKeepOfJson_x3f(lean_object* v_json_275_){
_start:
{
lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_276_ = ((lean_object*)(l_Lake_usageKeepOfJson_x3f___closed__0));
v___x_277_ = l_Lean_Json_getObjVal_x3f(v_json_275_, v___x_276_);
if (lean_obj_tag(v___x_277_) == 0)
{
lean_object* v___x_278_; 
lean_dec_ref_known(v___x_277_, 1);
v___x_278_ = ((lean_object*)(l_Lake_usageKeepOfJson_x3f___closed__1));
return v___x_278_;
}
else
{
lean_object* v_a_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_303_; 
v_a_279_ = lean_ctor_get(v___x_277_, 0);
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_277_);
if (v_isSharedCheck_303_ == 0)
{
v___x_281_ = v___x_277_;
v_isShared_282_ = v_isSharedCheck_303_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_a_279_);
lean_dec(v___x_277_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_303_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v___x_283_; 
v___x_283_ = l_Lake_UsageKeep_fromJson_x3f(v_a_279_);
if (lean_obj_tag(v___x_283_) == 0)
{
lean_object* v_a_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_291_; 
lean_del_object(v___x_281_);
v_a_284_ = lean_ctor_get(v___x_283_, 0);
v_isSharedCheck_291_ = !lean_is_exclusive(v___x_283_);
if (v_isSharedCheck_291_ == 0)
{
v___x_286_ = v___x_283_;
v_isShared_287_ = v_isSharedCheck_291_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_a_284_);
lean_dec(v___x_283_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_291_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_289_; 
if (v_isShared_287_ == 0)
{
v___x_289_ = v___x_286_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v_a_284_);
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
lean_object* v_a_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_302_; 
v_a_292_ = lean_ctor_get(v___x_283_, 0);
v_isSharedCheck_302_ = !lean_is_exclusive(v___x_283_);
if (v_isSharedCheck_302_ == 0)
{
v___x_294_ = v___x_283_;
v_isShared_295_ = v_isSharedCheck_302_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_a_292_);
lean_dec(v___x_283_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_302_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_297_; 
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v_a_292_);
v___x_297_ = v___x_281_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v_a_292_);
v___x_297_ = v_reuseFailAlloc_301_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
lean_object* v___x_299_; 
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 0, v___x_297_);
v___x_299_ = v___x_294_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v___x_297_);
v___x_299_ = v_reuseFailAlloc_300_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
return v___x_299_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0(lean_object* v_x_306_){
_start:
{
if (lean_obj_tag(v_x_306_) == 0)
{
lean_object* v___x_307_; 
v___x_307_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0___closed__0));
return v___x_307_;
}
else
{
lean_object* v___x_308_; 
v___x_308_ = l_Lake_Hash_fromJson_x3f(v_x_306_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v_a_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_316_; 
v_a_309_ = lean_ctor_get(v___x_308_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_308_);
if (v_isSharedCheck_316_ == 0)
{
v___x_311_ = v___x_308_;
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_a_309_);
lean_dec(v___x_308_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_316_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_314_; 
if (v_isShared_312_ == 0)
{
v___x_314_ = v___x_311_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_a_309_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
else
{
lean_object* v_a_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_325_; 
v_a_317_ = lean_ctor_get(v___x_308_, 0);
v_isSharedCheck_325_ = !lean_is_exclusive(v___x_308_);
if (v_isSharedCheck_325_ == 0)
{
v___x_319_ = v___x_308_;
v_isShared_320_ = v_isSharedCheck_325_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_a_317_);
lean_dec(v___x_308_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_325_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_321_; lean_object* v___x_323_; 
v___x_321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_321_, 0, v_a_317_);
if (v_isShared_320_ == 0)
{
lean_ctor_set(v___x_319_, 0, v___x_321_);
v___x_323_ = v___x_319_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_321_);
v___x_323_ = v_reuseFailAlloc_324_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
return v___x_323_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2_spec__4(size_t v_sz_326_, size_t v_i_327_, lean_object* v_bs_328_){
_start:
{
uint8_t v___x_329_; 
v___x_329_ = lean_usize_dec_lt(v_i_327_, v_sz_326_);
if (v___x_329_ == 0)
{
lean_object* v___x_330_; 
v___x_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_330_, 0, v_bs_328_);
return v___x_330_;
}
else
{
lean_object* v_v_331_; lean_object* v___x_332_; 
v_v_331_ = lean_array_uget_borrowed(v_bs_328_, v_i_327_);
lean_inc(v_v_331_);
v___x_332_ = l_Lake_instFromJsonLogEntry_fromJson(v_v_331_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v_a_333_; lean_object* v___x_335_; uint8_t v_isShared_336_; uint8_t v_isSharedCheck_340_; 
lean_dec_ref(v_bs_328_);
v_a_333_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_340_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_340_ == 0)
{
v___x_335_ = v___x_332_;
v_isShared_336_ = v_isSharedCheck_340_;
goto v_resetjp_334_;
}
else
{
lean_inc(v_a_333_);
lean_dec(v___x_332_);
v___x_335_ = lean_box(0);
v_isShared_336_ = v_isSharedCheck_340_;
goto v_resetjp_334_;
}
v_resetjp_334_:
{
lean_object* v___x_338_; 
if (v_isShared_336_ == 0)
{
v___x_338_ = v___x_335_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v_a_333_);
v___x_338_ = v_reuseFailAlloc_339_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
return v___x_338_;
}
}
}
else
{
lean_object* v_a_341_; lean_object* v___x_342_; lean_object* v_bs_x27_343_; size_t v___x_344_; size_t v___x_345_; lean_object* v___x_346_; 
v_a_341_ = lean_ctor_get(v___x_332_, 0);
lean_inc(v_a_341_);
lean_dec_ref_known(v___x_332_, 1);
v___x_342_ = lean_unsigned_to_nat(0u);
v_bs_x27_343_ = lean_array_uset(v_bs_328_, v_i_327_, v___x_342_);
v___x_344_ = ((size_t)1ULL);
v___x_345_ = lean_usize_add(v_i_327_, v___x_344_);
v___x_346_ = lean_array_uset(v_bs_x27_343_, v_i_327_, v_a_341_);
v_i_327_ = v___x_345_;
v_bs_328_ = v___x_346_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2_spec__4___boxed(lean_object* v_sz_348_, lean_object* v_i_349_, lean_object* v_bs_350_){
_start:
{
size_t v_sz_boxed_351_; size_t v_i_boxed_352_; lean_object* v_res_353_; 
v_sz_boxed_351_ = lean_unbox_usize(v_sz_348_);
lean_dec(v_sz_348_);
v_i_boxed_352_ = lean_unbox_usize(v_i_349_);
lean_dec(v_i_349_);
v_res_353_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2_spec__4(v_sz_boxed_351_, v_i_boxed_352_, v_bs_350_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2(lean_object* v_x_356_){
_start:
{
if (lean_obj_tag(v_x_356_) == 4)
{
lean_object* v_elems_357_; size_t v_sz_358_; size_t v___x_359_; lean_object* v___x_360_; 
v_elems_357_ = lean_ctor_get(v_x_356_, 0);
lean_inc_ref(v_elems_357_);
lean_dec_ref_known(v_x_356_, 1);
v_sz_358_ = lean_array_size(v_elems_357_);
v___x_359_ = ((size_t)0ULL);
v___x_360_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2_spec__4(v_sz_358_, v___x_359_, v_elems_357_);
return v___x_360_;
}
else
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_361_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__0));
v___x_362_ = lean_unsigned_to_nat(80u);
v___x_363_ = l_Lean_Json_pretty(v_x_356_, v___x_362_);
v___x_364_ = lean_string_append(v___x_361_, v___x_363_);
lean_dec_ref(v___x_363_);
v___x_365_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2___closed__1));
v___x_366_ = lean_string_append(v___x_364_, v___x_365_);
v___x_367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_367_, 0, v___x_366_);
return v___x_367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1___redArg(lean_object* v_cmp_368_, lean_object* v_k_369_, lean_object* v_v_370_, lean_object* v_t_371_){
_start:
{
if (lean_obj_tag(v_t_371_) == 0)
{
lean_object* v_size_372_; lean_object* v_k_373_; lean_object* v_v_374_; lean_object* v_l_375_; lean_object* v_r_376_; lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_657_; 
v_size_372_ = lean_ctor_get(v_t_371_, 0);
v_k_373_ = lean_ctor_get(v_t_371_, 1);
v_v_374_ = lean_ctor_get(v_t_371_, 2);
v_l_375_ = lean_ctor_get(v_t_371_, 3);
v_r_376_ = lean_ctor_get(v_t_371_, 4);
v_isSharedCheck_657_ = !lean_is_exclusive(v_t_371_);
if (v_isSharedCheck_657_ == 0)
{
v___x_378_ = v_t_371_;
v_isShared_379_ = v_isSharedCheck_657_;
goto v_resetjp_377_;
}
else
{
lean_inc(v_r_376_);
lean_inc(v_l_375_);
lean_inc(v_v_374_);
lean_inc(v_k_373_);
lean_inc(v_size_372_);
lean_dec(v_t_371_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_657_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
lean_object* v___x_380_; uint8_t v___x_381_; 
lean_inc_ref(v_cmp_368_);
lean_inc(v_k_373_);
lean_inc_ref(v_k_369_);
v___x_380_ = lean_apply_2(v_cmp_368_, v_k_369_, v_k_373_);
v___x_381_ = lean_unbox(v___x_380_);
switch(v___x_381_)
{
case 0:
{
lean_object* v_impl_382_; lean_object* v___x_383_; 
lean_dec(v_size_372_);
v_impl_382_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1___redArg(v_cmp_368_, v_k_369_, v_v_370_, v_l_375_);
v___x_383_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_376_) == 0)
{
lean_object* v_size_384_; lean_object* v_size_385_; lean_object* v_k_386_; lean_object* v_v_387_; lean_object* v_l_388_; lean_object* v_r_389_; lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v_size_384_ = lean_ctor_get(v_r_376_, 0);
v_size_385_ = lean_ctor_get(v_impl_382_, 0);
v_k_386_ = lean_ctor_get(v_impl_382_, 1);
v_v_387_ = lean_ctor_get(v_impl_382_, 2);
v_l_388_ = lean_ctor_get(v_impl_382_, 3);
v_r_389_ = lean_ctor_get(v_impl_382_, 4);
lean_inc(v_r_389_);
v___x_390_ = lean_unsigned_to_nat(3u);
v___x_391_ = lean_nat_mul(v___x_390_, v_size_384_);
v___x_392_ = lean_nat_dec_lt(v___x_391_, v_size_385_);
lean_dec(v___x_391_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_396_; 
lean_dec(v_r_389_);
v___x_393_ = lean_nat_add(v___x_383_, v_size_385_);
v___x_394_ = lean_nat_add(v___x_393_, v_size_384_);
lean_dec(v___x_393_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 3, v_impl_382_);
lean_ctor_set(v___x_378_, 0, v___x_394_);
v___x_396_ = v___x_378_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v___x_394_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_397_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_397_, 3, v_impl_382_);
lean_ctor_set(v_reuseFailAlloc_397_, 4, v_r_376_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
else
{
lean_object* v___x_399_; uint8_t v_isShared_400_; uint8_t v_isSharedCheck_463_; 
lean_inc(v_l_388_);
lean_inc(v_v_387_);
lean_inc(v_k_386_);
lean_inc(v_size_385_);
v_isSharedCheck_463_ = !lean_is_exclusive(v_impl_382_);
if (v_isSharedCheck_463_ == 0)
{
lean_object* v_unused_464_; lean_object* v_unused_465_; lean_object* v_unused_466_; lean_object* v_unused_467_; lean_object* v_unused_468_; 
v_unused_464_ = lean_ctor_get(v_impl_382_, 4);
lean_dec(v_unused_464_);
v_unused_465_ = lean_ctor_get(v_impl_382_, 3);
lean_dec(v_unused_465_);
v_unused_466_ = lean_ctor_get(v_impl_382_, 2);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_impl_382_, 1);
lean_dec(v_unused_467_);
v_unused_468_ = lean_ctor_get(v_impl_382_, 0);
lean_dec(v_unused_468_);
v___x_399_ = v_impl_382_;
v_isShared_400_ = v_isSharedCheck_463_;
goto v_resetjp_398_;
}
else
{
lean_dec(v_impl_382_);
v___x_399_ = lean_box(0);
v_isShared_400_ = v_isSharedCheck_463_;
goto v_resetjp_398_;
}
v_resetjp_398_:
{
lean_object* v_size_401_; lean_object* v_size_402_; lean_object* v_k_403_; lean_object* v_v_404_; lean_object* v_l_405_; lean_object* v_r_406_; lean_object* v___x_407_; lean_object* v___x_408_; uint8_t v___x_409_; 
v_size_401_ = lean_ctor_get(v_l_388_, 0);
v_size_402_ = lean_ctor_get(v_r_389_, 0);
v_k_403_ = lean_ctor_get(v_r_389_, 1);
v_v_404_ = lean_ctor_get(v_r_389_, 2);
v_l_405_ = lean_ctor_get(v_r_389_, 3);
v_r_406_ = lean_ctor_get(v_r_389_, 4);
v___x_407_ = lean_unsigned_to_nat(2u);
v___x_408_ = lean_nat_mul(v___x_407_, v_size_401_);
v___x_409_ = lean_nat_dec_lt(v_size_402_, v___x_408_);
lean_dec(v___x_408_);
if (v___x_409_ == 0)
{
lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_438_; 
lean_inc(v_r_406_);
lean_inc(v_l_405_);
lean_inc(v_v_404_);
lean_inc(v_k_403_);
v_isSharedCheck_438_ = !lean_is_exclusive(v_r_389_);
if (v_isSharedCheck_438_ == 0)
{
lean_object* v_unused_439_; lean_object* v_unused_440_; lean_object* v_unused_441_; lean_object* v_unused_442_; lean_object* v_unused_443_; 
v_unused_439_ = lean_ctor_get(v_r_389_, 4);
lean_dec(v_unused_439_);
v_unused_440_ = lean_ctor_get(v_r_389_, 3);
lean_dec(v_unused_440_);
v_unused_441_ = lean_ctor_get(v_r_389_, 2);
lean_dec(v_unused_441_);
v_unused_442_ = lean_ctor_get(v_r_389_, 1);
lean_dec(v_unused_442_);
v_unused_443_ = lean_ctor_get(v_r_389_, 0);
lean_dec(v_unused_443_);
v___x_411_ = v_r_389_;
v_isShared_412_ = v_isSharedCheck_438_;
goto v_resetjp_410_;
}
else
{
lean_dec(v_r_389_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_438_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___y_416_; lean_object* v___y_417_; lean_object* v___y_418_; lean_object* v___x_426_; lean_object* v___y_428_; 
v___x_413_ = lean_nat_add(v___x_383_, v_size_385_);
lean_dec(v_size_385_);
v___x_414_ = lean_nat_add(v___x_413_, v_size_384_);
lean_dec(v___x_413_);
v___x_426_ = lean_nat_add(v___x_383_, v_size_401_);
if (lean_obj_tag(v_l_405_) == 0)
{
lean_object* v_size_436_; 
v_size_436_ = lean_ctor_get(v_l_405_, 0);
lean_inc(v_size_436_);
v___y_428_ = v_size_436_;
goto v___jp_427_;
}
else
{
lean_object* v___x_437_; 
v___x_437_ = lean_unsigned_to_nat(0u);
v___y_428_ = v___x_437_;
goto v___jp_427_;
}
v___jp_415_:
{
lean_object* v___x_419_; lean_object* v___x_421_; 
v___x_419_ = lean_nat_add(v___y_417_, v___y_418_);
lean_dec(v___y_418_);
lean_dec(v___y_417_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 4, v_r_376_);
lean_ctor_set(v___x_411_, 3, v_r_406_);
lean_ctor_set(v___x_411_, 2, v_v_374_);
lean_ctor_set(v___x_411_, 1, v_k_373_);
lean_ctor_set(v___x_411_, 0, v___x_419_);
v___x_421_ = v___x_411_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_419_);
lean_ctor_set(v_reuseFailAlloc_425_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_425_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_425_, 3, v_r_406_);
lean_ctor_set(v_reuseFailAlloc_425_, 4, v_r_376_);
v___x_421_ = v_reuseFailAlloc_425_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
lean_object* v___x_423_; 
if (v_isShared_400_ == 0)
{
lean_ctor_set(v___x_399_, 4, v___x_421_);
lean_ctor_set(v___x_399_, 3, v___y_416_);
lean_ctor_set(v___x_399_, 2, v_v_404_);
lean_ctor_set(v___x_399_, 1, v_k_403_);
lean_ctor_set(v___x_399_, 0, v___x_414_);
v___x_423_ = v___x_399_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v___x_414_);
lean_ctor_set(v_reuseFailAlloc_424_, 1, v_k_403_);
lean_ctor_set(v_reuseFailAlloc_424_, 2, v_v_404_);
lean_ctor_set(v_reuseFailAlloc_424_, 3, v___y_416_);
lean_ctor_set(v_reuseFailAlloc_424_, 4, v___x_421_);
v___x_423_ = v_reuseFailAlloc_424_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
return v___x_423_;
}
}
}
v___jp_427_:
{
lean_object* v___x_429_; lean_object* v___x_431_; 
v___x_429_ = lean_nat_add(v___x_426_, v___y_428_);
lean_dec(v___y_428_);
lean_dec(v___x_426_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_l_405_);
lean_ctor_set(v___x_378_, 3, v_l_388_);
lean_ctor_set(v___x_378_, 2, v_v_387_);
lean_ctor_set(v___x_378_, 1, v_k_386_);
lean_ctor_set(v___x_378_, 0, v___x_429_);
v___x_431_ = v___x_378_;
goto v_reusejp_430_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v___x_429_);
lean_ctor_set(v_reuseFailAlloc_435_, 1, v_k_386_);
lean_ctor_set(v_reuseFailAlloc_435_, 2, v_v_387_);
lean_ctor_set(v_reuseFailAlloc_435_, 3, v_l_388_);
lean_ctor_set(v_reuseFailAlloc_435_, 4, v_l_405_);
v___x_431_ = v_reuseFailAlloc_435_;
goto v_reusejp_430_;
}
v_reusejp_430_:
{
lean_object* v___x_432_; 
v___x_432_ = lean_nat_add(v___x_383_, v_size_384_);
if (lean_obj_tag(v_r_406_) == 0)
{
lean_object* v_size_433_; 
v_size_433_ = lean_ctor_get(v_r_406_, 0);
lean_inc(v_size_433_);
v___y_416_ = v___x_431_;
v___y_417_ = v___x_432_;
v___y_418_ = v_size_433_;
goto v___jp_415_;
}
else
{
lean_object* v___x_434_; 
v___x_434_ = lean_unsigned_to_nat(0u);
v___y_416_ = v___x_431_;
v___y_417_ = v___x_432_;
v___y_418_ = v___x_434_;
goto v___jp_415_;
}
}
}
}
}
else
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_449_; 
lean_del_object(v___x_378_);
v___x_444_ = lean_nat_add(v___x_383_, v_size_385_);
lean_dec(v_size_385_);
v___x_445_ = lean_nat_add(v___x_444_, v_size_384_);
lean_dec(v___x_444_);
v___x_446_ = lean_nat_add(v___x_383_, v_size_384_);
v___x_447_ = lean_nat_add(v___x_446_, v_size_402_);
lean_dec(v___x_446_);
lean_inc_ref(v_r_376_);
if (v_isShared_400_ == 0)
{
lean_ctor_set(v___x_399_, 4, v_r_376_);
lean_ctor_set(v___x_399_, 3, v_r_389_);
lean_ctor_set(v___x_399_, 2, v_v_374_);
lean_ctor_set(v___x_399_, 1, v_k_373_);
lean_ctor_set(v___x_399_, 0, v___x_447_);
v___x_449_ = v___x_399_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v___x_447_);
lean_ctor_set(v_reuseFailAlloc_462_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_462_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_462_, 3, v_r_389_);
lean_ctor_set(v_reuseFailAlloc_462_, 4, v_r_376_);
v___x_449_ = v_reuseFailAlloc_462_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_456_; 
v_isSharedCheck_456_ = !lean_is_exclusive(v_r_376_);
if (v_isSharedCheck_456_ == 0)
{
lean_object* v_unused_457_; lean_object* v_unused_458_; lean_object* v_unused_459_; lean_object* v_unused_460_; lean_object* v_unused_461_; 
v_unused_457_ = lean_ctor_get(v_r_376_, 4);
lean_dec(v_unused_457_);
v_unused_458_ = lean_ctor_get(v_r_376_, 3);
lean_dec(v_unused_458_);
v_unused_459_ = lean_ctor_get(v_r_376_, 2);
lean_dec(v_unused_459_);
v_unused_460_ = lean_ctor_get(v_r_376_, 1);
lean_dec(v_unused_460_);
v_unused_461_ = lean_ctor_get(v_r_376_, 0);
lean_dec(v_unused_461_);
v___x_451_ = v_r_376_;
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
else
{
lean_dec(v_r_376_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_454_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 4, v___x_449_);
lean_ctor_set(v___x_451_, 3, v_l_388_);
lean_ctor_set(v___x_451_, 2, v_v_387_);
lean_ctor_set(v___x_451_, 1, v_k_386_);
lean_ctor_set(v___x_451_, 0, v___x_445_);
v___x_454_ = v___x_451_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v___x_445_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v_k_386_);
lean_ctor_set(v_reuseFailAlloc_455_, 2, v_v_387_);
lean_ctor_set(v_reuseFailAlloc_455_, 3, v_l_388_);
lean_ctor_set(v_reuseFailAlloc_455_, 4, v___x_449_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_469_; 
v_l_469_ = lean_ctor_get(v_impl_382_, 3);
if (lean_obj_tag(v_l_469_) == 0)
{
lean_object* v_r_470_; lean_object* v_k_471_; lean_object* v_v_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_483_; 
lean_inc_ref(v_l_469_);
v_r_470_ = lean_ctor_get(v_impl_382_, 4);
v_k_471_ = lean_ctor_get(v_impl_382_, 1);
v_v_472_ = lean_ctor_get(v_impl_382_, 2);
v_isSharedCheck_483_ = !lean_is_exclusive(v_impl_382_);
if (v_isSharedCheck_483_ == 0)
{
lean_object* v_unused_484_; lean_object* v_unused_485_; 
v_unused_484_ = lean_ctor_get(v_impl_382_, 3);
lean_dec(v_unused_484_);
v_unused_485_ = lean_ctor_get(v_impl_382_, 0);
lean_dec(v_unused_485_);
v___x_474_ = v_impl_382_;
v_isShared_475_ = v_isSharedCheck_483_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_r_470_);
lean_inc(v_v_472_);
lean_inc(v_k_471_);
lean_dec(v_impl_382_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_483_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_476_; lean_object* v___x_478_; 
v___x_476_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_470_);
if (v_isShared_475_ == 0)
{
lean_ctor_set(v___x_474_, 3, v_r_470_);
lean_ctor_set(v___x_474_, 2, v_v_374_);
lean_ctor_set(v___x_474_, 1, v_k_373_);
lean_ctor_set(v___x_474_, 0, v___x_383_);
v___x_478_ = v___x_474_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_482_; 
v_reuseFailAlloc_482_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_482_, 0, v___x_383_);
lean_ctor_set(v_reuseFailAlloc_482_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_482_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_482_, 3, v_r_470_);
lean_ctor_set(v_reuseFailAlloc_482_, 4, v_r_470_);
v___x_478_ = v_reuseFailAlloc_482_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
lean_object* v___x_480_; 
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v___x_478_);
lean_ctor_set(v___x_378_, 3, v_l_469_);
lean_ctor_set(v___x_378_, 2, v_v_472_);
lean_ctor_set(v___x_378_, 1, v_k_471_);
lean_ctor_set(v___x_378_, 0, v___x_476_);
v___x_480_ = v___x_378_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v___x_476_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_481_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_481_, 3, v_l_469_);
lean_ctor_set(v_reuseFailAlloc_481_, 4, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
}
}
else
{
lean_object* v_r_486_; 
v_r_486_ = lean_ctor_get(v_impl_382_, 4);
lean_inc(v_r_486_);
if (lean_obj_tag(v_r_486_) == 0)
{
lean_object* v_k_487_; lean_object* v_v_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_511_; 
lean_inc(v_l_469_);
v_k_487_ = lean_ctor_get(v_impl_382_, 1);
v_v_488_ = lean_ctor_get(v_impl_382_, 2);
v_isSharedCheck_511_ = !lean_is_exclusive(v_impl_382_);
if (v_isSharedCheck_511_ == 0)
{
lean_object* v_unused_512_; lean_object* v_unused_513_; lean_object* v_unused_514_; 
v_unused_512_ = lean_ctor_get(v_impl_382_, 4);
lean_dec(v_unused_512_);
v_unused_513_ = lean_ctor_get(v_impl_382_, 3);
lean_dec(v_unused_513_);
v_unused_514_ = lean_ctor_get(v_impl_382_, 0);
lean_dec(v_unused_514_);
v___x_490_ = v_impl_382_;
v_isShared_491_ = v_isSharedCheck_511_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_v_488_);
lean_inc(v_k_487_);
lean_dec(v_impl_382_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_511_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v_k_492_; lean_object* v_v_493_; lean_object* v___x_495_; uint8_t v_isShared_496_; uint8_t v_isSharedCheck_507_; 
v_k_492_ = lean_ctor_get(v_r_486_, 1);
v_v_493_ = lean_ctor_get(v_r_486_, 2);
v_isSharedCheck_507_ = !lean_is_exclusive(v_r_486_);
if (v_isSharedCheck_507_ == 0)
{
lean_object* v_unused_508_; lean_object* v_unused_509_; lean_object* v_unused_510_; 
v_unused_508_ = lean_ctor_get(v_r_486_, 4);
lean_dec(v_unused_508_);
v_unused_509_ = lean_ctor_get(v_r_486_, 3);
lean_dec(v_unused_509_);
v_unused_510_ = lean_ctor_get(v_r_486_, 0);
lean_dec(v_unused_510_);
v___x_495_ = v_r_486_;
v_isShared_496_ = v_isSharedCheck_507_;
goto v_resetjp_494_;
}
else
{
lean_inc(v_v_493_);
lean_inc(v_k_492_);
lean_dec(v_r_486_);
v___x_495_ = lean_box(0);
v_isShared_496_ = v_isSharedCheck_507_;
goto v_resetjp_494_;
}
v_resetjp_494_:
{
lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_497_ = lean_unsigned_to_nat(3u);
if (v_isShared_496_ == 0)
{
lean_ctor_set(v___x_495_, 4, v_l_469_);
lean_ctor_set(v___x_495_, 3, v_l_469_);
lean_ctor_set(v___x_495_, 2, v_v_488_);
lean_ctor_set(v___x_495_, 1, v_k_487_);
lean_ctor_set(v___x_495_, 0, v___x_383_);
v___x_499_ = v___x_495_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_383_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_k_487_);
lean_ctor_set(v_reuseFailAlloc_506_, 2, v_v_488_);
lean_ctor_set(v_reuseFailAlloc_506_, 3, v_l_469_);
lean_ctor_set(v_reuseFailAlloc_506_, 4, v_l_469_);
v___x_499_ = v_reuseFailAlloc_506_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
lean_object* v___x_501_; 
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 4, v_l_469_);
lean_ctor_set(v___x_490_, 2, v_v_374_);
lean_ctor_set(v___x_490_, 1, v_k_373_);
lean_ctor_set(v___x_490_, 0, v___x_383_);
v___x_501_ = v___x_490_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v___x_383_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_505_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_505_, 3, v_l_469_);
lean_ctor_set(v_reuseFailAlloc_505_, 4, v_l_469_);
v___x_501_ = v_reuseFailAlloc_505_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
lean_object* v___x_503_; 
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v___x_501_);
lean_ctor_set(v___x_378_, 3, v___x_499_);
lean_ctor_set(v___x_378_, 2, v_v_493_);
lean_ctor_set(v___x_378_, 1, v_k_492_);
lean_ctor_set(v___x_378_, 0, v___x_497_);
v___x_503_ = v___x_378_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v_k_492_);
lean_ctor_set(v_reuseFailAlloc_504_, 2, v_v_493_);
lean_ctor_set(v_reuseFailAlloc_504_, 3, v___x_499_);
lean_ctor_set(v_reuseFailAlloc_504_, 4, v___x_501_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
}
}
}
}
else
{
lean_object* v___x_515_; lean_object* v___x_517_; 
v___x_515_ = lean_unsigned_to_nat(2u);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_r_486_);
lean_ctor_set(v___x_378_, 3, v_impl_382_);
lean_ctor_set(v___x_378_, 0, v___x_515_);
v___x_517_ = v___x_378_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_518_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_518_, 3, v_impl_382_);
lean_ctor_set(v_reuseFailAlloc_518_, 4, v_r_486_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
}
}
}
case 1:
{
lean_object* v___x_520_; 
lean_dec(v_v_374_);
lean_dec(v_k_373_);
lean_dec_ref(v_cmp_368_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 2, v_v_370_);
lean_ctor_set(v___x_378_, 1, v_k_369_);
v___x_520_ = v___x_378_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_size_372_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v_k_369_);
lean_ctor_set(v_reuseFailAlloc_521_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_521_, 3, v_l_375_);
lean_ctor_set(v_reuseFailAlloc_521_, 4, v_r_376_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
default: 
{
lean_object* v_impl_522_; lean_object* v___x_523_; 
lean_dec(v_size_372_);
v_impl_522_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1___redArg(v_cmp_368_, v_k_369_, v_v_370_, v_r_376_);
v___x_523_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_375_) == 0)
{
lean_object* v_size_524_; lean_object* v_size_525_; lean_object* v_k_526_; lean_object* v_v_527_; lean_object* v_l_528_; lean_object* v_r_529_; lean_object* v___x_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v_size_524_ = lean_ctor_get(v_l_375_, 0);
v_size_525_ = lean_ctor_get(v_impl_522_, 0);
v_k_526_ = lean_ctor_get(v_impl_522_, 1);
v_v_527_ = lean_ctor_get(v_impl_522_, 2);
v_l_528_ = lean_ctor_get(v_impl_522_, 3);
lean_inc(v_l_528_);
v_r_529_ = lean_ctor_get(v_impl_522_, 4);
v___x_530_ = lean_unsigned_to_nat(3u);
v___x_531_ = lean_nat_mul(v___x_530_, v_size_524_);
v___x_532_ = lean_nat_dec_lt(v___x_531_, v_size_525_);
lean_dec(v___x_531_);
if (v___x_532_ == 0)
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_536_; 
lean_dec(v_l_528_);
v___x_533_ = lean_nat_add(v___x_523_, v_size_524_);
v___x_534_ = lean_nat_add(v___x_533_, v_size_525_);
lean_dec(v___x_533_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_impl_522_);
lean_ctor_set(v___x_378_, 0, v___x_534_);
v___x_536_ = v___x_378_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v___x_534_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_537_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_537_, 3, v_l_375_);
lean_ctor_set(v_reuseFailAlloc_537_, 4, v_impl_522_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
else
{
lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_601_; 
lean_inc(v_r_529_);
lean_inc(v_v_527_);
lean_inc(v_k_526_);
lean_inc(v_size_525_);
v_isSharedCheck_601_ = !lean_is_exclusive(v_impl_522_);
if (v_isSharedCheck_601_ == 0)
{
lean_object* v_unused_602_; lean_object* v_unused_603_; lean_object* v_unused_604_; lean_object* v_unused_605_; lean_object* v_unused_606_; 
v_unused_602_ = lean_ctor_get(v_impl_522_, 4);
lean_dec(v_unused_602_);
v_unused_603_ = lean_ctor_get(v_impl_522_, 3);
lean_dec(v_unused_603_);
v_unused_604_ = lean_ctor_get(v_impl_522_, 2);
lean_dec(v_unused_604_);
v_unused_605_ = lean_ctor_get(v_impl_522_, 1);
lean_dec(v_unused_605_);
v_unused_606_ = lean_ctor_get(v_impl_522_, 0);
lean_dec(v_unused_606_);
v___x_539_ = v_impl_522_;
v_isShared_540_ = v_isSharedCheck_601_;
goto v_resetjp_538_;
}
else
{
lean_dec(v_impl_522_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_601_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v_size_541_; lean_object* v_k_542_; lean_object* v_v_543_; lean_object* v_l_544_; lean_object* v_r_545_; lean_object* v_size_546_; lean_object* v___x_547_; lean_object* v___x_548_; uint8_t v___x_549_; 
v_size_541_ = lean_ctor_get(v_l_528_, 0);
v_k_542_ = lean_ctor_get(v_l_528_, 1);
v_v_543_ = lean_ctor_get(v_l_528_, 2);
v_l_544_ = lean_ctor_get(v_l_528_, 3);
v_r_545_ = lean_ctor_get(v_l_528_, 4);
v_size_546_ = lean_ctor_get(v_r_529_, 0);
v___x_547_ = lean_unsigned_to_nat(2u);
v___x_548_ = lean_nat_mul(v___x_547_, v_size_546_);
v___x_549_ = lean_nat_dec_lt(v_size_541_, v___x_548_);
lean_dec(v___x_548_);
if (v___x_549_ == 0)
{
lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_577_; 
lean_inc(v_r_545_);
lean_inc(v_l_544_);
lean_inc(v_v_543_);
lean_inc(v_k_542_);
v_isSharedCheck_577_ = !lean_is_exclusive(v_l_528_);
if (v_isSharedCheck_577_ == 0)
{
lean_object* v_unused_578_; lean_object* v_unused_579_; lean_object* v_unused_580_; lean_object* v_unused_581_; lean_object* v_unused_582_; 
v_unused_578_ = lean_ctor_get(v_l_528_, 4);
lean_dec(v_unused_578_);
v_unused_579_ = lean_ctor_get(v_l_528_, 3);
lean_dec(v_unused_579_);
v_unused_580_ = lean_ctor_get(v_l_528_, 2);
lean_dec(v_unused_580_);
v_unused_581_ = lean_ctor_get(v_l_528_, 1);
lean_dec(v_unused_581_);
v_unused_582_ = lean_ctor_get(v_l_528_, 0);
lean_dec(v_unused_582_);
v___x_551_ = v_l_528_;
v_isShared_552_ = v_isSharedCheck_577_;
goto v_resetjp_550_;
}
else
{
lean_dec(v_l_528_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_577_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___y_556_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_567_; 
v___x_553_ = lean_nat_add(v___x_523_, v_size_524_);
v___x_554_ = lean_nat_add(v___x_553_, v_size_525_);
lean_dec(v_size_525_);
if (lean_obj_tag(v_l_544_) == 0)
{
lean_object* v_size_575_; 
v_size_575_ = lean_ctor_get(v_l_544_, 0);
lean_inc(v_size_575_);
v___y_567_ = v_size_575_;
goto v___jp_566_;
}
else
{
lean_object* v___x_576_; 
v___x_576_ = lean_unsigned_to_nat(0u);
v___y_567_ = v___x_576_;
goto v___jp_566_;
}
v___jp_555_:
{
lean_object* v___x_559_; lean_object* v___x_561_; 
v___x_559_ = lean_nat_add(v___y_557_, v___y_558_);
lean_dec(v___y_558_);
lean_dec(v___y_557_);
if (v_isShared_552_ == 0)
{
lean_ctor_set(v___x_551_, 4, v_r_529_);
lean_ctor_set(v___x_551_, 3, v_r_545_);
lean_ctor_set(v___x_551_, 2, v_v_527_);
lean_ctor_set(v___x_551_, 1, v_k_526_);
lean_ctor_set(v___x_551_, 0, v___x_559_);
v___x_561_ = v___x_551_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v___x_559_);
lean_ctor_set(v_reuseFailAlloc_565_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_565_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_565_, 3, v_r_545_);
lean_ctor_set(v_reuseFailAlloc_565_, 4, v_r_529_);
v___x_561_ = v_reuseFailAlloc_565_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
lean_object* v___x_563_; 
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 4, v___x_561_);
lean_ctor_set(v___x_539_, 3, v___y_556_);
lean_ctor_set(v___x_539_, 2, v_v_543_);
lean_ctor_set(v___x_539_, 1, v_k_542_);
lean_ctor_set(v___x_539_, 0, v___x_554_);
v___x_563_ = v___x_539_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v___x_554_);
lean_ctor_set(v_reuseFailAlloc_564_, 1, v_k_542_);
lean_ctor_set(v_reuseFailAlloc_564_, 2, v_v_543_);
lean_ctor_set(v_reuseFailAlloc_564_, 3, v___y_556_);
lean_ctor_set(v_reuseFailAlloc_564_, 4, v___x_561_);
v___x_563_ = v_reuseFailAlloc_564_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
return v___x_563_;
}
}
}
v___jp_566_:
{
lean_object* v___x_568_; lean_object* v___x_570_; 
v___x_568_ = lean_nat_add(v___x_553_, v___y_567_);
lean_dec(v___y_567_);
lean_dec(v___x_553_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_l_544_);
lean_ctor_set(v___x_378_, 0, v___x_568_);
v___x_570_ = v___x_378_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_574_; 
v_reuseFailAlloc_574_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_574_, 0, v___x_568_);
lean_ctor_set(v_reuseFailAlloc_574_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_574_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_574_, 3, v_l_375_);
lean_ctor_set(v_reuseFailAlloc_574_, 4, v_l_544_);
v___x_570_ = v_reuseFailAlloc_574_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
lean_object* v___x_571_; 
v___x_571_ = lean_nat_add(v___x_523_, v_size_546_);
if (lean_obj_tag(v_r_545_) == 0)
{
lean_object* v_size_572_; 
v_size_572_ = lean_ctor_get(v_r_545_, 0);
lean_inc(v_size_572_);
v___y_556_ = v___x_570_;
v___y_557_ = v___x_571_;
v___y_558_ = v_size_572_;
goto v___jp_555_;
}
else
{
lean_object* v___x_573_; 
v___x_573_ = lean_unsigned_to_nat(0u);
v___y_556_ = v___x_570_;
v___y_557_ = v___x_571_;
v___y_558_ = v___x_573_;
goto v___jp_555_;
}
}
}
}
}
else
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_587_; 
lean_del_object(v___x_378_);
v___x_583_ = lean_nat_add(v___x_523_, v_size_524_);
v___x_584_ = lean_nat_add(v___x_583_, v_size_525_);
lean_dec(v_size_525_);
v___x_585_ = lean_nat_add(v___x_583_, v_size_541_);
lean_dec(v___x_583_);
lean_inc_ref(v_l_375_);
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 4, v_l_528_);
lean_ctor_set(v___x_539_, 3, v_l_375_);
lean_ctor_set(v___x_539_, 2, v_v_374_);
lean_ctor_set(v___x_539_, 1, v_k_373_);
lean_ctor_set(v___x_539_, 0, v___x_585_);
v___x_587_ = v___x_539_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v___x_585_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_600_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_600_, 3, v_l_375_);
lean_ctor_set(v_reuseFailAlloc_600_, 4, v_l_528_);
v___x_587_ = v_reuseFailAlloc_600_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
lean_object* v___x_589_; uint8_t v_isShared_590_; uint8_t v_isSharedCheck_594_; 
v_isSharedCheck_594_ = !lean_is_exclusive(v_l_375_);
if (v_isSharedCheck_594_ == 0)
{
lean_object* v_unused_595_; lean_object* v_unused_596_; lean_object* v_unused_597_; lean_object* v_unused_598_; lean_object* v_unused_599_; 
v_unused_595_ = lean_ctor_get(v_l_375_, 4);
lean_dec(v_unused_595_);
v_unused_596_ = lean_ctor_get(v_l_375_, 3);
lean_dec(v_unused_596_);
v_unused_597_ = lean_ctor_get(v_l_375_, 2);
lean_dec(v_unused_597_);
v_unused_598_ = lean_ctor_get(v_l_375_, 1);
lean_dec(v_unused_598_);
v_unused_599_ = lean_ctor_get(v_l_375_, 0);
lean_dec(v_unused_599_);
v___x_589_ = v_l_375_;
v_isShared_590_ = v_isSharedCheck_594_;
goto v_resetjp_588_;
}
else
{
lean_dec(v_l_375_);
v___x_589_ = lean_box(0);
v_isShared_590_ = v_isSharedCheck_594_;
goto v_resetjp_588_;
}
v_resetjp_588_:
{
lean_object* v___x_592_; 
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 4, v_r_529_);
lean_ctor_set(v___x_589_, 3, v___x_587_);
lean_ctor_set(v___x_589_, 2, v_v_527_);
lean_ctor_set(v___x_589_, 1, v_k_526_);
lean_ctor_set(v___x_589_, 0, v___x_584_);
v___x_592_ = v___x_589_;
goto v_reusejp_591_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v___x_584_);
lean_ctor_set(v_reuseFailAlloc_593_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_593_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_593_, 3, v___x_587_);
lean_ctor_set(v_reuseFailAlloc_593_, 4, v_r_529_);
v___x_592_ = v_reuseFailAlloc_593_;
goto v_reusejp_591_;
}
v_reusejp_591_:
{
return v___x_592_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_607_; 
v_l_607_ = lean_ctor_get(v_impl_522_, 3);
lean_inc(v_l_607_);
if (lean_obj_tag(v_l_607_) == 0)
{
lean_object* v_r_608_; lean_object* v_k_609_; lean_object* v_v_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_633_; 
v_r_608_ = lean_ctor_get(v_impl_522_, 4);
v_k_609_ = lean_ctor_get(v_impl_522_, 1);
v_v_610_ = lean_ctor_get(v_impl_522_, 2);
v_isSharedCheck_633_ = !lean_is_exclusive(v_impl_522_);
if (v_isSharedCheck_633_ == 0)
{
lean_object* v_unused_634_; lean_object* v_unused_635_; 
v_unused_634_ = lean_ctor_get(v_impl_522_, 3);
lean_dec(v_unused_634_);
v_unused_635_ = lean_ctor_get(v_impl_522_, 0);
lean_dec(v_unused_635_);
v___x_612_ = v_impl_522_;
v_isShared_613_ = v_isSharedCheck_633_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_r_608_);
lean_inc(v_v_610_);
lean_inc(v_k_609_);
lean_dec(v_impl_522_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_633_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v_k_614_; lean_object* v_v_615_; lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_629_; 
v_k_614_ = lean_ctor_get(v_l_607_, 1);
v_v_615_ = lean_ctor_get(v_l_607_, 2);
v_isSharedCheck_629_ = !lean_is_exclusive(v_l_607_);
if (v_isSharedCheck_629_ == 0)
{
lean_object* v_unused_630_; lean_object* v_unused_631_; lean_object* v_unused_632_; 
v_unused_630_ = lean_ctor_get(v_l_607_, 4);
lean_dec(v_unused_630_);
v_unused_631_ = lean_ctor_get(v_l_607_, 3);
lean_dec(v_unused_631_);
v_unused_632_ = lean_ctor_get(v_l_607_, 0);
lean_dec(v_unused_632_);
v___x_617_ = v_l_607_;
v_isShared_618_ = v_isSharedCheck_629_;
goto v_resetjp_616_;
}
else
{
lean_inc(v_v_615_);
lean_inc(v_k_614_);
lean_dec(v_l_607_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_629_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_619_; lean_object* v___x_621_; 
v___x_619_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_608_, 2);
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 4, v_r_608_);
lean_ctor_set(v___x_617_, 3, v_r_608_);
lean_ctor_set(v___x_617_, 2, v_v_374_);
lean_ctor_set(v___x_617_, 1, v_k_373_);
lean_ctor_set(v___x_617_, 0, v___x_523_);
v___x_621_ = v___x_617_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_523_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_628_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_628_, 3, v_r_608_);
lean_ctor_set(v_reuseFailAlloc_628_, 4, v_r_608_);
v___x_621_ = v_reuseFailAlloc_628_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
lean_object* v___x_623_; 
lean_inc(v_r_608_);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 3, v_r_608_);
lean_ctor_set(v___x_612_, 0, v___x_523_);
v___x_623_ = v___x_612_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v___x_523_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_k_609_);
lean_ctor_set(v_reuseFailAlloc_627_, 2, v_v_610_);
lean_ctor_set(v_reuseFailAlloc_627_, 3, v_r_608_);
lean_ctor_set(v_reuseFailAlloc_627_, 4, v_r_608_);
v___x_623_ = v_reuseFailAlloc_627_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_object* v___x_625_; 
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v___x_623_);
lean_ctor_set(v___x_378_, 3, v___x_621_);
lean_ctor_set(v___x_378_, 2, v_v_615_);
lean_ctor_set(v___x_378_, 1, v_k_614_);
lean_ctor_set(v___x_378_, 0, v___x_619_);
v___x_625_ = v___x_378_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_619_);
lean_ctor_set(v_reuseFailAlloc_626_, 1, v_k_614_);
lean_ctor_set(v_reuseFailAlloc_626_, 2, v_v_615_);
lean_ctor_set(v_reuseFailAlloc_626_, 3, v___x_621_);
lean_ctor_set(v_reuseFailAlloc_626_, 4, v___x_623_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
}
}
}
else
{
lean_object* v_r_636_; 
v_r_636_ = lean_ctor_get(v_impl_522_, 4);
lean_inc(v_r_636_);
if (lean_obj_tag(v_r_636_) == 0)
{
lean_object* v_k_637_; lean_object* v_v_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_649_; 
v_k_637_ = lean_ctor_get(v_impl_522_, 1);
v_v_638_ = lean_ctor_get(v_impl_522_, 2);
v_isSharedCheck_649_ = !lean_is_exclusive(v_impl_522_);
if (v_isSharedCheck_649_ == 0)
{
lean_object* v_unused_650_; lean_object* v_unused_651_; lean_object* v_unused_652_; 
v_unused_650_ = lean_ctor_get(v_impl_522_, 4);
lean_dec(v_unused_650_);
v_unused_651_ = lean_ctor_get(v_impl_522_, 3);
lean_dec(v_unused_651_);
v_unused_652_ = lean_ctor_get(v_impl_522_, 0);
lean_dec(v_unused_652_);
v___x_640_ = v_impl_522_;
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_v_638_);
lean_inc(v_k_637_);
lean_dec(v_impl_522_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_642_; lean_object* v___x_644_; 
v___x_642_ = lean_unsigned_to_nat(3u);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 4, v_l_607_);
lean_ctor_set(v___x_640_, 2, v_v_374_);
lean_ctor_set(v___x_640_, 1, v_k_373_);
lean_ctor_set(v___x_640_, 0, v___x_523_);
v___x_644_ = v___x_640_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_523_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_648_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_648_, 3, v_l_607_);
lean_ctor_set(v_reuseFailAlloc_648_, 4, v_l_607_);
v___x_644_ = v_reuseFailAlloc_648_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
lean_object* v___x_646_; 
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_r_636_);
lean_ctor_set(v___x_378_, 3, v___x_644_);
lean_ctor_set(v___x_378_, 2, v_v_638_);
lean_ctor_set(v___x_378_, 1, v_k_637_);
lean_ctor_set(v___x_378_, 0, v___x_642_);
v___x_646_ = v___x_378_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v___x_642_);
lean_ctor_set(v_reuseFailAlloc_647_, 1, v_k_637_);
lean_ctor_set(v_reuseFailAlloc_647_, 2, v_v_638_);
lean_ctor_set(v_reuseFailAlloc_647_, 3, v___x_644_);
lean_ctor_set(v_reuseFailAlloc_647_, 4, v_r_636_);
v___x_646_ = v_reuseFailAlloc_647_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
return v___x_646_;
}
}
}
}
else
{
lean_object* v___x_653_; lean_object* v___x_655_; 
v___x_653_ = lean_unsigned_to_nat(2u);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_impl_522_);
lean_ctor_set(v___x_378_, 3, v_r_636_);
lean_ctor_set(v___x_378_, 0, v___x_653_);
v___x_655_ = v___x_378_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v___x_653_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v_k_373_);
lean_ctor_set(v_reuseFailAlloc_656_, 2, v_v_374_);
lean_ctor_set(v_reuseFailAlloc_656_, 3, v_r_636_);
lean_ctor_set(v_reuseFailAlloc_656_, 4, v_impl_522_);
v___x_655_ = v_reuseFailAlloc_656_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
return v___x_655_;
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
lean_object* v___x_658_; lean_object* v___x_659_; 
lean_dec_ref(v_cmp_368_);
v___x_658_ = lean_unsigned_to_nat(1u);
v___x_659_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_659_, 0, v___x_658_);
lean_ctor_set(v___x_659_, 1, v_k_369_);
lean_ctor_set(v___x_659_, 2, v_v_370_);
lean_ctor_set(v___x_659_, 3, v_t_371_);
lean_ctor_set(v___x_659_, 4, v_t_371_);
return v___x_659_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__2(lean_object* v_cmp_660_, lean_object* v_init_661_, lean_object* v_x_662_){
_start:
{
if (lean_obj_tag(v_x_662_) == 0)
{
lean_object* v_k_663_; lean_object* v_v_664_; lean_object* v_l_665_; lean_object* v_r_666_; lean_object* v___x_667_; 
v_k_663_ = lean_ctor_get(v_x_662_, 1);
lean_inc(v_k_663_);
v_v_664_ = lean_ctor_get(v_x_662_, 2);
lean_inc(v_v_664_);
v_l_665_ = lean_ctor_get(v_x_662_, 3);
lean_inc(v_l_665_);
v_r_666_ = lean_ctor_get(v_x_662_, 4);
lean_inc(v_r_666_);
lean_dec_ref_known(v_x_662_, 5);
lean_inc_ref(v_cmp_660_);
v___x_667_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__2(v_cmp_660_, v_init_661_, v_l_665_);
if (lean_obj_tag(v___x_667_) == 0)
{
lean_dec(v_r_666_);
lean_dec(v_v_664_);
lean_dec(v_k_663_);
lean_dec_ref(v_cmp_660_);
return v___x_667_;
}
else
{
lean_object* v_a_668_; lean_object* v___x_669_; 
v_a_668_ = lean_ctor_get(v___x_667_, 0);
lean_inc(v_a_668_);
lean_dec_ref_known(v___x_667_, 1);
v___x_669_ = l_Lake_Sha256_fromJson_x3f(v_v_664_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_677_; 
lean_dec(v_a_668_);
lean_dec(v_r_666_);
lean_dec(v_k_663_);
lean_dec_ref(v_cmp_660_);
v_a_670_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_677_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_677_ == 0)
{
v___x_672_ = v___x_669_;
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v___x_669_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_677_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_675_; 
if (v_isShared_673_ == 0)
{
v___x_675_ = v___x_672_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v_a_670_);
v___x_675_ = v_reuseFailAlloc_676_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
return v___x_675_;
}
}
}
else
{
lean_object* v_a_678_; lean_object* v___x_679_; 
v_a_678_ = lean_ctor_get(v___x_669_, 0);
lean_inc(v_a_678_);
lean_dec_ref_known(v___x_669_, 1);
lean_inc_ref(v_cmp_660_);
v___x_679_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1___redArg(v_cmp_660_, v_k_663_, v_a_678_, v_a_668_);
v_init_661_ = v___x_679_;
v_x_662_ = v_r_666_;
goto _start;
}
}
}
else
{
lean_object* v___x_681_; 
lean_dec_ref(v_cmp_660_);
v___x_681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_681_, 0, v_init_661_);
return v___x_681_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1(lean_object* v_cmp_682_, lean_object* v_j_683_){
_start:
{
lean_object* v___x_684_; 
v___x_684_ = l_Lean_Json_getObj_x3f(v_j_683_);
if (lean_obj_tag(v___x_684_) == 0)
{
lean_object* v_a_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
lean_dec_ref(v_cmp_682_);
v_a_685_ = lean_ctor_get(v___x_684_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_684_);
if (v_isSharedCheck_692_ == 0)
{
v___x_687_ = v___x_684_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_a_685_);
lean_dec(v___x_684_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_690_; 
if (v_isShared_688_ == 0)
{
v___x_690_ = v___x_687_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_a_685_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
else
{
lean_object* v_a_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v_a_693_ = lean_ctor_get(v___x_684_, 0);
lean_inc(v_a_693_);
lean_dec_ref_known(v___x_684_, 1);
v___x_694_ = lean_box(1);
v___x_695_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__2(v_cmp_682_, v___x_694_, v_a_693_);
return v___x_695_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteCacheMapping_fromJson_x3f(lean_object* v_json_732_){
_start:
{
lean_object* v___x_733_; 
lean_inc(v_json_732_);
v___x_733_ = l_Lean_Json_getObj_x3f(v_json_732_);
if (lean_obj_tag(v___x_733_) == 0)
{
lean_object* v_a_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_741_; 
lean_dec(v_json_732_);
v_a_734_ = lean_ctor_get(v___x_733_, 0);
v_isSharedCheck_741_ = !lean_is_exclusive(v___x_733_);
if (v_isSharedCheck_741_ == 0)
{
v___x_736_ = v___x_733_;
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_a_734_);
lean_dec(v___x_733_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v___x_739_; 
if (v_isShared_737_ == 0)
{
v___x_739_ = v___x_736_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v_a_734_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
else
{
lean_object* v_a_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v_a_742_ = lean_ctor_get(v___x_733_, 0);
lean_inc(v_a_742_);
lean_dec_ref_known(v___x_733_, 1);
v___x_743_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__0));
v___x_744_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_743_);
if (lean_obj_tag(v___x_744_) == 0)
{
lean_object* v___x_745_; 
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_745_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__2));
return v___x_745_;
}
else
{
lean_object* v_val_746_; lean_object* v___x_747_; 
v_val_746_ = lean_ctor_get(v___x_744_, 0);
lean_inc(v_val_746_);
lean_dec_ref_known(v___x_744_, 1);
v___x_747_ = l_Lean_Json_getStr_x3f(v_val_746_);
if (lean_obj_tag(v___x_747_) == 0)
{
lean_object* v_a_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_757_; 
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v_a_748_ = lean_ctor_get(v___x_747_, 0);
v_isSharedCheck_757_ = !lean_is_exclusive(v___x_747_);
if (v_isSharedCheck_757_ == 0)
{
v___x_750_ = v___x_747_;
v_isShared_751_ = v_isSharedCheck_757_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_a_748_);
lean_dec(v___x_747_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_757_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_755_; 
v___x_752_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__3));
v___x_753_ = lean_string_append(v___x_752_, v_a_748_);
lean_dec(v_a_748_);
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 0, v___x_753_);
v___x_755_ = v___x_750_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v___x_753_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
else
{
lean_object* v_a_758_; lean_object* v___x_760_; uint8_t v_isShared_761_; uint8_t v_isSharedCheck_874_; 
v_a_758_ = lean_ctor_get(v___x_747_, 0);
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_747_);
if (v_isSharedCheck_874_ == 0)
{
v___x_760_ = v___x_747_;
v_isShared_761_ = v_isSharedCheck_874_;
goto v_resetjp_759_;
}
else
{
lean_inc(v_a_758_);
lean_dec(v___x_747_);
v___x_760_ = lean_box(0);
v_isShared_761_ = v_isSharedCheck_874_;
goto v_resetjp_759_;
}
v_resetjp_759_:
{
lean_object* v___x_762_; uint8_t v___x_763_; 
v___x_762_ = ((lean_object*)(l_Lake_remoteCacheSchemaVersion___closed__0));
v___x_763_ = lean_string_dec_eq(v_a_758_, v___x_762_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_767_; 
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_764_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__4));
v___x_765_ = lean_string_append(v___x_764_, v_a_758_);
lean_dec(v_a_758_);
if (v_isShared_761_ == 0)
{
lean_ctor_set_tag(v___x_760_, 0);
lean_ctor_set(v___x_760_, 0, v___x_765_);
v___x_767_ = v___x_760_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v___x_765_);
v___x_767_ = v_reuseFailAlloc_768_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
return v___x_767_;
}
}
else
{
lean_object* v___x_769_; lean_object* v___x_770_; 
lean_del_object(v___x_760_);
lean_dec(v_a_758_);
v___x_769_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__5));
v___x_770_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_769_);
if (lean_obj_tag(v___x_770_) == 0)
{
lean_object* v___x_771_; 
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_771_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__7));
return v___x_771_;
}
else
{
lean_object* v_val_772_; lean_object* v___x_773_; 
v_val_772_ = lean_ctor_get(v___x_770_, 0);
lean_inc(v_val_772_);
lean_dec_ref_known(v___x_770_, 1);
v___x_773_ = l_Lake_Hash_fromJson_x3f(v_val_772_);
if (lean_obj_tag(v___x_773_) == 0)
{
lean_object* v_a_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_783_; 
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v_a_774_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_783_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_783_ == 0)
{
v___x_776_ = v___x_773_;
v_isShared_777_ = v_isSharedCheck_783_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_a_774_);
lean_dec(v___x_773_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_783_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_778_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__8));
v___x_779_ = lean_string_append(v___x_778_, v_a_774_);
lean_dec(v_a_774_);
if (v_isShared_777_ == 0)
{
lean_ctor_set(v___x_776_, 0, v___x_779_);
v___x_781_ = v___x_776_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v___x_779_);
v___x_781_ = v_reuseFailAlloc_782_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
return v___x_781_;
}
}
}
else
{
lean_object* v_a_784_; lean_object* v___x_785_; lean_object* v___x_786_; 
v_a_784_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_a_784_);
lean_dec_ref_known(v___x_773_, 1);
v___x_785_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__9));
v___x_786_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_785_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v___x_787_; 
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_787_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__11));
return v___x_787_;
}
else
{
lean_object* v_val_788_; lean_object* v___x_789_; 
v_val_788_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_val_788_);
lean_dec_ref_known(v___x_786_, 1);
v___x_789_ = l_Lean_Json_getStr_x3f(v_val_788_);
if (lean_obj_tag(v___x_789_) == 0)
{
lean_object* v_a_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_799_; 
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v_a_790_ = lean_ctor_get(v___x_789_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v___x_789_);
if (v_isSharedCheck_799_ == 0)
{
v___x_792_ = v___x_789_;
v_isShared_793_ = v_isSharedCheck_799_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_a_790_);
lean_dec(v___x_789_);
v___x_792_ = lean_box(0);
v_isShared_793_ = v_isSharedCheck_799_;
goto v_resetjp_791_;
}
v_resetjp_791_:
{
lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_797_; 
v___x_794_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__12));
v___x_795_ = lean_string_append(v___x_794_, v_a_790_);
lean_dec(v_a_790_);
if (v_isShared_793_ == 0)
{
lean_ctor_set(v___x_792_, 0, v___x_795_);
v___x_797_ = v___x_792_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v___x_795_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
else
{
lean_object* v_a_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
v_a_800_ = lean_ctor_get(v___x_789_, 0);
lean_inc(v_a_800_);
lean_dec_ref_known(v___x_789_, 1);
v___x_801_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__13));
v___x_802_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_801_);
if (lean_obj_tag(v___x_802_) == 0)
{
lean_object* v___x_803_; 
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_803_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__15));
return v___x_803_;
}
else
{
lean_object* v_val_804_; lean_object* v___x_805_; 
v_val_804_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_val_804_);
lean_dec_ref_known(v___x_802_, 1);
v___x_805_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__0(v_val_804_);
if (lean_obj_tag(v___x_805_) == 0)
{
lean_object* v_a_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_815_; 
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v_a_806_ = lean_ctor_get(v___x_805_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_805_);
if (v_isSharedCheck_815_ == 0)
{
v___x_808_ = v___x_805_;
v_isShared_809_ = v_isSharedCheck_815_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_a_806_);
lean_dec(v___x_805_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_815_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_813_; 
v___x_810_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__16));
v___x_811_ = lean_string_append(v___x_810_, v_a_806_);
lean_dec(v_a_806_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 0, v___x_811_);
v___x_813_ = v___x_808_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v___x_811_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
else
{
lean_object* v_a_816_; lean_object* v___x_817_; lean_object* v___x_818_; 
v_a_816_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_a_816_);
lean_dec_ref_known(v___x_805_, 1);
v___x_817_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__17));
v___x_818_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_817_);
if (lean_obj_tag(v___x_818_) == 0)
{
lean_object* v___x_819_; 
lean_dec(v_a_816_);
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_819_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__19));
return v___x_819_;
}
else
{
lean_object* v_val_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v_val_820_ = lean_ctor_get(v___x_818_, 0);
lean_inc(v_val_820_);
lean_dec_ref_known(v___x_818_, 1);
v___x_821_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__20));
v___x_822_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_821_);
if (lean_obj_tag(v___x_822_) == 0)
{
lean_object* v___x_823_; 
lean_dec(v_val_820_);
lean_dec(v_a_816_);
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v___x_823_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__22));
return v___x_823_;
}
else
{
lean_object* v_val_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v_val_824_ = lean_ctor_get(v___x_822_, 0);
lean_inc(v_val_824_);
lean_dec_ref_known(v___x_822_, 1);
v___x_825_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__23));
v___x_826_ = l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1(v___x_825_, v_val_824_);
if (lean_obj_tag(v___x_826_) == 0)
{
lean_object* v_a_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_836_; 
lean_dec(v_val_820_);
lean_dec(v_a_816_);
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_a_742_);
lean_dec(v_json_732_);
v_a_827_ = lean_ctor_get(v___x_826_, 0);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_826_);
if (v_isSharedCheck_836_ == 0)
{
v___x_829_ = v___x_826_;
v_isShared_830_ = v_isSharedCheck_836_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_a_827_);
lean_dec(v___x_826_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_836_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_834_; 
v___x_831_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__24));
v___x_832_ = lean_string_append(v___x_831_, v_a_827_);
lean_dec(v_a_827_);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 0, v___x_832_);
v___x_834_ = v___x_829_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_832_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
else
{
lean_object* v_a_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
v_a_837_ = lean_ctor_get(v___x_826_, 0);
lean_inc(v_a_837_);
lean_dec_ref_known(v___x_826_, 1);
v___x_838_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__25));
v___x_839_ = l_Lake_JsonObject_getJson_x3f(v_a_742_, v___x_838_);
lean_dec(v_a_742_);
if (lean_obj_tag(v___x_839_) == 0)
{
lean_object* v___x_840_; 
lean_dec(v_a_837_);
lean_dec(v_val_820_);
lean_dec(v_a_816_);
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_json_732_);
v___x_840_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__27));
return v___x_840_;
}
else
{
lean_object* v_val_841_; lean_object* v___x_842_; 
v_val_841_ = lean_ctor_get(v___x_839_, 0);
lean_inc(v_val_841_);
lean_dec_ref_known(v___x_839_, 1);
v___x_842_ = l_Lean_Array_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__2(v_val_841_);
if (lean_obj_tag(v___x_842_) == 0)
{
lean_object* v_a_843_; lean_object* v___x_845_; uint8_t v_isShared_846_; uint8_t v_isSharedCheck_852_; 
lean_dec(v_a_837_);
lean_dec(v_val_820_);
lean_dec(v_a_816_);
lean_dec(v_a_800_);
lean_dec(v_a_784_);
lean_dec(v_json_732_);
v_a_843_ = lean_ctor_get(v___x_842_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_842_);
if (v_isSharedCheck_852_ == 0)
{
v___x_845_ = v___x_842_;
v_isShared_846_ = v_isSharedCheck_852_;
goto v_resetjp_844_;
}
else
{
lean_inc(v_a_843_);
lean_dec(v___x_842_);
v___x_845_ = lean_box(0);
v_isShared_846_ = v_isSharedCheck_852_;
goto v_resetjp_844_;
}
v_resetjp_844_:
{
lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_850_; 
v___x_847_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__28));
v___x_848_ = lean_string_append(v___x_847_, v_a_843_);
lean_dec(v_a_843_);
if (v_isShared_846_ == 0)
{
lean_ctor_set(v___x_845_, 0, v___x_848_);
v___x_850_ = v___x_845_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v___x_848_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
else
{
lean_object* v_a_853_; lean_object* v___x_854_; 
v_a_853_ = lean_ctor_get(v___x_842_, 0);
lean_inc(v_a_853_);
lean_dec_ref_known(v___x_842_, 1);
v___x_854_ = l_Lake_usageKeepOfJson_x3f(v_json_732_);
if (lean_obj_tag(v___x_854_) == 0)
{
lean_object* v_a_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_862_; 
lean_dec(v_a_853_);
lean_dec(v_a_837_);
lean_dec(v_val_820_);
lean_dec(v_a_816_);
lean_dec(v_a_800_);
lean_dec(v_a_784_);
v_a_855_ = lean_ctor_get(v___x_854_, 0);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_854_);
if (v_isSharedCheck_862_ == 0)
{
v___x_857_ = v___x_854_;
v_isShared_858_ = v_isSharedCheck_862_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_a_855_);
lean_dec(v___x_854_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_862_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
lean_object* v___x_860_; 
if (v_isShared_858_ == 0)
{
v___x_860_ = v___x_857_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_a_855_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
}
else
{
lean_object* v_a_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_873_; 
v_a_863_ = lean_ctor_get(v___x_854_, 0);
v_isSharedCheck_873_ = !lean_is_exclusive(v___x_854_);
if (v_isSharedCheck_873_ == 0)
{
v___x_865_ = v___x_854_;
v_isShared_866_ = v_isSharedCheck_873_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_a_863_);
lean_dec(v___x_854_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_873_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_867_; uint64_t v___x_868_; lean_object* v___x_869_; lean_object* v___x_871_; 
v___x_867_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_867_, 0, v_a_800_);
lean_ctor_set(v___x_867_, 1, v_a_816_);
lean_ctor_set(v___x_867_, 2, v_val_820_);
lean_ctor_set(v___x_867_, 3, v_a_853_);
lean_ctor_set(v___x_867_, 4, v_a_863_);
v___x_868_ = lean_unbox_uint64(v_a_784_);
lean_dec(v_a_784_);
lean_ctor_set_uint64(v___x_867_, sizeof(void*)*5, v___x_868_);
v___x_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_869_, 0, v___x_867_);
lean_ctor_set(v___x_869_, 1, v_a_837_);
if (v_isShared_866_ == 0)
{
lean_ctor_set(v___x_865_, 0, v___x_869_);
v___x_871_ = v___x_865_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v___x_869_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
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
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1(lean_object* v_cmp_875_, lean_object* v_00_u03b2_876_, lean_object* v_k_877_, lean_object* v_v_878_, lean_object* v_t_879_, lean_object* v_hl_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f___at___00Lake_RemoteCacheMapping_fromJson_x3f_spec__1_spec__1___redArg(v_cmp_875_, v_k_877_, v_v_878_, v_t_879_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__0(lean_object* v_x_884_){
_start:
{
if (lean_obj_tag(v_x_884_) == 0)
{
lean_object* v___x_885_; 
v___x_885_ = lean_box(0);
return v___x_885_;
}
else
{
lean_object* v_val_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_895_; 
v_val_886_ = lean_ctor_get(v_x_884_, 0);
v_isSharedCheck_895_ = !lean_is_exclusive(v_x_884_);
if (v_isSharedCheck_895_ == 0)
{
v___x_888_ = v_x_884_;
v_isShared_889_ = v_isSharedCheck_895_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_val_886_);
lean_dec(v_x_884_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_895_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
uint64_t v___x_890_; lean_object* v___x_891_; lean_object* v___x_893_; 
v___x_890_ = lean_unbox_uint64(v_val_886_);
lean_dec(v_val_886_);
v___x_891_ = l_Lake_lowerHexUInt64(v___x_890_);
if (v_isShared_889_ == 0)
{
lean_ctor_set_tag(v___x_888_, 3);
lean_ctor_set(v___x_888_, 0, v___x_891_);
v___x_893_ = v___x_888_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v___x_891_);
v___x_893_ = v_reuseFailAlloc_894_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
return v___x_893_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1_spec__1(lean_object* v_t_896_){
_start:
{
if (lean_obj_tag(v_t_896_) == 0)
{
lean_object* v_size_897_; lean_object* v_k_898_; lean_object* v_v_899_; lean_object* v_l_900_; lean_object* v_r_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_911_; 
v_size_897_ = lean_ctor_get(v_t_896_, 0);
v_k_898_ = lean_ctor_get(v_t_896_, 1);
v_v_899_ = lean_ctor_get(v_t_896_, 2);
v_l_900_ = lean_ctor_get(v_t_896_, 3);
v_r_901_ = lean_ctor_get(v_t_896_, 4);
v_isSharedCheck_911_ = !lean_is_exclusive(v_t_896_);
if (v_isSharedCheck_911_ == 0)
{
v___x_903_ = v_t_896_;
v_isShared_904_ = v_isSharedCheck_911_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_r_901_);
lean_inc(v_l_900_);
lean_inc(v_v_899_);
lean_inc(v_k_898_);
lean_inc(v_size_897_);
lean_dec(v_t_896_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_911_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_909_; 
v___x_905_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_905_, 0, v_v_899_);
v___x_906_ = l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1_spec__1(v_l_900_);
v___x_907_ = l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1_spec__1(v_r_901_);
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 4, v___x_907_);
lean_ctor_set(v___x_903_, 3, v___x_906_);
lean_ctor_set(v___x_903_, 2, v___x_905_);
v___x_909_ = v___x_903_;
goto v_reusejp_908_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v_size_897_);
lean_ctor_set(v_reuseFailAlloc_910_, 1, v_k_898_);
lean_ctor_set(v_reuseFailAlloc_910_, 2, v___x_905_);
lean_ctor_set(v_reuseFailAlloc_910_, 3, v___x_906_);
lean_ctor_set(v_reuseFailAlloc_910_, 4, v___x_907_);
v___x_909_ = v_reuseFailAlloc_910_;
goto v_reusejp_908_;
}
v_reusejp_908_:
{
return v___x_909_;
}
}
}
else
{
lean_object* v___x_912_; 
v___x_912_ = lean_box(1);
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1(lean_object* v_map_913_){
_start:
{
lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_914_ = l_Std_DTreeMap_Internal_Impl_map___at___00__private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1_spec__1(v_map_913_);
v___x_915_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_915_, 0, v___x_914_);
return v___x_915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2_spec__3(size_t v_sz_916_, size_t v_i_917_, lean_object* v_bs_918_){
_start:
{
uint8_t v___x_919_; 
v___x_919_ = lean_usize_dec_lt(v_i_917_, v_sz_916_);
if (v___x_919_ == 0)
{
return v_bs_918_;
}
else
{
lean_object* v_v_920_; lean_object* v___x_921_; lean_object* v_bs_x27_922_; lean_object* v___x_923_; size_t v___x_924_; size_t v___x_925_; lean_object* v___x_926_; 
v_v_920_ = lean_array_uget(v_bs_918_, v_i_917_);
v___x_921_ = lean_unsigned_to_nat(0u);
v_bs_x27_922_ = lean_array_uset(v_bs_918_, v_i_917_, v___x_921_);
v___x_923_ = l_Lake_instToJsonLogEntry_toJson(v_v_920_);
lean_dec(v_v_920_);
v___x_924_ = ((size_t)1ULL);
v___x_925_ = lean_usize_add(v_i_917_, v___x_924_);
v___x_926_ = lean_array_uset(v_bs_x27_922_, v_i_917_, v___x_923_);
v_i_917_ = v___x_925_;
v_bs_918_ = v___x_926_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2_spec__3___boxed(lean_object* v_sz_928_, lean_object* v_i_929_, lean_object* v_bs_930_){
_start:
{
size_t v_sz_boxed_931_; size_t v_i_boxed_932_; lean_object* v_res_933_; 
v_sz_boxed_931_ = lean_unbox_usize(v_sz_928_);
lean_dec(v_sz_928_);
v_i_boxed_932_ = lean_unbox_usize(v_i_929_);
lean_dec(v_i_929_);
v_res_933_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2_spec__3(v_sz_boxed_931_, v_i_boxed_932_, v_bs_930_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2(lean_object* v_a_934_){
_start:
{
size_t v_sz_935_; size_t v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v_sz_935_ = lean_array_size(v_a_934_);
v___x_936_ = ((size_t)0ULL);
v___x_937_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2_spec__3(v_sz_935_, v___x_936_, v_a_934_);
v___x_938_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_938_, 0, v___x_937_);
return v___x_938_;
}
}
static lean_object* _init_l_Lake_RemoteCacheMapping_toJson___closed__1(void){
_start:
{
lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_941_ = ((lean_object*)(l_Lake_RemoteCacheMapping_toJson___closed__0));
v___x_942_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__0));
v___x_943_ = lean_box(1);
v___x_944_ = l_Lake_JsonObject_insertJson(v___x_943_, v___x_942_, v___x_941_);
return v___x_944_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteCacheMapping_toJson(lean_object* v_mapping_945_){
_start:
{
lean_object* v_toRemoteOutputs_946_; lean_object* v_sha256_947_; uint64_t v_inputHash_948_; lean_object* v_target_949_; lean_object* v_srcHash_x3f_950_; lean_object* v_data_951_; lean_object* v_log_952_; lean_object* v_usageKeep_x3f_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; 
v_toRemoteOutputs_946_ = lean_ctor_get(v_mapping_945_, 0);
lean_inc_ref(v_toRemoteOutputs_946_);
v_sha256_947_ = lean_ctor_get(v_mapping_945_, 1);
lean_inc(v_sha256_947_);
lean_dec_ref(v_mapping_945_);
v_inputHash_948_ = lean_ctor_get_uint64(v_toRemoteOutputs_946_, sizeof(void*)*5);
v_target_949_ = lean_ctor_get(v_toRemoteOutputs_946_, 0);
lean_inc_ref(v_target_949_);
v_srcHash_x3f_950_ = lean_ctor_get(v_toRemoteOutputs_946_, 1);
lean_inc(v_srcHash_x3f_950_);
v_data_951_ = lean_ctor_get(v_toRemoteOutputs_946_, 2);
lean_inc(v_data_951_);
v_log_952_ = lean_ctor_get(v_toRemoteOutputs_946_, 3);
lean_inc_ref(v_log_952_);
v_usageKeep_x3f_953_ = lean_ctor_get(v_toRemoteOutputs_946_, 4);
lean_inc(v_usageKeep_x3f_953_);
lean_dec_ref(v_toRemoteOutputs_946_);
v___x_954_ = lean_obj_once(&l_Lake_RemoteCacheMapping_toJson___closed__1, &l_Lake_RemoteCacheMapping_toJson___closed__1_once, _init_l_Lake_RemoteCacheMapping_toJson___closed__1);
v___x_955_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__5));
v___x_956_ = l_Lake_lowerHexUInt64(v_inputHash_948_);
v___x_957_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_957_, 0, v___x_956_);
v___x_958_ = l_Lake_JsonObject_insertJson(v___x_954_, v___x_955_, v___x_957_);
v___x_959_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__9));
v___x_960_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_960_, 0, v_target_949_);
v___x_961_ = l_Lake_JsonObject_insertJson(v___x_958_, v___x_959_, v___x_960_);
v___x_962_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__13));
v___x_963_ = l_Lean_Option_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__0(v_srcHash_x3f_950_);
v___x_964_ = l_Lake_JsonObject_insertJson(v___x_961_, v___x_962_, v___x_963_);
v___x_965_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__17));
v___x_966_ = l_Lake_JsonObject_insertJson(v___x_964_, v___x_965_, v_data_951_);
v___x_967_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__20));
v___x_968_ = l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__1(v_sha256_947_);
v___x_969_ = l_Lake_JsonObject_insertJson(v___x_966_, v___x_967_, v___x_968_);
v___x_970_ = ((lean_object*)(l_Lake_RemoteCacheMapping_fromJson_x3f___closed__25));
v___x_971_ = l_Lean_Array_toJson___at___00Lake_RemoteCacheMapping_toJson_spec__2(v_log_952_);
v___x_972_ = l_Lake_JsonObject_insertJson(v___x_969_, v___x_970_, v___x_971_);
if (lean_obj_tag(v_usageKeep_x3f_953_) == 0)
{
lean_object* v___x_973_; 
v___x_973_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
return v___x_973_;
}
else
{
lean_object* v_val_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_984_; 
v_val_974_ = lean_ctor_get(v_usageKeep_x3f_953_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v_usageKeep_x3f_953_);
if (v_isSharedCheck_984_ == 0)
{
v___x_976_ = v_usageKeep_x3f_953_;
v_isShared_977_ = v_isSharedCheck_984_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_val_974_);
lean_dec(v_usageKeep_x3f_953_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_984_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_982_; 
v___x_978_ = ((lean_object*)(l_Lake_usageKeepOfJson_x3f___closed__0));
v___x_979_ = l_Lake_usageKeepJson(v_val_974_);
v___x_980_ = l_Lake_JsonObject_insertJson(v___x_972_, v___x_978_, v___x_979_);
if (v_isShared_977_ == 0)
{
lean_ctor_set_tag(v___x_976_, 5);
lean_ctor_set(v___x_976_, 0, v___x_980_);
v___x_982_ = v___x_976_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg(lean_object* v_k_987_, lean_object* v_t_988_){
_start:
{
if (lean_obj_tag(v_t_988_) == 0)
{
lean_object* v_k_989_; lean_object* v_l_990_; lean_object* v_r_991_; uint8_t v___x_992_; 
v_k_989_ = lean_ctor_get(v_t_988_, 1);
v_l_990_ = lean_ctor_get(v_t_988_, 3);
v_r_991_ = lean_ctor_get(v_t_988_, 4);
v___x_992_ = lean_string_compare(v_k_987_, v_k_989_);
switch(v___x_992_)
{
case 0:
{
v_t_988_ = v_l_990_;
goto _start;
}
case 1:
{
uint8_t v___x_994_; 
v___x_994_ = 1;
return v___x_994_;
}
default: 
{
v_t_988_ = v_r_991_;
goto _start;
}
}
}
else
{
uint8_t v___x_996_; 
v___x_996_ = 0;
return v___x_996_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg___boxed(lean_object* v_k_997_, lean_object* v_t_998_){
_start:
{
uint8_t v_res_999_; lean_object* v_r_1000_; 
v_res_999_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg(v_k_997_, v_t_998_);
lean_dec(v_t_998_);
lean_dec_ref(v_k_997_);
v_r_1000_ = lean_box(v_res_999_);
return v_r_1000_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1(lean_object* v_mapping_1005_, lean_object* v_as_1006_, size_t v_sz_1007_, size_t v_i_1008_, lean_object* v_b_1009_){
_start:
{
lean_object* v___y_1011_; lean_object* v___y_1012_; uint8_t v___x_1017_; 
v___x_1017_ = lean_usize_dec_lt(v_i_1008_, v_sz_1007_);
if (v___x_1017_ == 0)
{
lean_object* v___x_1018_; 
v___x_1018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1018_, 0, v_b_1009_);
return v___x_1018_;
}
else
{
lean_object* v_a_1019_; uint64_t v_hash_1020_; lean_object* v_ext_1021_; uint8_t v___x_1022_; 
v_a_1019_ = lean_array_uget_borrowed(v_as_1006_, v_i_1008_);
v_hash_1020_ = lean_ctor_get_uint64(v_a_1019_, sizeof(void*)*1);
v_ext_1021_ = lean_ctor_get(v_a_1019_, 0);
v___x_1022_ = l_Lake_ArtifactDescr_isCacheExtension(v_ext_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1023_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__1));
v___x_1024_ = lean_string_append(v___x_1023_, v_ext_1021_);
v___x_1025_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__0));
v___x_1026_ = lean_string_append(v___x_1024_, v___x_1025_);
v___x_1027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1027_, 0, v___x_1026_);
return v___x_1027_;
}
else
{
lean_object* v_sha256_1028_; lean_object* v___x_1029_; lean_object* v___y_1031_; lean_object* v___x_1045_; lean_object* v___x_1046_; uint8_t v___x_1047_; 
v_sha256_1028_ = lean_ctor_get(v_mapping_1005_, 1);
v___x_1029_ = lean_box(0);
v___x_1045_ = lean_string_utf8_byte_size(v_ext_1021_);
v___x_1046_ = lean_unsigned_to_nat(0u);
v___x_1047_ = lean_nat_dec_eq(v___x_1045_, v___x_1046_);
if (v___x_1047_ == 0)
{
lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1048_ = l_Lake_lowerHexUInt64(v_hash_1020_);
v___x_1049_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__3));
v___x_1050_ = lean_string_append(v___x_1048_, v___x_1049_);
v___x_1051_ = lean_string_append(v___x_1050_, v_ext_1021_);
v___y_1031_ = v___x_1051_;
goto v___jp_1030_;
}
else
{
lean_object* v___x_1052_; 
v___x_1052_ = l_Lake_lowerHexUInt64(v_hash_1020_);
v___y_1031_ = v___x_1052_;
goto v___jp_1030_;
}
v___jp_1030_:
{
uint8_t v___x_1032_; 
v___x_1032_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg(v___y_1031_, v_sha256_1028_);
lean_dec_ref(v___y_1031_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; uint8_t v___x_1036_; 
v___x_1033_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__2));
v___x_1034_ = lean_string_utf8_byte_size(v_ext_1021_);
v___x_1035_ = lean_unsigned_to_nat(0u);
v___x_1036_ = lean_nat_dec_eq(v___x_1034_, v___x_1035_);
if (v___x_1036_ == 0)
{
lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1037_ = l_Lake_lowerHexUInt64(v_hash_1020_);
v___x_1038_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__3));
v___x_1039_ = lean_string_append(v___x_1037_, v___x_1038_);
v___x_1040_ = lean_string_append(v___x_1039_, v_ext_1021_);
v___y_1011_ = v___x_1033_;
v___y_1012_ = v___x_1040_;
goto v___jp_1010_;
}
else
{
lean_object* v___x_1041_; 
v___x_1041_ = l_Lake_lowerHexUInt64(v_hash_1020_);
v___y_1011_ = v___x_1033_;
v___y_1012_ = v___x_1041_;
goto v___jp_1010_;
}
}
else
{
size_t v___x_1042_; size_t v___x_1043_; 
v___x_1042_ = ((size_t)1ULL);
v___x_1043_ = lean_usize_add(v_i_1008_, v___x_1042_);
v_i_1008_ = v___x_1043_;
v_b_1009_ = v___x_1029_;
goto _start;
}
}
}
}
v___jp_1010_:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
lean_inc_ref(v___y_1011_);
v___x_1013_ = lean_string_append(v___y_1011_, v___y_1012_);
lean_dec_ref(v___y_1012_);
v___x_1014_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___closed__0));
v___x_1015_ = lean_string_append(v___x_1013_, v___x_1014_);
v___x_1016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
return v___x_1016_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1___boxed(lean_object* v_mapping_1053_, lean_object* v_as_1054_, lean_object* v_sz_1055_, lean_object* v_i_1056_, lean_object* v_b_1057_){
_start:
{
size_t v_sz_boxed_1058_; size_t v_i_boxed_1059_; lean_object* v_res_1060_; 
v_sz_boxed_1058_ = lean_unbox_usize(v_sz_1055_);
lean_dec(v_sz_1055_);
v_i_boxed_1059_ = lean_unbox_usize(v_i_1056_);
lean_dec(v_i_1056_);
v_res_1060_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1(v_mapping_1053_, v_as_1054_, v_sz_boxed_1058_, v_i_boxed_1059_, v_b_1057_);
lean_dec_ref(v_as_1054_);
lean_dec_ref(v_mapping_1053_);
return v_res_1060_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteCacheMapping_checkedArtifactDescrs(lean_object* v_mapping_1061_){
_start:
{
lean_object* v_toRemoteOutputs_1062_; lean_object* v_data_1063_; lean_object* v___x_1064_; 
v_toRemoteOutputs_1062_ = lean_ctor_get(v_mapping_1061_, 0);
v_data_1063_ = lean_ctor_get(v_toRemoteOutputs_1062_, 2);
lean_inc(v_data_1063_);
v___x_1064_ = l_Lake_outputArtifactDescrs_x3f(v_data_1063_);
if (lean_obj_tag(v___x_1064_) == 0)
{
lean_dec_ref(v_mapping_1061_);
return v___x_1064_;
}
else
{
lean_object* v_a_1065_; lean_object* v___x_1066_; size_t v_sz_1067_; size_t v___x_1068_; lean_object* v___x_1069_; 
v_a_1065_ = lean_ctor_get(v___x_1064_, 0);
v___x_1066_ = lean_box(0);
v_sz_1067_ = lean_array_size(v_a_1065_);
v___x_1068_ = ((size_t)0ULL);
v___x_1069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__1(v_mapping_1061_, v_a_1065_, v_sz_1067_, v___x_1068_, v___x_1066_);
lean_dec_ref(v_mapping_1061_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v_a_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1077_; 
lean_dec_ref_known(v___x_1064_, 1);
v_a_1070_ = lean_ctor_get(v___x_1069_, 0);
v_isSharedCheck_1077_ = !lean_is_exclusive(v___x_1069_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1072_ = v___x_1069_;
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_a_1070_);
lean_dec(v___x_1069_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1075_; 
if (v_isShared_1073_ == 0)
{
v___x_1075_ = v___x_1072_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_a_1070_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
else
{
lean_dec_ref_known(v___x_1069_, 1);
return v___x_1064_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0(lean_object* v_00_u03b2_1078_, lean_object* v_k_1079_, lean_object* v_t_1080_){
_start:
{
uint8_t v___x_1081_; 
v___x_1081_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___redArg(v_k_1079_, v_t_1080_);
return v___x_1081_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0___boxed(lean_object* v_00_u03b2_1082_, lean_object* v_k_1083_, lean_object* v_t_1084_){
_start:
{
uint8_t v_res_1085_; lean_object* v_r_1086_; 
v_res_1085_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteCacheMapping_checkedArtifactDescrs_spec__0(v_00_u03b2_1082_, v_k_1083_, v_t_1084_);
lean_dec(v_t_1084_);
lean_dec_ref(v_k_1083_);
v_r_1086_ = lean_box(v_res_1085_);
return v_r_1086_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteClaimScope(lean_object* v_remoteScope_1088_){
_start:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1089_ = ((lean_object*)(l_Lake_remoteClaimScope___closed__0));
v___x_1090_ = lean_string_append(v___x_1089_, v_remoteScope_1088_);
return v___x_1090_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteClaimScope___boxed(lean_object* v_remoteScope_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l_Lake_remoteClaimScope(v_remoteScope_1091_);
lean_dec_ref(v_remoteScope_1091_);
return v_res_1092_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorIdx___impl(uint8_t v_x_1093_){
_start:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = lean_box(v_x_1093_);
v___x_1095_ = lean_obj_tag_nat(v___x_1094_);
lean_dec(v___x_1094_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorIdx___impl___boxed(lean_object* v_x_1096_){
_start:
{
uint8_t v_x_4__boxed_1097_; lean_object* v_res_1098_; 
v_x_4__boxed_1097_ = lean_unbox(v_x_1096_);
v_res_1098_ = l_Lake_RemoteClaimState_ctorIdx___impl(v_x_4__boxed_1097_);
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim___redArg(lean_object* v_k_1099_){
_start:
{
lean_inc(v_k_1099_);
return v_k_1099_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim___redArg___boxed(lean_object* v_k_1100_){
_start:
{
lean_object* v_res_1101_; 
v_res_1101_ = l_Lake_RemoteClaimState_ctorElim___redArg(v_k_1100_);
lean_dec(v_k_1100_);
return v_res_1101_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim(lean_object* v_motive_1102_, lean_object* v_ctorIdx_1103_, uint8_t v_t_1104_, lean_object* v_h_1105_, lean_object* v_k_1106_){
_start:
{
lean_inc(v_k_1106_);
return v_k_1106_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ctorElim___boxed(lean_object* v_motive_1107_, lean_object* v_ctorIdx_1108_, lean_object* v_t_1109_, lean_object* v_h_1110_, lean_object* v_k_1111_){
_start:
{
uint8_t v_t_boxed_1112_; lean_object* v_res_1113_; 
v_t_boxed_1112_ = lean_unbox(v_t_1109_);
v_res_1113_ = l_Lake_RemoteClaimState_ctorElim(v_motive_1107_, v_ctorIdx_1108_, v_t_boxed_1112_, v_h_1110_, v_k_1111_);
lean_dec(v_k_1111_);
lean_dec(v_ctorIdx_1108_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim___redArg(lean_object* v_building_1114_){
_start:
{
lean_inc(v_building_1114_);
return v_building_1114_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim___redArg___boxed(lean_object* v_building_1115_){
_start:
{
lean_object* v_res_1116_; 
v_res_1116_ = l_Lake_RemoteClaimState_building_elim___redArg(v_building_1115_);
lean_dec(v_building_1115_);
return v_res_1116_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim(lean_object* v_motive_1117_, uint8_t v_t_1118_, lean_object* v_h_1119_, lean_object* v_building_1120_){
_start:
{
lean_inc(v_building_1120_);
return v_building_1120_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_building_elim___boxed(lean_object* v_motive_1121_, lean_object* v_t_1122_, lean_object* v_h_1123_, lean_object* v_building_1124_){
_start:
{
uint8_t v_t_boxed_1125_; lean_object* v_res_1126_; 
v_t_boxed_1125_ = lean_unbox(v_t_1122_);
v_res_1126_ = l_Lake_RemoteClaimState_building_elim(v_motive_1121_, v_t_boxed_1125_, v_h_1123_, v_building_1124_);
lean_dec(v_building_1124_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim___redArg(lean_object* v_queued_1127_){
_start:
{
lean_inc(v_queued_1127_);
return v_queued_1127_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim___redArg___boxed(lean_object* v_queued_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = l_Lake_RemoteClaimState_queued_elim___redArg(v_queued_1128_);
lean_dec(v_queued_1128_);
return v_res_1129_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim(lean_object* v_motive_1130_, uint8_t v_t_1131_, lean_object* v_h_1132_, lean_object* v_queued_1133_){
_start:
{
lean_inc(v_queued_1133_);
return v_queued_1133_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_queued_elim___boxed(lean_object* v_motive_1134_, lean_object* v_t_1135_, lean_object* v_h_1136_, lean_object* v_queued_1137_){
_start:
{
uint8_t v_t_boxed_1138_; lean_object* v_res_1139_; 
v_t_boxed_1138_ = lean_unbox(v_t_1135_);
v_res_1139_ = l_Lake_RemoteClaimState_queued_elim(v_motive_1134_, v_t_boxed_1138_, v_h_1136_, v_queued_1137_);
lean_dec(v_queued_1137_);
return v_res_1139_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim___redArg(lean_object* v_failed_1140_){
_start:
{
lean_inc(v_failed_1140_);
return v_failed_1140_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim___redArg___boxed(lean_object* v_failed_1141_){
_start:
{
lean_object* v_res_1142_; 
v_res_1142_ = l_Lake_RemoteClaimState_failed_elim___redArg(v_failed_1141_);
lean_dec(v_failed_1141_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim(lean_object* v_motive_1143_, uint8_t v_t_1144_, lean_object* v_h_1145_, lean_object* v_failed_1146_){
_start:
{
lean_inc(v_failed_1146_);
return v_failed_1146_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_failed_elim___boxed(lean_object* v_motive_1147_, lean_object* v_t_1148_, lean_object* v_h_1149_, lean_object* v_failed_1150_){
_start:
{
uint8_t v_t_boxed_1151_; lean_object* v_res_1152_; 
v_t_boxed_1151_ = lean_unbox(v_t_1148_);
v_res_1152_ = l_Lake_RemoteClaimState_failed_elim(v_motive_1147_, v_t_boxed_1151_, v_h_1149_, v_failed_1150_);
lean_dec(v_failed_1150_);
return v_res_1152_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim___redArg(lean_object* v_done_1153_){
_start:
{
lean_inc(v_done_1153_);
return v_done_1153_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim___redArg___boxed(lean_object* v_done_1154_){
_start:
{
lean_object* v_res_1155_; 
v_res_1155_ = l_Lake_RemoteClaimState_done_elim___redArg(v_done_1154_);
lean_dec(v_done_1154_);
return v_res_1155_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim(lean_object* v_motive_1156_, uint8_t v_t_1157_, lean_object* v_h_1158_, lean_object* v_done_1159_){
_start:
{
lean_inc(v_done_1159_);
return v_done_1159_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_done_elim___boxed(lean_object* v_motive_1160_, lean_object* v_t_1161_, lean_object* v_h_1162_, lean_object* v_done_1163_){
_start:
{
uint8_t v_t_boxed_1164_; lean_object* v_res_1165_; 
v_t_boxed_1164_ = lean_unbox(v_t_1161_);
v_res_1165_ = l_Lake_RemoteClaimState_done_elim(v_motive_1160_, v_t_boxed_1164_, v_h_1162_, v_done_1163_);
lean_dec(v_done_1163_);
return v_res_1165_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteClaimState_ofNat(lean_object* v_n_1166_){
_start:
{
lean_object* v___x_1167_; uint8_t v___x_1168_; 
v___x_1167_ = lean_unsigned_to_nat(1u);
v___x_1168_ = lean_nat_dec_le(v_n_1166_, v___x_1167_);
if (v___x_1168_ == 0)
{
lean_object* v___x_1169_; uint8_t v___x_1170_; 
v___x_1169_ = lean_unsigned_to_nat(2u);
v___x_1170_ = lean_nat_dec_le(v_n_1166_, v___x_1169_);
if (v___x_1170_ == 0)
{
uint8_t v___x_1171_; 
v___x_1171_ = 3;
return v___x_1171_;
}
else
{
uint8_t v___x_1172_; 
v___x_1172_ = 2;
return v___x_1172_;
}
}
else
{
lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1173_ = lean_unsigned_to_nat(0u);
v___x_1174_ = lean_nat_dec_le(v_n_1166_, v___x_1173_);
if (v___x_1174_ == 0)
{
uint8_t v___x_1175_; 
v___x_1175_ = 1;
return v___x_1175_;
}
else
{
uint8_t v___x_1176_; 
v___x_1176_ = 0;
return v___x_1176_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_ofNat___boxed(lean_object* v_n_1177_){
_start:
{
uint8_t v_res_1178_; lean_object* v_r_1179_; 
v_res_1178_ = l_Lake_RemoteClaimState_ofNat(v_n_1177_);
lean_dec(v_n_1177_);
v_r_1179_ = lean_box(v_res_1178_);
return v_r_1179_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqRemoteClaimState(uint8_t v_x_1180_, uint8_t v_y_1181_){
_start:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; 
v___x_1182_ = lean_box(v_x_1180_);
v___x_1183_ = lean_obj_tag_nat(v___x_1182_);
lean_dec(v___x_1182_);
v___x_1184_ = lean_box(v_y_1181_);
v___x_1185_ = lean_obj_tag_nat(v___x_1184_);
lean_dec(v___x_1184_);
v___x_1186_ = lean_nat_dec_eq(v___x_1183_, v___x_1185_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqRemoteClaimState___boxed(lean_object* v_x_1187_, lean_object* v_y_1188_){
_start:
{
uint8_t v_x_23__boxed_1189_; uint8_t v_y_24__boxed_1190_; uint8_t v_res_1191_; lean_object* v_r_1192_; 
v_x_23__boxed_1189_ = lean_unbox(v_x_1187_);
v_y_24__boxed_1190_ = lean_unbox(v_y_1188_);
v_res_1191_ = l_Lake_instDecidableEqRemoteClaimState(v_x_23__boxed_1189_, v_y_24__boxed_1190_);
v_r_1192_ = lean_box(v_res_1191_);
return v_r_1192_;
}
}
static lean_object* _init_l_Lake_instReprRemoteClaimState_repr___closed__8(void){
_start:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1205_ = lean_unsigned_to_nat(2u);
v___x_1206_ = lean_nat_to_int(v___x_1205_);
return v___x_1206_;
}
}
static lean_object* _init_l_Lake_instReprRemoteClaimState_repr___closed__9(void){
_start:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1207_ = lean_unsigned_to_nat(1u);
v___x_1208_ = lean_nat_to_int(v___x_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteClaimState_repr(uint8_t v_x_1209_, lean_object* v_prec_1210_){
_start:
{
lean_object* v___y_1212_; lean_object* v___y_1219_; lean_object* v___y_1226_; lean_object* v___y_1233_; 
switch(v_x_1209_)
{
case 0:
{
lean_object* v___x_1239_; uint8_t v___x_1240_; 
v___x_1239_ = lean_unsigned_to_nat(1024u);
v___x_1240_ = lean_nat_dec_le(v___x_1239_, v_prec_1210_);
if (v___x_1240_ == 0)
{
lean_object* v___x_1241_; 
v___x_1241_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__8, &l_Lake_instReprRemoteClaimState_repr___closed__8_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__8);
v___y_1212_ = v___x_1241_;
goto v___jp_1211_;
}
else
{
lean_object* v___x_1242_; 
v___x_1242_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__9, &l_Lake_instReprRemoteClaimState_repr___closed__9_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__9);
v___y_1212_ = v___x_1242_;
goto v___jp_1211_;
}
}
case 1:
{
lean_object* v___x_1243_; uint8_t v___x_1244_; 
v___x_1243_ = lean_unsigned_to_nat(1024u);
v___x_1244_ = lean_nat_dec_le(v___x_1243_, v_prec_1210_);
if (v___x_1244_ == 0)
{
lean_object* v___x_1245_; 
v___x_1245_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__8, &l_Lake_instReprRemoteClaimState_repr___closed__8_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__8);
v___y_1219_ = v___x_1245_;
goto v___jp_1218_;
}
else
{
lean_object* v___x_1246_; 
v___x_1246_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__9, &l_Lake_instReprRemoteClaimState_repr___closed__9_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__9);
v___y_1219_ = v___x_1246_;
goto v___jp_1218_;
}
}
case 2:
{
lean_object* v___x_1247_; uint8_t v___x_1248_; 
v___x_1247_ = lean_unsigned_to_nat(1024u);
v___x_1248_ = lean_nat_dec_le(v___x_1247_, v_prec_1210_);
if (v___x_1248_ == 0)
{
lean_object* v___x_1249_; 
v___x_1249_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__8, &l_Lake_instReprRemoteClaimState_repr___closed__8_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__8);
v___y_1226_ = v___x_1249_;
goto v___jp_1225_;
}
else
{
lean_object* v___x_1250_; 
v___x_1250_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__9, &l_Lake_instReprRemoteClaimState_repr___closed__9_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__9);
v___y_1226_ = v___x_1250_;
goto v___jp_1225_;
}
}
default: 
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = lean_unsigned_to_nat(1024u);
v___x_1252_ = lean_nat_dec_le(v___x_1251_, v_prec_1210_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; 
v___x_1253_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__8, &l_Lake_instReprRemoteClaimState_repr___closed__8_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__8);
v___y_1233_ = v___x_1253_;
goto v___jp_1232_;
}
else
{
lean_object* v___x_1254_; 
v___x_1254_ = lean_obj_once(&l_Lake_instReprRemoteClaimState_repr___closed__9, &l_Lake_instReprRemoteClaimState_repr___closed__9_once, _init_l_Lake_instReprRemoteClaimState_repr___closed__9);
v___y_1233_ = v___x_1254_;
goto v___jp_1232_;
}
}
}
v___jp_1211_:
{
lean_object* v___x_1213_; lean_object* v___x_1214_; uint8_t v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1213_ = ((lean_object*)(l_Lake_instReprRemoteClaimState_repr___closed__1));
lean_inc(v___y_1212_);
v___x_1214_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1214_, 0, v___y_1212_);
lean_ctor_set(v___x_1214_, 1, v___x_1213_);
v___x_1215_ = 0;
v___x_1216_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1216_, 0, v___x_1214_);
lean_ctor_set_uint8(v___x_1216_, sizeof(void*)*1, v___x_1215_);
v___x_1217_ = l_Repr_addAppParen(v___x_1216_, v_prec_1210_);
return v___x_1217_;
}
v___jp_1218_:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; uint8_t v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1220_ = ((lean_object*)(l_Lake_instReprRemoteClaimState_repr___closed__3));
lean_inc(v___y_1219_);
v___x_1221_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1221_, 0, v___y_1219_);
lean_ctor_set(v___x_1221_, 1, v___x_1220_);
v___x_1222_ = 0;
v___x_1223_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1223_, 0, v___x_1221_);
lean_ctor_set_uint8(v___x_1223_, sizeof(void*)*1, v___x_1222_);
v___x_1224_ = l_Repr_addAppParen(v___x_1223_, v_prec_1210_);
return v___x_1224_;
}
v___jp_1225_:
{
lean_object* v___x_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1227_ = ((lean_object*)(l_Lake_instReprRemoteClaimState_repr___closed__5));
lean_inc(v___y_1226_);
v___x_1228_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1228_, 0, v___y_1226_);
lean_ctor_set(v___x_1228_, 1, v___x_1227_);
v___x_1229_ = 0;
v___x_1230_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1230_, 0, v___x_1228_);
lean_ctor_set_uint8(v___x_1230_, sizeof(void*)*1, v___x_1229_);
v___x_1231_ = l_Repr_addAppParen(v___x_1230_, v_prec_1210_);
return v___x_1231_;
}
v___jp_1232_:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; uint8_t v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1234_ = ((lean_object*)(l_Lake_instReprRemoteClaimState_repr___closed__7));
lean_inc(v___y_1233_);
v___x_1235_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1235_, 0, v___y_1233_);
lean_ctor_set(v___x_1235_, 1, v___x_1234_);
v___x_1236_ = 0;
v___x_1237_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1237_, 0, v___x_1235_);
lean_ctor_set_uint8(v___x_1237_, sizeof(void*)*1, v___x_1236_);
v___x_1238_ = l_Repr_addAppParen(v___x_1237_, v_prec_1210_);
return v___x_1238_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprRemoteClaimState_repr___boxed(lean_object* v_x_1255_, lean_object* v_prec_1256_){
_start:
{
uint8_t v_x_225__boxed_1257_; lean_object* v_res_1258_; 
v_x_225__boxed_1257_ = lean_unbox(v_x_1255_);
v_res_1258_ = l_Lake_instReprRemoteClaimState_repr(v_x_225__boxed_1257_, v_prec_1256_);
lean_dec(v_prec_1256_);
return v_res_1258_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_toString(uint8_t v_x_1265_){
_start:
{
switch(v_x_1265_)
{
case 0:
{
lean_object* v___x_1266_; 
v___x_1266_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__0));
return v___x_1266_;
}
case 1:
{
lean_object* v___x_1267_; 
v___x_1267_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__1));
return v___x_1267_;
}
case 2:
{
lean_object* v___x_1268_; 
v___x_1268_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__2));
return v___x_1268_;
}
default: 
{
lean_object* v___x_1269_; 
v___x_1269_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__3));
return v___x_1269_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_toString___boxed(lean_object* v_x_1270_){
_start:
{
uint8_t v_x_40__boxed_1271_; lean_object* v_res_1272_; 
v_x_40__boxed_1271_ = lean_unbox(v_x_1270_);
v_res_1272_ = l_Lake_RemoteClaimState_toString(v_x_40__boxed_1271_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_instToJson___lam__0(uint8_t v_x_1275_){
_start:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = l_Lake_RemoteClaimState_toString(v_x_1275_);
v___x_1277_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1277_, 0, v___x_1276_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_instToJson___lam__0___boxed(lean_object* v_x_1278_){
_start:
{
uint8_t v_x_15__boxed_1279_; lean_object* v_res_1280_; 
v_x_15__boxed_1279_ = lean_unbox(v_x_1278_);
v_res_1280_ = l_Lake_RemoteClaimState_instToJson___lam__0(v_x_15__boxed_1279_);
return v_res_1280_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaimState_instFromJson___lam__0(lean_object* v_json_1296_){
_start:
{
lean_object* v___x_1297_; 
v___x_1297_ = l_Lean_Json_getStr_x3f(v_json_1296_);
if (lean_obj_tag(v___x_1297_) == 0)
{
lean_object* v_a_1298_; lean_object* v___x_1300_; uint8_t v_isShared_1301_; uint8_t v_isSharedCheck_1305_; 
v_a_1298_ = lean_ctor_get(v___x_1297_, 0);
v_isSharedCheck_1305_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1300_ = v___x_1297_;
v_isShared_1301_ = v_isSharedCheck_1305_;
goto v_resetjp_1299_;
}
else
{
lean_inc(v_a_1298_);
lean_dec(v___x_1297_);
v___x_1300_ = lean_box(0);
v_isShared_1301_ = v_isSharedCheck_1305_;
goto v_resetjp_1299_;
}
v_resetjp_1299_:
{
lean_object* v___x_1303_; 
if (v_isShared_1301_ == 0)
{
v___x_1303_ = v___x_1300_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v_a_1298_);
v___x_1303_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
return v___x_1303_;
}
}
}
else
{
lean_object* v_a_1306_; lean_object* v___x_1308_; uint8_t v_isShared_1309_; uint8_t v_isSharedCheck_1327_; 
v_a_1306_ = lean_ctor_get(v___x_1297_, 0);
v_isSharedCheck_1327_ = !lean_is_exclusive(v___x_1297_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1308_ = v___x_1297_;
v_isShared_1309_ = v_isSharedCheck_1327_;
goto v_resetjp_1307_;
}
else
{
lean_inc(v_a_1306_);
lean_dec(v___x_1297_);
v___x_1308_ = lean_box(0);
v_isShared_1309_ = v_isSharedCheck_1327_;
goto v_resetjp_1307_;
}
v_resetjp_1307_:
{
lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1310_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__0));
v___x_1311_ = lean_string_dec_eq(v_a_1306_, v___x_1310_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; uint8_t v___x_1313_; 
v___x_1312_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__1));
v___x_1313_ = lean_string_dec_eq(v_a_1306_, v___x_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; uint8_t v___x_1315_; 
v___x_1314_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__2));
v___x_1315_ = lean_string_dec_eq(v_a_1306_, v___x_1314_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; uint8_t v___x_1317_; 
v___x_1316_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__3));
v___x_1317_ = lean_string_dec_eq(v_a_1306_, v___x_1316_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1321_; 
v___x_1318_ = ((lean_object*)(l_Lake_RemoteClaimState_instFromJson___lam__0___closed__0));
v___x_1319_ = lean_string_append(v___x_1318_, v_a_1306_);
lean_dec(v_a_1306_);
if (v_isShared_1309_ == 0)
{
lean_ctor_set_tag(v___x_1308_, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1319_);
v___x_1321_ = v___x_1308_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v___x_1319_);
v___x_1321_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
return v___x_1321_;
}
}
else
{
lean_object* v___x_1323_; 
lean_del_object(v___x_1308_);
lean_dec(v_a_1306_);
v___x_1323_ = ((lean_object*)(l_Lake_RemoteClaimState_instFromJson___lam__0___closed__1));
return v___x_1323_;
}
}
else
{
lean_object* v___x_1324_; 
lean_del_object(v___x_1308_);
lean_dec(v_a_1306_);
v___x_1324_ = ((lean_object*)(l_Lake_RemoteClaimState_instFromJson___lam__0___closed__2));
return v___x_1324_;
}
}
else
{
lean_object* v___x_1325_; 
lean_del_object(v___x_1308_);
lean_dec(v_a_1306_);
v___x_1325_ = ((lean_object*)(l_Lake_RemoteClaimState_instFromJson___lam__0___closed__3));
return v___x_1325_;
}
}
else
{
lean_object* v___x_1326_; 
lean_del_object(v___x_1308_);
lean_dec(v_a_1306_);
v___x_1326_ = ((lean_object*)(l_Lake_RemoteClaimState_instFromJson___lam__0___closed__4));
return v___x_1326_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaim_toJson(lean_object* v_claim_1333_){
_start:
{
lean_object* v_holder_1334_; uint8_t v_state_1335_; lean_object* v_writtenAt_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; 
v_holder_1334_ = lean_ctor_get(v_claim_1333_, 0);
lean_inc_ref(v_holder_1334_);
v_state_1335_ = lean_ctor_get_uint8(v_claim_1333_, sizeof(void*)*2);
v_writtenAt_1336_ = lean_ctor_get(v_claim_1333_, 1);
lean_inc(v_writtenAt_1336_);
lean_dec_ref(v_claim_1333_);
v___x_1337_ = lean_box(1);
v___x_1338_ = ((lean_object*)(l_Lake_RemoteClaim_toJson___closed__0));
v___x_1339_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1339_, 0, v_holder_1334_);
v___x_1340_ = l_Lake_JsonObject_insertJson(v___x_1337_, v___x_1338_, v___x_1339_);
v___x_1341_ = ((lean_object*)(l_Lake_RemoteClaim_toJson___closed__1));
v___x_1342_ = l_Lake_RemoteClaimState_toString(v_state_1335_);
v___x_1343_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
v___x_1344_ = l_Lake_JsonObject_insertJson(v___x_1340_, v___x_1341_, v___x_1343_);
v___x_1345_ = ((lean_object*)(l_Lake_RemoteClaim_toJson___closed__2));
v___x_1346_ = l_Lean_JsonNumber_fromInt(v_writtenAt_1336_);
v___x_1347_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1346_);
v___x_1348_ = l_Lake_JsonObject_insertJson(v___x_1344_, v___x_1345_, v___x_1347_);
v___x_1349_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1348_);
return v___x_1349_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteClaim_fromJson_x3f(lean_object* v_json_1364_){
_start:
{
lean_object* v_a_1366_; lean_object* v___x_1370_; 
v___x_1370_ = l_Lean_Json_getObj_x3f(v_json_1364_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1378_; 
v_a_1371_ = lean_ctor_get(v___x_1370_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1373_ = v___x_1370_;
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v___x_1370_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v___x_1376_; 
if (v_isShared_1374_ == 0)
{
v___x_1376_ = v___x_1373_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_a_1371_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
else
{
lean_object* v_a_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
v_a_1379_ = lean_ctor_get(v___x_1370_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v___x_1370_, 1);
v___x_1380_ = ((lean_object*)(l_Lake_RemoteClaim_toJson___closed__0));
v___x_1381_ = l_Lake_JsonObject_getJson_x3f(v_a_1379_, v___x_1380_);
if (lean_obj_tag(v___x_1381_) == 0)
{
lean_object* v___x_1382_; 
lean_dec(v_a_1379_);
v___x_1382_ = ((lean_object*)(l_Lake_RemoteClaim_fromJson_x3f___closed__2));
return v___x_1382_;
}
else
{
lean_object* v_val_1383_; lean_object* v___x_1384_; 
v_val_1383_ = lean_ctor_get(v___x_1381_, 0);
lean_inc(v_val_1383_);
lean_dec_ref_known(v___x_1381_, 1);
v___x_1384_ = l_Lean_Json_getStr_x3f(v_val_1383_);
if (lean_obj_tag(v___x_1384_) == 0)
{
lean_object* v_a_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1394_; 
lean_dec(v_a_1379_);
v_a_1385_ = lean_ctor_get(v___x_1384_, 0);
v_isSharedCheck_1394_ = !lean_is_exclusive(v___x_1384_);
if (v_isSharedCheck_1394_ == 0)
{
v___x_1387_ = v___x_1384_;
v_isShared_1388_ = v_isSharedCheck_1394_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_a_1385_);
lean_dec(v___x_1384_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1394_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1392_; 
v___x_1389_ = ((lean_object*)(l_Lake_RemoteClaim_fromJson_x3f___closed__3));
v___x_1390_ = lean_string_append(v___x_1389_, v_a_1385_);
lean_dec(v_a_1385_);
if (v_isShared_1388_ == 0)
{
lean_ctor_set(v___x_1387_, 0, v___x_1390_);
v___x_1392_ = v___x_1387_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v___x_1390_);
v___x_1392_ = v_reuseFailAlloc_1393_;
goto v_reusejp_1391_;
}
v_reusejp_1391_:
{
return v___x_1392_;
}
}
}
else
{
lean_object* v_a_1395_; uint8_t v_a_1397_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
v_a_1395_ = lean_ctor_get(v___x_1384_, 0);
lean_inc(v_a_1395_);
lean_dec_ref_known(v___x_1384_, 1);
v___x_1422_ = ((lean_object*)(l_Lake_RemoteClaim_toJson___closed__1));
v___x_1423_ = l_Lake_JsonObject_getJson_x3f(v_a_1379_, v___x_1422_);
if (lean_obj_tag(v___x_1423_) == 0)
{
lean_object* v___x_1424_; 
lean_dec(v_a_1395_);
lean_dec(v_a_1379_);
v___x_1424_ = ((lean_object*)(l_Lake_RemoteClaim_fromJson_x3f___closed__8));
return v___x_1424_;
}
else
{
lean_object* v_val_1425_; lean_object* v___x_1426_; 
v_val_1425_ = lean_ctor_get(v___x_1423_, 0);
lean_inc(v_val_1425_);
lean_dec_ref_known(v___x_1423_, 1);
v___x_1426_ = l_Lean_Json_getStr_x3f(v_val_1425_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_object* v_a_1427_; 
lean_dec(v_a_1395_);
lean_dec(v_a_1379_);
v_a_1427_ = lean_ctor_get(v___x_1426_, 0);
lean_inc(v_a_1427_);
lean_dec_ref_known(v___x_1426_, 1);
v_a_1366_ = v_a_1427_;
goto v___jp_1365_;
}
else
{
lean_object* v_a_1428_; lean_object* v___x_1429_; uint8_t v___x_1430_; 
v_a_1428_ = lean_ctor_get(v___x_1426_, 0);
lean_inc(v_a_1428_);
lean_dec_ref_known(v___x_1426_, 1);
v___x_1429_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__0));
v___x_1430_ = lean_string_dec_eq(v_a_1428_, v___x_1429_);
if (v___x_1430_ == 0)
{
lean_object* v___x_1431_; uint8_t v___x_1432_; 
v___x_1431_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__1));
v___x_1432_ = lean_string_dec_eq(v_a_1428_, v___x_1431_);
if (v___x_1432_ == 0)
{
lean_object* v___x_1433_; uint8_t v___x_1434_; 
v___x_1433_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__2));
v___x_1434_ = lean_string_dec_eq(v_a_1428_, v___x_1433_);
if (v___x_1434_ == 0)
{
lean_object* v___x_1435_; uint8_t v___x_1436_; 
v___x_1435_ = ((lean_object*)(l_Lake_RemoteClaimState_toString___closed__3));
v___x_1436_ = lean_string_dec_eq(v_a_1428_, v___x_1435_);
if (v___x_1436_ == 0)
{
lean_object* v___x_1437_; lean_object* v___x_1438_; 
lean_dec(v_a_1395_);
lean_dec(v_a_1379_);
v___x_1437_ = ((lean_object*)(l_Lake_RemoteClaimState_instFromJson___lam__0___closed__0));
v___x_1438_ = lean_string_append(v___x_1437_, v_a_1428_);
lean_dec(v_a_1428_);
v_a_1366_ = v___x_1438_;
goto v___jp_1365_;
}
else
{
uint8_t v___x_1439_; 
lean_dec(v_a_1428_);
v___x_1439_ = 3;
v_a_1397_ = v___x_1439_;
goto v___jp_1396_;
}
}
else
{
uint8_t v___x_1440_; 
lean_dec(v_a_1428_);
v___x_1440_ = 2;
v_a_1397_ = v___x_1440_;
goto v___jp_1396_;
}
}
else
{
uint8_t v___x_1441_; 
lean_dec(v_a_1428_);
v___x_1441_ = 1;
v_a_1397_ = v___x_1441_;
goto v___jp_1396_;
}
}
else
{
uint8_t v___x_1442_; 
lean_dec(v_a_1428_);
v___x_1442_ = 0;
v_a_1397_ = v___x_1442_;
goto v___jp_1396_;
}
}
}
v___jp_1396_:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = ((lean_object*)(l_Lake_RemoteClaim_toJson___closed__2));
v___x_1399_ = l_Lake_JsonObject_getJson_x3f(v_a_1379_, v___x_1398_);
lean_dec(v_a_1379_);
if (lean_obj_tag(v___x_1399_) == 0)
{
lean_object* v___x_1400_; 
lean_dec(v_a_1395_);
v___x_1400_ = ((lean_object*)(l_Lake_RemoteClaim_fromJson_x3f___closed__5));
return v___x_1400_;
}
else
{
lean_object* v_val_1401_; lean_object* v___x_1402_; 
v_val_1401_ = lean_ctor_get(v___x_1399_, 0);
lean_inc(v_val_1401_);
lean_dec_ref_known(v___x_1399_, 1);
v___x_1402_ = l_Lean_Json_getInt_x3f(v_val_1401_);
if (lean_obj_tag(v___x_1402_) == 0)
{
lean_object* v_a_1403_; lean_object* v___x_1405_; uint8_t v_isShared_1406_; uint8_t v_isSharedCheck_1412_; 
lean_dec(v_a_1395_);
v_a_1403_ = lean_ctor_get(v___x_1402_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1402_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1405_ = v___x_1402_;
v_isShared_1406_ = v_isSharedCheck_1412_;
goto v_resetjp_1404_;
}
else
{
lean_inc(v_a_1403_);
lean_dec(v___x_1402_);
v___x_1405_ = lean_box(0);
v_isShared_1406_ = v_isSharedCheck_1412_;
goto v_resetjp_1404_;
}
v_resetjp_1404_:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1410_; 
v___x_1407_ = ((lean_object*)(l_Lake_RemoteClaim_fromJson_x3f___closed__6));
v___x_1408_ = lean_string_append(v___x_1407_, v_a_1403_);
lean_dec(v_a_1403_);
if (v_isShared_1406_ == 0)
{
lean_ctor_set(v___x_1405_, 0, v___x_1408_);
v___x_1410_ = v___x_1405_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
else
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1421_; 
v_a_1413_ = lean_ctor_get(v___x_1402_, 0);
v_isSharedCheck_1421_ = !lean_is_exclusive(v___x_1402_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1415_ = v___x_1402_;
v_isShared_1416_ = v_isSharedCheck_1421_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___x_1402_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1421_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v___x_1417_; lean_object* v___x_1419_; 
v___x_1417_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1417_, 0, v_a_1395_);
lean_ctor_set(v___x_1417_, 1, v_a_1413_);
lean_ctor_set_uint8(v___x_1417_, sizeof(void*)*2, v_a_1397_);
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v___x_1417_);
v___x_1419_ = v___x_1415_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v___x_1417_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
}
}
}
}
}
}
v___jp_1365_:
{
lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; 
v___x_1367_ = ((lean_object*)(l_Lake_RemoteClaim_fromJson_x3f___closed__0));
v___x_1368_ = lean_string_append(v___x_1367_, v_a_1366_);
lean_dec_ref(v_a_1366_);
v___x_1369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1369_, 0, v___x_1368_);
return v___x_1369_;
}
}
}
static lean_object* _init_l_Lake_remoteClaimPollMs(void){
_start:
{
lean_object* v___x_1445_; 
v___x_1445_ = lean_unsigned_to_nat(5000u);
return v___x_1445_;
}
}
static lean_object* _init_l_Lake_remoteClaimDeferPollMs(void){
_start:
{
lean_object* v___x_1446_; 
v___x_1446_ = lean_unsigned_to_nat(1000u);
return v___x_1446_;
}
}
static lean_object* _init_l_Lake_remoteClaimGoneGraceSecs(void){
_start:
{
lean_object* v___x_1447_; 
v___x_1447_ = lean_unsigned_to_nat(5u);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Lake_remoteClaimRefreshSecs(lean_object* v_takeoverSecs_1448_){
_start:
{
lean_object* v___x_1449_; lean_object* v___y_1451_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; 
v___x_1449_ = lean_unsigned_to_nat(1u);
v___x_1453_ = lean_unsigned_to_nat(60u);
v___x_1454_ = lean_unsigned_to_nat(2u);
v___x_1455_ = lean_nat_shiftr(v_takeoverSecs_1448_, v___x_1454_);
v___x_1456_ = lean_nat_dec_le(v___x_1453_, v___x_1455_);
if (v___x_1456_ == 0)
{
v___y_1451_ = v___x_1455_;
goto v___jp_1450_;
}
else
{
lean_dec(v___x_1455_);
v___y_1451_ = v___x_1453_;
goto v___jp_1450_;
}
v___jp_1450_:
{
uint8_t v___x_1452_; 
v___x_1452_ = lean_nat_dec_le(v___x_1449_, v___y_1451_);
if (v___x_1452_ == 0)
{
lean_dec(v___y_1451_);
return v___x_1449_;
}
else
{
return v___y_1451_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_remoteClaimRefreshSecs___boxed(lean_object* v_takeoverSecs_1457_){
_start:
{
lean_object* v_res_1458_; 
v_res_1458_ = l_Lake_remoteClaimRefreshSecs(v_takeoverSecs_1457_);
lean_dec(v_takeoverSecs_1457_);
return v_res_1458_;
}
}
lean_object* runtime_initialize_Lake_Config_Artifact(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_RemoteCache(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Artifact(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_remoteCacheMaxFileSize = _init_l_Lake_remoteCacheMaxFileSize();
lean_mark_persistent(l_Lake_remoteCacheMaxFileSize);
l_Lake_remoteMappingMaxFileSize = _init_l_Lake_remoteMappingMaxFileSize();
lean_mark_persistent(l_Lake_remoteMappingMaxFileSize);
l_Lake_remoteReadTimeoutLimit = _init_l_Lake_remoteReadTimeoutLimit();
lean_mark_persistent(l_Lake_remoteReadTimeoutLimit);
l_Lake_remoteReadProbeSecs = _init_l_Lake_remoteReadProbeSecs();
lean_mark_persistent(l_Lake_remoteReadProbeSecs);
l_Lake_remoteClaimPollMs = _init_l_Lake_remoteClaimPollMs();
lean_mark_persistent(l_Lake_remoteClaimPollMs);
l_Lake_remoteClaimDeferPollMs = _init_l_Lake_remoteClaimDeferPollMs();
lean_mark_persistent(l_Lake_remoteClaimDeferPollMs);
l_Lake_remoteClaimGoneGraceSecs = _init_l_Lake_remoteClaimGoneGraceSecs();
lean_mark_persistent(l_Lake_remoteClaimGoneGraceSecs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_RemoteCache(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Artifact(uint8_t builtin);
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_RemoteCache(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Artifact(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_RemoteCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_RemoteCache(builtin);
}
#ifdef __cplusplus
}
#endif
