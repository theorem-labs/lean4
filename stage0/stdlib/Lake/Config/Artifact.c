// Lean compiler output
// Module: Lake.Config.Artifact
// Imports: public import Lake.Build.Trace public import Lake.Util.RemoteRecord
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
extern uint64_t l_Lake_Hash_nil;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_Lake_instReprHash_repr___redArg(uint64_t);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_IO_FS_instReprSystemTime_repr___redArg(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Hash_ofHex_x3f(lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_Hash_ofJsonNumber_x3f(lean_object*);
lean_object* l_Lean_JsonNumber_toString(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
static const lean_string_object l_Lake_artifactPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_artifactPath___closed__0 = (const lean_object*)&l_Lake_artifactPath___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_artifactPath(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_artifactPath___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instInhabitedArtifactDescr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "art"};
static const lean_object* l_Lake_instInhabitedArtifactDescr_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedArtifactDescr_default___closed__0_value;
static lean_once_cell_t l_Lake_instInhabitedArtifactDescr_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedArtifactDescr_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_instInhabitedArtifactDescr_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedArtifactDescr;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprArtifactDescr_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_instReprArtifactDescr_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprArtifactDescr_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hash"};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprArtifactDescr_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprArtifactDescr_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprArtifactDescr_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__9_value;
static const lean_string_object l_Lake_instReprArtifactDescr_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ext"};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__10 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__10_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lake_instReprArtifactDescr_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__12;
static const lean_string_object l_Lake_instReprArtifactDescr_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__13 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__13_value;
static lean_once_cell_t l_Lake_instReprArtifactDescr_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__14;
static lean_once_cell_t l_Lake_instReprArtifactDescr_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__15;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__16 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lake_instReprArtifactDescr_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__13_value)}};
static const lean_object* l_Lake_instReprArtifactDescr_repr___redArg___closed__17 = (const lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__17_value;
LEAN_EXPORT lean_object* l_Lake_instReprArtifactDescr_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprArtifactDescr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprArtifactDescr_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprArtifactDescr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprArtifactDescr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprArtifactDescr___closed__0 = (const lean_object*)&l_Lake_instReprArtifactDescr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprArtifactDescr = (const lean_object*)&l_Lake_instReprArtifactDescr___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_artifactWithExt(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_artifactWithExt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_relPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_relPath___boxed(lean_object*);
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__0 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__0_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__1 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__1_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__2 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__2_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__3 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__3_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__4 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__4_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__5 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__5_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__6 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__6_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__7 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__7_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__8 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__8_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__9 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__9_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__10 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__10_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "so"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__11 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__11_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dylib"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__12 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__12_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dll"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__13 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__13_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "exe"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__14 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__14_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ltar"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__15 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__15_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "reads.json"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__16 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__16_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__17 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__17_value;
static const lean_string_object l_Lake_ArtifactDescr_isCacheExtension___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtrace"};
static const lean_object* l_Lake_ArtifactDescr_isCacheExtension___closed__18 = (const lean_object*)&l_Lake_ArtifactDescr_isCacheExtension___closed__18_value;
LEAN_EXPORT uint8_t l_Lake_ArtifactDescr_isCacheExtension(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_isCacheExtension___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToString___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToString___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_ArtifactDescr_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ArtifactDescr_instToString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ArtifactDescr_instToString___closed__0 = (const lean_object*)&l_Lake_ArtifactDescr_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ArtifactDescr_instToString = (const lean_object*)&l_Lake_ArtifactDescr_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToJson___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToJson___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_ArtifactDescr_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ArtifactDescr_instToJson___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ArtifactDescr_instToJson___closed__0 = (const lean_object*)&l_Lake_ArtifactDescr_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ArtifactDescr_instToJson = (const lean_object*)&l_Lake_ArtifactDescr_instToJson___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ArtifactDescr_ofFilePath_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "expected artifact file name to be a content hash"};
static const lean_object* l_Lake_ArtifactDescr_ofFilePath_x3f___closed__0 = (const lean_object*)&l_Lake_ArtifactDescr_ofFilePath_x3f___closed__0_value;
static const lean_ctor_object l_Lake_ArtifactDescr_ofFilePath_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ArtifactDescr_ofFilePath_x3f___closed__0_value)}};
static const lean_object* l_Lake_ArtifactDescr_ofFilePath_x3f___closed__1 = (const lean_object*)&l_Lake_ArtifactDescr_ofFilePath_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_ofFilePath_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_ofFilePath_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_ArtifactDescr_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "artifact in unexpected JSON format: "};
static const lean_object* l_Lake_ArtifactDescr_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_ArtifactDescr_fromJson_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_ArtifactDescr_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ArtifactDescr_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ArtifactDescr_instFromJson___closed__0 = (const lean_object*)&l_Lake_ArtifactDescr_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_ArtifactDescr_instFromJson = (const lean_object*)&l_Lake_ArtifactDescr_instFromJson___closed__0_value;
static const lean_string_object l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go___closed__0 = (const lean_object*)&l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_outputArtifactDescrs_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_outputArtifactDescrs_x3f___closed__0 = (const lean_object*)&l_Lake_outputArtifactDescrs_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_outputArtifactDescrs_x3f(lean_object*);
static lean_once_cell_t l_Lake_instInhabitedArtifact_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedArtifact_default___closed__0;
static lean_once_cell_t l_Lake_instInhabitedArtifact_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedArtifact_default___closed__1;
static lean_once_cell_t l_Lake_instInhabitedArtifact_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedArtifact_default___closed__2;
LEAN_EXPORT lean_object* l_Lake_instInhabitedArtifact_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedArtifact;
static const lean_string_object l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__4;
static const lean_ctor_object l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__5_value;
static const lean_ctor_object l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__2_value)}};
static const lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "descr"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__2_value),((lean_object*)&l_Lake_instReprArtifactDescr_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_instReprArtifact_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifact_repr___redArg___closed__4;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__6_value;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "FilePath.mk "};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__7 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__7_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__8_value;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__9_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__9_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__10 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__10_value;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mtime"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__11_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__12_value;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "cacheSkipped"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__13 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__13_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__14 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lake_instReprArtifact_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifact_repr___redArg___closed__15;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "id\?"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__16 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__16_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__17 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__17_value;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "state\?"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__18 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__18_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__19 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__19_value;
static lean_once_cell_t l_Lake_instReprArtifact_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprArtifact_repr___redArg___closed__20;
static const lean_string_object l_Lake_instReprArtifact_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "held\?"};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__21 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__21_value;
static const lean_ctor_object l_Lake_instReprArtifact_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__21_value)}};
static const lean_object* l_Lake_instReprArtifact_repr___redArg___closed__22 = (const lean_object*)&l_Lake_instReprArtifact_repr___redArg___closed__22_value;
LEAN_EXPORT lean_object* l_Lake_instReprArtifact_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprArtifact_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprArtifact_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprArtifact___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprArtifact_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprArtifact___closed__0 = (const lean_object*)&l_Lake_instReprArtifact___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprArtifact = (const lean_object*)&l_Lake_instReprArtifact___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Artifact_withName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Artifact_useLocalFile(lean_object*, lean_object*);
static const lean_array_object l_Lake_Artifact_trace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Artifact_trace___closed__0 = (const lean_object*)&l_Lake_Artifact_trace___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Artifact_trace(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Artifact_trace___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_artifactPath(uint64_t v_contentHash_2_, lean_object* v_ext_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; uint8_t v___x_6_; 
v___x_4_ = lean_string_utf8_byte_size(v_ext_3_);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_nat_dec_eq(v___x_4_, v___x_5_);
if (v___x_6_ == 0)
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_7_ = l_Lake_lowerHexUInt64(v_contentHash_2_);
v___x_8_ = ((lean_object*)(l_Lake_artifactPath___closed__0));
v___x_9_ = lean_string_append(v___x_7_, v___x_8_);
v___x_10_ = lean_string_append(v___x_9_, v_ext_3_);
return v___x_10_;
}
else
{
lean_object* v___x_11_; 
v___x_11_ = l_Lake_lowerHexUInt64(v_contentHash_2_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_artifactPath___boxed(lean_object* v_contentHash_12_, lean_object* v_ext_13_){
_start:
{
uint64_t v_contentHash_boxed_14_; lean_object* v_res_15_; 
v_contentHash_boxed_14_ = lean_unbox_uint64(v_contentHash_12_);
lean_dec_ref(v_contentHash_12_);
v_res_15_ = l_Lake_artifactPath(v_contentHash_boxed_14_, v_ext_13_);
lean_dec_ref(v_ext_13_);
return v_res_15_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifactDescr_default___closed__1(void){
_start:
{
lean_object* v___x_17_; uint64_t v___x_18_; lean_object* v___x_19_; 
v___x_17_ = ((lean_object*)(l_Lake_instInhabitedArtifactDescr_default___closed__0));
v___x_18_ = l_Lake_Hash_nil;
v___x_19_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_19_, 0, v___x_17_);
lean_ctor_set_uint64(v___x_19_, sizeof(void*)*1, v___x_18_);
return v___x_19_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifactDescr_default(void){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lean_obj_once(&l_Lake_instInhabitedArtifactDescr_default___closed__1, &l_Lake_instInhabitedArtifactDescr_default___closed__1_once, _init_l_Lake_instInhabitedArtifactDescr_default___closed__1);
return v___x_20_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifactDescr(void){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = l_Lake_instInhabitedArtifactDescr_default;
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprArtifactDescr_repr_spec__0(lean_object* v_a_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = lean_nat_to_int(v_a_22_);
return v___x_23_;
}
}
static lean_object* _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_37_ = lean_unsigned_to_nat(8u);
v___x_38_ = lean_nat_to_int(v___x_37_);
return v___x_38_;
}
}
static lean_object* _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_45_ = lean_unsigned_to_nat(7u);
v___x_46_ = lean_nat_to_int(v___x_45_);
return v___x_46_;
}
}
static lean_object* _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_48_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__0));
v___x_49_ = lean_string_length(v___x_48_);
return v___x_49_;
}
}
static lean_object* _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__14, &l_Lake_instReprArtifactDescr_repr___redArg___closed__14_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__14);
v___x_51_ = lean_nat_to_int(v___x_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprArtifactDescr_repr___redArg(lean_object* v_x_56_){
_start:
{
uint64_t v_hash_57_; lean_object* v_ext_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v_hash_57_ = lean_ctor_get_uint64(v_x_56_, sizeof(void*)*1);
v_ext_58_ = lean_ctor_get(v_x_56_, 0);
lean_inc_ref(v_ext_58_);
lean_dec_ref(v_x_56_);
v___x_59_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__5));
v___x_60_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__6));
v___x_61_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__7, &l_Lake_instReprArtifactDescr_repr___redArg___closed__7_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__7);
v___x_62_ = l_Lake_instReprHash_repr___redArg(v_hash_57_);
v___x_63_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_61_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
v___x_64_ = 0;
v___x_65_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set_uint8(v___x_65_, sizeof(void*)*1, v___x_64_);
v___x_66_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_60_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
v___x_67_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__9));
v___x_68_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_66_);
lean_ctor_set(v___x_68_, 1, v___x_67_);
v___x_69_ = lean_box(1);
v___x_70_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_68_);
lean_ctor_set(v___x_70_, 1, v___x_69_);
v___x_71_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__11));
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_70_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_59_);
v___x_74_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__12, &l_Lake_instReprArtifactDescr_repr___redArg___closed__12_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__12);
v___x_75_ = l_String_quote(v_ext_58_);
v___x_76_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
v___x_77_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_74_);
lean_ctor_set(v___x_77_, 1, v___x_76_);
v___x_78_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_78_, 0, v___x_77_);
lean_ctor_set_uint8(v___x_78_, sizeof(void*)*1, v___x_64_);
v___x_79_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_73_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__15, &l_Lake_instReprArtifactDescr_repr___redArg___closed__15_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__15);
v___x_81_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__16));
v___x_82_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
lean_ctor_set(v___x_82_, 1, v___x_79_);
v___x_83_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__17));
v___x_84_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_82_);
lean_ctor_set(v___x_84_, 1, v___x_83_);
v___x_85_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_80_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_86_, 0, v___x_85_);
lean_ctor_set_uint8(v___x_86_, sizeof(void*)*1, v___x_64_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprArtifactDescr_repr(lean_object* v_x_87_, lean_object* v_prec_88_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = l_Lake_instReprArtifactDescr_repr___redArg(v_x_87_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprArtifactDescr_repr___boxed(lean_object* v_x_90_, lean_object* v_prec_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Lake_instReprArtifactDescr_repr(v_x_90_, v_prec_91_);
lean_dec(v_prec_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Lake_artifactWithExt(uint64_t v_contentHash_95_, lean_object* v_ext_96_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_97_, 0, v_ext_96_);
lean_ctor_set_uint64(v___x_97_, sizeof(void*)*1, v_contentHash_95_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lake_artifactWithExt___boxed(lean_object* v_contentHash_98_, lean_object* v_ext_99_){
_start:
{
uint64_t v_contentHash_boxed_100_; lean_object* v_res_101_; 
v_contentHash_boxed_100_ = lean_unbox_uint64(v_contentHash_98_);
lean_dec_ref(v_contentHash_98_);
v_res_101_ = l_Lake_artifactWithExt(v_contentHash_boxed_100_, v_ext_99_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_relPath(lean_object* v_self_102_){
_start:
{
uint64_t v_hash_103_; lean_object* v_ext_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v_hash_103_ = lean_ctor_get_uint64(v_self_102_, sizeof(void*)*1);
v_ext_104_ = lean_ctor_get(v_self_102_, 0);
v___x_105_ = lean_string_utf8_byte_size(v_ext_104_);
v___x_106_ = lean_unsigned_to_nat(0u);
v___x_107_ = lean_nat_dec_eq(v___x_105_, v___x_106_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_108_ = l_Lake_lowerHexUInt64(v_hash_103_);
v___x_109_ = ((lean_object*)(l_Lake_artifactPath___closed__0));
v___x_110_ = lean_string_append(v___x_108_, v___x_109_);
v___x_111_ = lean_string_append(v___x_110_, v_ext_104_);
return v___x_111_;
}
else
{
lean_object* v___x_112_; 
v___x_112_ = l_Lake_lowerHexUInt64(v_hash_103_);
return v___x_112_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_relPath___boxed(lean_object* v_self_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Lake_ArtifactDescr_relPath(v_self_113_);
lean_dec_ref(v_self_113_);
return v_res_114_;
}
}
LEAN_EXPORT uint8_t l_Lake_ArtifactDescr_isCacheExtension(lean_object* v_ext_134_){
_start:
{
lean_object* v___x_135_; uint8_t v___x_136_; 
v___x_135_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__0));
v___x_136_ = lean_string_dec_eq(v_ext_134_, v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_137_ = ((lean_object*)(l_Lake_instInhabitedArtifactDescr_default___closed__0));
v___x_138_ = lean_string_dec_eq(v_ext_134_, v___x_137_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; uint8_t v___x_140_; 
v___x_139_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__1));
v___x_140_ = lean_string_dec_eq(v_ext_134_, v___x_139_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_141_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__2));
v___x_142_ = lean_string_dec_eq(v_ext_134_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_143_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__3));
v___x_144_ = lean_string_dec_eq(v_ext_134_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_145_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__4));
v___x_146_ = lean_string_dec_eq(v_ext_134_, v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_147_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__5));
v___x_148_ = lean_string_dec_eq(v_ext_134_, v___x_147_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_149_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__6));
v___x_150_ = lean_string_dec_eq(v_ext_134_, v___x_149_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_151_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__7));
v___x_152_ = lean_string_dec_eq(v_ext_134_, v___x_151_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_153_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__8));
v___x_154_ = lean_string_dec_eq(v_ext_134_, v___x_153_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__9));
v___x_156_ = lean_string_dec_eq(v_ext_134_, v___x_155_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_157_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__10));
v___x_158_ = lean_string_dec_eq(v_ext_134_, v___x_157_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_159_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__11));
v___x_160_ = lean_string_dec_eq(v_ext_134_, v___x_159_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_161_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__12));
v___x_162_ = lean_string_dec_eq(v_ext_134_, v___x_161_);
if (v___x_162_ == 0)
{
lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_163_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__13));
v___x_164_ = lean_string_dec_eq(v_ext_134_, v___x_163_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_165_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__14));
v___x_166_ = lean_string_dec_eq(v_ext_134_, v___x_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_167_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__15));
v___x_168_ = lean_string_dec_eq(v_ext_134_, v___x_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_169_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__16));
v___x_170_ = lean_string_dec_eq(v_ext_134_, v___x_169_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; uint8_t v___x_172_; 
v___x_171_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__17));
v___x_172_ = lean_string_dec_eq(v_ext_134_, v___x_171_);
if (v___x_172_ == 0)
{
lean_object* v___x_173_; uint8_t v___x_174_; 
v___x_173_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__18));
v___x_174_ = lean_string_dec_eq(v_ext_134_, v___x_173_);
return v___x_174_;
}
else
{
return v___x_172_;
}
}
else
{
return v___x_170_;
}
}
else
{
return v___x_168_;
}
}
else
{
return v___x_166_;
}
}
else
{
return v___x_164_;
}
}
else
{
return v___x_162_;
}
}
else
{
return v___x_160_;
}
}
else
{
return v___x_158_;
}
}
else
{
return v___x_156_;
}
}
else
{
return v___x_154_;
}
}
else
{
return v___x_152_;
}
}
else
{
return v___x_150_;
}
}
else
{
return v___x_148_;
}
}
else
{
return v___x_146_;
}
}
else
{
return v___x_144_;
}
}
else
{
return v___x_142_;
}
}
else
{
return v___x_140_;
}
}
else
{
return v___x_138_;
}
}
else
{
return v___x_136_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_isCacheExtension___boxed(lean_object* v_ext_175_){
_start:
{
uint8_t v_res_176_; lean_object* v_r_177_; 
v_res_176_ = l_Lake_ArtifactDescr_isCacheExtension(v_ext_175_);
lean_dec_ref(v_ext_175_);
v_r_177_ = lean_box(v_res_176_);
return v_r_177_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToString___lam__0(lean_object* v_x_178_){
_start:
{
uint64_t v_hash_179_; lean_object* v_ext_180_; lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; 
v_hash_179_ = lean_ctor_get_uint64(v_x_178_, sizeof(void*)*1);
v_ext_180_ = lean_ctor_get(v_x_178_, 0);
v___x_181_ = lean_string_utf8_byte_size(v_ext_180_);
v___x_182_ = lean_unsigned_to_nat(0u);
v___x_183_ = lean_nat_dec_eq(v___x_181_, v___x_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_184_ = l_Lake_lowerHexUInt64(v_hash_179_);
v___x_185_ = ((lean_object*)(l_Lake_artifactPath___closed__0));
v___x_186_ = lean_string_append(v___x_184_, v___x_185_);
v___x_187_ = lean_string_append(v___x_186_, v_ext_180_);
return v___x_187_;
}
else
{
lean_object* v___x_188_; 
v___x_188_ = l_Lake_lowerHexUInt64(v_hash_179_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToString___lam__0___boxed(lean_object* v_x_189_){
_start:
{
lean_object* v_res_190_; 
v_res_190_ = l_Lake_ArtifactDescr_instToString___lam__0(v_x_189_);
lean_dec_ref(v_x_189_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToJson___lam__0(lean_object* v_x_193_){
_start:
{
uint64_t v_hash_194_; lean_object* v_ext_195_; lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; 
v_hash_194_ = lean_ctor_get_uint64(v_x_193_, sizeof(void*)*1);
v_ext_195_ = lean_ctor_get(v_x_193_, 0);
v___x_196_ = lean_string_utf8_byte_size(v_ext_195_);
v___x_197_ = lean_unsigned_to_nat(0u);
v___x_198_ = lean_nat_dec_eq(v___x_196_, v___x_197_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_199_ = l_Lake_lowerHexUInt64(v_hash_194_);
v___x_200_ = ((lean_object*)(l_Lake_artifactPath___closed__0));
v___x_201_ = lean_string_append(v___x_199_, v___x_200_);
v___x_202_ = lean_string_append(v___x_201_, v_ext_195_);
v___x_203_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
return v___x_203_;
}
else
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = l_Lake_lowerHexUInt64(v_hash_194_);
v___x_205_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
return v___x_205_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_instToJson___lam__0___boxed(lean_object* v_x_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lake_ArtifactDescr_instToJson___lam__0(v_x_206_);
lean_dec_ref(v_x_206_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg(lean_object* v___x_210_, lean_object* v_s_211_, lean_object* v_a_212_, lean_object* v_b_213_){
_start:
{
uint8_t v_decide_214_; 
v_decide_214_ = lean_nat_dec_eq(v_a_212_, v___x_210_);
if (v_decide_214_ == 0)
{
uint32_t v___x_215_; uint32_t v___x_216_; uint8_t v___x_217_; 
v___x_215_ = lean_string_utf8_get_fast(v_s_211_, v_a_212_);
v___x_216_ = 46;
v___x_217_ = lean_uint32_dec_eq(v___x_215_, v___x_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_box(0);
v___x_219_ = lean_string_utf8_next_fast(v_s_211_, v_a_212_);
lean_dec(v_a_212_);
v_a_212_ = v___x_219_;
v_b_213_ = v___x_218_;
goto _start;
}
else
{
lean_object* v___x_221_; 
v___x_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_221_, 0, v_a_212_);
return v___x_221_;
}
}
else
{
lean_dec(v_a_212_);
lean_inc(v_b_213_);
return v_b_213_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg___boxed(lean_object* v___x_222_, lean_object* v_s_223_, lean_object* v_a_224_, lean_object* v_b_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg(v___x_222_, v_s_223_, v_a_224_, v_b_225_);
lean_dec(v_b_225_);
lean_dec_ref(v_s_223_);
lean_dec(v___x_222_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_ofFilePath_x3f(lean_object* v_path_230_){
_start:
{
lean_object* v___y_232_; lean_object* v_searcher_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v_searcher_264_ = lean_unsigned_to_nat(0u);
v___x_265_ = lean_string_utf8_byte_size(v_path_230_);
v___x_266_ = lean_box(0);
v___x_267_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg(v___x_265_, v_path_230_, v_searcher_264_, v___x_266_);
if (lean_obj_tag(v___x_267_) == 0)
{
v___y_232_ = v___x_265_;
goto v___jp_231_;
}
else
{
lean_object* v_val_268_; 
v_val_268_ = lean_ctor_get(v___x_267_, 0);
lean_inc(v_val_268_);
lean_dec_ref_known(v___x_267_, 1);
v___y_232_ = v_val_268_;
goto v___jp_231_;
}
v___jp_231_:
{
lean_object* v___x_233_; uint8_t v_decide_234_; 
v___x_233_ = lean_string_utf8_byte_size(v_path_230_);
v_decide_234_ = lean_nat_dec_eq(v___y_232_, v___x_233_);
if (v_decide_234_ == 0)
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_235_ = lean_unsigned_to_nat(0u);
v___x_236_ = lean_string_utf8_extract_fast(v_path_230_, v___x_235_, v___y_232_);
v___x_237_ = l_Lake_Hash_ofHex_x3f(v___x_236_);
lean_dec_ref(v___x_236_);
if (lean_obj_tag(v___x_237_) == 1)
{
lean_object* v_val_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_249_; 
v_val_238_ = lean_ctor_get(v___x_237_, 0);
v_isSharedCheck_249_ = !lean_is_exclusive(v___x_237_);
if (v_isSharedCheck_249_ == 0)
{
v___x_240_ = v___x_237_;
v_isShared_241_ = v_isSharedCheck_249_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_val_238_);
lean_dec(v___x_237_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_249_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
lean_object* v___x_242_; lean_object* v_ext_243_; lean_object* v___x_244_; uint64_t v___x_245_; lean_object* v___x_247_; 
v___x_242_ = lean_string_utf8_next_fast(v_path_230_, v___y_232_);
lean_dec(v___y_232_);
v_ext_243_ = lean_string_utf8_extract_fast(v_path_230_, v___x_242_, v___x_233_);
v___x_244_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_244_, 0, v_ext_243_);
v___x_245_ = lean_unbox_uint64(v_val_238_);
lean_dec(v_val_238_);
lean_ctor_set_uint64(v___x_244_, sizeof(void*)*1, v___x_245_);
if (v_isShared_241_ == 0)
{
lean_ctor_set(v___x_240_, 0, v___x_244_);
v___x_247_ = v___x_240_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v___x_244_);
v___x_247_ = v_reuseFailAlloc_248_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
return v___x_247_;
}
}
}
else
{
lean_object* v___x_250_; 
lean_dec(v___x_237_);
lean_dec(v___y_232_);
v___x_250_ = ((lean_object*)(l_Lake_ArtifactDescr_ofFilePath_x3f___closed__1));
return v___x_250_;
}
}
else
{
lean_object* v___x_251_; 
lean_dec(v___y_232_);
v___x_251_ = l_Lake_Hash_ofHex_x3f(v_path_230_);
if (lean_obj_tag(v___x_251_) == 1)
{
lean_object* v_val_252_; lean_object* v___x_254_; uint8_t v_isShared_255_; uint8_t v_isSharedCheck_262_; 
v_val_252_ = lean_ctor_get(v___x_251_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_251_);
if (v_isSharedCheck_262_ == 0)
{
v___x_254_ = v___x_251_;
v_isShared_255_ = v_isSharedCheck_262_;
goto v_resetjp_253_;
}
else
{
lean_inc(v_val_252_);
lean_dec(v___x_251_);
v___x_254_ = lean_box(0);
v_isShared_255_ = v_isSharedCheck_262_;
goto v_resetjp_253_;
}
v_resetjp_253_:
{
lean_object* v___x_256_; lean_object* v___x_257_; uint64_t v___x_258_; lean_object* v___x_260_; 
v___x_256_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__0));
v___x_257_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_257_, 0, v___x_256_);
v___x_258_ = lean_unbox_uint64(v_val_252_);
lean_dec(v_val_252_);
lean_ctor_set_uint64(v___x_257_, sizeof(void*)*1, v___x_258_);
if (v_isShared_255_ == 0)
{
lean_ctor_set(v___x_254_, 0, v___x_257_);
v___x_260_ = v___x_254_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v___x_257_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
else
{
lean_object* v___x_263_; 
lean_dec(v___x_251_);
v___x_263_ = ((lean_object*)(l_Lake_ArtifactDescr_ofFilePath_x3f___closed__1));
return v___x_263_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_ofFilePath_x3f___boxed(lean_object* v_path_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Lake_ArtifactDescr_ofFilePath_x3f(v_path_269_);
lean_dec_ref(v_path_269_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0(lean_object* v___x_271_, lean_object* v___x_272_, lean_object* v_s_273_, lean_object* v_inst_274_, lean_object* v_R_275_, lean_object* v_a_276_, lean_object* v_b_277_, lean_object* v_c_278_){
_start:
{
lean_object* v___x_279_; 
v___x_279_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___redArg(v___x_271_, v_s_273_, v_a_276_, v_b_277_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0___boxed(lean_object* v___x_280_, lean_object* v___x_281_, lean_object* v_s_282_, lean_object* v_inst_283_, lean_object* v_R_284_, lean_object* v_a_285_, lean_object* v_b_286_, lean_object* v_c_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = l_WellFounded_opaqueFix_u2083___at___00Lake_ArtifactDescr_ofFilePath_x3f_spec__0(v___x_280_, v___x_281_, v_s_282_, v_inst_283_, v_R_284_, v_a_285_, v_b_286_, v_c_287_);
lean_dec(v_b_286_);
lean_dec_ref(v_s_282_);
lean_dec_ref(v___x_281_);
lean_dec(v___x_280_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArtifactDescr_fromJson_x3f(lean_object* v_data_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = l_Lean_Json_getStr_x3f(v_data_290_);
if (lean_obj_tag(v___x_291_) == 0)
{
lean_object* v_a_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_301_; 
v_a_292_ = lean_ctor_get(v___x_291_, 0);
v_isSharedCheck_301_ = !lean_is_exclusive(v___x_291_);
if (v_isSharedCheck_301_ == 0)
{
v___x_294_ = v___x_291_;
v_isShared_295_ = v_isSharedCheck_301_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_a_292_);
lean_dec(v___x_291_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_301_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_299_; 
v___x_296_ = ((lean_object*)(l_Lake_ArtifactDescr_fromJson_x3f___closed__0));
v___x_297_ = lean_string_append(v___x_296_, v_a_292_);
lean_dec(v_a_292_);
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 0, v___x_297_);
v___x_299_ = v___x_294_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_302_; lean_object* v___x_303_; 
v_a_302_ = lean_ctor_get(v___x_291_, 0);
lean_inc(v_a_302_);
lean_dec_ref_known(v___x_291_, 1);
v___x_303_ = l_Lake_ArtifactDescr_ofFilePath_x3f(v_a_302_);
lean_dec(v_a_302_);
return v___x_303_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__0(lean_object* v_as_307_, size_t v_i_308_, size_t v_stop_309_, lean_object* v_b_310_){
_start:
{
uint8_t v___x_311_; 
v___x_311_ = lean_usize_dec_eq(v_i_308_, v_stop_309_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = lean_array_uget_borrowed(v_as_307_, v_i_308_);
lean_inc(v___x_312_);
v___x_313_ = l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go(v_b_310_, v___x_312_);
if (lean_obj_tag(v___x_313_) == 0)
{
return v___x_313_;
}
else
{
lean_object* v_a_314_; size_t v___x_315_; size_t v___x_316_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_a_314_);
lean_dec_ref_known(v___x_313_, 1);
v___x_315_ = ((size_t)1ULL);
v___x_316_ = lean_usize_add(v_i_308_, v___x_315_);
v_i_308_ = v___x_316_;
v_b_310_ = v_a_314_;
goto _start;
}
}
else
{
lean_object* v___x_318_; 
v___x_318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_318_, 0, v_b_310_);
return v___x_318_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go(lean_object* v_descrs_319_, lean_object* v_output_320_){
_start:
{
switch(lean_obj_tag(v_output_320_))
{
case 2:
{
lean_object* v_n_321_; lean_object* v___x_322_; 
v_n_321_ = lean_ctor_get(v_output_320_, 0);
lean_inc_ref(v_n_321_);
lean_dec_ref_known(v_output_320_, 1);
v___x_322_ = l_Lake_Hash_ofJsonNumber_x3f(v_n_321_);
if (lean_obj_tag(v___x_322_) == 0)
{
lean_object* v_a_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_334_; 
lean_dec_ref(v_descrs_319_);
v_a_323_ = lean_ctor_get(v___x_322_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_322_);
if (v_isSharedCheck_334_ == 0)
{
v___x_325_ = v___x_322_;
v_isShared_326_ = v_isSharedCheck_334_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_a_323_);
lean_dec(v___x_322_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_334_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_332_; 
v___x_327_ = ((lean_object*)(l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go___closed__0));
v___x_328_ = lean_string_append(v_a_323_, v___x_327_);
v___x_329_ = l_Lean_JsonNumber_toString(v_n_321_);
v___x_330_ = lean_string_append(v___x_328_, v___x_329_);
lean_dec_ref(v___x_329_);
if (v_isShared_326_ == 0)
{
lean_ctor_set(v___x_325_, 0, v___x_330_);
v___x_332_ = v___x_325_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v___x_330_);
v___x_332_ = v_reuseFailAlloc_333_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
return v___x_332_;
}
}
}
else
{
lean_object* v_a_335_; lean_object* v___x_337_; uint8_t v_isShared_338_; uint8_t v_isSharedCheck_346_; 
lean_dec_ref(v_n_321_);
v_a_335_ = lean_ctor_get(v___x_322_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_322_);
if (v_isSharedCheck_346_ == 0)
{
v___x_337_ = v___x_322_;
v_isShared_338_ = v_isSharedCheck_346_;
goto v_resetjp_336_;
}
else
{
lean_inc(v_a_335_);
lean_dec(v___x_322_);
v___x_337_ = lean_box(0);
v_isShared_338_ = v_isSharedCheck_346_;
goto v_resetjp_336_;
}
v_resetjp_336_:
{
lean_object* v___x_339_; lean_object* v___x_340_; uint64_t v___x_341_; lean_object* v___x_342_; lean_object* v___x_344_; 
v___x_339_ = ((lean_object*)(l_Lake_instInhabitedArtifactDescr_default___closed__0));
v___x_340_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_340_, 0, v___x_339_);
v___x_341_ = lean_unbox_uint64(v_a_335_);
lean_dec(v_a_335_);
lean_ctor_set_uint64(v___x_340_, sizeof(void*)*1, v___x_341_);
v___x_342_ = lean_array_push(v_descrs_319_, v___x_340_);
if (v_isShared_338_ == 0)
{
lean_ctor_set(v___x_337_, 0, v___x_342_);
v___x_344_ = v___x_337_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_342_);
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
case 3:
{
lean_object* v_s_347_; lean_object* v___x_348_; 
v_s_347_ = lean_ctor_get(v_output_320_, 0);
lean_inc_ref(v_s_347_);
lean_dec_ref_known(v_output_320_, 1);
v___x_348_ = l_Lake_ArtifactDescr_ofFilePath_x3f(v_s_347_);
lean_dec_ref(v_s_347_);
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v_a_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_356_; 
lean_dec_ref(v_descrs_319_);
v_a_349_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_356_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_356_ == 0)
{
v___x_351_ = v___x_348_;
v_isShared_352_ = v_isSharedCheck_356_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_a_349_);
lean_dec(v___x_348_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_356_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
lean_object* v___x_354_; 
if (v_isShared_352_ == 0)
{
v___x_354_ = v___x_351_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_a_349_);
v___x_354_ = v_reuseFailAlloc_355_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
return v___x_354_;
}
}
}
else
{
lean_object* v_a_357_; lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_365_; 
v_a_357_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_365_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_365_ == 0)
{
v___x_359_ = v___x_348_;
v_isShared_360_ = v_isSharedCheck_365_;
goto v_resetjp_358_;
}
else
{
lean_inc(v_a_357_);
lean_dec(v___x_348_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_365_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
lean_object* v___x_361_; lean_object* v___x_363_; 
v___x_361_ = lean_array_push(v_descrs_319_, v_a_357_);
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_361_);
v___x_363_ = v___x_359_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(1, 1, 0);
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
}
case 4:
{
lean_object* v_elems_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_379_; 
v_elems_366_ = lean_ctor_get(v_output_320_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v_output_320_);
if (v_isSharedCheck_379_ == 0)
{
v___x_368_ = v_output_320_;
v_isShared_369_ = v_isSharedCheck_379_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_elems_366_);
lean_dec(v_output_320_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_379_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_370_; lean_object* v___x_371_; uint8_t v___x_372_; 
v___x_370_ = lean_unsigned_to_nat(0u);
v___x_371_ = lean_array_get_size(v_elems_366_);
v___x_372_ = lean_nat_dec_lt(v___x_370_, v___x_371_);
if (v___x_372_ == 0)
{
lean_object* v___x_374_; 
lean_dec_ref(v_elems_366_);
if (v_isShared_369_ == 0)
{
lean_ctor_set_tag(v___x_368_, 1);
lean_ctor_set(v___x_368_, 0, v_descrs_319_);
v___x_374_ = v___x_368_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_descrs_319_);
v___x_374_ = v_reuseFailAlloc_375_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
return v___x_374_;
}
}
else
{
size_t v___x_376_; size_t v___x_377_; lean_object* v___x_378_; 
lean_del_object(v___x_368_);
v___x_376_ = ((size_t)0ULL);
v___x_377_ = lean_usize_of_nat(v___x_371_);
v___x_378_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__0(v_elems_366_, v___x_376_, v___x_377_, v_descrs_319_);
lean_dec_ref(v_elems_366_);
return v___x_378_;
}
}
}
case 5:
{
lean_object* v_kvPairs_380_; lean_object* v___x_381_; 
v_kvPairs_380_ = lean_ctor_get(v_output_320_, 0);
lean_inc(v_kvPairs_380_);
lean_dec_ref_known(v_output_320_, 1);
v___x_381_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__1(v_descrs_319_, v_kvPairs_380_);
return v___x_381_;
}
default: 
{
lean_object* v___x_382_; 
lean_dec(v_output_320_);
v___x_382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_382_, 0, v_descrs_319_);
return v___x_382_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__1(lean_object* v_init_383_, lean_object* v_x_384_){
_start:
{
if (lean_obj_tag(v_x_384_) == 0)
{
lean_object* v_v_385_; lean_object* v_l_386_; lean_object* v_r_387_; lean_object* v___x_388_; 
v_v_385_ = lean_ctor_get(v_x_384_, 2);
lean_inc(v_v_385_);
v_l_386_ = lean_ctor_get(v_x_384_, 3);
lean_inc(v_l_386_);
v_r_387_ = lean_ctor_get(v_x_384_, 4);
lean_inc(v_r_387_);
lean_dec_ref_known(v_x_384_, 5);
v___x_388_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__1(v_init_383_, v_l_386_);
if (lean_obj_tag(v___x_388_) == 0)
{
lean_dec(v_r_387_);
lean_dec(v_v_385_);
return v___x_388_;
}
else
{
lean_object* v_a_389_; lean_object* v___x_390_; 
v_a_389_ = lean_ctor_get(v___x_388_, 0);
lean_inc(v_a_389_);
lean_dec_ref_known(v___x_388_, 1);
v___x_390_ = l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go(v_a_389_, v_v_385_);
if (lean_obj_tag(v___x_390_) == 0)
{
lean_dec(v_r_387_);
return v___x_390_;
}
else
{
lean_object* v_a_391_; 
v_a_391_ = lean_ctor_get(v___x_390_, 0);
lean_inc(v_a_391_);
lean_dec_ref_known(v___x_390_, 1);
v_init_383_ = v_a_391_;
v_x_384_ = v_r_387_;
goto _start;
}
}
}
else
{
lean_object* v___x_393_; 
v___x_393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_393_, 0, v_init_383_);
return v___x_393_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__0___boxed(lean_object* v_as_394_, lean_object* v_i_395_, lean_object* v_stop_396_, lean_object* v_b_397_){
_start:
{
size_t v_i_boxed_398_; size_t v_stop_boxed_399_; lean_object* v_res_400_; 
v_i_boxed_398_ = lean_unbox_usize(v_i_395_);
lean_dec(v_i_395_);
v_stop_boxed_399_ = lean_unbox_usize(v_stop_396_);
lean_dec(v_stop_396_);
v_res_400_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go_spec__0(v_as_394_, v_i_boxed_398_, v_stop_boxed_399_, v_b_397_);
lean_dec_ref(v_as_394_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_Lake_outputArtifactDescrs_x3f(lean_object* v_output_403_){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_404_ = ((lean_object*)(l_Lake_outputArtifactDescrs_x3f___closed__0));
v___x_405_ = l___private_Lake_Config_Artifact_0__Lake_outputArtifactDescrs_x3f_go(v___x_404_, v_output_403_);
return v___x_405_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifact_default___closed__0(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_406_ = lean_unsigned_to_nat(0u);
v___x_407_ = lean_nat_to_int(v___x_406_);
return v___x_407_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifact_default___closed__1(void){
_start:
{
uint32_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_408_ = 0;
v___x_409_ = lean_obj_once(&l_Lake_instInhabitedArtifact_default___closed__0, &l_Lake_instInhabitedArtifact_default___closed__0_once, _init_l_Lake_instInhabitedArtifact_default___closed__0);
v___x_410_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_410_, 0, v___x_409_);
lean_ctor_set_uint32(v___x_410_, sizeof(void*)*1, v___x_408_);
return v___x_410_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifact_default___closed__2(void){
_start:
{
lean_object* v___x_411_; uint8_t v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_411_ = lean_box(0);
v___x_412_ = 0;
v___x_413_ = lean_obj_once(&l_Lake_instInhabitedArtifact_default___closed__1, &l_Lake_instInhabitedArtifact_default___closed__1_once, _init_l_Lake_instInhabitedArtifact_default___closed__1);
v___x_414_ = ((lean_object*)(l_Lake_ArtifactDescr_isCacheExtension___closed__0));
v___x_415_ = l_Lake_instInhabitedArtifactDescr_default;
v___x_416_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_416_, 0, v___x_415_);
lean_ctor_set(v___x_416_, 1, v___x_414_);
lean_ctor_set(v___x_416_, 2, v___x_414_);
lean_ctor_set(v___x_416_, 3, v___x_413_);
lean_ctor_set(v___x_416_, 4, v___x_411_);
lean_ctor_set(v___x_416_, 5, v___x_411_);
lean_ctor_set(v___x_416_, 6, v___x_411_);
lean_ctor_set_uint8(v___x_416_, sizeof(void*)*7, v___x_412_);
return v___x_416_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifact_default(void){
_start:
{
lean_object* v___x_417_; 
v___x_417_ = lean_obj_once(&l_Lake_instInhabitedArtifact_default___closed__2, &l_Lake_instInhabitedArtifact_default___closed__2_once, _init_l_Lake_instInhabitedArtifact_default___closed__2);
return v___x_417_;
}
}
static lean_object* _init_l_Lake_instInhabitedArtifact(void){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Lake_instInhabitedArtifact_default;
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1(lean_object* v_x_425_, lean_object* v_x_426_){
_start:
{
if (lean_obj_tag(v_x_425_) == 0)
{
lean_object* v___x_427_; 
v___x_427_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__1));
return v___x_427_;
}
else
{
lean_object* v_val_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_439_; 
v_val_428_ = lean_ctor_get(v_x_425_, 0);
v_isSharedCheck_439_ = !lean_is_exclusive(v_x_425_);
if (v_isSharedCheck_439_ == 0)
{
v___x_430_ = v_x_425_;
v_isShared_431_ = v_isSharedCheck_439_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_val_428_);
lean_dec(v_x_425_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_439_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_435_; 
v___x_432_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__3));
v___x_433_ = l_String_quote(v_val_428_);
if (v_isShared_431_ == 0)
{
lean_ctor_set_tag(v___x_430_, 3);
lean_ctor_set(v___x_430_, 0, v___x_433_);
v___x_435_ = v___x_430_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v___x_433_);
v___x_435_ = v_reuseFailAlloc_438_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_432_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
v___x_437_ = l_Repr_addAppParen(v___x_436_, v_x_426_);
return v___x_437_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___boxed(lean_object* v_x_440_, lean_object* v_x_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1(v_x_440_, v_x_441_);
lean_dec(v_x_441_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__2(lean_object* v_x_443_, lean_object* v_x_444_){
_start:
{
if (lean_obj_tag(v_x_443_) == 0)
{
lean_object* v___x_445_; 
v___x_445_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__1));
return v___x_445_;
}
else
{
lean_object* v_val_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; 
v_val_446_ = lean_ctor_get(v_x_443_, 0);
lean_inc(v_val_446_);
lean_dec_ref_known(v_x_443_, 1);
v___x_447_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__3));
v___x_448_ = l_Lake_RemoteExec_instReprRecordOutput_repr___redArg(v_val_446_);
v___x_449_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_447_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = l_Repr_addAppParen(v___x_449_, v_x_444_);
return v___x_450_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__2___boxed(lean_object* v_x_451_, lean_object* v_x_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = l_Option_repr___at___00Lake_instReprArtifact_repr_spec__2(v_x_451_, v_x_452_);
lean_dec(v_x_452_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0_spec__3_spec__4(lean_object* v_x_454_, lean_object* v_x_455_, lean_object* v_x_456_){
_start:
{
if (lean_obj_tag(v_x_456_) == 0)
{
lean_dec(v_x_454_);
return v_x_455_;
}
else
{
lean_object* v_head_457_; lean_object* v_tail_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_467_; 
v_head_457_ = lean_ctor_get(v_x_456_, 0);
v_tail_458_ = lean_ctor_get(v_x_456_, 1);
v_isSharedCheck_467_ = !lean_is_exclusive(v_x_456_);
if (v_isSharedCheck_467_ == 0)
{
v___x_460_ = v_x_456_;
v_isShared_461_ = v_isSharedCheck_467_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_tail_458_);
lean_inc(v_head_457_);
lean_dec(v_x_456_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_467_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
lean_inc(v_x_454_);
if (v_isShared_461_ == 0)
{
lean_ctor_set_tag(v___x_460_, 5);
lean_ctor_set(v___x_460_, 1, v_x_454_);
lean_ctor_set(v___x_460_, 0, v_x_455_);
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_x_455_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_x_454_);
v___x_463_ = v_reuseFailAlloc_466_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
lean_object* v___x_464_; 
v___x_464_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_464_, 0, v___x_463_);
lean_ctor_set(v___x_464_, 1, v_head_457_);
v_x_455_ = v___x_464_;
v_x_456_ = v_tail_458_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0_spec__3(lean_object* v_x_468_, lean_object* v_x_469_){
_start:
{
if (lean_obj_tag(v_x_468_) == 0)
{
lean_object* v___x_470_; 
lean_dec(v_x_469_);
v___x_470_ = lean_box(0);
return v___x_470_;
}
else
{
lean_object* v_tail_471_; 
v_tail_471_ = lean_ctor_get(v_x_468_, 1);
if (lean_obj_tag(v_tail_471_) == 0)
{
lean_object* v_head_472_; 
lean_dec(v_x_469_);
v_head_472_ = lean_ctor_get(v_x_468_, 0);
lean_inc(v_head_472_);
lean_dec_ref_known(v_x_468_, 2);
return v_head_472_;
}
else
{
lean_object* v_head_473_; lean_object* v___x_474_; 
lean_inc(v_tail_471_);
v_head_473_ = lean_ctor_get(v_x_468_, 0);
lean_inc(v_head_473_);
lean_dec_ref_known(v_x_468_, 2);
v___x_474_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0_spec__3_spec__4(v_x_469_, v_head_473_, v_tail_471_);
return v___x_474_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_480_ = ((lean_object*)(l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__0));
v___x_481_ = lean_string_length(v___x_480_);
return v___x_481_;
}
}
static lean_object* _init_l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_482_ = lean_obj_once(&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__3, &l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__3_once, _init_l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__3);
v___x_483_ = lean_nat_to_int(v___x_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg(lean_object* v_x_488_){
_start:
{
lean_object* v_fst_489_; lean_object* v_snd_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_518_; 
v_fst_489_ = lean_ctor_get(v_x_488_, 0);
v_snd_490_ = lean_ctor_get(v_x_488_, 1);
v_isSharedCheck_518_ = !lean_is_exclusive(v_x_488_);
if (v_isSharedCheck_518_ == 0)
{
v___x_492_ = v_x_488_;
v_isShared_493_ = v_isSharedCheck_518_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_snd_490_);
lean_inc(v_fst_489_);
lean_dec(v_x_488_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_518_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
uint64_t v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_500_; 
v___x_494_ = lean_unbox_uint64(v_fst_489_);
lean_dec(v_fst_489_);
v___x_495_ = lean_uint64_to_nat(v___x_494_);
v___x_496_ = l_Nat_reprFast(v___x_495_);
v___x_497_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
v___x_498_ = lean_box(0);
if (v_isShared_493_ == 0)
{
lean_ctor_set_tag(v___x_492_, 1);
lean_ctor_set(v___x_492_, 1, v___x_498_);
lean_ctor_set(v___x_492_, 0, v___x_497_);
v___x_500_ = v___x_492_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v___x_498_);
v___x_500_ = v_reuseFailAlloc_517_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
uint64_t v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; uint8_t v___x_515_; lean_object* v___x_516_; 
v___x_501_ = lean_unbox_uint64(v_snd_490_);
lean_dec(v_snd_490_);
v___x_502_ = lean_uint64_to_nat(v___x_501_);
v___x_503_ = l_Nat_reprFast(v___x_502_);
v___x_504_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_504_, 0, v___x_503_);
v___x_505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
lean_ctor_set(v___x_505_, 1, v___x_500_);
v___x_506_ = l_List_reverse___redArg(v___x_505_);
v___x_507_ = ((lean_object*)(l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__1));
v___x_508_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0_spec__3(v___x_506_, v___x_507_);
v___x_509_ = lean_obj_once(&l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__4, &l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__4_once, _init_l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__4);
v___x_510_ = ((lean_object*)(l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__5));
v___x_511_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
lean_ctor_set(v___x_511_, 1, v___x_508_);
v___x_512_ = ((lean_object*)(l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg___closed__6));
v___x_513_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_513_, 0, v___x_511_);
lean_ctor_set(v___x_513_, 1, v___x_512_);
v___x_514_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_514_, 0, v___x_509_);
lean_ctor_set(v___x_514_, 1, v___x_513_);
v___x_515_ = 0;
v___x_516_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_516_, 0, v___x_514_);
lean_ctor_set_uint8(v___x_516_, sizeof(void*)*1, v___x_515_);
return v___x_516_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__0(lean_object* v_x_519_, lean_object* v_x_520_){
_start:
{
if (lean_obj_tag(v_x_519_) == 0)
{
lean_object* v___x_521_; 
v___x_521_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__1));
return v___x_521_;
}
else
{
lean_object* v_val_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v_val_522_ = lean_ctor_get(v_x_519_, 0);
lean_inc(v_val_522_);
lean_dec_ref_known(v_x_519_, 1);
v___x_523_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1___closed__3));
v___x_524_ = l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg(v_val_522_);
v___x_525_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_523_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
v___x_526_ = l_Repr_addAppParen(v___x_525_, v_x_520_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprArtifact_repr_spec__0___boxed(lean_object* v_x_527_, lean_object* v_x_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_Option_repr___at___00Lake_instReprArtifact_repr_spec__0(v_x_527_, v_x_528_);
lean_dec(v_x_528_);
return v_res_529_;
}
}
static lean_object* _init_l_Lake_instReprArtifact_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_539_ = lean_unsigned_to_nat(9u);
v___x_540_ = lean_nat_to_int(v___x_539_);
return v___x_540_;
}
}
static lean_object* _init_l_Lake_instReprArtifact_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_556_ = lean_unsigned_to_nat(16u);
v___x_557_ = lean_nat_to_int(v___x_556_);
return v___x_557_;
}
}
static lean_object* _init_l_Lake_instReprArtifact_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_unsigned_to_nat(10u);
v___x_565_ = lean_nat_to_int(v___x_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprArtifact_repr___redArg(lean_object* v_x_569_){
_start:
{
lean_object* v_descr_570_; lean_object* v_path_571_; lean_object* v_name_572_; lean_object* v_mtime_573_; uint8_t v_cacheSkipped_574_; lean_object* v_id_x3f_575_; lean_object* v_state_x3f_576_; lean_object* v_held_x3f_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; uint8_t v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v_descr_570_ = lean_ctor_get(v_x_569_, 0);
lean_inc_ref(v_descr_570_);
v_path_571_ = lean_ctor_get(v_x_569_, 1);
lean_inc_ref(v_path_571_);
v_name_572_ = lean_ctor_get(v_x_569_, 2);
lean_inc_ref(v_name_572_);
v_mtime_573_ = lean_ctor_get(v_x_569_, 3);
lean_inc_ref(v_mtime_573_);
v_cacheSkipped_574_ = lean_ctor_get_uint8(v_x_569_, sizeof(void*)*7);
v_id_x3f_575_ = lean_ctor_get(v_x_569_, 4);
lean_inc(v_id_x3f_575_);
v_state_x3f_576_ = lean_ctor_get(v_x_569_, 5);
lean_inc(v_state_x3f_576_);
v_held_x3f_577_ = lean_ctor_get(v_x_569_, 6);
lean_inc(v_held_x3f_577_);
lean_dec_ref(v_x_569_);
v___x_578_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__5));
v___x_579_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__3));
v___x_580_ = lean_obj_once(&l_Lake_instReprArtifact_repr___redArg___closed__4, &l_Lake_instReprArtifact_repr___redArg___closed__4_once, _init_l_Lake_instReprArtifact_repr___redArg___closed__4);
v___x_581_ = lean_unsigned_to_nat(0u);
v___x_582_ = l_Lake_instReprArtifactDescr_repr___redArg(v_descr_570_);
v___x_583_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_583_, 0, v___x_580_);
lean_ctor_set(v___x_583_, 1, v___x_582_);
v___x_584_ = 0;
v___x_585_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_585_, 0, v___x_583_);
lean_ctor_set_uint8(v___x_585_, sizeof(void*)*1, v___x_584_);
v___x_586_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_579_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
v___x_587_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__9));
v___x_588_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_586_);
lean_ctor_set(v___x_588_, 1, v___x_587_);
v___x_589_ = lean_box(1);
v___x_590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_588_);
lean_ctor_set(v___x_590_, 1, v___x_589_);
v___x_591_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__6));
v___x_592_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_592_, 0, v___x_590_);
lean_ctor_set(v___x_592_, 1, v___x_591_);
v___x_593_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_593_, 0, v___x_592_);
lean_ctor_set(v___x_593_, 1, v___x_578_);
v___x_594_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__7, &l_Lake_instReprArtifactDescr_repr___redArg___closed__7_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__7);
v___x_595_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__8));
v___x_596_ = l_String_quote(v_path_571_);
v___x_597_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_597_, 0, v___x_596_);
v___x_598_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_598_, 0, v___x_595_);
lean_ctor_set(v___x_598_, 1, v___x_597_);
v___x_599_ = l_Repr_addAppParen(v___x_598_, v___x_581_);
v___x_600_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_600_, 0, v___x_594_);
lean_ctor_set(v___x_600_, 1, v___x_599_);
v___x_601_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_601_, 0, v___x_600_);
lean_ctor_set_uint8(v___x_601_, sizeof(void*)*1, v___x_584_);
v___x_602_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_602_, 0, v___x_593_);
lean_ctor_set(v___x_602_, 1, v___x_601_);
v___x_603_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_587_);
v___x_604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
lean_ctor_set(v___x_604_, 1, v___x_589_);
v___x_605_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__10));
v___x_606_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_606_, 0, v___x_604_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
v___x_607_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
lean_ctor_set(v___x_607_, 1, v___x_578_);
v___x_608_ = l_String_quote(v_name_572_);
v___x_609_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_609_, 0, v___x_608_);
v___x_610_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_610_, 0, v___x_594_);
lean_ctor_set(v___x_610_, 1, v___x_609_);
v___x_611_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_611_, 0, v___x_610_);
lean_ctor_set_uint8(v___x_611_, sizeof(void*)*1, v___x_584_);
v___x_612_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_607_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
v___x_613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v___x_587_);
v___x_614_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
lean_ctor_set(v___x_614_, 1, v___x_589_);
v___x_615_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__12));
v___x_616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_616_, 0, v___x_614_);
lean_ctor_set(v___x_616_, 1, v___x_615_);
v___x_617_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_617_, 0, v___x_616_);
lean_ctor_set(v___x_617_, 1, v___x_578_);
v___x_618_ = l_IO_FS_instReprSystemTime_repr___redArg(v_mtime_573_);
lean_dec_ref(v_mtime_573_);
v___x_619_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_580_);
lean_ctor_set(v___x_619_, 1, v___x_618_);
v___x_620_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_620_, 0, v___x_619_);
lean_ctor_set_uint8(v___x_620_, sizeof(void*)*1, v___x_584_);
v___x_621_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_617_);
lean_ctor_set(v___x_621_, 1, v___x_620_);
v___x_622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_587_);
v___x_623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
lean_ctor_set(v___x_623_, 1, v___x_589_);
v___x_624_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__14));
v___x_625_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_623_);
lean_ctor_set(v___x_625_, 1, v___x_624_);
v___x_626_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
lean_ctor_set(v___x_626_, 1, v___x_578_);
v___x_627_ = lean_obj_once(&l_Lake_instReprArtifact_repr___redArg___closed__15, &l_Lake_instReprArtifact_repr___redArg___closed__15_once, _init_l_Lake_instReprArtifact_repr___redArg___closed__15);
v___x_628_ = l_Bool_repr___redArg(v_cacheSkipped_574_);
v___x_629_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_629_, 0, v___x_627_);
lean_ctor_set(v___x_629_, 1, v___x_628_);
v___x_630_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_630_, 0, v___x_629_);
lean_ctor_set_uint8(v___x_630_, sizeof(void*)*1, v___x_584_);
v___x_631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_626_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
v___x_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_631_);
lean_ctor_set(v___x_632_, 1, v___x_587_);
v___x_633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_633_, 0, v___x_632_);
lean_ctor_set(v___x_633_, 1, v___x_589_);
v___x_634_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__17));
v___x_635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_633_);
lean_ctor_set(v___x_635_, 1, v___x_634_);
v___x_636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_636_, 0, v___x_635_);
lean_ctor_set(v___x_636_, 1, v___x_578_);
v___x_637_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__12, &l_Lake_instReprArtifactDescr_repr___redArg___closed__12_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__12);
v___x_638_ = l_Option_repr___at___00Lake_instReprArtifact_repr_spec__0(v_id_x3f_575_, v___x_581_);
v___x_639_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_637_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
v___x_640_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set_uint8(v___x_640_, sizeof(void*)*1, v___x_584_);
v___x_641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_636_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_641_);
lean_ctor_set(v___x_642_, 1, v___x_587_);
v___x_643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v___x_589_);
v___x_644_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__19));
v___x_645_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_643_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
v___x_646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v___x_578_);
v___x_647_ = lean_obj_once(&l_Lake_instReprArtifact_repr___redArg___closed__20, &l_Lake_instReprArtifact_repr___redArg___closed__20_once, _init_l_Lake_instReprArtifact_repr___redArg___closed__20);
v___x_648_ = l_Option_repr___at___00Lake_instReprArtifact_repr_spec__1(v_state_x3f_576_, v___x_581_);
v___x_649_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_647_);
lean_ctor_set(v___x_649_, 1, v___x_648_);
v___x_650_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_650_, 0, v___x_649_);
lean_ctor_set_uint8(v___x_650_, sizeof(void*)*1, v___x_584_);
v___x_651_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_651_, 0, v___x_646_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
v___x_652_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_652_, 0, v___x_651_);
lean_ctor_set(v___x_652_, 1, v___x_587_);
v___x_653_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_653_, 0, v___x_652_);
lean_ctor_set(v___x_653_, 1, v___x_589_);
v___x_654_ = ((lean_object*)(l_Lake_instReprArtifact_repr___redArg___closed__22));
v___x_655_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_655_, 0, v___x_653_);
lean_ctor_set(v___x_655_, 1, v___x_654_);
v___x_656_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_655_);
lean_ctor_set(v___x_656_, 1, v___x_578_);
v___x_657_ = l_Option_repr___at___00Lake_instReprArtifact_repr_spec__2(v_held_x3f_577_, v___x_581_);
v___x_658_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_658_, 0, v___x_580_);
lean_ctor_set(v___x_658_, 1, v___x_657_);
v___x_659_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_659_, 0, v___x_658_);
lean_ctor_set_uint8(v___x_659_, sizeof(void*)*1, v___x_584_);
v___x_660_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_660_, 0, v___x_656_);
lean_ctor_set(v___x_660_, 1, v___x_659_);
v___x_661_ = lean_obj_once(&l_Lake_instReprArtifactDescr_repr___redArg___closed__15, &l_Lake_instReprArtifactDescr_repr___redArg___closed__15_once, _init_l_Lake_instReprArtifactDescr_repr___redArg___closed__15);
v___x_662_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__16));
v___x_663_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_663_, 0, v___x_662_);
lean_ctor_set(v___x_663_, 1, v___x_660_);
v___x_664_ = ((lean_object*)(l_Lake_instReprArtifactDescr_repr___redArg___closed__17));
v___x_665_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_665_, 0, v___x_663_);
lean_ctor_set(v___x_665_, 1, v___x_664_);
v___x_666_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_666_, 0, v___x_661_);
lean_ctor_set(v___x_666_, 1, v___x_665_);
v___x_667_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_667_, 0, v___x_666_);
lean_ctor_set_uint8(v___x_667_, sizeof(void*)*1, v___x_584_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprArtifact_repr(lean_object* v_x_668_, lean_object* v_prec_669_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l_Lake_instReprArtifact_repr___redArg(v_x_668_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprArtifact_repr___boxed(lean_object* v_x_671_, lean_object* v_prec_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_Lake_instReprArtifact_repr(v_x_671_, v_prec_672_);
lean_dec(v_prec_672_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0(lean_object* v_x_674_, lean_object* v_x_675_){
_start:
{
lean_object* v___x_676_; 
v___x_676_ = l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___redArg(v_x_674_);
return v___x_676_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0___boxed(lean_object* v_x_677_, lean_object* v_x_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Prod_repr___at___00Option_repr___at___00Lake_instReprArtifact_repr_spec__0_spec__0(v_x_677_, v_x_678_);
lean_dec(v_x_678_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lake_Artifact_withName(lean_object* v_name_682_, lean_object* v_self_683_){
_start:
{
lean_object* v_descr_684_; lean_object* v_path_685_; lean_object* v_mtime_686_; uint8_t v_cacheSkipped_687_; lean_object* v_id_x3f_688_; lean_object* v_state_x3f_689_; lean_object* v_held_x3f_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_697_; 
v_descr_684_ = lean_ctor_get(v_self_683_, 0);
v_path_685_ = lean_ctor_get(v_self_683_, 1);
v_mtime_686_ = lean_ctor_get(v_self_683_, 3);
v_cacheSkipped_687_ = lean_ctor_get_uint8(v_self_683_, sizeof(void*)*7);
v_id_x3f_688_ = lean_ctor_get(v_self_683_, 4);
v_state_x3f_689_ = lean_ctor_get(v_self_683_, 5);
v_held_x3f_690_ = lean_ctor_get(v_self_683_, 6);
v_isSharedCheck_697_ = !lean_is_exclusive(v_self_683_);
if (v_isSharedCheck_697_ == 0)
{
lean_object* v_unused_698_; 
v_unused_698_ = lean_ctor_get(v_self_683_, 2);
lean_dec(v_unused_698_);
v___x_692_ = v_self_683_;
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_held_x3f_690_);
lean_inc(v_state_x3f_689_);
lean_inc(v_id_x3f_688_);
lean_inc(v_mtime_686_);
lean_inc(v_path_685_);
lean_inc(v_descr_684_);
lean_dec(v_self_683_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_695_; 
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 2, v_name_682_);
v___x_695_ = v___x_692_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_descr_684_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v_path_685_);
lean_ctor_set(v_reuseFailAlloc_696_, 2, v_name_682_);
lean_ctor_set(v_reuseFailAlloc_696_, 3, v_mtime_686_);
lean_ctor_set(v_reuseFailAlloc_696_, 4, v_id_x3f_688_);
lean_ctor_set(v_reuseFailAlloc_696_, 5, v_state_x3f_689_);
lean_ctor_set(v_reuseFailAlloc_696_, 6, v_held_x3f_690_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*7, v_cacheSkipped_687_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Artifact_useLocalFile(lean_object* v_path_699_, lean_object* v_self_700_){
_start:
{
lean_object* v_descr_701_; lean_object* v_mtime_702_; uint8_t v_cacheSkipped_703_; lean_object* v_held_x3f_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_712_; 
v_descr_701_ = lean_ctor_get(v_self_700_, 0);
v_mtime_702_ = lean_ctor_get(v_self_700_, 3);
v_cacheSkipped_703_ = lean_ctor_get_uint8(v_self_700_, sizeof(void*)*7);
v_held_x3f_704_ = lean_ctor_get(v_self_700_, 6);
v_isSharedCheck_712_ = !lean_is_exclusive(v_self_700_);
if (v_isSharedCheck_712_ == 0)
{
lean_object* v_unused_713_; lean_object* v_unused_714_; lean_object* v_unused_715_; lean_object* v_unused_716_; 
v_unused_713_ = lean_ctor_get(v_self_700_, 5);
lean_dec(v_unused_713_);
v_unused_714_ = lean_ctor_get(v_self_700_, 4);
lean_dec(v_unused_714_);
v_unused_715_ = lean_ctor_get(v_self_700_, 2);
lean_dec(v_unused_715_);
v_unused_716_ = lean_ctor_get(v_self_700_, 1);
lean_dec(v_unused_716_);
v___x_706_ = v_self_700_;
v_isShared_707_ = v_isSharedCheck_712_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_held_x3f_704_);
lean_inc(v_mtime_702_);
lean_inc(v_descr_701_);
lean_dec(v_self_700_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_712_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_708_; lean_object* v___x_710_; 
v___x_708_ = lean_box(0);
lean_inc_ref(v_path_699_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 5, v___x_708_);
lean_ctor_set(v___x_706_, 4, v___x_708_);
lean_ctor_set(v___x_706_, 2, v_path_699_);
lean_ctor_set(v___x_706_, 1, v_path_699_);
v___x_710_ = v___x_706_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_descr_701_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_path_699_);
lean_ctor_set(v_reuseFailAlloc_711_, 2, v_path_699_);
lean_ctor_set(v_reuseFailAlloc_711_, 3, v_mtime_702_);
lean_ctor_set(v_reuseFailAlloc_711_, 4, v___x_708_);
lean_ctor_set(v_reuseFailAlloc_711_, 5, v___x_708_);
lean_ctor_set(v_reuseFailAlloc_711_, 6, v_held_x3f_704_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*7, v_cacheSkipped_703_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Artifact_trace(lean_object* v_self_719_){
_start:
{
lean_object* v_descr_720_; lean_object* v_name_721_; lean_object* v_mtime_722_; uint64_t v_hash_723_; lean_object* v___x_724_; lean_object* v___x_725_; uint8_t v___x_726_; lean_object* v___x_727_; 
v_descr_720_ = lean_ctor_get(v_self_719_, 0);
v_name_721_ = lean_ctor_get(v_self_719_, 2);
v_mtime_722_ = lean_ctor_get(v_self_719_, 3);
v_hash_723_ = lean_ctor_get_uint64(v_descr_720_, sizeof(void*)*1);
v___x_724_ = ((lean_object*)(l_Lake_Artifact_trace___closed__0));
v___x_725_ = lean_box(0);
v___x_726_ = 0;
lean_inc_ref(v_mtime_722_);
lean_inc_ref(v_name_721_);
v___x_727_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_727_, 0, v_name_721_);
lean_ctor_set(v___x_727_, 1, v___x_724_);
lean_ctor_set(v___x_727_, 2, v___x_725_);
lean_ctor_set(v___x_727_, 3, v___x_725_);
lean_ctor_set(v___x_727_, 4, v_mtime_722_);
lean_ctor_set_uint8(v___x_727_, sizeof(void*)*5 + 8, v___x_726_);
lean_ctor_set_uint64(v___x_727_, sizeof(void*)*5, v_hash_723_);
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l_Lake_Artifact_trace___boxed(lean_object* v_self_728_){
_start:
{
lean_object* v_res_729_; 
v_res_729_ = l_Lake_Artifact_trace(v_self_728_);
lean_dec_ref(v_self_728_);
return v_res_729_;
}
}
lean_object* runtime_initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_RemoteRecord(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Artifact(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedArtifactDescr_default = _init_l_Lake_instInhabitedArtifactDescr_default();
lean_mark_persistent(l_Lake_instInhabitedArtifactDescr_default);
l_Lake_instInhabitedArtifactDescr = _init_l_Lake_instInhabitedArtifactDescr();
lean_mark_persistent(l_Lake_instInhabitedArtifactDescr);
l_Lake_instInhabitedArtifact_default = _init_l_Lake_instInhabitedArtifact_default();
lean_mark_persistent(l_Lake_instInhabitedArtifact_default);
l_Lake_instInhabitedArtifact = _init_l_Lake_instInhabitedArtifact();
lean_mark_persistent(l_Lake_instInhabitedArtifact);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Artifact(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Trace(uint8_t builtin);
lean_object* initialize_Lake_Util_RemoteRecord(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Artifact(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Artifact(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Artifact(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Artifact(builtin);
}
#ifdef __cplusplus
}
#endif
