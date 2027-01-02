// Lean compiler output
// Module: Lake.Build.Usage.Answer
// Imports: public import Lean.Util.ModuleUsage.Question public import Lean.Util.ModuleUsage.Contrib public import Lean.Util.ModuleUsage.Trace public import Lake.Build.Usage.Closure public import Lake.Build.Usage.Store import Init.Data.Array.QSort.Basic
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQuestion_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint64_t l_Lean_ModuleUsage_instHashableQuestion_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t l_Lake_Usage_ClosureModule_loadedView(lean_object*);
uint8_t l_Lake_Usage_ClosureModule_irView(lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_items(lean_object*, uint8_t, uint8_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ModuleUsage_Question_itemKey(lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_initsItem_x3f(lean_object*, uint8_t, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_contributorsOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lake_Usage_declaredByTwoModules(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqField_beq(uint8_t, uint8_t);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
uint8_t l_Lean_instBEqIRPhases_beq(uint8_t, uint8_t);
lean_object* l_Lake_Usage_ClosureModule_viewFor(lean_object*, uint8_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_instInhabitedContrib_default;
uint8_t l_Lean_ModuleUsage_instBEqView_beq(uint8_t, uint8_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint8_t l_Lean_ModuleUsage_QKind_ofClosure(uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_mapSupportKey(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t l_Lean_ModuleUsage_View_tag(uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
uint8_t l_Lake_Usage_asksProvider(uint8_t, uint8_t);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Question_combine(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Answer_mixOutside(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_Digest_vouchedEq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_Usage_Closure_find_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_InstPaths_of(lean_object*);
lean_object* l_Lake_Usage_InstPaths_reached_x3f(lean_object*, uint8_t, uint64_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Lake_Usage_ClosureModule_entry(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_instBEqImportOrigin_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_isCompilerModule(lean_object*);
lean_object* l_Lean_ModuleUsage_outsideRow_x3f(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Answer_outside(lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_Digest_absent;
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Digest_hex(lean_object*);
lean_object* l_Lean_ModuleUsage_Answer_closureEntry(lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqMergeKind_beq(uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_Contrib_constRow_x3f(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_kindsLabel(uint8_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_unvouchedDigest;
lean_object* l_Lean_ModuleUsage_Question_closureAnswer(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Answer_importConflicts(lean_object*);
lean_object* l_Lake_Usage_Closure_covered(lean_object*);
lean_object* l_Lean_ModuleUsage_Answer_toolchainInfo(lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_initsRows(lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_Answer_initsItem_x3f(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_text(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_text___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_Answer_ofDigest___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "absent"};
static const lean_object* l_Lake_Usage_Answer_ofDigest___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_Answer_ofDigest___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofDigest___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofDigest___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofDigest(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_Answer_holds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_holds___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Answer_unanswered___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "unanswered ("};
static const lean_object* l_Lake_Usage_Answer_unanswered___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_Answer_unanswered___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_Answer_unanswered___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_Usage_Answer_unanswered___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_Answer_unanswered___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_unanswered___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_unanswered___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_unanswered(lean_object*);
static const lean_string_object l_Lake_Usage_entryText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lake_Usage_entryText___closed__0 = (const lean_object*)&l_Lake_Usage_entryText___closed__0_value;
static const lean_string_object l_Lake_Usage_entryText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lake_Usage_entryText___closed__1 = (const lean_object*)&l_Lake_Usage_entryText___closed__1_value;
static const lean_string_object l_Lake_Usage_entryText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "comptime"};
static const lean_object* l_Lake_Usage_entryText___closed__2 = (const lean_object*)&l_Lake_Usage_entryText___closed__2_value;
static const lean_string_object l_Lake_Usage_entryText___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "all phases"};
static const lean_object* l_Lake_Usage_entryText___closed__3 = (const lean_object*)&l_Lake_Usage_entryText___closed__3_value;
static const lean_string_object l_Lake_Usage_entryText___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IR"};
static const lean_object* l_Lake_Usage_entryText___closed__4 = (const lean_object*)&l_Lake_Usage_entryText___closed__4_value;
static const lean_ctor_object l_Lake_Usage_entryText___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_entryText___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_entryText___closed__5 = (const lean_object*)&l_Lake_Usage_entryText___closed__5_value;
static const lean_string_object l_Lake_Usage_entryText___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_Lake_Usage_entryText___closed__6 = (const lean_object*)&l_Lake_Usage_entryText___closed__6_value;
static const lean_ctor_object l_Lake_Usage_entryText___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_entryText___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_entryText___closed__7 = (const lean_object*)&l_Lake_Usage_entryText___closed__7_value;
static const lean_string_object l_Lake_Usage_entryText___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l_Lake_Usage_entryText___closed__8 = (const lean_object*)&l_Lake_Usage_entryText___closed__8_value;
static const lean_ctor_object l_Lake_Usage_entryText___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_entryText___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_entryText___closed__9 = (const lean_object*)&l_Lake_Usage_entryText___closed__9_value;
static const lean_string_object l_Lake_Usage_entryText___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exported"};
static const lean_object* l_Lake_Usage_entryText___closed__10 = (const lean_object*)&l_Lake_Usage_entryText___closed__10_value;
static const lean_ctor_object l_Lake_Usage_entryText___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_entryText___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_entryText___closed__11 = (const lean_object*)&l_Lake_Usage_entryText___closed__11_value;
static const lean_string_object l_Lake_Usage_entryText___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l_Lake_Usage_entryText___closed__12 = (const lean_object*)&l_Lake_Usage_entryText___closed__12_value;
static const lean_ctor_object l_Lake_Usage_entryText___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_entryText___closed__12_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_entryText___closed__13 = (const lean_object*)&l_Lake_Usage_entryText___closed__13_value;
LEAN_EXPORT lean_object* l_Lake_Usage_entryText(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_entryText___boxed(lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__0_value)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__1_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__1_value)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__0_value)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_entryOfAnswer_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_entryOfAnswer_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1(lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Answer_ofRecorded___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lake_Usage_Answer_ofRecorded___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_Answer_ofRecorded___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofRecorded___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofRecorded___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofRecorded(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_initRuntime(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_initRuntime___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__2_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__2_value)}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__3_value)}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__4_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__5;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "inits:"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_itemsKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Usage_itemsKey___closed__0 = (const lean_object*)&l_Lake_Usage_itemsKey___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_itemsKey(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_itemsKey___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKey(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKey___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_instInhabitedModuleKeys_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_itemsKey___closed__0_value),((lean_object*)&l_Lake_Usage_itemsKey___closed__0_value),((lean_object*)&l_Lake_Usage_itemsKey___closed__0_value),((lean_object*)&l_Lake_Usage_itemsKey___closed__0_value),((lean_object*)&l_Lake_Usage_itemsKey___closed__0_value),((lean_object*)&l_Lake_Usage_itemsKey___closed__0_value)}};
static const lean_object* l_Lake_Usage_instInhabitedModuleKeys_default___closed__0 = (const lean_object*)&l_Lake_Usage_instInhabitedModuleKeys_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instInhabitedModuleKeys_default = (const lean_object*)&l_Lake_Usage_instInhabitedModuleKeys_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instInhabitedModuleKeys = (const lean_object*)&l_Lake_Usage_instInhabitedModuleKeys_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_of(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_of___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_view(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_view___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_keyFor(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_keyFor___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion(lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13_spec__19___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3___redArg(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(15, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_outside_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_outside_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_entries_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_entries_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_entries(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ofClosure___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_Answerer_ofClosure___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Answerer_ofClosure___closed__0;
static lean_once_cell_t l_Lake_Usage_Answerer_ofClosure___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Answerer_ofClosure___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ofClosure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ofClosure___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " declares it for the kernel, "};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " only as compiled code"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_closure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_closure_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_items_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_items_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_everything_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_everything_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_Reads_keys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Reads_keys___closed__0 = (const lean_object*)&l_Lake_Usage_Reads_keys___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_keys(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_reads(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__1;
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed__const__1_value;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_Closure_skips(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_skips___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_declarationsConflict___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_declarationsConflict___closed__0 = (const lean_object*)&l_Lake_Usage_declarationsConflict___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Usage_declarationsConflict(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_declarationsConflict___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_conflictsAmong_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_conflictsAmong_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_conflictsAmong(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_conflictsAmong___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "plain"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "IR only"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ambiguous_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ambiguous_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "an item question with no selector"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_answer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_answer___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqOrderRule_beq___redArg();
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqOrderRule_beq___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqOrderRule_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqOrderRule_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_instBEqOrderRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instBEqOrderRule_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instBEqOrderRule___closed__0 = (const lean_object*)&l_Lake_Usage_instBEqOrderRule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instBEqOrderRule = (const lean_object*)&l_Lake_Usage_instBEqOrderRule___closed__0_value;
static const lean_string_object l_Lake_Usage_instReprOrderRule_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lake.Usage.OrderRule.instPaths"};
static const lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg___closed__0 = (const lean_object*)&l_Lake_Usage_instReprOrderRule_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_Usage_instReprOrderRule_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_instReprOrderRule_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg___closed__1 = (const lean_object*)&l_Lake_Usage_instReprOrderRule_repr___redArg___closed__1_value;
static lean_once_cell_t l_Lake_Usage_instReprOrderRule_repr___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg___closed__2;
static lean_once_cell_t l_Lake_Usage_instReprOrderRule_repr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_instReprOrderRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instReprOrderRule_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instReprOrderRule___closed__0 = (const lean_object*)&l_Lake_Usage_instReprOrderRule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instReprOrderRule = (const lean_object*)&l_Lake_Usage_instReprOrderRule___closed__0_value;
static const lean_string_object l_Lake_Usage_OrderRule_label___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "instPaths"};
static const lean_object* l_Lake_Usage_OrderRule_label___redArg___closed__0 = (const lean_object*)&l_Lake_Usage_OrderRule_label___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_OrderRule_label___redArg();
LEAN_EXPORT lean_object* l_Lake_Usage_OrderRule_label___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_OrderRule_label(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__3(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__3(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__4(lean_object*, uint8_t, lean_object*, size_t, size_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " and "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = " changed places, and the view that one of them gives its item in holds no "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = ", or one at the root `*`"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " changed places and give one "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = "the rule of the instance paths is for the `inst` question of one class alone"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "path of "};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "'s instances"};
static const lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__3_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "its answer does not fold the holders of its own key alone"};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__0_value;
static const lean_ctor_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__0_value)}};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__1 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__1_value;
static const lean_string_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 98, .m_capacity = 98, .m_length = 97, .m_data = "today's items in the order of the entry's list give another answer: more than their order changed"};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__2 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__2_value;
static const lean_ctor_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__2_value)}};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__3 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__3_value;
static const lean_array_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__4 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__4_value;
static const lean_string_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "a module that holds its key is not in the list of the entry's closure"};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__5 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__5_value;
static const lean_ctor_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__5_value)}};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__6 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__6_value;
static const lean_string_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "its answer does not fold the holders of one key"};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__7 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__7_value;
static const lean_ctor_object l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__7_value)}};
static const lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__8 = (const lean_object*)&l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_firstChanged(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_firstChanged___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_firstAmbiguous(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_firstAmbiguous___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_text(lean_object* v_a_1_){
_start:
{
lean_object* v_textThunk_2_; lean_object* v___x_3_; 
v_textThunk_2_ = lean_ctor_get(v_a_1_, 1);
v___x_3_ = lean_thunk_get_own(v_textThunk_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_text___boxed(lean_object* v_a_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l_Lake_Usage_Answer_text(v_a_4_);
lean_dec_ref(v_a_4_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofDigest___lam__0(lean_object* v_d_7_, lean_object* v_x_8_){
_start:
{
lean_object* v___x_9_; uint8_t v___x_10_; 
v___x_9_ = l_Lean_ModuleUsage_Digest_absent;
v___x_10_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_7_, v___x_9_);
if (v___x_10_ == 0)
{
lean_object* v___x_11_; 
v___x_11_ = l_Lean_ModuleUsage_Digest_hex(v_d_7_);
return v___x_11_;
}
else
{
lean_object* v___x_12_; 
v___x_12_ = ((lean_object*)(l_Lake_Usage_Answer_ofDigest___lam__0___closed__0));
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofDigest___lam__0___boxed(lean_object* v_d_13_, lean_object* v_x_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l_Lake_Usage_Answer_ofDigest___lam__0(v_d_13_, v_x_14_);
lean_dec_ref(v_d_13_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofDigest(lean_object* v_d_16_){
_start:
{
lean_object* v___f_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
lean_inc_ref(v_d_16_);
v___f_17_ = lean_alloc_closure((void*)(l_Lake_Usage_Answer_ofDigest___lam__0___boxed), 2, 1);
lean_closure_set(v___f_17_, 0, v_d_16_);
v___x_18_ = lean_mk_thunk(v___f_17_);
v___x_19_ = lean_box(0);
v___x_20_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_20_, 0, v_d_16_);
lean_ctor_set(v___x_20_, 1, v___x_18_);
lean_ctor_set(v___x_20_, 2, v___x_19_);
lean_ctor_set(v___x_20_, 3, v___x_19_);
return v___x_20_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Answer_holds(lean_object* v_now_21_, lean_object* v_recorded_22_){
_start:
{
lean_object* v_digest_23_; uint8_t v___x_24_; 
v_digest_23_ = lean_ctor_get(v_now_21_, 0);
v___x_24_ = l_Lean_ModuleUsage_Digest_vouchedEq(v_digest_23_, v_recorded_22_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_holds___boxed(lean_object* v_now_25_, lean_object* v_recorded_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_Lake_Usage_Answer_holds(v_now_25_, v_recorded_26_);
lean_dec_ref(v_recorded_26_);
lean_dec_ref(v_now_25_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_unanswered___lam__0(lean_object* v_why_31_, lean_object* v_x_32_){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_33_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__0));
v___x_34_ = lean_string_append(v___x_33_, v_why_31_);
v___x_35_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__1));
v___x_36_ = lean_string_append(v___x_34_, v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_unanswered___lam__0___boxed(lean_object* v_why_37_, lean_object* v_x_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lake_Usage_Answer_unanswered___lam__0(v_why_37_, v_x_38_);
lean_dec_ref(v_why_37_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_unanswered(lean_object* v_why_40_){
_start:
{
lean_object* v___f_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___f_41_ = lean_alloc_closure((void*)(l_Lake_Usage_Answer_unanswered___lam__0___boxed), 2, 1);
lean_closure_set(v___f_41_, 0, v_why_40_);
v___x_42_ = l_Lean_ModuleUsage_unvouchedDigest;
v___x_43_ = lean_mk_thunk(v___f_41_);
v___x_44_ = lean_box(0);
v___x_45_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_45_, 0, v___x_42_);
lean_ctor_set(v___x_45_, 1, v___x_43_);
lean_ctor_set(v___x_45_, 2, v___x_44_);
lean_ctor_set(v___x_45_, 3, v___x_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entryText(lean_object* v_e_70_){
_start:
{
lean_object* v___y_72_; lean_object* v___y_73_; uint8_t v_importAll_79_; uint8_t v_isExported_80_; uint8_t v_isMeta_81_; uint8_t v_irPhases_82_; uint8_t v_hasData_83_; uint8_t v_hasIR_84_; lean_object* v___y_86_; lean_object* v___y_87_; lean_object* v___y_93_; lean_object* v___y_94_; lean_object* v___y_99_; lean_object* v___y_100_; lean_object* v___y_105_; lean_object* v___y_106_; lean_object* v___y_111_; 
v_importAll_79_ = lean_ctor_get_uint8(v_e_70_, sizeof(void*)*1);
v_isExported_80_ = lean_ctor_get_uint8(v_e_70_, sizeof(void*)*1 + 1);
v_isMeta_81_ = lean_ctor_get_uint8(v_e_70_, sizeof(void*)*1 + 2);
v_irPhases_82_ = lean_ctor_get_uint8(v_e_70_, sizeof(void*)*1 + 3);
v_hasData_83_ = lean_ctor_get_uint8(v_e_70_, sizeof(void*)*1 + 4);
v_hasIR_84_ = lean_ctor_get_uint8(v_e_70_, sizeof(void*)*1 + 5);
if (v_importAll_79_ == 0)
{
lean_object* v___x_114_; 
v___x_114_ = lean_box(0);
v___y_111_ = v___x_114_;
goto v___jp_110_;
}
else
{
lean_object* v___x_115_; 
v___x_115_ = ((lean_object*)(l_Lake_Usage_entryText___closed__13));
v___y_111_ = v___x_115_;
goto v___jp_110_;
}
v___jp_71_:
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_74_ = ((lean_object*)(l_Lake_Usage_entryText___closed__0));
v___x_75_ = lean_box(0);
lean_inc_ref(v___y_73_);
v___x_76_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_76_, 0, v___y_73_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
v___x_77_ = l_List_appendTR___redArg(v___y_72_, v___x_76_);
v___x_78_ = l_String_intercalate(v___x_74_, v___x_77_);
return v___x_78_;
}
v___jp_85_:
{
lean_object* v_flags_88_; 
lean_inc(v___y_87_);
v_flags_88_ = l_List_appendTR___redArg(v___y_86_, v___y_87_);
switch(v_irPhases_82_)
{
case 0:
{
lean_object* v___x_89_; 
v___x_89_ = ((lean_object*)(l_Lake_Usage_entryText___closed__1));
v___y_72_ = v_flags_88_;
v___y_73_ = v___x_89_;
goto v___jp_71_;
}
case 1:
{
lean_object* v___x_90_; 
v___x_90_ = ((lean_object*)(l_Lake_Usage_entryText___closed__2));
v___y_72_ = v_flags_88_;
v___y_73_ = v___x_90_;
goto v___jp_71_;
}
default: 
{
lean_object* v___x_91_; 
v___x_91_ = ((lean_object*)(l_Lake_Usage_entryText___closed__3));
v___y_72_ = v_flags_88_;
v___y_73_ = v___x_91_;
goto v___jp_71_;
}
}
}
v___jp_92_:
{
lean_object* v___x_95_; 
lean_inc(v___y_94_);
v___x_95_ = l_List_appendTR___redArg(v___y_93_, v___y_94_);
if (v_hasIR_84_ == 0)
{
lean_object* v___x_96_; 
v___x_96_ = lean_box(0);
v___y_86_ = v___x_95_;
v___y_87_ = v___x_96_;
goto v___jp_85_;
}
else
{
lean_object* v___x_97_; 
v___x_97_ = ((lean_object*)(l_Lake_Usage_entryText___closed__5));
v___y_86_ = v___x_95_;
v___y_87_ = v___x_97_;
goto v___jp_85_;
}
}
v___jp_98_:
{
lean_object* v___x_101_; 
lean_inc(v___y_100_);
v___x_101_ = l_List_appendTR___redArg(v___y_99_, v___y_100_);
if (v_hasData_83_ == 0)
{
lean_object* v___x_102_; 
v___x_102_ = lean_box(0);
v___y_93_ = v___x_101_;
v___y_94_ = v___x_102_;
goto v___jp_92_;
}
else
{
lean_object* v___x_103_; 
v___x_103_ = ((lean_object*)(l_Lake_Usage_entryText___closed__7));
v___y_93_ = v___x_101_;
v___y_94_ = v___x_103_;
goto v___jp_92_;
}
}
v___jp_104_:
{
lean_object* v___x_107_; 
lean_inc(v___y_106_);
lean_inc(v___y_105_);
v___x_107_ = l_List_appendTR___redArg(v___y_105_, v___y_106_);
if (v_isMeta_81_ == 0)
{
lean_object* v___x_108_; 
v___x_108_ = lean_box(0);
v___y_99_ = v___x_107_;
v___y_100_ = v___x_108_;
goto v___jp_98_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = ((lean_object*)(l_Lake_Usage_entryText___closed__9));
v___y_99_ = v___x_107_;
v___y_100_ = v___x_109_;
goto v___jp_98_;
}
}
v___jp_110_:
{
if (v_isExported_80_ == 0)
{
lean_object* v___x_112_; 
v___x_112_ = lean_box(0);
v___y_105_ = v___y_111_;
v___y_106_ = v___x_112_;
goto v___jp_104_;
}
else
{
lean_object* v___x_113_; 
v___x_113_ = ((lean_object*)(l_Lake_Usage_entryText___closed__11));
v___y_105_ = v___y_111_;
v___y_106_ = v___x_113_;
goto v___jp_104_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entryText___boxed(lean_object* v_e_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Lake_Usage_entryText(v_e_116_);
lean_dec_ref(v_e_116_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg(lean_object* v_m_121_, uint8_t v_a_122_, uint8_t v_a_123_, uint8_t v_a_124_, uint8_t v_a_125_, uint8_t v_a_126_, lean_object* v_d_127_, lean_object* v_as_x27_128_, lean_object* v_b_129_){
_start:
{
if (lean_obj_tag(v_as_x27_128_) == 0)
{
lean_dec(v_m_121_);
lean_inc_ref(v_b_129_);
return v_b_129_;
}
else
{
lean_object* v_head_130_; lean_object* v_tail_131_; uint8_t v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; lean_object* v___x_136_; uint8_t v___x_137_; 
v_head_130_ = lean_ctor_get(v_as_x27_128_, 0);
v_tail_131_ = lean_ctor_get(v_as_x27_128_, 1);
v___x_132_ = 0;
v___x_133_ = lean_box(0);
lean_inc(v_m_121_);
v___x_134_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_134_, 0, v_m_121_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1, v_a_122_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1 + 1, v_a_123_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1 + 2, v_a_124_);
v___x_135_ = lean_unbox(v_head_130_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1 + 3, v___x_135_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1 + 4, v_a_125_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1 + 5, v_a_126_);
lean_ctor_set_uint8(v___x_134_, sizeof(void*)*1 + 6, v___x_132_);
lean_inc_ref(v___x_134_);
v___x_136_ = l_Lean_ModuleUsage_Answer_closureEntry(v___x_134_);
v___x_137_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_136_, v_d_127_);
lean_dec_ref(v___x_136_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; 
lean_dec_ref_known(v___x_134_, 1);
v___x_138_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v_as_x27_128_ = v_tail_131_;
v_b_129_ = v___x_138_;
goto _start;
}
else
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
lean_dec(v_m_121_);
v___x_140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_140_, 0, v___x_134_);
v___x_141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
v___x_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_141_);
lean_ctor_set(v___x_142_, 1, v___x_133_);
return v___x_142_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___boxed(lean_object* v_m_143_, lean_object* v_a_144_, lean_object* v_a_145_, lean_object* v_a_146_, lean_object* v_a_147_, lean_object* v_a_148_, lean_object* v_d_149_, lean_object* v_as_x27_150_, lean_object* v_b_151_){
_start:
{
uint8_t v_a_boxed_152_; uint8_t v_a_boxed_153_; uint8_t v_a_boxed_154_; uint8_t v_a_boxed_155_; uint8_t v_a_boxed_156_; lean_object* v_res_157_; 
v_a_boxed_152_ = lean_unbox(v_a_144_);
v_a_boxed_153_ = lean_unbox(v_a_145_);
v_a_boxed_154_ = lean_unbox(v_a_146_);
v_a_boxed_155_ = lean_unbox(v_a_147_);
v_a_boxed_156_ = lean_unbox(v_a_148_);
v_res_157_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg(v_m_143_, v_a_boxed_152_, v_a_boxed_153_, v_a_boxed_154_, v_a_boxed_155_, v_a_boxed_156_, v_d_149_, v_as_x27_150_, v_b_151_);
lean_dec_ref(v_b_151_);
lean_dec(v_as_x27_150_);
lean_dec_ref(v_d_149_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg(lean_object* v_m_170_, uint8_t v_a_171_, uint8_t v_a_172_, uint8_t v_a_173_, uint8_t v_a_174_, lean_object* v_d_175_, lean_object* v_as_x27_176_, lean_object* v_b_177_){
_start:
{
if (lean_obj_tag(v_as_x27_176_) == 0)
{
lean_dec(v_m_170_);
lean_inc_ref(v_b_177_);
return v_b_177_;
}
else
{
lean_object* v_head_178_; lean_object* v_tail_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; lean_object* v___x_184_; lean_object* v_fst_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_193_; 
v_head_178_ = lean_ctor_get(v_as_x27_176_, 0);
v_tail_179_ = lean_ctor_get(v_as_x27_176_, 1);
v___x_180_ = lean_box(0);
v___x_181_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v___x_182_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___closed__2));
v___x_183_ = lean_unbox(v_head_178_);
lean_inc(v_m_170_);
v___x_184_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg(v_m_170_, v_a_171_, v_a_172_, v_a_173_, v_a_174_, v___x_183_, v_d_175_, v___x_182_, v___x_181_);
v_fst_185_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_193_ == 0)
{
lean_object* v_unused_194_; 
v_unused_194_ = lean_ctor_get(v___x_184_, 1);
lean_dec(v_unused_194_);
v___x_187_ = v___x_184_;
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_fst_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
if (lean_obj_tag(v_fst_185_) == 0)
{
lean_del_object(v___x_187_);
v_as_x27_176_ = v_tail_179_;
v_b_177_ = v___x_181_;
goto _start;
}
else
{
lean_object* v___x_191_; 
lean_dec(v_m_170_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 1, v___x_180_);
v___x_191_ = v___x_187_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_fst_185_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v___x_180_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg___boxed(lean_object* v_m_195_, lean_object* v_a_196_, lean_object* v_a_197_, lean_object* v_a_198_, lean_object* v_a_199_, lean_object* v_d_200_, lean_object* v_as_x27_201_, lean_object* v_b_202_){
_start:
{
uint8_t v_a_boxed_203_; uint8_t v_a_boxed_204_; uint8_t v_a_boxed_205_; uint8_t v_a_boxed_206_; lean_object* v_res_207_; 
v_a_boxed_203_ = lean_unbox(v_a_196_);
v_a_boxed_204_ = lean_unbox(v_a_197_);
v_a_boxed_205_ = lean_unbox(v_a_198_);
v_a_boxed_206_ = lean_unbox(v_a_199_);
v_res_207_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg(v_m_195_, v_a_boxed_203_, v_a_boxed_204_, v_a_boxed_205_, v_a_boxed_206_, v_d_200_, v_as_x27_201_, v_b_202_);
lean_dec_ref(v_b_202_);
lean_dec(v_as_x27_201_);
lean_dec_ref(v_d_200_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg(lean_object* v_m_216_, uint8_t v_a_217_, uint8_t v_a_218_, uint8_t v_a_219_, lean_object* v_d_220_, lean_object* v_as_x27_221_, lean_object* v_b_222_){
_start:
{
if (lean_obj_tag(v_as_x27_221_) == 0)
{
lean_dec(v_m_216_);
lean_inc_ref(v_b_222_);
return v_b_222_;
}
else
{
lean_object* v_head_223_; lean_object* v_tail_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; lean_object* v___x_229_; lean_object* v_fst_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_238_; 
v_head_223_ = lean_ctor_get(v_as_x27_221_, 0);
v_tail_224_ = lean_ctor_get(v_as_x27_221_, 1);
v___x_225_ = lean_box(0);
v___x_226_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v___x_227_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
v___x_228_ = lean_unbox(v_head_223_);
lean_inc(v_m_216_);
v___x_229_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg(v_m_216_, v_a_217_, v_a_218_, v_a_219_, v___x_228_, v_d_220_, v___x_227_, v___x_226_);
v_fst_230_ = lean_ctor_get(v___x_229_, 0);
v_isSharedCheck_238_ = !lean_is_exclusive(v___x_229_);
if (v_isSharedCheck_238_ == 0)
{
lean_object* v_unused_239_; 
v_unused_239_ = lean_ctor_get(v___x_229_, 1);
lean_dec(v_unused_239_);
v___x_232_ = v___x_229_;
v_isShared_233_ = v_isSharedCheck_238_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_fst_230_);
lean_dec(v___x_229_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_238_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
if (lean_obj_tag(v_fst_230_) == 0)
{
lean_del_object(v___x_232_);
v_as_x27_221_ = v_tail_224_;
v_b_222_ = v___x_226_;
goto _start;
}
else
{
lean_object* v___x_236_; 
lean_dec(v_m_216_);
if (v_isShared_233_ == 0)
{
lean_ctor_set(v___x_232_, 1, v___x_225_);
v___x_236_ = v___x_232_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v_fst_230_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v___x_225_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___boxed(lean_object* v_m_240_, lean_object* v_a_241_, lean_object* v_a_242_, lean_object* v_a_243_, lean_object* v_d_244_, lean_object* v_as_x27_245_, lean_object* v_b_246_){
_start:
{
uint8_t v_a_boxed_247_; uint8_t v_a_boxed_248_; uint8_t v_a_boxed_249_; lean_object* v_res_250_; 
v_a_boxed_247_ = lean_unbox(v_a_241_);
v_a_boxed_248_ = lean_unbox(v_a_242_);
v_a_boxed_249_ = lean_unbox(v_a_243_);
v_res_250_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg(v_m_240_, v_a_boxed_247_, v_a_boxed_248_, v_a_boxed_249_, v_d_244_, v_as_x27_245_, v_b_246_);
lean_dec_ref(v_b_246_);
lean_dec(v_as_x27_245_);
lean_dec_ref(v_d_244_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg(lean_object* v_m_251_, uint8_t v_a_252_, uint8_t v_a_253_, lean_object* v_d_254_, lean_object* v_as_x27_255_, lean_object* v_b_256_){
_start:
{
if (lean_obj_tag(v_as_x27_255_) == 0)
{
lean_dec(v_m_251_);
lean_inc_ref(v_b_256_);
return v_b_256_;
}
else
{
lean_object* v_head_257_; lean_object* v_tail_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; uint8_t v___x_262_; lean_object* v___x_263_; lean_object* v_fst_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_272_; 
v_head_257_ = lean_ctor_get(v_as_x27_255_, 0);
v_tail_258_ = lean_ctor_get(v_as_x27_255_, 1);
v___x_259_ = lean_box(0);
v___x_260_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v___x_261_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
v___x_262_ = lean_unbox(v_head_257_);
lean_inc(v_m_251_);
v___x_263_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg(v_m_251_, v_a_252_, v_a_253_, v___x_262_, v_d_254_, v___x_261_, v___x_260_);
v_fst_264_ = lean_ctor_get(v___x_263_, 0);
v_isSharedCheck_272_ = !lean_is_exclusive(v___x_263_);
if (v_isSharedCheck_272_ == 0)
{
lean_object* v_unused_273_; 
v_unused_273_ = lean_ctor_get(v___x_263_, 1);
lean_dec(v_unused_273_);
v___x_266_ = v___x_263_;
v_isShared_267_ = v_isSharedCheck_272_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_fst_264_);
lean_dec(v___x_263_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_272_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
if (lean_obj_tag(v_fst_264_) == 0)
{
lean_del_object(v___x_266_);
v_as_x27_255_ = v_tail_258_;
v_b_256_ = v___x_260_;
goto _start;
}
else
{
lean_object* v___x_270_; 
lean_dec(v_m_251_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 1, v___x_259_);
v___x_270_ = v___x_266_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_fst_264_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v___x_259_);
v___x_270_ = v_reuseFailAlloc_271_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
return v___x_270_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg___boxed(lean_object* v_m_274_, lean_object* v_a_275_, lean_object* v_a_276_, lean_object* v_d_277_, lean_object* v_as_x27_278_, lean_object* v_b_279_){
_start:
{
uint8_t v_a_boxed_280_; uint8_t v_a_boxed_281_; lean_object* v_res_282_; 
v_a_boxed_280_ = lean_unbox(v_a_275_);
v_a_boxed_281_ = lean_unbox(v_a_276_);
v_res_282_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg(v_m_274_, v_a_boxed_280_, v_a_boxed_281_, v_d_277_, v_as_x27_278_, v_b_279_);
lean_dec_ref(v_b_279_);
lean_dec(v_as_x27_278_);
lean_dec_ref(v_d_277_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg(lean_object* v_m_283_, uint8_t v_a_284_, lean_object* v_d_285_, lean_object* v_as_x27_286_, lean_object* v_b_287_){
_start:
{
if (lean_obj_tag(v_as_x27_286_) == 0)
{
lean_dec(v_m_283_);
lean_inc_ref(v_b_287_);
return v_b_287_;
}
else
{
lean_object* v_head_288_; lean_object* v_tail_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; lean_object* v___x_294_; lean_object* v_fst_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_303_; 
v_head_288_ = lean_ctor_get(v_as_x27_286_, 0);
v_tail_289_ = lean_ctor_get(v_as_x27_286_, 1);
v___x_290_ = lean_box(0);
v___x_291_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v___x_292_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
v___x_293_ = lean_unbox(v_head_288_);
lean_inc(v_m_283_);
v___x_294_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg(v_m_283_, v_a_284_, v___x_293_, v_d_285_, v___x_292_, v___x_291_);
v_fst_295_ = lean_ctor_get(v___x_294_, 0);
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_294_);
if (v_isSharedCheck_303_ == 0)
{
lean_object* v_unused_304_; 
v_unused_304_ = lean_ctor_get(v___x_294_, 1);
lean_dec(v_unused_304_);
v___x_297_ = v___x_294_;
v_isShared_298_ = v_isSharedCheck_303_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_fst_295_);
lean_dec(v___x_294_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_303_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
if (lean_obj_tag(v_fst_295_) == 0)
{
lean_del_object(v___x_297_);
v_as_x27_286_ = v_tail_289_;
v_b_287_ = v___x_291_;
goto _start;
}
else
{
lean_object* v___x_301_; 
lean_dec(v_m_283_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 1, v___x_290_);
v___x_301_ = v___x_297_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_fst_295_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v___x_290_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg___boxed(lean_object* v_m_305_, lean_object* v_a_306_, lean_object* v_d_307_, lean_object* v_as_x27_308_, lean_object* v_b_309_){
_start:
{
uint8_t v_a_boxed_310_; lean_object* v_res_311_; 
v_a_boxed_310_ = lean_unbox(v_a_306_);
v_res_311_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg(v_m_305_, v_a_boxed_310_, v_d_307_, v_as_x27_308_, v_b_309_);
lean_dec_ref(v_b_309_);
lean_dec(v_as_x27_308_);
lean_dec_ref(v_d_307_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg(lean_object* v_m_312_, lean_object* v_d_313_, lean_object* v_as_x27_314_, lean_object* v_b_315_){
_start:
{
if (lean_obj_tag(v_as_x27_314_) == 0)
{
lean_dec(v_m_312_);
lean_inc_ref(v_b_315_);
return v_b_315_;
}
else
{
lean_object* v_head_316_; lean_object* v_tail_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; lean_object* v___x_322_; lean_object* v_fst_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_331_; 
v_head_316_ = lean_ctor_get(v_as_x27_314_, 0);
v_tail_317_ = lean_ctor_get(v_as_x27_314_, 1);
v___x_318_ = lean_box(0);
v___x_319_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v___x_320_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
v___x_321_ = lean_unbox(v_head_316_);
lean_inc(v_m_312_);
v___x_322_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg(v_m_312_, v___x_321_, v_d_313_, v___x_320_, v___x_319_);
v_fst_323_ = lean_ctor_get(v___x_322_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v___x_322_);
if (v_isSharedCheck_331_ == 0)
{
lean_object* v_unused_332_; 
v_unused_332_ = lean_ctor_get(v___x_322_, 1);
lean_dec(v_unused_332_);
v___x_325_ = v___x_322_;
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_fst_323_);
lean_dec(v___x_322_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
if (lean_obj_tag(v_fst_323_) == 0)
{
lean_del_object(v___x_325_);
v_as_x27_314_ = v_tail_317_;
v_b_315_ = v___x_319_;
goto _start;
}
else
{
lean_object* v___x_329_; 
lean_dec(v_m_312_);
if (v_isShared_326_ == 0)
{
lean_ctor_set(v___x_325_, 1, v___x_318_);
v___x_329_ = v___x_325_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v_fst_323_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v___x_318_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg___boxed(lean_object* v_m_333_, lean_object* v_d_334_, lean_object* v_as_x27_335_, lean_object* v_b_336_){
_start:
{
lean_object* v_res_337_; 
v_res_337_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg(v_m_333_, v_d_334_, v_as_x27_335_, v_b_336_);
lean_dec_ref(v_b_336_);
lean_dec(v_as_x27_335_);
lean_dec_ref(v_d_334_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entryOfAnswer_x3f(lean_object* v_m_338_, lean_object* v_d_339_){
_start:
{
lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v_fst_344_; 
v___x_340_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
v___x_341_ = lean_box(0);
v___x_342_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg___closed__0));
v___x_343_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg(v_m_338_, v_d_339_, v___x_340_, v___x_342_);
v_fst_344_ = lean_ctor_get(v___x_343_, 0);
lean_inc(v_fst_344_);
lean_dec_ref(v___x_343_);
if (lean_obj_tag(v_fst_344_) == 0)
{
return v___x_341_;
}
else
{
lean_object* v_val_345_; 
v_val_345_ = lean_ctor_get(v_fst_344_, 0);
lean_inc(v_val_345_);
lean_dec_ref_known(v_fst_344_, 1);
return v_val_345_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entryOfAnswer_x3f___boxed(lean_object* v_m_346_, lean_object* v_d_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lake_Usage_entryOfAnswer_x3f(v_m_346_, v_d_347_);
lean_dec_ref(v_d_347_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0(lean_object* v_m_349_, uint8_t v_a_350_, uint8_t v_a_351_, uint8_t v_a_352_, uint8_t v_a_353_, uint8_t v_a_354_, lean_object* v_d_355_, lean_object* v_as_356_, lean_object* v_as_x27_357_, lean_object* v_b_358_, lean_object* v_a_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___redArg(v_m_349_, v_a_350_, v_a_351_, v_a_352_, v_a_353_, v_a_354_, v_d_355_, v_as_x27_357_, v_b_358_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0___boxed(lean_object* v_m_361_, lean_object* v_a_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_d_367_, lean_object* v_as_368_, lean_object* v_as_x27_369_, lean_object* v_b_370_, lean_object* v_a_371_){
_start:
{
uint8_t v_a_boxed_372_; uint8_t v_a_boxed_373_; uint8_t v_a_boxed_374_; uint8_t v_a_boxed_375_; uint8_t v_a_boxed_376_; lean_object* v_res_377_; 
v_a_boxed_372_ = lean_unbox(v_a_362_);
v_a_boxed_373_ = lean_unbox(v_a_363_);
v_a_boxed_374_ = lean_unbox(v_a_364_);
v_a_boxed_375_ = lean_unbox(v_a_365_);
v_a_boxed_376_ = lean_unbox(v_a_366_);
v_res_377_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__0(v_m_361_, v_a_boxed_372_, v_a_boxed_373_, v_a_boxed_374_, v_a_boxed_375_, v_a_boxed_376_, v_d_367_, v_as_368_, v_as_x27_369_, v_b_370_, v_a_371_);
lean_dec_ref(v_b_370_);
lean_dec(v_as_x27_369_);
lean_dec(v_as_368_);
lean_dec_ref(v_d_367_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1(lean_object* v_m_378_, uint8_t v_a_379_, uint8_t v_a_380_, uint8_t v_a_381_, uint8_t v_a_382_, lean_object* v_d_383_, lean_object* v_as_384_, lean_object* v_as_x27_385_, lean_object* v_b_386_, lean_object* v_a_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___redArg(v_m_378_, v_a_379_, v_a_380_, v_a_381_, v_a_382_, v_d_383_, v_as_x27_385_, v_b_386_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1___boxed(lean_object* v_m_389_, lean_object* v_a_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_a_393_, lean_object* v_d_394_, lean_object* v_as_395_, lean_object* v_as_x27_396_, lean_object* v_b_397_, lean_object* v_a_398_){
_start:
{
uint8_t v_a_boxed_399_; uint8_t v_a_boxed_400_; uint8_t v_a_boxed_401_; uint8_t v_a_boxed_402_; lean_object* v_res_403_; 
v_a_boxed_399_ = lean_unbox(v_a_390_);
v_a_boxed_400_ = lean_unbox(v_a_391_);
v_a_boxed_401_ = lean_unbox(v_a_392_);
v_a_boxed_402_ = lean_unbox(v_a_393_);
v_res_403_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__1(v_m_389_, v_a_boxed_399_, v_a_boxed_400_, v_a_boxed_401_, v_a_boxed_402_, v_d_394_, v_as_395_, v_as_x27_396_, v_b_397_, v_a_398_);
lean_dec_ref(v_b_397_);
lean_dec(v_as_x27_396_);
lean_dec(v_as_395_);
lean_dec_ref(v_d_394_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2(lean_object* v_m_404_, uint8_t v_a_405_, uint8_t v_a_406_, uint8_t v_a_407_, lean_object* v_d_408_, lean_object* v_as_409_, lean_object* v_as_x27_410_, lean_object* v_b_411_, lean_object* v_a_412_){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg(v_m_404_, v_a_405_, v_a_406_, v_a_407_, v_d_408_, v_as_x27_410_, v_b_411_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___boxed(lean_object* v_m_414_, lean_object* v_a_415_, lean_object* v_a_416_, lean_object* v_a_417_, lean_object* v_d_418_, lean_object* v_as_419_, lean_object* v_as_x27_420_, lean_object* v_b_421_, lean_object* v_a_422_){
_start:
{
uint8_t v_a_boxed_423_; uint8_t v_a_boxed_424_; uint8_t v_a_boxed_425_; lean_object* v_res_426_; 
v_a_boxed_423_ = lean_unbox(v_a_415_);
v_a_boxed_424_ = lean_unbox(v_a_416_);
v_a_boxed_425_ = lean_unbox(v_a_417_);
v_res_426_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2(v_m_414_, v_a_boxed_423_, v_a_boxed_424_, v_a_boxed_425_, v_d_418_, v_as_419_, v_as_x27_420_, v_b_421_, v_a_422_);
lean_dec_ref(v_b_421_);
lean_dec(v_as_x27_420_);
lean_dec(v_as_419_);
lean_dec_ref(v_d_418_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3(lean_object* v_m_427_, uint8_t v_a_428_, uint8_t v_a_429_, lean_object* v_d_430_, lean_object* v_as_431_, lean_object* v_as_x27_432_, lean_object* v_b_433_, lean_object* v_a_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___redArg(v_m_427_, v_a_428_, v_a_429_, v_d_430_, v_as_x27_432_, v_b_433_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3___boxed(lean_object* v_m_436_, lean_object* v_a_437_, lean_object* v_a_438_, lean_object* v_d_439_, lean_object* v_as_440_, lean_object* v_as_x27_441_, lean_object* v_b_442_, lean_object* v_a_443_){
_start:
{
uint8_t v_a_boxed_444_; uint8_t v_a_boxed_445_; lean_object* v_res_446_; 
v_a_boxed_444_ = lean_unbox(v_a_437_);
v_a_boxed_445_ = lean_unbox(v_a_438_);
v_res_446_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__3(v_m_436_, v_a_boxed_444_, v_a_boxed_445_, v_d_439_, v_as_440_, v_as_x27_441_, v_b_442_, v_a_443_);
lean_dec_ref(v_b_442_);
lean_dec(v_as_x27_441_);
lean_dec(v_as_440_);
lean_dec_ref(v_d_439_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4(lean_object* v_m_447_, uint8_t v_a_448_, lean_object* v_d_449_, lean_object* v_as_450_, lean_object* v_as_x27_451_, lean_object* v_b_452_, lean_object* v_a_453_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___redArg(v_m_447_, v_a_448_, v_d_449_, v_as_x27_451_, v_b_452_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4___boxed(lean_object* v_m_455_, lean_object* v_a_456_, lean_object* v_d_457_, lean_object* v_as_458_, lean_object* v_as_x27_459_, lean_object* v_b_460_, lean_object* v_a_461_){
_start:
{
uint8_t v_a_boxed_462_; lean_object* v_res_463_; 
v_a_boxed_462_ = lean_unbox(v_a_456_);
v_res_463_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__4(v_m_455_, v_a_boxed_462_, v_d_457_, v_as_458_, v_as_x27_459_, v_b_460_, v_a_461_);
lean_dec_ref(v_b_460_);
lean_dec(v_as_x27_459_);
lean_dec(v_as_458_);
lean_dec_ref(v_d_457_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5(lean_object* v_m_464_, lean_object* v_d_465_, lean_object* v_as_466_, lean_object* v_as_x27_467_, lean_object* v_b_468_, lean_object* v_a_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___redArg(v_m_464_, v_d_465_, v_as_x27_467_, v_b_468_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5___boxed(lean_object* v_m_471_, lean_object* v_d_472_, lean_object* v_as_473_, lean_object* v_as_x27_474_, lean_object* v_b_475_, lean_object* v_a_476_){
_start:
{
lean_object* v_res_477_; 
v_res_477_ = l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__5(v_m_471_, v_d_472_, v_as_473_, v_as_x27_474_, v_b_475_, v_a_476_);
lean_dec_ref(v_b_475_);
lean_dec(v_as_x27_474_);
lean_dec(v_as_473_);
lean_dec_ref(v_d_472_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofRecorded___lam__0(lean_object* v___x_479_, lean_object* v_names_480_, lean_object* v_d_481_, lean_object* v_x_482_){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_483_ = lean_unsigned_to_nat(0u);
v___x_484_ = lean_array_get_borrowed(v___x_479_, v_names_480_, v___x_483_);
lean_inc(v___x_484_);
v___x_485_ = l_Lake_Usage_entryOfAnswer_x3f(v___x_484_, v_d_481_);
if (lean_obj_tag(v___x_485_) == 0)
{
lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_486_ = l_Lake_Usage_Answer_ofDigest(v_d_481_);
v___x_487_ = l_Lake_Usage_Answer_text(v___x_486_);
lean_dec_ref(v___x_486_);
return v___x_487_;
}
else
{
lean_object* v_val_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
lean_dec_ref(v_d_481_);
v_val_488_ = lean_ctor_get(v___x_485_, 0);
lean_inc(v_val_488_);
lean_dec_ref_known(v___x_485_, 1);
v___x_489_ = ((lean_object*)(l_Lake_Usage_Answer_ofRecorded___lam__0___closed__0));
v___x_490_ = l_Lake_Usage_entryText(v_val_488_);
lean_dec(v_val_488_);
v___x_491_ = lean_string_append(v___x_489_, v___x_490_);
lean_dec_ref(v___x_490_);
v___x_492_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__1));
v___x_493_ = lean_string_append(v___x_491_, v___x_492_);
return v___x_493_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofRecorded___lam__0___boxed(lean_object* v___x_494_, lean_object* v_names_495_, lean_object* v_d_496_, lean_object* v_x_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Lake_Usage_Answer_ofRecorded___lam__0(v___x_494_, v_names_495_, v_d_496_, v_x_497_);
lean_dec_ref(v_names_495_);
lean_dec(v___x_494_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answer_ofRecorded(lean_object* v_q_499_, lean_object* v_d_500_){
_start:
{
uint8_t v_kind_501_; lean_object* v_names_502_; uint8_t v___x_503_; uint8_t v___x_504_; 
v_kind_501_ = lean_ctor_get_uint8(v_q_499_, sizeof(void*)*2);
v_names_502_ = lean_ctor_get(v_q_499_, 0);
lean_inc_ref(v_names_502_);
lean_dec_ref(v_q_499_);
v___x_503_ = 17;
v___x_504_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_501_, v___x_503_);
if (v___x_504_ == 0)
{
lean_object* v___x_505_; 
lean_dec_ref(v_names_502_);
v___x_505_ = l_Lake_Usage_Answer_ofDigest(v_d_500_);
return v___x_505_;
}
else
{
lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_506_ = l_Lean_ModuleUsage_Digest_absent;
v___x_507_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_d_500_, v___x_506_);
if (v___x_507_ == 0)
{
lean_object* v___x_508_; lean_object* v___f_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_508_ = lean_box(0);
lean_inc_ref(v_d_500_);
v___f_509_ = lean_alloc_closure((void*)(l_Lake_Usage_Answer_ofRecorded___lam__0___boxed), 4, 3);
lean_closure_set(v___f_509_, 0, v___x_508_);
lean_closure_set(v___f_509_, 1, v_names_502_);
lean_closure_set(v___f_509_, 2, v_d_500_);
v___x_510_ = lean_mk_thunk(v___f_509_);
v___x_511_ = lean_box(0);
v___x_512_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_512_, 0, v_d_500_);
lean_ctor_set(v___x_512_, 1, v___x_510_);
lean_ctor_set(v___x_512_, 2, v___x_511_);
lean_ctor_set(v___x_512_, 3, v___x_511_);
return v___x_512_;
}
else
{
lean_object* v___x_513_; 
lean_dec_ref(v_names_502_);
v___x_513_ = l_Lake_Usage_Answer_ofDigest(v_d_500_);
return v___x_513_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_ClosureModule_initRuntime(lean_object* v_cm_514_, uint8_t v_inServer_515_){
_start:
{
if (v_inServer_515_ == 0)
{
uint8_t v_irPhases_516_; uint8_t v___x_517_; uint8_t v___x_518_; 
v_irPhases_516_ = lean_ctor_get_uint8(v_cm_514_, sizeof(void*)*4 + 3);
v___x_517_ = 0;
v___x_518_ = l_Lean_instBEqIRPhases_beq(v_irPhases_516_, v___x_517_);
if (v___x_518_ == 0)
{
uint8_t v___x_519_; 
v___x_519_ = 1;
return v___x_519_;
}
else
{
return v_inServer_515_;
}
}
else
{
return v_inServer_515_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ClosureModule_initRuntime___boxed(lean_object* v_cm_520_, lean_object* v_inServer_521_){
_start:
{
uint8_t v_inServer_boxed_522_; uint8_t v_res_523_; lean_object* v_r_524_; 
v_inServer_boxed_522_ = lean_unbox(v_inServer_521_);
v_res_523_ = l_Lake_Usage_ClosureModule_initRuntime(v_cm_520_, v_inServer_boxed_522_);
lean_dec_ref(v_cm_520_);
v_r_524_ = lean_box(v_res_523_);
return v_r_524_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg(lean_object* v_a_528_, lean_object* v_as_x27_529_, lean_object* v_b_530_){
_start:
{
if (lean_obj_tag(v_as_x27_529_) == 0)
{
lean_dec(v_a_528_);
return v_b_530_;
}
else
{
lean_object* v_head_531_; lean_object* v_tail_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___y_537_; uint8_t v___x_541_; 
v_head_531_ = lean_ctor_get(v_as_x27_529_, 0);
v_tail_532_ = lean_ctor_get(v_as_x27_529_, 1);
lean_inc(v_a_528_);
v___x_533_ = l_Nat_reprFast(v_a_528_);
v___x_534_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__0));
v___x_535_ = lean_string_append(v___x_533_, v___x_534_);
v___x_541_ = lean_unbox(v_head_531_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; 
v___x_542_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__1));
v___y_537_ = v___x_542_;
goto v___jp_536_;
}
else
{
lean_object* v___x_543_; 
v___x_543_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__2));
v___y_537_ = v___x_543_;
goto v___jp_536_;
}
v___jp_536_:
{
lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = lean_string_append(v___x_535_, v___y_537_);
v___x_539_ = lean_array_push(v_b_530_, v___x_538_);
v_as_x27_529_ = v_tail_532_;
v_b_530_ = v___x_539_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___boxed(lean_object* v_a_544_, lean_object* v_as_x27_545_, lean_object* v_b_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg(v_a_544_, v_as_x27_545_, v_b_546_);
lean_dec(v_as_x27_545_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg(lean_object* v_as_x27_548_, lean_object* v_b_549_){
_start:
{
if (lean_obj_tag(v_as_x27_548_) == 0)
{
return v_b_549_;
}
else
{
lean_object* v_head_550_; lean_object* v_tail_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v_head_550_ = lean_ctor_get(v_as_x27_548_, 0);
v_tail_551_ = lean_ctor_get(v_as_x27_548_, 1);
v___x_552_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
lean_inc(v_head_550_);
v___x_553_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg(v_head_550_, v___x_552_, v_b_549_);
v_as_x27_548_ = v_tail_551_;
v_b_549_ = v___x_553_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg___boxed(lean_object* v_as_x27_555_, lean_object* v_b_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg(v_as_x27_555_, v_b_556_);
lean_dec(v_as_x27_555_);
return v_res_557_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__5(void){
_start:
{
lean_object* v_out_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v_out_572_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__0));
v___x_573_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__4));
v___x_574_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg(v___x_573_, v_out_572_);
return v___x_574_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys(void){
_start:
{
lean_object* v___x_575_; 
v___x_575_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__5, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__5_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__5);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0(lean_object* v_a_576_, lean_object* v_as_577_, lean_object* v_as_x27_578_, lean_object* v_b_579_, lean_object* v_a_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg(v_a_576_, v_as_x27_578_, v_b_579_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___boxed(lean_object* v_a_582_, lean_object* v_as_583_, lean_object* v_as_x27_584_, lean_object* v_b_585_, lean_object* v_a_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0(v_a_582_, v_as_583_, v_as_x27_584_, v_b_585_, v_a_586_);
lean_dec(v_as_x27_584_);
lean_dec(v_as_583_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1(lean_object* v_as_588_, lean_object* v_as_x27_589_, lean_object* v_b_590_, lean_object* v_a_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___redArg(v_as_x27_589_, v_b_590_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1___boxed(lean_object* v_as_593_, lean_object* v_as_x27_594_, lean_object* v_b_595_, lean_object* v_a_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__1(v_as_593_, v_as_x27_594_, v_b_595_, v_a_596_);
lean_dec(v_as_x27_594_);
lean_dec(v_as_593_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg(lean_object* v_a_599_, lean_object* v_a_600_, lean_object* v_as_x27_601_, lean_object* v_b_602_){
_start:
{
if (lean_obj_tag(v_as_x27_601_) == 0)
{
lean_dec(v_a_600_);
lean_dec(v_a_599_);
return v_b_602_;
}
else
{
lean_object* v_head_603_; lean_object* v_tail_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___y_614_; uint8_t v___x_618_; 
v_head_603_ = lean_ctor_get(v_as_x27_601_, 0);
v_tail_604_ = lean_ctor_get(v_as_x27_601_, 1);
v___x_605_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg___closed__0));
lean_inc(v_a_599_);
v___x_606_ = l_Nat_reprFast(v_a_599_);
v___x_607_ = lean_string_append(v___x_605_, v___x_606_);
lean_dec_ref(v___x_606_);
v___x_608_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__0));
v___x_609_ = lean_string_append(v___x_607_, v___x_608_);
lean_inc(v_a_600_);
v___x_610_ = l_Nat_reprFast(v_a_600_);
v___x_611_ = lean_string_append(v___x_609_, v___x_610_);
lean_dec_ref(v___x_610_);
v___x_612_ = lean_string_append(v___x_611_, v___x_608_);
v___x_618_ = lean_unbox(v_head_603_);
if (v___x_618_ == 0)
{
lean_object* v___x_619_; 
v___x_619_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__1));
v___y_614_ = v___x_619_;
goto v___jp_613_;
}
else
{
lean_object* v___x_620_; 
v___x_620_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__2));
v___y_614_ = v___x_620_;
goto v___jp_613_;
}
v___jp_613_:
{
lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_615_ = lean_string_append(v___x_612_, v___y_614_);
v___x_616_ = lean_array_push(v_b_602_, v___x_615_);
v_as_x27_601_ = v_tail_604_;
v_b_602_ = v___x_616_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg___boxed(lean_object* v_a_621_, lean_object* v_a_622_, lean_object* v_as_x27_623_, lean_object* v_b_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg(v_a_621_, v_a_622_, v_as_x27_623_, v_b_624_);
lean_dec(v_as_x27_623_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg(lean_object* v_a_626_, lean_object* v_as_x27_627_, lean_object* v_b_628_){
_start:
{
if (lean_obj_tag(v_as_x27_627_) == 0)
{
lean_dec(v_a_626_);
return v_b_628_;
}
else
{
lean_object* v_head_629_; lean_object* v_tail_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v_head_629_ = lean_ctor_get(v_as_x27_627_, 0);
v_tail_630_ = lean_ctor_get(v_as_x27_627_, 1);
v___x_631_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lake_Usage_entryOfAnswer_x3f_spec__2___redArg___closed__1));
lean_inc(v_head_629_);
lean_inc(v_a_626_);
v___x_632_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg(v_a_626_, v_head_629_, v___x_631_, v_b_628_);
v_as_x27_627_ = v_tail_630_;
v_b_628_ = v___x_632_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg___boxed(lean_object* v_a_634_, lean_object* v_as_x27_635_, lean_object* v_b_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg(v_a_634_, v_as_x27_635_, v_b_636_);
lean_dec(v_as_x27_635_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg(lean_object* v_as_x27_638_, lean_object* v_b_639_){
_start:
{
if (lean_obj_tag(v_as_x27_638_) == 0)
{
return v_b_639_;
}
else
{
lean_object* v_head_640_; lean_object* v_tail_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v_head_640_ = lean_ctor_get(v_as_x27_638_, 0);
v_tail_641_ = lean_ctor_get(v_as_x27_638_, 1);
v___x_642_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__4));
lean_inc(v_head_640_);
v___x_643_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg(v_head_640_, v___x_642_, v_b_639_);
v_as_x27_638_ = v_tail_641_;
v_b_639_ = v___x_643_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg___boxed(lean_object* v_as_x27_645_, lean_object* v_b_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg(v_as_x27_645_, v_b_646_);
lean_dec(v_as_x27_645_);
return v_res_647_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys___closed__0(void){
_start:
{
lean_object* v_out_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v_out_648_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__0));
v___x_649_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys___closed__4));
v___x_650_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg(v___x_649_, v_out_648_);
return v___x_650_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys(void){
_start:
{
lean_object* v___x_651_; 
v___x_651_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys___closed__0, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys___closed__0_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys___closed__0);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0(lean_object* v_a_652_, lean_object* v_a_653_, lean_object* v_as_654_, lean_object* v_as_x27_655_, lean_object* v_b_656_, lean_object* v_a_657_){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___redArg(v_a_652_, v_a_653_, v_as_x27_655_, v_b_656_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0___boxed(lean_object* v_a_659_, lean_object* v_a_660_, lean_object* v_as_661_, lean_object* v_as_x27_662_, lean_object* v_b_663_, lean_object* v_a_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__0(v_a_659_, v_a_660_, v_as_661_, v_as_x27_662_, v_b_663_, v_a_664_);
lean_dec(v_as_x27_662_);
lean_dec(v_as_661_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1(lean_object* v_a_666_, lean_object* v_as_667_, lean_object* v_as_x27_668_, lean_object* v_b_669_, lean_object* v_a_670_){
_start:
{
lean_object* v___x_671_; 
v___x_671_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___redArg(v_a_666_, v_as_x27_668_, v_b_669_);
return v___x_671_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1___boxed(lean_object* v_a_672_, lean_object* v_as_673_, lean_object* v_as_x27_674_, lean_object* v_b_675_, lean_object* v_a_676_){
_start:
{
lean_object* v_res_677_; 
v_res_677_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__1(v_a_672_, v_as_673_, v_as_x27_674_, v_b_675_, v_a_676_);
lean_dec(v_as_x27_674_);
lean_dec(v_as_673_);
return v_res_677_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2(lean_object* v_as_678_, lean_object* v_as_x27_679_, lean_object* v_b_680_, lean_object* v_a_681_){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___redArg(v_as_x27_679_, v_b_680_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2___boxed(lean_object* v_as_683_, lean_object* v_as_x27_684_, lean_object* v_b_685_, lean_object* v_a_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys_spec__2(v_as_683_, v_as_x27_684_, v_b_685_, v_a_686_);
lean_dec(v_as_x27_684_);
lean_dec(v_as_683_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_itemsKey(uint8_t v_v_689_, uint8_t v_isExported_690_){
_start:
{
lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___y_698_; 
v___x_691_ = ((lean_object*)(l_Lake_Usage_itemsKey___closed__0));
v___x_692_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys;
v___x_693_ = l_Lean_ModuleUsage_View_tag(v_v_689_);
v___x_694_ = lean_uint8_to_nat(v___x_693_);
v___x_695_ = lean_unsigned_to_nat(2u);
v___x_696_ = lean_nat_mul(v___x_694_, v___x_695_);
if (v_isExported_690_ == 0)
{
lean_object* v___x_701_; 
v___x_701_ = lean_unsigned_to_nat(0u);
v___y_698_ = v___x_701_;
goto v___jp_697_;
}
else
{
lean_object* v___x_702_; 
v___x_702_ = lean_unsigned_to_nat(1u);
v___y_698_ = v___x_702_;
goto v___jp_697_;
}
v___jp_697_:
{
lean_object* v___x_699_; lean_object* v___x_700_; 
v___x_699_ = lean_nat_add(v___x_696_, v___y_698_);
lean_dec(v___x_696_);
v___x_700_ = lean_array_get_borrowed(v___x_691_, v___x_692_, v___x_699_);
lean_dec(v___x_699_);
lean_inc(v___x_700_);
return v___x_700_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_itemsKey___boxed(lean_object* v_v_703_, lean_object* v_isExported_704_){
_start:
{
uint8_t v_v_boxed_705_; uint8_t v_isExported_boxed_706_; lean_object* v_res_707_; 
v_v_boxed_705_ = lean_unbox(v_v_703_);
v_isExported_boxed_706_ = lean_unbox(v_isExported_704_);
v_res_707_ = l_Lake_Usage_itemsKey(v_v_boxed_705_, v_isExported_boxed_706_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKey(uint8_t v_loaded_708_, uint8_t v_irView_709_, uint8_t v_initRuntime_710_){
_start:
{
lean_object* v___x_711_; lean_object* v___x_712_; uint8_t v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___y_723_; 
v___x_711_ = ((lean_object*)(l_Lake_Usage_itemsKey___closed__0));
v___x_712_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys;
v___x_713_ = l_Lean_ModuleUsage_View_tag(v_loaded_708_);
v___x_714_ = lean_uint8_to_nat(v___x_713_);
v___x_715_ = lean_unsigned_to_nat(4u);
v___x_716_ = lean_nat_mul(v___x_714_, v___x_715_);
v___x_717_ = l_Lean_ModuleUsage_View_tag(v_irView_709_);
v___x_718_ = lean_uint8_to_nat(v___x_717_);
v___x_719_ = lean_nat_add(v___x_716_, v___x_718_);
lean_dec(v___x_716_);
v___x_720_ = lean_unsigned_to_nat(2u);
v___x_721_ = lean_nat_mul(v___x_719_, v___x_720_);
lean_dec(v___x_719_);
if (v_initRuntime_710_ == 0)
{
lean_object* v___x_726_; 
v___x_726_ = lean_unsigned_to_nat(0u);
v___y_723_ = v___x_726_;
goto v___jp_722_;
}
else
{
lean_object* v___x_727_; 
v___x_727_ = lean_unsigned_to_nat(1u);
v___y_723_ = v___x_727_;
goto v___jp_722_;
}
v___jp_722_:
{
lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_724_ = lean_nat_add(v___x_721_, v___y_723_);
lean_dec(v___x_721_);
v___x_725_ = lean_array_get_borrowed(v___x_711_, v___x_712_, v___x_724_);
lean_dec(v___x_724_);
lean_inc(v___x_725_);
return v___x_725_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKey___boxed(lean_object* v_loaded_728_, lean_object* v_irView_729_, lean_object* v_initRuntime_730_){
_start:
{
uint8_t v_loaded_boxed_731_; uint8_t v_irView_boxed_732_; uint8_t v_initRuntime_boxed_733_; lean_object* v_res_734_; 
v_loaded_boxed_731_ = lean_unbox(v_loaded_728_);
v_irView_boxed_732_ = lean_unbox(v_irView_729_);
v_initRuntime_boxed_733_ = lean_unbox(v_initRuntime_730_);
v_res_734_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKey(v_loaded_boxed_731_, v_irView_boxed_732_, v_initRuntime_boxed_733_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_of(lean_object* v_cm_739_, uint8_t v_inServer_740_){
_start:
{
lean_object* v_loaded_741_; uint8_t v_isExported_742_; lean_object* v_sha256_743_; uint8_t v___x_744_; lean_object* v___x_745_; uint8_t v___x_746_; lean_object* v___x_747_; uint8_t v___x_748_; lean_object* v___x_749_; uint8_t v___x_750_; lean_object* v___x_751_; uint8_t v___x_752_; uint8_t v___x_753_; uint8_t v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v_loaded_741_ = lean_ctor_get(v_cm_739_, 2);
v_isExported_742_ = lean_ctor_get_uint8(v_cm_739_, sizeof(void*)*4 + 1);
v_sha256_743_ = lean_ctor_get(v_loaded_741_, 1);
v___x_744_ = 0;
v___x_745_ = l_Lake_Usage_itemsKey(v___x_744_, v_isExported_742_);
v___x_746_ = 1;
v___x_747_ = l_Lake_Usage_itemsKey(v___x_746_, v_isExported_742_);
v___x_748_ = 2;
v___x_749_ = l_Lake_Usage_itemsKey(v___x_748_, v_isExported_742_);
v___x_750_ = 3;
v___x_751_ = l_Lake_Usage_itemsKey(v___x_750_, v_isExported_742_);
v___x_752_ = l_Lake_Usage_ClosureModule_loadedView(v_cm_739_);
v___x_753_ = l_Lake_Usage_ClosureModule_irView(v_cm_739_);
v___x_754_ = l_Lake_Usage_ClosureModule_initRuntime(v_cm_739_, v_inServer_740_);
v___x_755_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKey(v___x_752_, v___x_753_, v___x_754_);
lean_inc_ref(v_sha256_743_);
v___x_756_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_756_, 0, v_sha256_743_);
lean_ctor_set(v___x_756_, 1, v___x_745_);
lean_ctor_set(v___x_756_, 2, v___x_747_);
lean_ctor_set(v___x_756_, 3, v___x_749_);
lean_ctor_set(v___x_756_, 4, v___x_751_);
lean_ctor_set(v___x_756_, 5, v___x_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_of___boxed(lean_object* v_cm_757_, lean_object* v_inServer_758_){
_start:
{
uint8_t v_inServer_boxed_759_; lean_object* v_res_760_; 
v_inServer_boxed_759_ = lean_unbox(v_inServer_758_);
v_res_760_ = l_Lake_Usage_ModuleKeys_of(v_cm_757_, v_inServer_boxed_759_);
lean_dec_ref(v_cm_757_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_view(lean_object* v_k_761_, uint8_t v_x_762_){
_start:
{
switch(v_x_762_)
{
case 0:
{
lean_object* v_plain_763_; 
v_plain_763_ = lean_ctor_get(v_k_761_, 1);
lean_inc_ref(v_plain_763_);
return v_plain_763_;
}
case 1:
{
lean_object* v_exported_764_; 
v_exported_764_ = lean_ctor_get(v_k_761_, 2);
lean_inc_ref(v_exported_764_);
return v_exported_764_;
}
case 2:
{
lean_object* v_priv_765_; 
v_priv_765_ = lean_ctor_get(v_k_761_, 3);
lean_inc_ref(v_priv_765_);
return v_priv_765_;
}
default: 
{
lean_object* v_ir_766_; 
v_ir_766_ = lean_ctor_get(v_k_761_, 4);
lean_inc_ref(v_ir_766_);
return v_ir_766_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_view___boxed(lean_object* v_k_767_, lean_object* v_x_768_){
_start:
{
uint8_t v_x_32__boxed_769_; lean_object* v_res_770_; 
v_x_32__boxed_769_ = lean_unbox(v_x_768_);
v_res_770_ = l_Lake_Usage_ModuleKeys_view(v_k_767_, v_x_32__boxed_769_);
lean_dec_ref(v_k_767_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_keyFor(lean_object* v_k_771_, lean_object* v_cm_772_, lean_object* v_q_773_){
_start:
{
uint8_t v_kind_774_; uint8_t v_selector_775_; uint8_t v___x_789_; uint8_t v___x_790_; 
v_kind_774_ = lean_ctor_get_uint8(v_q_773_, sizeof(void*)*2);
v_selector_775_ = lean_ctor_get_uint8(v_q_773_, sizeof(void*)*2 + 1);
v___x_789_ = 15;
v___x_790_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_774_, v___x_789_);
if (v___x_790_ == 0)
{
goto v___jp_776_;
}
else
{
uint8_t v___x_791_; uint8_t v___x_792_; 
v___x_791_ = 5;
v___x_792_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_775_, v___x_791_);
if (v___x_792_ == 0)
{
goto v___jp_776_;
}
else
{
lean_object* v_inits_793_; lean_object* v___x_794_; 
v_inits_793_ = lean_ctor_get(v_k_771_, 5);
lean_inc_ref(v_inits_793_);
v___x_794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_794_, 0, v_inits_793_);
return v___x_794_;
}
}
v___jp_776_:
{
lean_object* v___x_777_; 
v___x_777_ = l_Lake_Usage_ClosureModule_viewFor(v_cm_772_, v_selector_775_);
if (lean_obj_tag(v___x_777_) == 0)
{
lean_object* v___x_778_; 
v___x_778_ = lean_box(0);
return v___x_778_;
}
else
{
lean_object* v_val_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_788_; 
v_val_779_ = lean_ctor_get(v___x_777_, 0);
v_isSharedCheck_788_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_788_ == 0)
{
v___x_781_ = v___x_777_;
v_isShared_782_ = v_isSharedCheck_788_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_val_779_);
lean_dec(v___x_777_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_788_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
uint8_t v___x_783_; lean_object* v___x_784_; lean_object* v___x_786_; 
v___x_783_ = lean_unbox(v_val_779_);
lean_dec(v_val_779_);
v___x_784_ = l_Lake_Usage_ModuleKeys_view(v_k_771_, v___x_783_);
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 0, v___x_784_);
v___x_786_ = v___x_781_;
goto v_reusejp_785_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v___x_784_);
v___x_786_ = v_reuseFailAlloc_787_;
goto v_reusejp_785_;
}
v_reusejp_785_:
{
return v___x_786_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ModuleKeys_keyFor___boxed(lean_object* v_k_795_, lean_object* v_cm_796_, lean_object* v_q_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_Lake_Usage_ModuleKeys_keyFor(v_k_795_, v_cm_796_, v_q_797_);
lean_dec_ref(v_q_797_);
lean_dec_ref(v_cm_796_);
lean_dec_ref(v_k_795_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion(lean_object* v_n_801_){
_start:
{
uint8_t v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; uint8_t v___x_807_; uint8_t v___x_808_; lean_object* v___x_809_; 
v___x_802_ = 0;
v___x_803_ = lean_unsigned_to_nat(1u);
v___x_804_ = lean_mk_empty_array_with_capacity(v___x_803_);
v___x_805_ = lean_array_push(v___x_804_, v_n_801_);
v___x_806_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0));
v___x_807_ = 4;
v___x_808_ = 2;
v___x_809_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_809_, 0, v___x_805_);
lean_ctor_set(v___x_809_, 1, v___x_806_);
lean_ctor_set_uint8(v___x_809_, sizeof(void*)*2, v___x_802_);
lean_ctor_set_uint8(v___x_809_, sizeof(void*)*2 + 1, v___x_807_);
lean_ctor_set_uint8(v___x_809_, sizeof(void*)*2 + 2, v___x_808_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg(lean_object* v_mutex_810_, lean_object* v_k_811_){
_start:
{
lean_object* v_ref_813_; lean_object* v_mutex_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v_ref_813_ = lean_ctor_get(v_mutex_810_, 0);
lean_inc(v_ref_813_);
v_mutex_814_ = lean_ctor_get(v_mutex_810_, 1);
lean_inc(v_mutex_814_);
lean_dec_ref(v_mutex_810_);
v___x_815_ = lean_io_basemutex_lock(v_mutex_814_);
v___x_816_ = lean_apply_2(v_k_811_, v_ref_813_, lean_box(0));
v___x_817_ = lean_io_basemutex_unlock(v_mutex_814_);
lean_dec(v_mutex_814_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg___boxed(lean_object* v_mutex_818_, lean_object* v_k_819_, lean_object* v___y_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg(v_mutex_818_, v_k_819_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7(lean_object* v_00_u03b1_822_, lean_object* v_00_u03b2_823_, lean_object* v_mutex_824_, lean_object* v_k_825_){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg(v_mutex_824_, v_k_825_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___boxed(lean_object* v_00_u03b1_828_, lean_object* v_00_u03b2_829_, lean_object* v_mutex_830_, lean_object* v_k_831_, lean_object* v___y_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7(v_00_u03b1_828_, v_00_u03b2_829_, v_mutex_830_, v_k_831_);
return v_res_833_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9_spec__15___redArg(lean_object* v_x_834_, lean_object* v_x_835_, lean_object* v_x_836_, lean_object* v_x_837_){
_start:
{
lean_object* v_ks_838_; lean_object* v_vs_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_863_; 
v_ks_838_ = lean_ctor_get(v_x_834_, 0);
v_vs_839_ = lean_ctor_get(v_x_834_, 1);
v_isSharedCheck_863_ = !lean_is_exclusive(v_x_834_);
if (v_isSharedCheck_863_ == 0)
{
v___x_841_ = v_x_834_;
v_isShared_842_ = v_isSharedCheck_863_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_vs_839_);
lean_inc(v_ks_838_);
lean_dec(v_x_834_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_863_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_843_; uint8_t v___x_844_; 
v___x_843_ = lean_array_get_size(v_ks_838_);
v___x_844_ = lean_nat_dec_lt(v_x_835_, v___x_843_);
if (v___x_844_ == 0)
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_848_; 
lean_dec(v_x_835_);
v___x_845_ = lean_array_push(v_ks_838_, v_x_836_);
v___x_846_ = lean_array_push(v_vs_839_, v_x_837_);
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 1, v___x_846_);
lean_ctor_set(v___x_841_, 0, v___x_845_);
v___x_848_ = v___x_841_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v___x_845_);
lean_ctor_set(v_reuseFailAlloc_849_, 1, v___x_846_);
v___x_848_ = v_reuseFailAlloc_849_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
return v___x_848_;
}
}
else
{
lean_object* v_k_x27_850_; uint8_t v___x_851_; 
v_k_x27_850_ = lean_array_fget_borrowed(v_ks_838_, v_x_835_);
v___x_851_ = lean_string_dec_eq(v_x_836_, v_k_x27_850_);
if (v___x_851_ == 0)
{
lean_object* v___x_853_; 
if (v_isShared_842_ == 0)
{
v___x_853_ = v___x_841_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_ks_838_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v_vs_839_);
v___x_853_ = v_reuseFailAlloc_857_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
lean_object* v___x_854_; lean_object* v___x_855_; 
v___x_854_ = lean_unsigned_to_nat(1u);
v___x_855_ = lean_nat_add(v_x_835_, v___x_854_);
lean_dec(v_x_835_);
v_x_834_ = v___x_853_;
v_x_835_ = v___x_855_;
goto _start;
}
}
else
{
lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_861_; 
v___x_858_ = lean_array_fset(v_ks_838_, v_x_835_, v_x_836_);
v___x_859_ = lean_array_fset(v_vs_839_, v_x_835_, v_x_837_);
lean_dec(v_x_835_);
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 1, v___x_859_);
lean_ctor_set(v___x_841_, 0, v___x_858_);
v___x_861_ = v___x_841_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v___x_858_);
lean_ctor_set(v_reuseFailAlloc_862_, 1, v___x_859_);
v___x_861_ = v_reuseFailAlloc_862_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
return v___x_861_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9___redArg(lean_object* v_n_864_, lean_object* v_k_865_, lean_object* v_v_866_){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; 
v___x_867_ = lean_unsigned_to_nat(0u);
v___x_868_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9_spec__15___redArg(v_n_864_, v___x_867_, v_k_865_, v_v_866_);
return v___x_868_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(lean_object* v_x_870_, size_t v_x_871_, size_t v_x_872_, lean_object* v_x_873_, lean_object* v_x_874_){
_start:
{
if (lean_obj_tag(v_x_870_) == 0)
{
lean_object* v_es_875_; size_t v___x_876_; size_t v___x_877_; lean_object* v_j_878_; lean_object* v___x_879_; uint8_t v___x_880_; 
v_es_875_ = lean_ctor_get(v_x_870_, 0);
v___x_876_ = ((size_t)31ULL);
v___x_877_ = lean_usize_land(v_x_871_, v___x_876_);
v_j_878_ = lean_usize_to_nat(v___x_877_);
v___x_879_ = lean_array_get_size(v_es_875_);
v___x_880_ = lean_nat_dec_lt(v_j_878_, v___x_879_);
if (v___x_880_ == 0)
{
lean_dec(v_j_878_);
lean_dec(v_x_874_);
lean_dec_ref(v_x_873_);
return v_x_870_;
}
else
{
lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_919_; 
lean_inc_ref(v_es_875_);
v_isSharedCheck_919_ = !lean_is_exclusive(v_x_870_);
if (v_isSharedCheck_919_ == 0)
{
lean_object* v_unused_920_; 
v_unused_920_ = lean_ctor_get(v_x_870_, 0);
lean_dec(v_unused_920_);
v___x_882_ = v_x_870_;
v_isShared_883_ = v_isSharedCheck_919_;
goto v_resetjp_881_;
}
else
{
lean_dec(v_x_870_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_919_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v_v_884_; lean_object* v___x_885_; lean_object* v_xs_x27_886_; lean_object* v___y_888_; 
v_v_884_ = lean_array_fget(v_es_875_, v_j_878_);
v___x_885_ = lean_box(0);
v_xs_x27_886_ = lean_array_fset(v_es_875_, v_j_878_, v___x_885_);
switch(lean_obj_tag(v_v_884_))
{
case 0:
{
lean_object* v_key_893_; lean_object* v_val_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_904_; 
v_key_893_ = lean_ctor_get(v_v_884_, 0);
v_val_894_ = lean_ctor_get(v_v_884_, 1);
v_isSharedCheck_904_ = !lean_is_exclusive(v_v_884_);
if (v_isSharedCheck_904_ == 0)
{
v___x_896_ = v_v_884_;
v_isShared_897_ = v_isSharedCheck_904_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_val_894_);
lean_inc(v_key_893_);
lean_dec(v_v_884_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_904_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
uint8_t v___x_898_; 
v___x_898_ = lean_string_dec_eq(v_x_873_, v_key_893_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; lean_object* v___x_900_; 
lean_del_object(v___x_896_);
v___x_899_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_893_, v_val_894_, v_x_873_, v_x_874_);
v___x_900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_900_, 0, v___x_899_);
v___y_888_ = v___x_900_;
goto v___jp_887_;
}
else
{
lean_object* v___x_902_; 
lean_dec(v_val_894_);
lean_dec(v_key_893_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 1, v_x_874_);
lean_ctor_set(v___x_896_, 0, v_x_873_);
v___x_902_ = v___x_896_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_x_873_);
lean_ctor_set(v_reuseFailAlloc_903_, 1, v_x_874_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
v___y_888_ = v___x_902_;
goto v___jp_887_;
}
}
}
}
case 1:
{
lean_object* v_node_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_917_; 
v_node_905_ = lean_ctor_get(v_v_884_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v_v_884_);
if (v_isSharedCheck_917_ == 0)
{
v___x_907_ = v_v_884_;
v_isShared_908_ = v_isSharedCheck_917_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_node_905_);
lean_dec(v_v_884_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_917_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
size_t v___x_909_; size_t v___x_910_; size_t v___x_911_; size_t v___x_912_; lean_object* v___x_913_; lean_object* v___x_915_; 
v___x_909_ = ((size_t)5ULL);
v___x_910_ = lean_usize_shift_right(v_x_871_, v___x_909_);
v___x_911_ = ((size_t)1ULL);
v___x_912_ = lean_usize_add(v_x_872_, v___x_911_);
v___x_913_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(v_node_905_, v___x_910_, v___x_912_, v_x_873_, v_x_874_);
if (v_isShared_908_ == 0)
{
lean_ctor_set(v___x_907_, 0, v___x_913_);
v___x_915_ = v___x_907_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v___x_913_);
v___x_915_ = v_reuseFailAlloc_916_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
v___y_888_ = v___x_915_;
goto v___jp_887_;
}
}
}
default: 
{
lean_object* v___x_918_; 
v___x_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_918_, 0, v_x_873_);
lean_ctor_set(v___x_918_, 1, v_x_874_);
v___y_888_ = v___x_918_;
goto v___jp_887_;
}
}
v___jp_887_:
{
lean_object* v___x_889_; lean_object* v___x_891_; 
v___x_889_ = lean_array_fset(v_xs_x27_886_, v_j_878_, v___y_888_);
lean_dec(v_j_878_);
if (v_isShared_883_ == 0)
{
lean_ctor_set(v___x_882_, 0, v___x_889_);
v___x_891_ = v___x_882_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_892_; 
v_reuseFailAlloc_892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v___x_889_);
v___x_891_ = v_reuseFailAlloc_892_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
return v___x_891_;
}
}
}
}
}
else
{
lean_object* v_ks_921_; lean_object* v_vs_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_940_; 
v_ks_921_ = lean_ctor_get(v_x_870_, 0);
v_vs_922_ = lean_ctor_get(v_x_870_, 1);
v_isSharedCheck_940_ = !lean_is_exclusive(v_x_870_);
if (v_isSharedCheck_940_ == 0)
{
v___x_924_ = v_x_870_;
v_isShared_925_ = v_isSharedCheck_940_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_vs_922_);
lean_inc(v_ks_921_);
lean_dec(v_x_870_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_940_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_ks_921_);
lean_ctor_set(v_reuseFailAlloc_939_, 1, v_vs_922_);
v___x_927_ = v_reuseFailAlloc_939_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
lean_object* v_newNode_928_; size_t v___x_929_; uint8_t v___x_930_; 
v_newNode_928_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9___redArg(v___x_927_, v_x_873_, v_x_874_);
v___x_929_ = ((size_t)7ULL);
v___x_930_ = lean_usize_dec_le(v___x_929_, v_x_872_);
if (v___x_930_ == 0)
{
lean_object* v___x_931_; lean_object* v___x_932_; uint8_t v___x_933_; 
v___x_931_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_928_);
v___x_932_ = lean_unsigned_to_nat(4u);
v___x_933_ = lean_nat_dec_lt(v___x_931_, v___x_932_);
lean_dec(v___x_931_);
if (v___x_933_ == 0)
{
lean_object* v_ks_934_; lean_object* v_vs_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; 
v_ks_934_ = lean_ctor_get(v_newNode_928_, 0);
lean_inc_ref(v_ks_934_);
v_vs_935_ = lean_ctor_get(v_newNode_928_, 1);
lean_inc_ref(v_vs_935_);
lean_dec_ref(v_newNode_928_);
v___x_936_ = lean_unsigned_to_nat(0u);
v___x_937_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0);
v___x_938_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg(v_x_872_, v_ks_934_, v_vs_935_, v___x_936_, v___x_937_);
lean_dec_ref(v_vs_935_);
lean_dec_ref(v_ks_934_);
return v___x_938_;
}
else
{
return v_newNode_928_;
}
}
else
{
return v_newNode_928_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg(size_t v_depth_941_, lean_object* v_keys_942_, lean_object* v_vals_943_, lean_object* v_i_944_, lean_object* v_entries_945_){
_start:
{
lean_object* v___x_946_; uint8_t v___x_947_; 
v___x_946_ = lean_array_get_size(v_keys_942_);
v___x_947_ = lean_nat_dec_lt(v_i_944_, v___x_946_);
if (v___x_947_ == 0)
{
lean_dec(v_i_944_);
return v_entries_945_;
}
else
{
lean_object* v_k_948_; lean_object* v_v_949_; uint64_t v___x_950_; size_t v_h_951_; size_t v___x_952_; lean_object* v___x_953_; size_t v___x_954_; size_t v___x_955_; size_t v___x_956_; size_t v_h_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v_k_948_ = lean_array_fget_borrowed(v_keys_942_, v_i_944_);
v_v_949_ = lean_array_fget_borrowed(v_vals_943_, v_i_944_);
v___x_950_ = lean_string_hash(v_k_948_);
v_h_951_ = lean_uint64_to_usize(v___x_950_);
v___x_952_ = ((size_t)5ULL);
v___x_953_ = lean_unsigned_to_nat(1u);
v___x_954_ = ((size_t)1ULL);
v___x_955_ = lean_usize_sub(v_depth_941_, v___x_954_);
v___x_956_ = lean_usize_mul(v___x_952_, v___x_955_);
v_h_957_ = lean_usize_shift_right(v_h_951_, v___x_956_);
v___x_958_ = lean_nat_add(v_i_944_, v___x_953_);
lean_dec(v_i_944_);
lean_inc(v_v_949_);
lean_inc(v_k_948_);
v___x_959_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(v_entries_945_, v_h_957_, v_depth_941_, v_k_948_, v_v_949_);
v_i_944_ = v___x_958_;
v_entries_945_ = v___x_959_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg___boxed(lean_object* v_depth_961_, lean_object* v_keys_962_, lean_object* v_vals_963_, lean_object* v_i_964_, lean_object* v_entries_965_){
_start:
{
size_t v_depth_boxed_966_; lean_object* v_res_967_; 
v_depth_boxed_966_ = lean_unbox_usize(v_depth_961_);
lean_dec(v_depth_961_);
v_res_967_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg(v_depth_boxed_966_, v_keys_962_, v_vals_963_, v_i_964_, v_entries_965_);
lean_dec_ref(v_vals_963_);
lean_dec_ref(v_keys_962_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___boxed(lean_object* v_x_968_, lean_object* v_x_969_, lean_object* v_x_970_, lean_object* v_x_971_, lean_object* v_x_972_){
_start:
{
size_t v_x_4586__boxed_973_; size_t v_x_4587__boxed_974_; lean_object* v_res_975_; 
v_x_4586__boxed_973_ = lean_unbox_usize(v_x_969_);
lean_dec(v_x_969_);
v_x_4587__boxed_974_ = lean_unbox_usize(v_x_970_);
lean_dec(v_x_970_);
v_res_975_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(v_x_968_, v_x_4586__boxed_973_, v_x_4587__boxed_974_, v_x_971_, v_x_972_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2___redArg(lean_object* v_x_976_, lean_object* v_x_977_, lean_object* v_x_978_){
_start:
{
uint64_t v___x_979_; size_t v___x_980_; size_t v___x_981_; lean_object* v___x_982_; 
v___x_979_ = lean_string_hash(v_x_977_);
v___x_980_ = lean_uint64_to_usize(v___x_979_);
v___x_981_ = ((size_t)1ULL);
v___x_982_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(v_x_976_, v___x_980_, v___x_981_, v_x_977_, v_x_978_);
return v___x_982_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg(lean_object* v_keys_983_, lean_object* v_i_984_, lean_object* v_k_985_){
_start:
{
lean_object* v___x_986_; uint8_t v___x_987_; 
v___x_986_ = lean_array_get_size(v_keys_983_);
v___x_987_ = lean_nat_dec_lt(v_i_984_, v___x_986_);
if (v___x_987_ == 0)
{
lean_dec(v_i_984_);
return v___x_987_;
}
else
{
lean_object* v_k_x27_988_; uint8_t v___x_989_; 
v_k_x27_988_ = lean_array_fget_borrowed(v_keys_983_, v_i_984_);
v___x_989_ = lean_string_dec_eq(v_k_985_, v_k_x27_988_);
if (v___x_989_ == 0)
{
lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_990_ = lean_unsigned_to_nat(1u);
v___x_991_ = lean_nat_add(v_i_984_, v___x_990_);
lean_dec(v_i_984_);
v_i_984_ = v___x_991_;
goto _start;
}
else
{
lean_dec(v_i_984_);
return v___x_987_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg___boxed(lean_object* v_keys_993_, lean_object* v_i_994_, lean_object* v_k_995_){
_start:
{
uint8_t v_res_996_; lean_object* v_r_997_; 
v_res_996_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg(v_keys_993_, v_i_994_, v_k_995_);
lean_dec_ref(v_k_995_);
lean_dec_ref(v_keys_993_);
v_r_997_ = lean_box(v_res_996_);
return v_r_997_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg(lean_object* v_x_998_, size_t v_x_999_, lean_object* v_x_1000_){
_start:
{
if (lean_obj_tag(v_x_998_) == 0)
{
lean_object* v_es_1001_; lean_object* v___x_1002_; size_t v___x_1003_; size_t v___x_1004_; lean_object* v_j_1005_; lean_object* v___x_1006_; 
v_es_1001_ = lean_ctor_get(v_x_998_, 0);
v___x_1002_ = lean_box(2);
v___x_1003_ = ((size_t)31ULL);
v___x_1004_ = lean_usize_land(v_x_999_, v___x_1003_);
v_j_1005_ = lean_usize_to_nat(v___x_1004_);
v___x_1006_ = lean_array_get_borrowed(v___x_1002_, v_es_1001_, v_j_1005_);
lean_dec(v_j_1005_);
switch(lean_obj_tag(v___x_1006_))
{
case 0:
{
lean_object* v_key_1007_; uint8_t v___x_1008_; 
v_key_1007_ = lean_ctor_get(v___x_1006_, 0);
v___x_1008_ = lean_string_dec_eq(v_x_1000_, v_key_1007_);
return v___x_1008_;
}
case 1:
{
lean_object* v_node_1009_; size_t v___x_1010_; size_t v___x_1011_; 
v_node_1009_ = lean_ctor_get(v___x_1006_, 0);
v___x_1010_ = ((size_t)5ULL);
v___x_1011_ = lean_usize_shift_right(v_x_999_, v___x_1010_);
v_x_998_ = v_node_1009_;
v_x_999_ = v___x_1011_;
goto _start;
}
default: 
{
uint8_t v___x_1013_; 
v___x_1013_ = 0;
return v___x_1013_;
}
}
}
else
{
lean_object* v_ks_1014_; lean_object* v___x_1015_; uint8_t v___x_1016_; 
v_ks_1014_ = lean_ctor_get(v_x_998_, 0);
v___x_1015_ = lean_unsigned_to_nat(0u);
v___x_1016_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg(v_ks_1014_, v___x_1015_, v_x_1000_);
return v___x_1016_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg___boxed(lean_object* v_x_1017_, lean_object* v_x_1018_, lean_object* v_x_1019_){
_start:
{
size_t v_x_4764__boxed_1020_; uint8_t v_res_1021_; lean_object* v_r_1022_; 
v_x_4764__boxed_1020_ = lean_unbox_usize(v_x_1018_);
lean_dec(v_x_1018_);
v_res_1021_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg(v_x_1017_, v_x_4764__boxed_1020_, v_x_1019_);
lean_dec_ref(v_x_1019_);
lean_dec_ref(v_x_1017_);
v_r_1022_ = lean_box(v_res_1021_);
return v_r_1022_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg(lean_object* v_x_1023_, lean_object* v_x_1024_){
_start:
{
uint64_t v___x_1025_; size_t v___x_1026_; uint8_t v___x_1027_; 
v___x_1025_ = lean_string_hash(v_x_1024_);
v___x_1026_ = lean_uint64_to_usize(v___x_1025_);
v___x_1027_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg(v_x_1023_, v___x_1026_, v_x_1024_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg___boxed(lean_object* v_x_1028_, lean_object* v_x_1029_){
_start:
{
uint8_t v_res_1030_; lean_object* v_r_1031_; 
v_res_1030_ = l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg(v_x_1028_, v_x_1029_);
lean_dec_ref(v_x_1029_);
lean_dec_ref(v_x_1028_);
v_r_1031_ = lean_box(v_res_1030_);
return v_r_1031_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg(lean_object* v_keys_1032_, lean_object* v_vals_1033_, lean_object* v_i_1034_, lean_object* v_k_1035_){
_start:
{
lean_object* v___x_1036_; uint8_t v___x_1037_; 
v___x_1036_ = lean_array_get_size(v_keys_1032_);
v___x_1037_ = lean_nat_dec_lt(v_i_1034_, v___x_1036_);
if (v___x_1037_ == 0)
{
lean_object* v___x_1038_; 
lean_dec(v_i_1034_);
v___x_1038_ = lean_box(0);
return v___x_1038_;
}
else
{
lean_object* v_k_x27_1039_; uint8_t v___x_1040_; 
v_k_x27_1039_ = lean_array_fget_borrowed(v_keys_1032_, v_i_1034_);
v___x_1040_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_k_1035_, v_k_x27_1039_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1041_ = lean_unsigned_to_nat(1u);
v___x_1042_ = lean_nat_add(v_i_1034_, v___x_1041_);
lean_dec(v_i_1034_);
v_i_1034_ = v___x_1042_;
goto _start;
}
else
{
lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1044_ = lean_array_fget_borrowed(v_vals_1033_, v_i_1034_);
lean_dec(v_i_1034_);
lean_inc(v___x_1044_);
v___x_1045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1044_);
return v___x_1045_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg___boxed(lean_object* v_keys_1046_, lean_object* v_vals_1047_, lean_object* v_i_1048_, lean_object* v_k_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg(v_keys_1046_, v_vals_1047_, v_i_1048_, v_k_1049_);
lean_dec_ref(v_k_1049_);
lean_dec_ref(v_vals_1047_);
lean_dec_ref(v_keys_1046_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg(lean_object* v_x_1051_, size_t v_x_1052_, lean_object* v_x_1053_){
_start:
{
if (lean_obj_tag(v_x_1051_) == 0)
{
lean_object* v_es_1054_; lean_object* v___x_1055_; size_t v___x_1056_; size_t v___x_1057_; lean_object* v_j_1058_; lean_object* v___x_1059_; 
v_es_1054_ = lean_ctor_get(v_x_1051_, 0);
v___x_1055_ = lean_box(2);
v___x_1056_ = ((size_t)31ULL);
v___x_1057_ = lean_usize_land(v_x_1052_, v___x_1056_);
v_j_1058_ = lean_usize_to_nat(v___x_1057_);
v___x_1059_ = lean_array_get_borrowed(v___x_1055_, v_es_1054_, v_j_1058_);
lean_dec(v_j_1058_);
switch(lean_obj_tag(v___x_1059_))
{
case 0:
{
lean_object* v_key_1060_; lean_object* v_val_1061_; uint8_t v___x_1062_; 
v_key_1060_ = lean_ctor_get(v___x_1059_, 0);
v_val_1061_ = lean_ctor_get(v___x_1059_, 1);
v___x_1062_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_x_1053_, v_key_1060_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; 
v___x_1063_ = lean_box(0);
return v___x_1063_;
}
else
{
lean_object* v___x_1064_; 
lean_inc(v_val_1061_);
v___x_1064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1064_, 0, v_val_1061_);
return v___x_1064_;
}
}
case 1:
{
lean_object* v_node_1065_; size_t v___x_1066_; size_t v___x_1067_; 
v_node_1065_ = lean_ctor_get(v___x_1059_, 0);
v___x_1066_ = ((size_t)5ULL);
v___x_1067_ = lean_usize_shift_right(v_x_1052_, v___x_1066_);
v_x_1051_ = v_node_1065_;
v_x_1052_ = v___x_1067_;
goto _start;
}
default: 
{
lean_object* v___x_1069_; 
v___x_1069_ = lean_box(0);
return v___x_1069_;
}
}
}
else
{
lean_object* v_ks_1070_; lean_object* v_vs_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; 
v_ks_1070_ = lean_ctor_get(v_x_1051_, 0);
v_vs_1071_ = lean_ctor_get(v_x_1051_, 1);
v___x_1072_ = lean_unsigned_to_nat(0u);
v___x_1073_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg(v_ks_1070_, v_vs_1071_, v___x_1072_, v_x_1053_);
return v___x_1073_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg___boxed(lean_object* v_x_1074_, lean_object* v_x_1075_, lean_object* v_x_1076_){
_start:
{
size_t v_x_4835__boxed_1077_; lean_object* v_res_1078_; 
v_x_4835__boxed_1077_ = lean_unbox_usize(v_x_1075_);
lean_dec(v_x_1075_);
v_res_1078_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg(v_x_1074_, v_x_4835__boxed_1077_, v_x_1076_);
lean_dec_ref(v_x_1076_);
lean_dec_ref(v_x_1074_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg(lean_object* v_x_1079_, lean_object* v_x_1080_){
_start:
{
uint64_t v___x_1081_; size_t v___x_1082_; lean_object* v___x_1083_; 
v___x_1081_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_x_1080_);
v___x_1082_ = lean_uint64_to_usize(v___x_1081_);
v___x_1083_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg(v_x_1079_, v___x_1082_, v_x_1080_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg___boxed(lean_object* v_x_1084_, lean_object* v_x_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg(v_x_1084_, v_x_1085_);
lean_dec_ref(v_x_1085_);
lean_dec_ref(v_x_1084_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13_spec__19___redArg(lean_object* v_x_1087_, lean_object* v_x_1088_, lean_object* v_x_1089_, lean_object* v_x_1090_){
_start:
{
lean_object* v_ks_1091_; lean_object* v_vs_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1116_; 
v_ks_1091_ = lean_ctor_get(v_x_1087_, 0);
v_vs_1092_ = lean_ctor_get(v_x_1087_, 1);
v_isSharedCheck_1116_ = !lean_is_exclusive(v_x_1087_);
if (v_isSharedCheck_1116_ == 0)
{
v___x_1094_ = v_x_1087_;
v_isShared_1095_ = v_isSharedCheck_1116_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_vs_1092_);
lean_inc(v_ks_1091_);
lean_dec(v_x_1087_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1116_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1096_; uint8_t v___x_1097_; 
v___x_1096_ = lean_array_get_size(v_ks_1091_);
v___x_1097_ = lean_nat_dec_lt(v_x_1088_, v___x_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1101_; 
lean_dec(v_x_1088_);
v___x_1098_ = lean_array_push(v_ks_1091_, v_x_1089_);
v___x_1099_ = lean_array_push(v_vs_1092_, v_x_1090_);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 1, v___x_1099_);
lean_ctor_set(v___x_1094_, 0, v___x_1098_);
v___x_1101_ = v___x_1094_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v___x_1098_);
lean_ctor_set(v_reuseFailAlloc_1102_, 1, v___x_1099_);
v___x_1101_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
return v___x_1101_;
}
}
else
{
lean_object* v_k_x27_1103_; uint8_t v___x_1104_; 
v_k_x27_1103_ = lean_array_fget_borrowed(v_ks_1091_, v_x_1088_);
v___x_1104_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_x_1089_, v_k_x27_1103_);
if (v___x_1104_ == 0)
{
lean_object* v___x_1106_; 
if (v_isShared_1095_ == 0)
{
v___x_1106_ = v___x_1094_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1110_; 
v_reuseFailAlloc_1110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_ks_1091_);
lean_ctor_set(v_reuseFailAlloc_1110_, 1, v_vs_1092_);
v___x_1106_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1107_ = lean_unsigned_to_nat(1u);
v___x_1108_ = lean_nat_add(v_x_1088_, v___x_1107_);
lean_dec(v_x_1088_);
v_x_1087_ = v___x_1106_;
v_x_1088_ = v___x_1108_;
goto _start;
}
}
else
{
lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1114_; 
v___x_1111_ = lean_array_fset(v_ks_1091_, v_x_1088_, v_x_1089_);
v___x_1112_ = lean_array_fset(v_vs_1092_, v_x_1088_, v_x_1090_);
lean_dec(v_x_1088_);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 1, v___x_1112_);
lean_ctor_set(v___x_1094_, 0, v___x_1111_);
v___x_1114_ = v___x_1094_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v___x_1111_);
lean_ctor_set(v_reuseFailAlloc_1115_, 1, v___x_1112_);
v___x_1114_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
return v___x_1114_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13___redArg(lean_object* v_n_1117_, lean_object* v_k_1118_, lean_object* v_v_1119_){
_start:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_unsigned_to_nat(0u);
v___x_1121_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13_spec__19___redArg(v_n_1117_, v___x_1120_, v_k_1118_, v_v_1119_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(lean_object* v_x_1122_, size_t v_x_1123_, size_t v_x_1124_, lean_object* v_x_1125_, lean_object* v_x_1126_){
_start:
{
if (lean_obj_tag(v_x_1122_) == 0)
{
lean_object* v_es_1127_; size_t v___x_1128_; size_t v___x_1129_; lean_object* v_j_1130_; lean_object* v___x_1131_; uint8_t v___x_1132_; 
v_es_1127_ = lean_ctor_get(v_x_1122_, 0);
v___x_1128_ = ((size_t)31ULL);
v___x_1129_ = lean_usize_land(v_x_1123_, v___x_1128_);
v_j_1130_ = lean_usize_to_nat(v___x_1129_);
v___x_1131_ = lean_array_get_size(v_es_1127_);
v___x_1132_ = lean_nat_dec_lt(v_j_1130_, v___x_1131_);
if (v___x_1132_ == 0)
{
lean_dec(v_j_1130_);
lean_dec(v_x_1126_);
lean_dec_ref(v_x_1125_);
return v_x_1122_;
}
else
{
lean_object* v___x_1134_; uint8_t v_isShared_1135_; uint8_t v_isSharedCheck_1171_; 
lean_inc_ref(v_es_1127_);
v_isSharedCheck_1171_ = !lean_is_exclusive(v_x_1122_);
if (v_isSharedCheck_1171_ == 0)
{
lean_object* v_unused_1172_; 
v_unused_1172_ = lean_ctor_get(v_x_1122_, 0);
lean_dec(v_unused_1172_);
v___x_1134_ = v_x_1122_;
v_isShared_1135_ = v_isSharedCheck_1171_;
goto v_resetjp_1133_;
}
else
{
lean_dec(v_x_1122_);
v___x_1134_ = lean_box(0);
v_isShared_1135_ = v_isSharedCheck_1171_;
goto v_resetjp_1133_;
}
v_resetjp_1133_:
{
lean_object* v_v_1136_; lean_object* v___x_1137_; lean_object* v_xs_x27_1138_; lean_object* v___y_1140_; 
v_v_1136_ = lean_array_fget(v_es_1127_, v_j_1130_);
v___x_1137_ = lean_box(0);
v_xs_x27_1138_ = lean_array_fset(v_es_1127_, v_j_1130_, v___x_1137_);
switch(lean_obj_tag(v_v_1136_))
{
case 0:
{
lean_object* v_key_1145_; lean_object* v_val_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1156_; 
v_key_1145_ = lean_ctor_get(v_v_1136_, 0);
v_val_1146_ = lean_ctor_get(v_v_1136_, 1);
v_isSharedCheck_1156_ = !lean_is_exclusive(v_v_1136_);
if (v_isSharedCheck_1156_ == 0)
{
v___x_1148_ = v_v_1136_;
v_isShared_1149_ = v_isSharedCheck_1156_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_val_1146_);
lean_inc(v_key_1145_);
lean_dec(v_v_1136_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1156_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
uint8_t v___x_1150_; 
v___x_1150_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_x_1125_, v_key_1145_);
if (v___x_1150_ == 0)
{
lean_object* v___x_1151_; lean_object* v___x_1152_; 
lean_del_object(v___x_1148_);
v___x_1151_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1145_, v_val_1146_, v_x_1125_, v_x_1126_);
v___x_1152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1152_, 0, v___x_1151_);
v___y_1140_ = v___x_1152_;
goto v___jp_1139_;
}
else
{
lean_object* v___x_1154_; 
lean_dec(v_val_1146_);
lean_dec(v_key_1145_);
if (v_isShared_1149_ == 0)
{
lean_ctor_set(v___x_1148_, 1, v_x_1126_);
lean_ctor_set(v___x_1148_, 0, v_x_1125_);
v___x_1154_ = v___x_1148_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v_x_1125_);
lean_ctor_set(v_reuseFailAlloc_1155_, 1, v_x_1126_);
v___x_1154_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
v___y_1140_ = v___x_1154_;
goto v___jp_1139_;
}
}
}
}
case 1:
{
lean_object* v_node_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1169_; 
v_node_1157_ = lean_ctor_get(v_v_1136_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v_v_1136_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1159_ = v_v_1136_;
v_isShared_1160_ = v_isSharedCheck_1169_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_node_1157_);
lean_dec(v_v_1136_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1169_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
size_t v___x_1161_; size_t v___x_1162_; size_t v___x_1163_; size_t v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1167_; 
v___x_1161_ = ((size_t)5ULL);
v___x_1162_ = lean_usize_shift_right(v_x_1123_, v___x_1161_);
v___x_1163_ = ((size_t)1ULL);
v___x_1164_ = lean_usize_add(v_x_1124_, v___x_1163_);
v___x_1165_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(v_node_1157_, v___x_1162_, v___x_1164_, v_x_1125_, v_x_1126_);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 0, v___x_1165_);
v___x_1167_ = v___x_1159_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v___x_1165_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
v___y_1140_ = v___x_1167_;
goto v___jp_1139_;
}
}
}
default: 
{
lean_object* v___x_1170_; 
v___x_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1170_, 0, v_x_1125_);
lean_ctor_set(v___x_1170_, 1, v_x_1126_);
v___y_1140_ = v___x_1170_;
goto v___jp_1139_;
}
}
v___jp_1139_:
{
lean_object* v___x_1141_; lean_object* v___x_1143_; 
v___x_1141_ = lean_array_fset(v_xs_x27_1138_, v_j_1130_, v___y_1140_);
lean_dec(v_j_1130_);
if (v_isShared_1135_ == 0)
{
lean_ctor_set(v___x_1134_, 0, v___x_1141_);
v___x_1143_ = v___x_1134_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v___x_1141_);
v___x_1143_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
return v___x_1143_;
}
}
}
}
}
else
{
lean_object* v_ks_1173_; lean_object* v_vs_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1192_; 
v_ks_1173_ = lean_ctor_get(v_x_1122_, 0);
v_vs_1174_ = lean_ctor_get(v_x_1122_, 1);
v_isSharedCheck_1192_ = !lean_is_exclusive(v_x_1122_);
if (v_isSharedCheck_1192_ == 0)
{
v___x_1176_ = v_x_1122_;
v_isShared_1177_ = v_isSharedCheck_1192_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_vs_1174_);
lean_inc(v_ks_1173_);
lean_dec(v_x_1122_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1192_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1179_; 
if (v_isShared_1177_ == 0)
{
v___x_1179_ = v___x_1176_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v_ks_1173_);
lean_ctor_set(v_reuseFailAlloc_1191_, 1, v_vs_1174_);
v___x_1179_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
lean_object* v_newNode_1180_; size_t v___x_1181_; uint8_t v___x_1182_; 
v_newNode_1180_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13___redArg(v___x_1179_, v_x_1125_, v_x_1126_);
v___x_1181_ = ((size_t)7ULL);
v___x_1182_ = lean_usize_dec_le(v___x_1181_, v_x_1124_);
if (v___x_1182_ == 0)
{
lean_object* v___x_1183_; lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1183_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1180_);
v___x_1184_ = lean_unsigned_to_nat(4u);
v___x_1185_ = lean_nat_dec_lt(v___x_1183_, v___x_1184_);
lean_dec(v___x_1183_);
if (v___x_1185_ == 0)
{
lean_object* v_ks_1186_; lean_object* v_vs_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v_ks_1186_ = lean_ctor_get(v_newNode_1180_, 0);
lean_inc_ref(v_ks_1186_);
v_vs_1187_ = lean_ctor_get(v_newNode_1180_, 1);
lean_inc_ref(v_vs_1187_);
lean_dec_ref(v_newNode_1180_);
v___x_1188_ = lean_unsigned_to_nat(0u);
v___x_1189_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0);
v___x_1190_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg(v_x_1124_, v_ks_1186_, v_vs_1187_, v___x_1188_, v___x_1189_);
lean_dec_ref(v_vs_1187_);
lean_dec_ref(v_ks_1186_);
return v___x_1190_;
}
else
{
return v_newNode_1180_;
}
}
else
{
return v_newNode_1180_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg(size_t v_depth_1193_, lean_object* v_keys_1194_, lean_object* v_vals_1195_, lean_object* v_i_1196_, lean_object* v_entries_1197_){
_start:
{
lean_object* v___x_1198_; uint8_t v___x_1199_; 
v___x_1198_ = lean_array_get_size(v_keys_1194_);
v___x_1199_ = lean_nat_dec_lt(v_i_1196_, v___x_1198_);
if (v___x_1199_ == 0)
{
lean_dec(v_i_1196_);
return v_entries_1197_;
}
else
{
lean_object* v_k_1200_; lean_object* v_v_1201_; uint64_t v___x_1202_; size_t v_h_1203_; size_t v___x_1204_; lean_object* v___x_1205_; size_t v___x_1206_; size_t v___x_1207_; size_t v___x_1208_; size_t v_h_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; 
v_k_1200_ = lean_array_fget_borrowed(v_keys_1194_, v_i_1196_);
v_v_1201_ = lean_array_fget_borrowed(v_vals_1195_, v_i_1196_);
v___x_1202_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_k_1200_);
v_h_1203_ = lean_uint64_to_usize(v___x_1202_);
v___x_1204_ = ((size_t)5ULL);
v___x_1205_ = lean_unsigned_to_nat(1u);
v___x_1206_ = ((size_t)1ULL);
v___x_1207_ = lean_usize_sub(v_depth_1193_, v___x_1206_);
v___x_1208_ = lean_usize_mul(v___x_1204_, v___x_1207_);
v_h_1209_ = lean_usize_shift_right(v_h_1203_, v___x_1208_);
v___x_1210_ = lean_nat_add(v_i_1196_, v___x_1205_);
lean_dec(v_i_1196_);
lean_inc(v_v_1201_);
lean_inc(v_k_1200_);
v___x_1211_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(v_entries_1197_, v_h_1209_, v_depth_1193_, v_k_1200_, v_v_1201_);
v_i_1196_ = v___x_1210_;
v_entries_1197_ = v___x_1211_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg___boxed(lean_object* v_depth_1213_, lean_object* v_keys_1214_, lean_object* v_vals_1215_, lean_object* v_i_1216_, lean_object* v_entries_1217_){
_start:
{
size_t v_depth_boxed_1218_; lean_object* v_res_1219_; 
v_depth_boxed_1218_ = lean_unbox_usize(v_depth_1213_);
lean_dec(v_depth_1213_);
v_res_1219_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg(v_depth_boxed_1218_, v_keys_1214_, v_vals_1215_, v_i_1216_, v_entries_1217_);
lean_dec_ref(v_vals_1215_);
lean_dec_ref(v_keys_1214_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg___boxed(lean_object* v_x_1220_, lean_object* v_x_1221_, lean_object* v_x_1222_, lean_object* v_x_1223_, lean_object* v_x_1224_){
_start:
{
size_t v_x_4969__boxed_1225_; size_t v_x_4970__boxed_1226_; lean_object* v_res_1227_; 
v_x_4969__boxed_1225_ = lean_unbox_usize(v_x_1221_);
lean_dec(v_x_1221_);
v_x_4970__boxed_1226_ = lean_unbox_usize(v_x_1222_);
lean_dec(v_x_1222_);
v_res_1227_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(v_x_1220_, v_x_4969__boxed_1225_, v_x_4970__boxed_1226_, v_x_1223_, v_x_1224_);
return v_res_1227_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3___redArg(lean_object* v_x_1228_, lean_object* v_x_1229_, lean_object* v_x_1230_){
_start:
{
uint64_t v___x_1231_; size_t v___x_1232_; size_t v___x_1233_; lean_object* v___x_1234_; 
v___x_1231_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_x_1229_);
v___x_1232_ = lean_uint64_to_usize(v___x_1231_);
v___x_1233_ = ((size_t)1ULL);
v___x_1234_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(v_x_1228_, v___x_1232_, v___x_1233_, v_x_1229_, v_x_1230_);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6(uint8_t v___x_1237_, lean_object* v_as_1238_, size_t v_i_1239_, size_t v_stop_1240_, lean_object* v_b_1241_){
_start:
{
uint8_t v___x_1242_; 
v___x_1242_ = lean_usize_dec_eq(v_i_1239_, v_stop_1240_);
if (v___x_1242_ == 0)
{
lean_object* v_fst_1243_; lean_object* v_snd_1244_; lean_object* v___x_1245_; lean_object* v_fst_1246_; lean_object* v_snd_1247_; lean_object* v___x_1249_; uint8_t v_isShared_1250_; uint8_t v_isSharedCheck_1286_; 
v_fst_1243_ = lean_ctor_get(v_b_1241_, 0);
lean_inc(v_fst_1243_);
v_snd_1244_ = lean_ctor_get(v_b_1241_, 1);
lean_inc(v_snd_1244_);
lean_dec_ref(v_b_1241_);
v___x_1245_ = lean_array_uget(v_as_1238_, v_i_1239_);
v_fst_1246_ = lean_ctor_get(v___x_1245_, 0);
v_snd_1247_ = lean_ctor_get(v___x_1245_, 1);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___x_1245_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1249_ = v___x_1245_;
v_isShared_1250_ = v_isSharedCheck_1286_;
goto v_resetjp_1248_;
}
else
{
lean_inc(v_snd_1247_);
lean_inc(v_fst_1246_);
lean_dec(v___x_1245_);
v___x_1249_ = lean_box(0);
v_isShared_1250_ = v_isSharedCheck_1286_;
goto v_resetjp_1248_;
}
v_resetjp_1248_:
{
lean_object* v___y_1252_; lean_object* v___y_1253_; lean_object* v___y_1262_; uint8_t v___y_1263_; lean_object* v___y_1271_; uint8_t v___y_1272_; lean_object* v___y_1275_; lean_object* v___x_1283_; 
v___x_1283_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg(v_snd_1244_, v_fst_1246_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v___x_1284_; 
v___x_1284_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6___closed__0));
v___y_1275_ = v___x_1284_;
goto v___jp_1274_;
}
else
{
lean_object* v_val_1285_; 
v_val_1285_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_val_1285_);
lean_dec_ref_known(v___x_1283_, 1);
v___y_1275_ = v_val_1285_;
goto v___jp_1274_;
}
v___jp_1251_:
{
lean_object* v___x_1254_; lean_object* v___x_1256_; 
v___x_1254_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3___redArg(v_snd_1244_, v_fst_1246_, v___y_1252_);
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 1, v___x_1254_);
lean_ctor_set(v___x_1249_, 0, v___y_1253_);
v___x_1256_ = v___x_1249_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v___y_1253_);
lean_ctor_set(v_reuseFailAlloc_1260_, 1, v___x_1254_);
v___x_1256_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
size_t v___x_1257_; size_t v___x_1258_; 
v___x_1257_ = ((size_t)1ULL);
v___x_1258_ = lean_usize_add(v_i_1239_, v___x_1257_);
v_i_1239_ = v___x_1258_;
v_b_1241_ = v___x_1256_;
goto _start;
}
}
v___jp_1261_:
{
if (v___y_1263_ == 1)
{
lean_object* v_names_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; uint8_t v___x_1267_; 
v_names_1264_ = lean_ctor_get(v_fst_1246_, 0);
v___x_1265_ = lean_unsigned_to_nat(0u);
v___x_1266_ = lean_array_get_size(v_names_1264_);
v___x_1267_ = lean_nat_dec_lt(v___x_1265_, v___x_1266_);
if (v___x_1267_ == 0)
{
v___y_1252_ = v___y_1262_;
v___y_1253_ = v_fst_1243_;
goto v___jp_1251_;
}
else
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = lean_array_fget_borrowed(v_names_1264_, v___x_1265_);
lean_inc(v___x_1268_);
v___x_1269_ = lean_array_push(v_fst_1243_, v___x_1268_);
v___y_1252_ = v___y_1262_;
v___y_1253_ = v___x_1269_;
goto v___jp_1251_;
}
}
else
{
v___y_1252_ = v___y_1262_;
v___y_1253_ = v_fst_1243_;
goto v___jp_1251_;
}
}
v___jp_1270_:
{
if (v___y_1272_ == 0)
{
v___y_1262_ = v___y_1271_;
v___y_1263_ = v___x_1237_;
goto v___jp_1261_;
}
else
{
uint8_t v___x_1273_; 
v___x_1273_ = l_Lake_Usage_declaredByTwoModules(v___y_1271_);
v___y_1262_ = v___y_1271_;
v___y_1263_ = v___x_1273_;
goto v___jp_1261_;
}
}
v___jp_1274_:
{
uint8_t v_kind_1276_; uint8_t v_field_1277_; lean_object* v___x_1278_; uint8_t v___x_1279_; uint8_t v___x_1280_; 
v_kind_1276_ = lean_ctor_get_uint8(v_fst_1246_, sizeof(void*)*2);
v_field_1277_ = lean_ctor_get_uint8(v_fst_1246_, sizeof(void*)*2 + 2);
v___x_1278_ = lean_array_push(v___y_1275_, v_snd_1247_);
v___x_1279_ = 0;
v___x_1280_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_1276_, v___x_1279_);
if (v___x_1280_ == 0)
{
v___y_1271_ = v___x_1278_;
v___y_1272_ = v___x_1237_;
goto v___jp_1270_;
}
else
{
uint8_t v___x_1281_; uint8_t v___x_1282_; 
v___x_1281_ = 2;
v___x_1282_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_1277_, v___x_1281_);
v___y_1271_ = v___x_1278_;
v___y_1272_ = v___x_1282_;
goto v___jp_1270_;
}
}
}
}
else
{
return v_b_1241_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6___boxed(lean_object* v___x_1287_, lean_object* v_as_1288_, lean_object* v_i_1289_, lean_object* v_stop_1290_, lean_object* v_b_1291_){
_start:
{
uint8_t v___x_5137__boxed_1292_; size_t v_i_boxed_1293_; size_t v_stop_boxed_1294_; lean_object* v_res_1295_; 
v___x_5137__boxed_1292_ = lean_unbox(v___x_1287_);
v_i_boxed_1293_ = lean_unbox_usize(v_i_1289_);
lean_dec(v_i_1289_);
v_stop_boxed_1294_ = lean_unbox_usize(v_stop_1290_);
lean_dec(v_stop_1290_);
v_res_1295_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6(v___x_5137__boxed_1292_, v_as_1288_, v_i_boxed_1293_, v_stop_boxed_1294_, v_b_1291_);
lean_dec_ref(v_as_1288_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2_spec__9___redArg(lean_object* v_x_1296_, lean_object* v_x_1297_, lean_object* v_x_1298_, lean_object* v_x_1299_){
_start:
{
lean_object* v_ks_1300_; lean_object* v_vs_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1325_; 
v_ks_1300_ = lean_ctor_get(v_x_1296_, 0);
v_vs_1301_ = lean_ctor_get(v_x_1296_, 1);
v_isSharedCheck_1325_ = !lean_is_exclusive(v_x_1296_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1303_ = v_x_1296_;
v_isShared_1304_ = v_isSharedCheck_1325_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_vs_1301_);
lean_inc(v_ks_1300_);
lean_dec(v_x_1296_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1325_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1305_; uint8_t v___x_1306_; 
v___x_1305_ = lean_array_get_size(v_ks_1300_);
v___x_1306_ = lean_nat_dec_lt(v_x_1297_, v___x_1305_);
if (v___x_1306_ == 0)
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1310_; 
lean_dec(v_x_1297_);
v___x_1307_ = lean_array_push(v_ks_1300_, v_x_1298_);
v___x_1308_ = lean_array_push(v_vs_1301_, v_x_1299_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 1, v___x_1308_);
lean_ctor_set(v___x_1303_, 0, v___x_1307_);
v___x_1310_ = v___x_1303_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1311_, 1, v___x_1308_);
v___x_1310_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
return v___x_1310_;
}
}
else
{
lean_object* v_k_x27_1312_; uint8_t v___x_1313_; 
v_k_x27_1312_ = lean_array_fget_borrowed(v_ks_1300_, v_x_1297_);
v___x_1313_ = lean_name_eq(v_x_1298_, v_k_x27_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1315_; 
if (v_isShared_1304_ == 0)
{
v___x_1315_ = v___x_1303_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_ks_1300_);
lean_ctor_set(v_reuseFailAlloc_1319_, 1, v_vs_1301_);
v___x_1315_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
lean_object* v___x_1316_; lean_object* v___x_1317_; 
v___x_1316_ = lean_unsigned_to_nat(1u);
v___x_1317_ = lean_nat_add(v_x_1297_, v___x_1316_);
lean_dec(v_x_1297_);
v_x_1296_ = v___x_1315_;
v_x_1297_ = v___x_1317_;
goto _start;
}
}
else
{
lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1323_; 
v___x_1320_ = lean_array_fset(v_ks_1300_, v_x_1297_, v_x_1298_);
v___x_1321_ = lean_array_fset(v_vs_1301_, v_x_1297_, v_x_1299_);
lean_dec(v_x_1297_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 1, v___x_1321_);
lean_ctor_set(v___x_1303_, 0, v___x_1320_);
v___x_1323_ = v___x_1303_;
goto v_reusejp_1322_;
}
else
{
lean_object* v_reuseFailAlloc_1324_; 
v_reuseFailAlloc_1324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1324_, 0, v___x_1320_);
lean_ctor_set(v_reuseFailAlloc_1324_, 1, v___x_1321_);
v___x_1323_ = v_reuseFailAlloc_1324_;
goto v_reusejp_1322_;
}
v_reusejp_1322_:
{
return v___x_1323_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2___redArg(lean_object* v_n_1326_, lean_object* v_k_1327_, lean_object* v_v_1328_){
_start:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1329_ = lean_unsigned_to_nat(0u);
v___x_1330_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2_spec__9___redArg(v_n_1326_, v___x_1329_, v_k_1327_, v_v_1328_);
return v___x_1330_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(lean_object* v_x_1331_, size_t v_x_1332_, size_t v_x_1333_, lean_object* v_x_1334_, lean_object* v_x_1335_){
_start:
{
if (lean_obj_tag(v_x_1331_) == 0)
{
lean_object* v_es_1336_; size_t v___x_1337_; size_t v___x_1338_; lean_object* v_j_1339_; lean_object* v___x_1340_; uint8_t v___x_1341_; 
v_es_1336_ = lean_ctor_get(v_x_1331_, 0);
v___x_1337_ = ((size_t)31ULL);
v___x_1338_ = lean_usize_land(v_x_1332_, v___x_1337_);
v_j_1339_ = lean_usize_to_nat(v___x_1338_);
v___x_1340_ = lean_array_get_size(v_es_1336_);
v___x_1341_ = lean_nat_dec_lt(v_j_1339_, v___x_1340_);
if (v___x_1341_ == 0)
{
lean_dec(v_j_1339_);
lean_dec(v_x_1335_);
lean_dec(v_x_1334_);
return v_x_1331_;
}
else
{
lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1380_; 
lean_inc_ref(v_es_1336_);
v_isSharedCheck_1380_ = !lean_is_exclusive(v_x_1331_);
if (v_isSharedCheck_1380_ == 0)
{
lean_object* v_unused_1381_; 
v_unused_1381_ = lean_ctor_get(v_x_1331_, 0);
lean_dec(v_unused_1381_);
v___x_1343_ = v_x_1331_;
v_isShared_1344_ = v_isSharedCheck_1380_;
goto v_resetjp_1342_;
}
else
{
lean_dec(v_x_1331_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1380_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v_v_1345_; lean_object* v___x_1346_; lean_object* v_xs_x27_1347_; lean_object* v___y_1349_; 
v_v_1345_ = lean_array_fget(v_es_1336_, v_j_1339_);
v___x_1346_ = lean_box(0);
v_xs_x27_1347_ = lean_array_fset(v_es_1336_, v_j_1339_, v___x_1346_);
switch(lean_obj_tag(v_v_1345_))
{
case 0:
{
lean_object* v_key_1354_; lean_object* v_val_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1365_; 
v_key_1354_ = lean_ctor_get(v_v_1345_, 0);
v_val_1355_ = lean_ctor_get(v_v_1345_, 1);
v_isSharedCheck_1365_ = !lean_is_exclusive(v_v_1345_);
if (v_isSharedCheck_1365_ == 0)
{
v___x_1357_ = v_v_1345_;
v_isShared_1358_ = v_isSharedCheck_1365_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_val_1355_);
lean_inc(v_key_1354_);
lean_dec(v_v_1345_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1365_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
uint8_t v___x_1359_; 
v___x_1359_ = lean_name_eq(v_x_1334_, v_key_1354_);
if (v___x_1359_ == 0)
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
lean_del_object(v___x_1357_);
v___x_1360_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1354_, v_val_1355_, v_x_1334_, v_x_1335_);
v___x_1361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1361_, 0, v___x_1360_);
v___y_1349_ = v___x_1361_;
goto v___jp_1348_;
}
else
{
lean_object* v___x_1363_; 
lean_dec(v_val_1355_);
lean_dec(v_key_1354_);
if (v_isShared_1358_ == 0)
{
lean_ctor_set(v___x_1357_, 1, v_x_1335_);
lean_ctor_set(v___x_1357_, 0, v_x_1334_);
v___x_1363_ = v___x_1357_;
goto v_reusejp_1362_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v_x_1334_);
lean_ctor_set(v_reuseFailAlloc_1364_, 1, v_x_1335_);
v___x_1363_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1362_;
}
v_reusejp_1362_:
{
v___y_1349_ = v___x_1363_;
goto v___jp_1348_;
}
}
}
}
case 1:
{
lean_object* v_node_1366_; lean_object* v___x_1368_; uint8_t v_isShared_1369_; uint8_t v_isSharedCheck_1378_; 
v_node_1366_ = lean_ctor_get(v_v_1345_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v_v_1345_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1368_ = v_v_1345_;
v_isShared_1369_ = v_isSharedCheck_1378_;
goto v_resetjp_1367_;
}
else
{
lean_inc(v_node_1366_);
lean_dec(v_v_1345_);
v___x_1368_ = lean_box(0);
v_isShared_1369_ = v_isSharedCheck_1378_;
goto v_resetjp_1367_;
}
v_resetjp_1367_:
{
size_t v___x_1370_; size_t v___x_1371_; size_t v___x_1372_; size_t v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1376_; 
v___x_1370_ = ((size_t)5ULL);
v___x_1371_ = lean_usize_shift_right(v_x_1332_, v___x_1370_);
v___x_1372_ = ((size_t)1ULL);
v___x_1373_ = lean_usize_add(v_x_1333_, v___x_1372_);
v___x_1374_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(v_node_1366_, v___x_1371_, v___x_1373_, v_x_1334_, v_x_1335_);
if (v_isShared_1369_ == 0)
{
lean_ctor_set(v___x_1368_, 0, v___x_1374_);
v___x_1376_ = v___x_1368_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1374_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
v___y_1349_ = v___x_1376_;
goto v___jp_1348_;
}
}
}
default: 
{
lean_object* v___x_1379_; 
v___x_1379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1379_, 0, v_x_1334_);
lean_ctor_set(v___x_1379_, 1, v_x_1335_);
v___y_1349_ = v___x_1379_;
goto v___jp_1348_;
}
}
v___jp_1348_:
{
lean_object* v___x_1350_; lean_object* v___x_1352_; 
v___x_1350_ = lean_array_fset(v_xs_x27_1347_, v_j_1339_, v___y_1349_);
lean_dec(v_j_1339_);
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 0, v___x_1350_);
v___x_1352_ = v___x_1343_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v___x_1350_);
v___x_1352_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
return v___x_1352_;
}
}
}
}
}
else
{
lean_object* v_ks_1382_; lean_object* v_vs_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1401_; 
v_ks_1382_ = lean_ctor_get(v_x_1331_, 0);
v_vs_1383_ = lean_ctor_get(v_x_1331_, 1);
v_isSharedCheck_1401_ = !lean_is_exclusive(v_x_1331_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1385_ = v_x_1331_;
v_isShared_1386_ = v_isSharedCheck_1401_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_vs_1383_);
lean_inc(v_ks_1382_);
lean_dec(v_x_1331_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1401_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_ks_1382_);
lean_ctor_set(v_reuseFailAlloc_1400_, 1, v_vs_1383_);
v___x_1388_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
lean_object* v_newNode_1389_; size_t v___x_1390_; uint8_t v___x_1391_; 
v_newNode_1389_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2___redArg(v___x_1388_, v_x_1334_, v_x_1335_);
v___x_1390_ = ((size_t)7ULL);
v___x_1391_ = lean_usize_dec_le(v___x_1390_, v_x_1333_);
if (v___x_1391_ == 0)
{
lean_object* v___x_1392_; lean_object* v___x_1393_; uint8_t v___x_1394_; 
v___x_1392_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1389_);
v___x_1393_ = lean_unsigned_to_nat(4u);
v___x_1394_ = lean_nat_dec_lt(v___x_1392_, v___x_1393_);
lean_dec(v___x_1392_);
if (v___x_1394_ == 0)
{
lean_object* v_ks_1395_; lean_object* v_vs_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; 
v_ks_1395_ = lean_ctor_get(v_newNode_1389_, 0);
lean_inc_ref(v_ks_1395_);
v_vs_1396_ = lean_ctor_get(v_newNode_1389_, 1);
lean_inc_ref(v_vs_1396_);
lean_dec_ref(v_newNode_1389_);
v___x_1397_ = lean_unsigned_to_nat(0u);
v___x_1398_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg___closed__0);
v___x_1399_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg(v_x_1333_, v_ks_1395_, v_vs_1396_, v___x_1397_, v___x_1398_);
lean_dec_ref(v_vs_1396_);
lean_dec_ref(v_ks_1395_);
return v___x_1399_;
}
else
{
return v_newNode_1389_;
}
}
else
{
return v_newNode_1389_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg(size_t v_depth_1402_, lean_object* v_keys_1403_, lean_object* v_vals_1404_, lean_object* v_i_1405_, lean_object* v_entries_1406_){
_start:
{
lean_object* v___x_1407_; uint8_t v___x_1408_; 
v___x_1407_ = lean_array_get_size(v_keys_1403_);
v___x_1408_ = lean_nat_dec_lt(v_i_1405_, v___x_1407_);
if (v___x_1408_ == 0)
{
lean_dec(v_i_1405_);
return v_entries_1406_;
}
else
{
lean_object* v_k_1409_; lean_object* v_v_1410_; uint64_t v___y_1412_; 
v_k_1409_ = lean_array_fget_borrowed(v_keys_1403_, v_i_1405_);
v_v_1410_ = lean_array_fget_borrowed(v_vals_1404_, v_i_1405_);
if (lean_obj_tag(v_k_1409_) == 0)
{
uint64_t v___x_1423_; 
v___x_1423_ = 1723ULL;
v___y_1412_ = v___x_1423_;
goto v___jp_1411_;
}
else
{
uint64_t v_hash_1424_; 
v_hash_1424_ = lean_ctor_get_uint64(v_k_1409_, sizeof(void*)*2);
v___y_1412_ = v_hash_1424_;
goto v___jp_1411_;
}
v___jp_1411_:
{
size_t v_h_1413_; size_t v___x_1414_; lean_object* v___x_1415_; size_t v___x_1416_; size_t v___x_1417_; size_t v___x_1418_; size_t v_h_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; 
v_h_1413_ = lean_uint64_to_usize(v___y_1412_);
v___x_1414_ = ((size_t)5ULL);
v___x_1415_ = lean_unsigned_to_nat(1u);
v___x_1416_ = ((size_t)1ULL);
v___x_1417_ = lean_usize_sub(v_depth_1402_, v___x_1416_);
v___x_1418_ = lean_usize_mul(v___x_1414_, v___x_1417_);
v_h_1419_ = lean_usize_shift_right(v_h_1413_, v___x_1418_);
v___x_1420_ = lean_nat_add(v_i_1405_, v___x_1415_);
lean_dec(v_i_1405_);
lean_inc(v_v_1410_);
lean_inc(v_k_1409_);
v___x_1421_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(v_entries_1406_, v_h_1419_, v_depth_1402_, v_k_1409_, v_v_1410_);
v_i_1405_ = v___x_1420_;
v_entries_1406_ = v___x_1421_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_depth_1425_, lean_object* v_keys_1426_, lean_object* v_vals_1427_, lean_object* v_i_1428_, lean_object* v_entries_1429_){
_start:
{
size_t v_depth_boxed_1430_; lean_object* v_res_1431_; 
v_depth_boxed_1430_ = lean_unbox_usize(v_depth_1425_);
lean_dec(v_depth_1425_);
v_res_1431_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg(v_depth_boxed_1430_, v_keys_1426_, v_vals_1427_, v_i_1428_, v_entries_1429_);
lean_dec_ref(v_vals_1427_);
lean_dec_ref(v_keys_1426_);
return v_res_1431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg___boxed(lean_object* v_x_1432_, lean_object* v_x_1433_, lean_object* v_x_1434_, lean_object* v_x_1435_, lean_object* v_x_1436_){
_start:
{
size_t v_x_5304__boxed_1437_; size_t v_x_5305__boxed_1438_; lean_object* v_res_1439_; 
v_x_5304__boxed_1437_ = lean_unbox_usize(v_x_1433_);
lean_dec(v_x_1433_);
v_x_5305__boxed_1438_ = lean_unbox_usize(v_x_1434_);
lean_dec(v_x_1434_);
v_res_1439_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(v_x_1432_, v_x_5304__boxed_1437_, v_x_5305__boxed_1438_, v_x_1435_, v_x_1436_);
return v_res_1439_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0___redArg(lean_object* v_x_1440_, lean_object* v_x_1441_, lean_object* v_x_1442_){
_start:
{
uint64_t v___y_1444_; 
if (lean_obj_tag(v_x_1441_) == 0)
{
uint64_t v___x_1448_; 
v___x_1448_ = 1723ULL;
v___y_1444_ = v___x_1448_;
goto v___jp_1443_;
}
else
{
uint64_t v_hash_1449_; 
v_hash_1449_ = lean_ctor_get_uint64(v_x_1441_, sizeof(void*)*2);
v___y_1444_ = v_hash_1449_;
goto v___jp_1443_;
}
v___jp_1443_:
{
size_t v___x_1445_; size_t v___x_1446_; lean_object* v___x_1447_; 
v___x_1445_ = lean_uint64_to_usize(v___y_1444_);
v___x_1446_ = ((size_t)1ULL);
v___x_1447_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(v_x_1440_, v___x_1445_, v___x_1446_, v_x_1441_, v_x_1442_);
return v___x_1447_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__5(lean_object* v_as_1450_, size_t v_i_1451_, size_t v_stop_1452_, lean_object* v_b_1453_){
_start:
{
uint8_t v___x_1454_; 
v___x_1454_ = lean_usize_dec_eq(v_i_1451_, v_stop_1452_);
if (v___x_1454_ == 0)
{
lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; size_t v___x_1458_; size_t v___x_1459_; 
v___x_1455_ = lean_array_uget_borrowed(v_as_1450_, v_i_1451_);
v___x_1456_ = lean_box(0);
lean_inc(v___x_1455_);
v___x_1457_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0___redArg(v_b_1453_, v___x_1455_, v___x_1456_);
v___x_1458_ = ((size_t)1ULL);
v___x_1459_ = lean_usize_add(v_i_1451_, v___x_1458_);
v_i_1451_ = v___x_1459_;
v_b_1453_ = v___x_1457_;
goto _start;
}
else
{
return v_b_1453_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__5___boxed(lean_object* v_as_1461_, lean_object* v_i_1462_, lean_object* v_stop_1463_, lean_object* v_b_1464_){
_start:
{
size_t v_i_boxed_1465_; size_t v_stop_boxed_1466_; lean_object* v_res_1467_; 
v_i_boxed_1465_ = lean_unbox_usize(v_i_1462_);
lean_dec(v_i_1462_);
v_stop_boxed_1466_ = lean_unbox_usize(v_stop_1463_);
lean_dec(v_stop_1463_);
v_res_1467_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__5(v_as_1461_, v_i_boxed_1465_, v_stop_boxed_1466_, v_b_1464_);
lean_dec_ref(v_as_1461_);
return v_res_1467_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0(lean_object* v_indexed_1470_, lean_object* v_slot_1471_, lean_object* v_duplicated_1472_, lean_object* v_items_1473_, lean_object* v_record_1474_, lean_object* v_contrib_1475_, lean_object* v_key_1476_, lean_object* v_view_x3f_1477_, lean_object* v_index_1478_, lean_object* v___y_1479_){
_start:
{
lean_object* v___y_1487_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v___x_1489_ = lean_st_ref_get(v_indexed_1470_);
v___x_1490_ = l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg(v___x_1489_, v_slot_1471_);
lean_dec(v___x_1489_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v_fst_1496_; lean_object* v_snd_1497_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; uint8_t v___x_1510_; 
v___x_1491_ = lean_box(0);
v___x_1492_ = lean_apply_1(v_items_1473_, v___x_1491_);
v___x_1493_ = l_Lake_Usage_contributorsOf(v_record_1474_, v_contrib_1475_, v_key_1476_, v_view_x3f_1477_, v___x_1492_);
v___x_1494_ = lean_st_ref_get(v_index_1478_);
v___x_1507_ = lean_unsigned_to_nat(0u);
v___x_1508_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0));
v___x_1509_ = lean_array_get_size(v___x_1493_);
v___x_1510_ = lean_nat_dec_lt(v___x_1507_, v___x_1509_);
if (v___x_1510_ == 0)
{
lean_dec_ref(v___x_1493_);
v_fst_1496_ = v___x_1508_;
v_snd_1497_ = v___x_1494_;
goto v___jp_1495_;
}
else
{
lean_object* v___x_1511_; size_t v___x_1512_; size_t v___x_1513_; lean_object* v___x_1514_; lean_object* v_fst_1515_; lean_object* v_snd_1516_; 
v___x_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1508_);
lean_ctor_set(v___x_1511_, 1, v___x_1494_);
v___x_1512_ = ((size_t)0ULL);
v___x_1513_ = lean_usize_of_nat(v___x_1509_);
v___x_1514_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__6(v___x_1490_, v___x_1493_, v___x_1512_, v___x_1513_, v___x_1511_);
lean_dec_ref(v___x_1493_);
v_fst_1515_ = lean_ctor_get(v___x_1514_, 0);
lean_inc(v_fst_1515_);
v_snd_1516_ = lean_ctor_get(v___x_1514_, 1);
lean_inc(v_snd_1516_);
lean_dec_ref(v___x_1514_);
v_fst_1496_ = v_fst_1515_;
v_snd_1497_ = v_snd_1516_;
goto v___jp_1495_;
}
v___jp_1495_:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; uint8_t v___x_1501_; 
v___x_1498_ = lean_st_ref_swap(v_index_1478_, v_snd_1497_);
lean_dec(v___x_1498_);
v___x_1499_ = lean_array_get_size(v_fst_1496_);
v___x_1500_ = lean_unsigned_to_nat(0u);
v___x_1501_ = lean_nat_dec_eq(v___x_1499_, v___x_1500_);
if (v___x_1501_ == 0)
{
lean_object* v___x_1502_; uint8_t v___x_1503_; 
v___x_1502_ = lean_st_ref_get(v_duplicated_1472_);
v___x_1503_ = lean_nat_dec_lt(v___x_1500_, v___x_1499_);
if (v___x_1503_ == 0)
{
lean_dec_ref(v_fst_1496_);
v___y_1487_ = v___x_1502_;
goto v___jp_1486_;
}
else
{
size_t v___x_1504_; size_t v___x_1505_; lean_object* v___x_1506_; 
v___x_1504_ = ((size_t)0ULL);
v___x_1505_ = lean_usize_of_nat(v___x_1499_);
v___x_1506_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__5(v_fst_1496_, v___x_1504_, v___x_1505_, v___x_1502_);
lean_dec_ref(v_fst_1496_);
v___y_1487_ = v___x_1506_;
goto v___jp_1486_;
}
}
else
{
lean_dec_ref(v_fst_1496_);
goto v___jp_1481_;
}
}
}
else
{
lean_object* v___x_1517_; 
lean_dec_ref(v_key_1476_);
lean_dec_ref(v_contrib_1475_);
lean_dec_ref(v_items_1473_);
lean_dec_ref(v_slot_1471_);
v___x_1517_ = lean_box(0);
return v___x_1517_;
}
v___jp_1481_:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
v___x_1482_ = lean_st_ref_get(v_indexed_1470_);
v___x_1483_ = lean_box(0);
v___x_1484_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2___redArg(v___x_1482_, v_slot_1471_, v___x_1483_);
v___x_1485_ = lean_st_ref_swap(v_indexed_1470_, v___x_1484_);
lean_dec(v___x_1485_);
return v___x_1483_;
}
v___jp_1486_:
{
lean_object* v___x_1488_; 
v___x_1488_ = lean_st_ref_swap(v_duplicated_1472_, v___y_1487_);
lean_dec(v___x_1488_);
goto v___jp_1481_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___boxed(lean_object* v_indexed_1518_, lean_object* v_slot_1519_, lean_object* v_duplicated_1520_, lean_object* v_items_1521_, lean_object* v_record_1522_, lean_object* v_contrib_1523_, lean_object* v_key_1524_, lean_object* v_view_x3f_1525_, lean_object* v_index_1526_, lean_object* v___y_1527_, lean_object* v___y_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0(v_indexed_1518_, v_slot_1519_, v_duplicated_1520_, v_items_1521_, v_record_1522_, v_contrib_1523_, v_key_1524_, v_view_x3f_1525_, v_index_1526_, v___y_1527_);
lean_dec(v___y_1527_);
lean_dec(v_index_1526_);
lean_dec(v_view_x3f_1525_);
lean_dec_ref(v_record_1522_);
lean_dec(v_duplicated_1520_);
lean_dec(v_indexed_1518_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(lean_object* v_m_1530_, lean_object* v_record_1531_, lean_object* v_contrib_1532_, lean_object* v_key_1533_, lean_object* v_items_1534_, lean_object* v_view_x3f_1535_){
_start:
{
lean_object* v_index_1537_; lean_object* v_indexed_1538_; lean_object* v_duplicated_1539_; lean_object* v_indexLock_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v_slot_1543_; lean_object* v___f_1544_; lean_object* v___x_1545_; uint8_t v___x_1546_; 
v_index_1537_ = lean_ctor_get(v_m_1530_, 3);
lean_inc(v_index_1537_);
v_indexed_1538_ = lean_ctor_get(v_m_1530_, 4);
lean_inc_n(v_indexed_1538_, 2);
v_duplicated_1539_ = lean_ctor_get(v_m_1530_, 5);
lean_inc(v_duplicated_1539_);
v_indexLock_1540_ = lean_ctor_get(v_m_1530_, 15);
lean_inc_ref(v_indexLock_1540_);
lean_dec_ref(v_m_1530_);
v___x_1541_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys_spec__0___redArg___closed__0));
lean_inc_ref(v_contrib_1532_);
v___x_1542_ = lean_string_append(v_contrib_1532_, v___x_1541_);
v_slot_1543_ = lean_string_append(v___x_1542_, v_key_1533_);
lean_inc_ref(v_slot_1543_);
v___f_1544_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___boxed), 11, 9);
lean_closure_set(v___f_1544_, 0, v_indexed_1538_);
lean_closure_set(v___f_1544_, 1, v_slot_1543_);
lean_closure_set(v___f_1544_, 2, v_duplicated_1539_);
lean_closure_set(v___f_1544_, 3, v_items_1534_);
lean_closure_set(v___f_1544_, 4, v_record_1531_);
lean_closure_set(v___f_1544_, 5, v_contrib_1532_);
lean_closure_set(v___f_1544_, 6, v_key_1533_);
lean_closure_set(v___f_1544_, 7, v_view_x3f_1535_);
lean_closure_set(v___f_1544_, 8, v_index_1537_);
v___x_1545_ = lean_st_ref_get(v_indexed_1538_);
lean_dec(v_indexed_1538_);
v___x_1546_ = l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg(v___x_1545_, v_slot_1543_);
lean_dec_ref(v_slot_1543_);
lean_dec(v___x_1545_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; 
v___x_1547_ = l_Std_Mutex_atomically___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__7___redArg(v_indexLock_1540_, v___f_1544_);
return v___x_1547_;
}
else
{
lean_object* v___x_1548_; 
lean_dec_ref(v___f_1544_);
lean_dec_ref(v_indexLock_1540_);
v___x_1548_ = lean_box(0);
return v___x_1548_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___boxed(lean_object* v_m_1549_, lean_object* v_record_1550_, lean_object* v_contrib_1551_, lean_object* v_key_1552_, lean_object* v_items_1553_, lean_object* v_view_x3f_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(v_m_1549_, v_record_1550_, v_contrib_1551_, v_key_1552_, v_items_1553_, v_view_x3f_1554_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0(lean_object* v_00_u03b2_1557_, lean_object* v_x_1558_, lean_object* v_x_1559_, lean_object* v_x_1560_){
_start:
{
lean_object* v___x_1561_; 
v___x_1561_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0___redArg(v_x_1558_, v_x_1559_, v_x_1560_);
return v___x_1561_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1(lean_object* v_00_u03b2_1562_, lean_object* v_x_1563_, lean_object* v_x_1564_){
_start:
{
uint8_t v___x_1565_; 
v___x_1565_ = l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___redArg(v_x_1563_, v_x_1564_);
return v___x_1565_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1___boxed(lean_object* v_00_u03b2_1566_, lean_object* v_x_1567_, lean_object* v_x_1568_){
_start:
{
uint8_t v_res_1569_; lean_object* v_r_1570_; 
v_res_1569_ = l_Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1(v_00_u03b2_1566_, v_x_1567_, v_x_1568_);
lean_dec_ref(v_x_1568_);
lean_dec_ref(v_x_1567_);
v_r_1570_ = lean_box(v_res_1569_);
return v_r_1570_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2(lean_object* v_00_u03b2_1571_, lean_object* v_x_1572_, lean_object* v_x_1573_, lean_object* v_x_1574_){
_start:
{
lean_object* v___x_1575_; 
v___x_1575_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2___redArg(v_x_1572_, v_x_1573_, v_x_1574_);
return v___x_1575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3(lean_object* v_00_u03b2_1576_, lean_object* v_x_1577_, lean_object* v_x_1578_, lean_object* v_x_1579_){
_start:
{
lean_object* v___x_1580_; 
v___x_1580_ = l_Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3___redArg(v_x_1577_, v_x_1578_, v_x_1579_);
return v___x_1580_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4(lean_object* v_00_u03b2_1581_, lean_object* v_x_1582_, lean_object* v_x_1583_){
_start:
{
lean_object* v___x_1584_; 
v___x_1584_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg(v_x_1582_, v_x_1583_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___boxed(lean_object* v_00_u03b2_1585_, lean_object* v_x_1586_, lean_object* v_x_1587_){
_start:
{
lean_object* v_res_1588_; 
v_res_1588_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4(v_00_u03b2_1585_, v_x_1586_, v_x_1587_);
lean_dec_ref(v_x_1587_);
lean_dec_ref(v_x_1586_);
return v_res_1588_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0(lean_object* v_00_u03b2_1589_, lean_object* v_x_1590_, size_t v_x_1591_, size_t v_x_1592_, lean_object* v_x_1593_, lean_object* v_x_1594_){
_start:
{
lean_object* v___x_1595_; 
v___x_1595_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___redArg(v_x_1590_, v_x_1591_, v_x_1592_, v_x_1593_, v_x_1594_);
return v___x_1595_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1596_, lean_object* v_x_1597_, lean_object* v_x_1598_, lean_object* v_x_1599_, lean_object* v_x_1600_, lean_object* v_x_1601_){
_start:
{
size_t v_x_5633__boxed_1602_; size_t v_x_5634__boxed_1603_; lean_object* v_res_1604_; 
v_x_5633__boxed_1602_ = lean_unbox_usize(v_x_1598_);
lean_dec(v_x_1598_);
v_x_5634__boxed_1603_ = lean_unbox_usize(v_x_1599_);
lean_dec(v_x_1599_);
v_res_1604_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0(v_00_u03b2_1596_, v_x_1597_, v_x_5633__boxed_1602_, v_x_5634__boxed_1603_, v_x_1600_, v_x_1601_);
return v_res_1604_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2(lean_object* v_00_u03b2_1605_, lean_object* v_x_1606_, size_t v_x_1607_, lean_object* v_x_1608_){
_start:
{
uint8_t v___x_1609_; 
v___x_1609_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___redArg(v_x_1606_, v_x_1607_, v_x_1608_);
return v___x_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1610_, lean_object* v_x_1611_, lean_object* v_x_1612_, lean_object* v_x_1613_){
_start:
{
size_t v_x_5650__boxed_1614_; uint8_t v_res_1615_; lean_object* v_r_1616_; 
v_x_5650__boxed_1614_ = lean_unbox_usize(v_x_1612_);
lean_dec(v_x_1612_);
v_res_1615_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2(v_00_u03b2_1610_, v_x_1611_, v_x_5650__boxed_1614_, v_x_1613_);
lean_dec_ref(v_x_1613_);
lean_dec_ref(v_x_1611_);
v_r_1616_ = lean_box(v_res_1615_);
return v_r_1616_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4(lean_object* v_00_u03b2_1617_, lean_object* v_x_1618_, size_t v_x_1619_, size_t v_x_1620_, lean_object* v_x_1621_, lean_object* v_x_1622_){
_start:
{
lean_object* v___x_1623_; 
v___x_1623_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___redArg(v_x_1618_, v_x_1619_, v_x_1620_, v_x_1621_, v_x_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4___boxed(lean_object* v_00_u03b2_1624_, lean_object* v_x_1625_, lean_object* v_x_1626_, lean_object* v_x_1627_, lean_object* v_x_1628_, lean_object* v_x_1629_){
_start:
{
size_t v_x_5661__boxed_1630_; size_t v_x_5662__boxed_1631_; lean_object* v_res_1632_; 
v_x_5661__boxed_1630_ = lean_unbox_usize(v_x_1626_);
lean_dec(v_x_1626_);
v_x_5662__boxed_1631_ = lean_unbox_usize(v_x_1627_);
lean_dec(v_x_1627_);
v_res_1632_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4(v_00_u03b2_1624_, v_x_1625_, v_x_5661__boxed_1630_, v_x_5662__boxed_1631_, v_x_1628_, v_x_1629_);
return v_res_1632_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6(lean_object* v_00_u03b2_1633_, lean_object* v_x_1634_, size_t v_x_1635_, size_t v_x_1636_, lean_object* v_x_1637_, lean_object* v_x_1638_){
_start:
{
lean_object* v___x_1639_; 
v___x_1639_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___redArg(v_x_1634_, v_x_1635_, v_x_1636_, v_x_1637_, v_x_1638_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6___boxed(lean_object* v_00_u03b2_1640_, lean_object* v_x_1641_, lean_object* v_x_1642_, lean_object* v_x_1643_, lean_object* v_x_1644_, lean_object* v_x_1645_){
_start:
{
size_t v_x_5678__boxed_1646_; size_t v_x_5679__boxed_1647_; lean_object* v_res_1648_; 
v_x_5678__boxed_1646_ = lean_unbox_usize(v_x_1642_);
lean_dec(v_x_1642_);
v_x_5679__boxed_1647_ = lean_unbox_usize(v_x_1643_);
lean_dec(v_x_1643_);
v_res_1648_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6(v_00_u03b2_1640_, v_x_1641_, v_x_5678__boxed_1646_, v_x_5679__boxed_1647_, v_x_1644_, v_x_1645_);
return v_res_1648_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8(lean_object* v_00_u03b2_1649_, lean_object* v_x_1650_, size_t v_x_1651_, lean_object* v_x_1652_){
_start:
{
lean_object* v___x_1653_; 
v___x_1653_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___redArg(v_x_1650_, v_x_1651_, v_x_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8___boxed(lean_object* v_00_u03b2_1654_, lean_object* v_x_1655_, lean_object* v_x_1656_, lean_object* v_x_1657_){
_start:
{
size_t v_x_5695__boxed_1658_; lean_object* v_res_1659_; 
v_x_5695__boxed_1658_ = lean_unbox_usize(v_x_1656_);
lean_dec(v_x_1656_);
v_res_1659_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8(v_00_u03b2_1654_, v_x_1655_, v_x_5695__boxed_1658_, v_x_1657_);
lean_dec_ref(v_x_1657_);
lean_dec_ref(v_x_1655_);
return v_res_1659_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1660_, lean_object* v_n_1661_, lean_object* v_k_1662_, lean_object* v_v_1663_){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2___redArg(v_n_1661_, v_k_1662_, v_v_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_1665_, size_t v_depth_1666_, lean_object* v_keys_1667_, lean_object* v_vals_1668_, lean_object* v_heq_1669_, lean_object* v_i_1670_, lean_object* v_entries_1671_){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___redArg(v_depth_1666_, v_keys_1667_, v_vals_1668_, v_i_1670_, v_entries_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_1673_, lean_object* v_depth_1674_, lean_object* v_keys_1675_, lean_object* v_vals_1676_, lean_object* v_heq_1677_, lean_object* v_i_1678_, lean_object* v_entries_1679_){
_start:
{
size_t v_depth_boxed_1680_; lean_object* v_res_1681_; 
v_depth_boxed_1680_ = lean_unbox_usize(v_depth_1674_);
lean_dec(v_depth_1674_);
v_res_1681_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__3(v_00_u03b2_1673_, v_depth_boxed_1680_, v_keys_1675_, v_vals_1676_, v_heq_1677_, v_i_1678_, v_entries_1679_);
lean_dec_ref(v_vals_1676_);
lean_dec_ref(v_keys_1675_);
return v_res_1681_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_1682_, lean_object* v_keys_1683_, lean_object* v_vals_1684_, lean_object* v_heq_1685_, lean_object* v_i_1686_, lean_object* v_k_1687_){
_start:
{
uint8_t v___x_1688_; 
v___x_1688_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___redArg(v_keys_1683_, v_i_1686_, v_k_1687_);
return v___x_1688_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6___boxed(lean_object* v_00_u03b2_1689_, lean_object* v_keys_1690_, lean_object* v_vals_1691_, lean_object* v_heq_1692_, lean_object* v_i_1693_, lean_object* v_k_1694_){
_start:
{
uint8_t v_res_1695_; lean_object* v_r_1696_; 
v_res_1695_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__1_spec__2_spec__6(v_00_u03b2_1689_, v_keys_1690_, v_vals_1691_, v_heq_1692_, v_i_1693_, v_k_1694_);
lean_dec_ref(v_k_1694_);
lean_dec_ref(v_vals_1691_);
lean_dec_ref(v_keys_1690_);
v_r_1696_ = lean_box(v_res_1695_);
return v_r_1696_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9(lean_object* v_00_u03b2_1697_, lean_object* v_n_1698_, lean_object* v_k_1699_, lean_object* v_v_1700_){
_start:
{
lean_object* v___x_1701_; 
v___x_1701_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9___redArg(v_n_1698_, v_k_1699_, v_v_1700_);
return v___x_1701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10(lean_object* v_00_u03b2_1702_, size_t v_depth_1703_, lean_object* v_keys_1704_, lean_object* v_vals_1705_, lean_object* v_heq_1706_, lean_object* v_i_1707_, lean_object* v_entries_1708_){
_start:
{
lean_object* v___x_1709_; 
v___x_1709_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___redArg(v_depth_1703_, v_keys_1704_, v_vals_1705_, v_i_1707_, v_entries_1708_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10___boxed(lean_object* v_00_u03b2_1710_, lean_object* v_depth_1711_, lean_object* v_keys_1712_, lean_object* v_vals_1713_, lean_object* v_heq_1714_, lean_object* v_i_1715_, lean_object* v_entries_1716_){
_start:
{
size_t v_depth_boxed_1717_; lean_object* v_res_1718_; 
v_depth_boxed_1717_ = lean_unbox_usize(v_depth_1711_);
lean_dec(v_depth_1711_);
v_res_1718_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__10(v_00_u03b2_1710_, v_depth_boxed_1717_, v_keys_1712_, v_vals_1713_, v_heq_1714_, v_i_1715_, v_entries_1716_);
lean_dec_ref(v_vals_1713_);
lean_dec_ref(v_keys_1712_);
return v_res_1718_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13(lean_object* v_00_u03b2_1719_, lean_object* v_n_1720_, lean_object* v_k_1721_, lean_object* v_v_1722_){
_start:
{
lean_object* v___x_1723_; 
v___x_1723_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13___redArg(v_n_1720_, v_k_1721_, v_v_1722_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14(lean_object* v_00_u03b2_1724_, size_t v_depth_1725_, lean_object* v_keys_1726_, lean_object* v_vals_1727_, lean_object* v_heq_1728_, lean_object* v_i_1729_, lean_object* v_entries_1730_){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___redArg(v_depth_1725_, v_keys_1726_, v_vals_1727_, v_i_1729_, v_entries_1730_);
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14___boxed(lean_object* v_00_u03b2_1732_, lean_object* v_depth_1733_, lean_object* v_keys_1734_, lean_object* v_vals_1735_, lean_object* v_heq_1736_, lean_object* v_i_1737_, lean_object* v_entries_1738_){
_start:
{
size_t v_depth_boxed_1739_; lean_object* v_res_1740_; 
v_depth_boxed_1739_ = lean_unbox_usize(v_depth_1733_);
lean_dec(v_depth_1733_);
v_res_1740_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__14(v_00_u03b2_1732_, v_depth_boxed_1739_, v_keys_1734_, v_vals_1735_, v_heq_1736_, v_i_1737_, v_entries_1738_);
lean_dec_ref(v_vals_1735_);
lean_dec_ref(v_keys_1734_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17(lean_object* v_00_u03b2_1741_, lean_object* v_keys_1742_, lean_object* v_vals_1743_, lean_object* v_heq_1744_, lean_object* v_i_1745_, lean_object* v_k_1746_){
_start:
{
lean_object* v___x_1747_; 
v___x_1747_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___redArg(v_keys_1742_, v_vals_1743_, v_i_1745_, v_k_1746_);
return v___x_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17___boxed(lean_object* v_00_u03b2_1748_, lean_object* v_keys_1749_, lean_object* v_vals_1750_, lean_object* v_heq_1751_, lean_object* v_i_1752_, lean_object* v_k_1753_){
_start:
{
lean_object* v_res_1754_; 
v_res_1754_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4_spec__8_spec__17(v_00_u03b2_1748_, v_keys_1749_, v_vals_1750_, v_heq_1751_, v_i_1752_, v_k_1753_);
lean_dec_ref(v_k_1753_);
lean_dec_ref(v_vals_1750_);
lean_dec_ref(v_keys_1749_);
return v_res_1754_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2_spec__9(lean_object* v_00_u03b2_1755_, lean_object* v_x_1756_, lean_object* v_x_1757_, lean_object* v_x_1758_, lean_object* v_x_1759_){
_start:
{
lean_object* v___x_1760_; 
v___x_1760_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__0_spec__0_spec__2_spec__9___redArg(v_x_1756_, v_x_1757_, v_x_1758_, v_x_1759_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9_spec__15(lean_object* v_00_u03b2_1761_, lean_object* v_x_1762_, lean_object* v_x_1763_, lean_object* v_x_1764_, lean_object* v_x_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__2_spec__4_spec__9_spec__15___redArg(v_x_1762_, v_x_1763_, v_x_1764_, v_x_1765_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13_spec__19(lean_object* v_00_u03b2_1767_, lean_object* v_x_1768_, lean_object* v_x_1769_, lean_object* v_x_1770_, lean_object* v_x_1771_){
_start:
{
lean_object* v___x_1772_; 
v___x_1772_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__3_spec__6_spec__13_spec__19___redArg(v_x_1768_, v_x_1769_, v_x_1770_, v_x_1771_);
return v___x_1772_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1778_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__0));
v___x_1779_ = l_Lean_ModuleUsage_Question_itemKey(v___x_1778_);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0(size_t v_sz_1780_, size_t v_i_1781_, lean_object* v_bs_1782_){
_start:
{
uint8_t v___x_1783_; 
v___x_1783_ = lean_usize_dec_lt(v_i_1781_, v_sz_1780_);
if (v___x_1783_ == 0)
{
return v_bs_1782_;
}
else
{
lean_object* v_v_1784_; lean_object* v___x_1785_; lean_object* v_bs_x27_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; size_t v___x_1789_; size_t v___x_1790_; lean_object* v___x_1791_; 
v_v_1784_ = lean_array_uget(v_bs_1782_, v_i_1781_);
v___x_1785_ = lean_unsigned_to_nat(0u);
v_bs_x27_1786_ = lean_array_uset(v_bs_1782_, v_i_1781_, v___x_1785_);
v___x_1787_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___closed__1);
v___x_1788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1788_, 0, v___x_1787_);
lean_ctor_set(v___x_1788_, 1, v_v_1784_);
v___x_1789_ = ((size_t)1ULL);
v___x_1790_ = lean_usize_add(v_i_1781_, v___x_1789_);
v___x_1791_ = lean_array_uset(v_bs_x27_1786_, v_i_1781_, v___x_1788_);
v_i_1781_ = v___x_1790_;
v_bs_1782_ = v___x_1791_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0___boxed(lean_object* v_sz_1793_, lean_object* v_i_1794_, lean_object* v_bs_1795_){
_start:
{
size_t v_sz_boxed_1796_; size_t v_i_boxed_1797_; lean_object* v_res_1798_; 
v_sz_boxed_1796_ = lean_unbox_usize(v_sz_1793_);
lean_dec(v_sz_1793_);
v_i_boxed_1797_ = lean_unbox_usize(v_i_1794_);
lean_dec(v_i_1794_);
v_res_1798_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0(v_sz_boxed_1796_, v_i_boxed_1797_, v_bs_1795_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2(lean_object* v___x_1801_, uint8_t v___x_1802_, uint8_t v___x_1803_, lean_object* v___x_1804_, lean_object* v_x_1805_){
_start:
{
lean_object* v___y_1807_; lean_object* v___x_1811_; 
v___x_1811_ = l_Lean_ModuleUsage_Contrib_initsItem_x3f(v___x_1801_, v___x_1802_, v___x_1803_);
if (lean_obj_tag(v___x_1811_) == 0)
{
lean_object* v___x_1812_; 
v___x_1812_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___closed__0));
v___y_1807_ = v___x_1812_;
goto v___jp_1806_;
}
else
{
lean_object* v_val_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; 
v_val_1813_ = lean_ctor_get(v___x_1811_, 0);
lean_inc(v_val_1813_);
lean_dec_ref_known(v___x_1811_, 1);
v___x_1814_ = lean_mk_empty_array_with_capacity(v___x_1804_);
v___x_1815_ = lean_array_push(v___x_1814_, v_val_1813_);
v___y_1807_ = v___x_1815_;
goto v___jp_1806_;
}
v___jp_1806_:
{
size_t v_sz_1808_; size_t v___x_1809_; lean_object* v___x_1810_; 
v_sz_1808_ = lean_array_size(v___y_1807_);
v___x_1809_ = ((size_t)0ULL);
v___x_1810_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__0(v_sz_1808_, v___x_1809_, v___y_1807_);
return v___x_1810_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___boxed(lean_object* v___x_1816_, lean_object* v___x_1817_, lean_object* v___x_1818_, lean_object* v___x_1819_, lean_object* v_x_1820_){
_start:
{
uint8_t v___x_2139__boxed_1821_; uint8_t v___x_2140__boxed_1822_; lean_object* v_res_1823_; 
v___x_2139__boxed_1821_ = lean_unbox(v___x_1817_);
v___x_2140__boxed_1822_ = lean_unbox(v___x_1818_);
v_res_1823_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2(v___x_1816_, v___x_2139__boxed_1821_, v___x_2140__boxed_1822_, v___x_1819_, v_x_1820_);
lean_dec(v___x_1819_);
lean_dec_ref(v___x_1816_);
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__1(lean_object* v_a_1824_, lean_object* v___x_1825_, uint8_t v_val_1826_, lean_object* v_x_1827_){
_start:
{
uint8_t v_isExported_1828_; lean_object* v___x_1829_; 
v_isExported_1828_ = lean_ctor_get_uint8(v_a_1824_, sizeof(void*)*4 + 1);
v___x_1829_ = l_Lean_ModuleUsage_Contrib_items(v___x_1825_, v_val_1826_, v_isExported_1828_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__1___boxed(lean_object* v_a_1830_, lean_object* v___x_1831_, lean_object* v_val_1832_, lean_object* v_x_1833_){
_start:
{
uint8_t v_val_2174__boxed_1834_; lean_object* v_res_1835_; 
v_val_2174__boxed_1834_ = lean_unbox(v_val_1832_);
v_res_1835_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__1(v_a_1830_, v___x_1831_, v_val_2174__boxed_1834_, v_x_1833_);
lean_dec_ref(v_a_1830_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0(lean_object* v_a_1836_, lean_object* v___x_1837_, uint8_t v___x_1838_, lean_object* v_x_1839_){
_start:
{
uint8_t v_isExported_1840_; lean_object* v___x_1841_; 
v_isExported_1840_ = lean_ctor_get_uint8(v_a_1836_, sizeof(void*)*4 + 1);
v___x_1841_ = l_Lean_ModuleUsage_Contrib_items(v___x_1837_, v___x_1838_, v_isExported_1840_);
return v___x_1841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0___boxed(lean_object* v_a_1842_, lean_object* v___x_1843_, lean_object* v___x_1844_, lean_object* v_x_1845_){
_start:
{
uint8_t v___x_2185__boxed_1846_; lean_object* v_res_1847_; 
v___x_2185__boxed_1846_ = lean_unbox(v___x_1844_);
v_res_1847_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0(v_a_1842_, v___x_1843_, v___x_2185__boxed_1846_, v_x_1845_);
lean_dec_ref(v_a_1842_);
return v_res_1847_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1(lean_object* v_m_1848_, lean_object* v_c_1849_, lean_object* v_as_1850_, size_t v_sz_1851_, size_t v_i_1852_, lean_object* v_b_1853_){
_start:
{
lean_object* v_a_1856_; uint8_t v___x_1860_; 
v___x_1860_ = lean_usize_dec_lt(v_i_1852_, v_sz_1851_);
if (v___x_1860_ == 0)
{
lean_dec_ref(v_m_1848_);
return v_b_1853_;
}
else
{
lean_object* v_snd_1861_; lean_object* v_fst_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1943_; 
v_snd_1861_ = lean_ctor_get(v_b_1853_, 1);
v_fst_1862_ = lean_ctor_get(v_b_1853_, 0);
v_isSharedCheck_1943_ = !lean_is_exclusive(v_b_1853_);
if (v_isSharedCheck_1943_ == 0)
{
v___x_1864_ = v_b_1853_;
v_isShared_1865_ = v_isSharedCheck_1943_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_snd_1861_);
lean_inc(v_fst_1862_);
lean_dec(v_b_1853_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1943_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v_array_1866_; lean_object* v_start_1867_; lean_object* v_stop_1868_; uint8_t v___x_1869_; 
v_array_1866_ = lean_ctor_get(v_snd_1861_, 0);
v_start_1867_ = lean_ctor_get(v_snd_1861_, 1);
v_stop_1868_ = lean_ctor_get(v_snd_1861_, 2);
v___x_1869_ = lean_nat_dec_lt(v_start_1867_, v_stop_1868_);
if (v___x_1869_ == 0)
{
lean_object* v___x_1871_; 
lean_dec_ref(v_m_1848_);
if (v_isShared_1865_ == 0)
{
v___x_1871_ = v___x_1864_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_fst_1862_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v_snd_1861_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
else
{
lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1939_; 
lean_inc(v_stop_1868_);
lean_inc(v_start_1867_);
lean_inc_ref(v_array_1866_);
v_isSharedCheck_1939_ = !lean_is_exclusive(v_snd_1861_);
if (v_isSharedCheck_1939_ == 0)
{
lean_object* v_unused_1940_; lean_object* v_unused_1941_; lean_object* v_unused_1942_; 
v_unused_1940_ = lean_ctor_get(v_snd_1861_, 2);
lean_dec(v_unused_1940_);
v_unused_1941_ = lean_ctor_get(v_snd_1861_, 1);
lean_dec(v_unused_1941_);
v_unused_1942_ = lean_ctor_get(v_snd_1861_, 0);
lean_dec(v_unused_1942_);
v___x_1874_ = v_snd_1861_;
v_isShared_1875_ = v_isSharedCheck_1939_;
goto v_resetjp_1873_;
}
else
{
lean_dec(v_snd_1861_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1939_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v_array_1876_; lean_object* v_start_1877_; lean_object* v_stop_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1883_; 
v_array_1876_ = lean_ctor_get(v_fst_1862_, 0);
v_start_1877_ = lean_ctor_get(v_fst_1862_, 1);
v_stop_1878_ = lean_ctor_get(v_fst_1862_, 2);
v___x_1879_ = lean_array_fget(v_array_1866_, v_start_1867_);
v___x_1880_ = lean_unsigned_to_nat(1u);
v___x_1881_ = lean_nat_add(v_start_1867_, v___x_1880_);
lean_dec(v_start_1867_);
if (v_isShared_1875_ == 0)
{
lean_ctor_set(v___x_1874_, 1, v___x_1881_);
v___x_1883_ = v___x_1874_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v_array_1866_);
lean_ctor_set(v_reuseFailAlloc_1938_, 1, v___x_1881_);
lean_ctor_set(v_reuseFailAlloc_1938_, 2, v_stop_1868_);
v___x_1883_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
uint8_t v___x_1884_; 
v___x_1884_ = lean_nat_dec_lt(v_start_1877_, v_stop_1878_);
if (v___x_1884_ == 0)
{
lean_object* v___x_1886_; 
lean_dec(v___x_1879_);
lean_dec_ref(v_m_1848_);
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 1, v___x_1883_);
v___x_1886_ = v___x_1864_;
goto v_reusejp_1885_;
}
else
{
lean_object* v_reuseFailAlloc_1887_; 
v_reuseFailAlloc_1887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1887_, 0, v_fst_1862_);
lean_ctor_set(v_reuseFailAlloc_1887_, 1, v___x_1883_);
v___x_1886_ = v_reuseFailAlloc_1887_;
goto v_reusejp_1885_;
}
v_reusejp_1885_:
{
return v___x_1886_;
}
}
else
{
lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1934_; 
lean_inc(v_stop_1878_);
lean_inc(v_start_1877_);
lean_inc_ref(v_array_1876_);
v_isSharedCheck_1934_ = !lean_is_exclusive(v_fst_1862_);
if (v_isSharedCheck_1934_ == 0)
{
lean_object* v_unused_1935_; lean_object* v_unused_1936_; lean_object* v_unused_1937_; 
v_unused_1935_ = lean_ctor_get(v_fst_1862_, 2);
lean_dec(v_unused_1935_);
v_unused_1936_ = lean_ctor_get(v_fst_1862_, 1);
lean_dec(v_unused_1936_);
v_unused_1937_ = lean_ctor_get(v_fst_1862_, 0);
lean_dec(v_unused_1937_);
v___x_1889_ = v_fst_1862_;
v_isShared_1890_ = v_isSharedCheck_1934_;
goto v_resetjp_1888_;
}
else
{
lean_dec(v_fst_1862_);
v___x_1889_ = lean_box(0);
v_isShared_1890_ = v_isSharedCheck_1934_;
goto v_resetjp_1888_;
}
v_resetjp_1888_:
{
lean_object* v_hex_1891_; lean_object* v_inits_1892_; lean_object* v___x_1893_; lean_object* v_a_1894_; lean_object* v___x_1895_; lean_object* v___x_1897_; 
v_hex_1891_ = lean_ctor_get(v___x_1879_, 0);
lean_inc_ref(v_hex_1891_);
v_inits_1892_ = lean_ctor_get(v___x_1879_, 5);
lean_inc_ref(v_inits_1892_);
v___x_1893_ = lean_array_fget(v_array_1876_, v_start_1877_);
v_a_1894_ = lean_array_uget_borrowed(v_as_1850_, v_i_1852_);
v___x_1895_ = lean_nat_add(v_start_1877_, v___x_1880_);
lean_dec(v_start_1877_);
if (v_isShared_1890_ == 0)
{
lean_ctor_set(v___x_1889_, 1, v___x_1895_);
v___x_1897_ = v___x_1889_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1933_; 
v_reuseFailAlloc_1933_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1933_, 0, v_array_1876_);
lean_ctor_set(v_reuseFailAlloc_1933_, 1, v___x_1895_);
lean_ctor_set(v_reuseFailAlloc_1933_, 2, v_stop_1878_);
v___x_1897_ = v_reuseFailAlloc_1933_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
uint8_t v___x_1898_; lean_object* v___x_1920_; lean_object* v___f_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; uint8_t v___x_1926_; lean_object* v___x_1927_; 
v___x_1898_ = l_Lake_Usage_ClosureModule_loadedView(v_a_1894_);
v___x_1920_ = lean_box(v___x_1898_);
lean_inc_n(v___x_1893_, 2);
lean_inc(v_a_1894_);
v___f_1921_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1921_, 0, v_a_1894_);
lean_closure_set(v___f_1921_, 1, v___x_1893_);
lean_closure_set(v___f_1921_, 2, v___x_1920_);
v___x_1922_ = l_Lake_Usage_ModuleKeys_view(v___x_1879_, v___x_1898_);
v___x_1923_ = lean_box(v___x_1898_);
v___x_1924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1923_);
lean_inc_ref(v_hex_1891_);
lean_inc_ref(v_m_1848_);
v___x_1925_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(v_m_1848_, v___x_1893_, v_hex_1891_, v___x_1922_, v___f_1921_, v___x_1924_);
v___x_1926_ = 1;
v___x_1927_ = l_Lake_Usage_ClosureModule_viewFor(v_a_1894_, v___x_1926_);
if (lean_obj_tag(v___x_1927_) == 1)
{
lean_object* v_val_1928_; lean_object* v___f_1929_; uint8_t v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; 
v_val_1928_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_val_1928_);
lean_inc_n(v___x_1893_, 2);
lean_inc(v_a_1894_);
v___f_1929_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1929_, 0, v_a_1894_);
lean_closure_set(v___f_1929_, 1, v___x_1893_);
lean_closure_set(v___f_1929_, 2, v_val_1928_);
v___x_1930_ = lean_unbox(v_val_1928_);
v___x_1931_ = l_Lake_Usage_ModuleKeys_view(v___x_1879_, v___x_1930_);
lean_inc_ref(v_hex_1891_);
lean_inc_ref(v_m_1848_);
v___x_1932_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(v_m_1848_, v___x_1893_, v_hex_1891_, v___x_1931_, v___f_1929_, v___x_1927_);
goto v___jp_1899_;
}
else
{
lean_dec(v___x_1927_);
goto v___jp_1899_;
}
v___jp_1899_:
{
uint8_t v___x_1900_; lean_object* v___x_1901_; lean_object* v___f_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___f_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; uint8_t v_inServer_1910_; uint8_t v___x_1911_; 
v___x_1900_ = l_Lake_Usage_ClosureModule_irView(v_a_1894_);
v___x_1901_ = lean_box(v___x_1900_);
lean_inc_n(v___x_1893_, 3);
lean_inc(v_a_1894_);
v___f_1902_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1902_, 0, v_a_1894_);
lean_closure_set(v___f_1902_, 1, v___x_1893_);
lean_closure_set(v___f_1902_, 2, v___x_1901_);
v___x_1903_ = lean_box(v___x_1898_);
v___x_1904_ = lean_box(v___x_1900_);
v___f_1905_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1905_, 0, v___x_1893_);
lean_closure_set(v___f_1905_, 1, v___x_1903_);
lean_closure_set(v___f_1905_, 2, v___x_1904_);
lean_closure_set(v___f_1905_, 3, v___x_1880_);
v___x_1906_ = l_Lake_Usage_ModuleKeys_view(v___x_1879_, v___x_1900_);
lean_dec(v___x_1879_);
v___x_1907_ = lean_box(v___x_1900_);
v___x_1908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1907_);
lean_inc_ref(v_hex_1891_);
lean_inc_ref(v_m_1848_);
v___x_1909_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(v_m_1848_, v___x_1893_, v_hex_1891_, v___x_1906_, v___f_1902_, v___x_1908_);
v_inServer_1910_ = lean_ctor_get_uint8(v_c_1849_, sizeof(void*)*5);
v___x_1911_ = l_Lake_Usage_ClosureModule_initRuntime(v_a_1894_, v_inServer_1910_);
if (v___x_1911_ == 0)
{
lean_object* v___x_1913_; 
lean_dec_ref(v___f_1905_);
lean_dec(v___x_1893_);
lean_dec_ref(v_inits_1892_);
lean_dec_ref(v_hex_1891_);
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 1, v___x_1883_);
lean_ctor_set(v___x_1864_, 0, v___x_1897_);
v___x_1913_ = v___x_1864_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v___x_1897_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v___x_1883_);
v___x_1913_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
v_a_1856_ = v___x_1913_;
goto v___jp_1855_;
}
}
else
{
lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1918_; 
v___x_1915_ = lean_box(0);
lean_inc_ref(v_m_1848_);
v___x_1916_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems(v_m_1848_, v___x_1893_, v_hex_1891_, v_inits_1892_, v___f_1905_, v___x_1915_);
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 1, v___x_1883_);
lean_ctor_set(v___x_1864_, 0, v___x_1897_);
v___x_1918_ = v___x_1864_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v___x_1897_);
lean_ctor_set(v_reuseFailAlloc_1919_, 1, v___x_1883_);
v___x_1918_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
v_a_1856_ = v___x_1918_;
goto v___jp_1855_;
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
v___jp_1855_:
{
size_t v___x_1857_; size_t v___x_1858_; 
v___x_1857_ = ((size_t)1ULL);
v___x_1858_ = lean_usize_add(v_i_1852_, v___x_1857_);
v_i_1852_ = v___x_1858_;
v_b_1853_ = v_a_1856_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1___boxed(lean_object* v_m_1944_, lean_object* v_c_1945_, lean_object* v_as_1946_, lean_object* v_sz_1947_, lean_object* v_i_1948_, lean_object* v_b_1949_, lean_object* v___y_1950_){
_start:
{
size_t v_sz_boxed_1951_; size_t v_i_boxed_1952_; lean_object* v_res_1953_; 
v_sz_boxed_1951_ = lean_unbox_usize(v_sz_1947_);
lean_dec(v_sz_1947_);
v_i_boxed_1952_ = lean_unbox_usize(v_i_1948_);
lean_dec(v_i_1948_);
v_res_1953_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1(v_m_1944_, v_c_1945_, v_as_1946_, v_sz_boxed_1951_, v_i_boxed_1952_, v_b_1949_);
lean_dec_ref(v_as_1946_);
lean_dec_ref(v_c_1945_);
return v_res_1953_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure(lean_object* v_m_1954_, lean_object* v_c_1955_, lean_object* v_records_1956_, lean_object* v_keys_1957_){
_start:
{
lean_object* v___x_1959_; lean_object* v_modules_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; size_t v_sz_1966_; size_t v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; 
v___x_1959_ = lean_array_get_size(v_records_1956_);
v_modules_1960_ = lean_ctor_get(v_c_1955_, 1);
v___x_1961_ = lean_unsigned_to_nat(0u);
v___x_1962_ = l_Array_toSubarray___redArg(v_records_1956_, v___x_1961_, v___x_1959_);
v___x_1963_ = lean_array_get_size(v_keys_1957_);
v___x_1964_ = l_Array_toSubarray___redArg(v_keys_1957_, v___x_1961_, v___x_1963_);
v___x_1965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1965_, 0, v___x_1962_);
lean_ctor_set(v___x_1965_, 1, v___x_1964_);
v_sz_1966_ = lean_array_size(v_modules_1960_);
v___x_1967_ = ((size_t)0ULL);
v___x_1968_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure_spec__1(v_m_1954_, v_c_1955_, v_modules_1960_, v_sz_1966_, v___x_1967_, v___x_1965_);
lean_dec_ref(v___x_1968_);
v___x_1969_ = lean_box(0);
return v___x_1969_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure___boxed(lean_object* v_m_1970_, lean_object* v_c_1971_, lean_object* v_records_1972_, lean_object* v_keys_1973_, lean_object* v_a_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure(v_m_1970_, v_c_1971_, v_records_1972_, v_keys_1973_);
lean_dec_ref(v_c_1971_);
return v_res_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0(lean_object* v_exact_x3f_1976_, lean_object* v_as_1977_, size_t v_i_1978_, size_t v_stop_1979_, lean_object* v_b_1980_){
_start:
{
lean_object* v___y_1982_; uint8_t v___x_1986_; 
v___x_1986_ = lean_usize_dec_eq(v_i_1978_, v_stop_1979_);
if (v___x_1986_ == 0)
{
lean_object* v___x_1987_; lean_object* v_name_1988_; uint8_t v_origin_1989_; uint8_t v___x_1990_; uint8_t v___x_1991_; 
v___x_1987_ = lean_array_uget_borrowed(v_as_1977_, v_i_1978_);
v_name_1988_ = lean_ctor_get(v___x_1987_, 0);
v_origin_1989_ = lean_ctor_get_uint8(v___x_1987_, sizeof(void*)*4 + 6);
v___x_1990_ = 1;
v___x_1991_ = l_Lean_instBEqImportOrigin_beq(v_origin_1989_, v___x_1990_);
if (v___x_1991_ == 0)
{
v___y_1982_ = v_b_1980_;
goto v___jp_1981_;
}
else
{
uint8_t v___x_1992_; 
v___x_1992_ = l_Lean_ModuleUsage_isCompilerModule(v_name_1988_);
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; 
lean_inc(v_name_1988_);
lean_inc_ref(v_exact_x3f_1976_);
v___x_1993_ = l_Lean_ModuleUsage_outsideRow_x3f(v_exact_x3f_1976_, v_name_1988_);
if (lean_obj_tag(v___x_1993_) == 0)
{
v___y_1982_ = v_b_1980_;
goto v___jp_1981_;
}
else
{
lean_object* v_val_1994_; lean_object* v___x_1995_; 
v_val_1994_ = lean_ctor_get(v___x_1993_, 0);
lean_inc(v_val_1994_);
lean_dec_ref_known(v___x_1993_, 1);
v___x_1995_ = lean_array_push(v_b_1980_, v_val_1994_);
v___y_1982_ = v___x_1995_;
goto v___jp_1981_;
}
}
else
{
v___y_1982_ = v_b_1980_;
goto v___jp_1981_;
}
}
}
else
{
lean_dec_ref(v_exact_x3f_1976_);
return v_b_1980_;
}
v___jp_1981_:
{
size_t v___x_1983_; size_t v___x_1984_; 
v___x_1983_ = ((size_t)1ULL);
v___x_1984_ = lean_usize_add(v_i_1978_, v___x_1983_);
v_i_1978_ = v___x_1984_;
v_b_1980_ = v___y_1982_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0___boxed(lean_object* v_exact_x3f_1996_, lean_object* v_as_1997_, lean_object* v_i_1998_, lean_object* v_stop_1999_, lean_object* v_b_2000_){
_start:
{
size_t v_i_boxed_2001_; size_t v_stop_boxed_2002_; lean_object* v_res_2003_; 
v_i_boxed_2001_ = lean_unbox_usize(v_i_1998_);
lean_dec(v_i_1998_);
v_stop_boxed_2002_ = lean_unbox_usize(v_stop_1999_);
lean_dec(v_stop_1999_);
v_res_2003_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0(v_exact_x3f_1996_, v_as_1997_, v_i_boxed_2001_, v_stop_boxed_2002_, v_b_2000_);
lean_dec_ref(v_as_1997_);
return v_res_2003_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0(lean_object* v_exact_x3f_2006_, lean_object* v_as_2007_, lean_object* v_start_2008_, lean_object* v_stop_2009_){
_start:
{
lean_object* v___x_2010_; uint8_t v___x_2011_; 
v___x_2010_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0___closed__0));
v___x_2011_ = lean_nat_dec_lt(v_start_2008_, v_stop_2009_);
if (v___x_2011_ == 0)
{
lean_dec_ref(v_exact_x3f_2006_);
return v___x_2010_;
}
else
{
lean_object* v___x_2012_; uint8_t v___x_2013_; 
v___x_2012_ = lean_array_get_size(v_as_2007_);
v___x_2013_ = lean_nat_dec_le(v_stop_2009_, v___x_2012_);
if (v___x_2013_ == 0)
{
uint8_t v___x_2014_; 
v___x_2014_ = lean_nat_dec_lt(v_start_2008_, v___x_2012_);
if (v___x_2014_ == 0)
{
lean_dec_ref(v_exact_x3f_2006_);
return v___x_2010_;
}
else
{
size_t v___x_2015_; size_t v___x_2016_; lean_object* v___x_2017_; 
v___x_2015_ = lean_usize_of_nat(v_start_2008_);
v___x_2016_ = lean_usize_of_nat(v___x_2012_);
v___x_2017_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0(v_exact_x3f_2006_, v_as_2007_, v___x_2015_, v___x_2016_, v___x_2010_);
return v___x_2017_;
}
}
else
{
size_t v___x_2018_; size_t v___x_2019_; lean_object* v___x_2020_; 
v___x_2018_ = lean_usize_of_nat(v_start_2008_);
v___x_2019_ = lean_usize_of_nat(v_stop_2009_);
v___x_2020_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0_spec__0(v_exact_x3f_2006_, v_as_2007_, v___x_2018_, v___x_2019_, v___x_2010_);
return v___x_2020_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0___boxed(lean_object* v_exact_x3f_2021_, lean_object* v_as_2022_, lean_object* v_start_2023_, lean_object* v_stop_2024_){
_start:
{
lean_object* v_res_2025_; 
v_res_2025_ = l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0(v_exact_x3f_2021_, v_as_2022_, v_start_2023_, v_stop_2024_);
lean_dec(v_stop_2024_);
lean_dec(v_start_2023_);
lean_dec_ref(v_as_2022_);
return v_res_2025_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_outside_x3f(lean_object* v_c_2026_, lean_object* v_exact_x3f_2027_){
_start:
{
lean_object* v_modules_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; 
v_modules_2028_ = lean_ctor_get(v_c_2026_, 1);
v___x_2029_ = lean_unsigned_to_nat(0u);
v___x_2030_ = lean_array_get_size(v_modules_2028_);
v___x_2031_ = l_Array_filterMapM___at___00Lake_Usage_Closure_outside_x3f_spec__0(v_exact_x3f_2027_, v_modules_2028_, v___x_2029_, v___x_2030_);
v___x_2032_ = l_Lean_ModuleUsage_Answer_outside(v___x_2031_);
lean_dec_ref(v___x_2031_);
return v___x_2032_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_outside_x3f___boxed(lean_object* v_c_2033_, lean_object* v_exact_x3f_2034_){
_start:
{
lean_object* v_res_2035_; 
v_res_2035_ = l_Lake_Usage_Closure_outside_x3f(v_c_2033_, v_exact_x3f_2034_);
lean_dec_ref(v_c_2033_);
return v_res_2035_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_entries_spec__0(size_t v_sz_2036_, size_t v_i_2037_, lean_object* v_bs_2038_){
_start:
{
uint8_t v___x_2039_; 
v___x_2039_ = lean_usize_dec_lt(v_i_2037_, v_sz_2036_);
if (v___x_2039_ == 0)
{
return v_bs_2038_;
}
else
{
lean_object* v_v_2040_; lean_object* v___x_2041_; lean_object* v_bs_x27_2042_; lean_object* v___x_2043_; size_t v___x_2044_; size_t v___x_2045_; lean_object* v___x_2046_; 
v_v_2040_ = lean_array_uget(v_bs_2038_, v_i_2037_);
v___x_2041_ = lean_unsigned_to_nat(0u);
v_bs_x27_2042_ = lean_array_uset(v_bs_2038_, v_i_2037_, v___x_2041_);
v___x_2043_ = l_Lake_Usage_ClosureModule_entry(v_v_2040_);
lean_dec(v_v_2040_);
v___x_2044_ = ((size_t)1ULL);
v___x_2045_ = lean_usize_add(v_i_2037_, v___x_2044_);
v___x_2046_ = lean_array_uset(v_bs_x27_2042_, v_i_2037_, v___x_2043_);
v_i_2037_ = v___x_2045_;
v_bs_2038_ = v___x_2046_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_entries_spec__0___boxed(lean_object* v_sz_2048_, lean_object* v_i_2049_, lean_object* v_bs_2050_){
_start:
{
size_t v_sz_boxed_2051_; size_t v_i_boxed_2052_; lean_object* v_res_2053_; 
v_sz_boxed_2051_ = lean_unbox_usize(v_sz_2048_);
lean_dec(v_sz_2048_);
v_i_boxed_2052_ = lean_unbox_usize(v_i_2049_);
lean_dec(v_i_2049_);
v_res_2053_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_entries_spec__0(v_sz_boxed_2051_, v_i_boxed_2052_, v_bs_2050_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_entries(lean_object* v_c_2054_){
_start:
{
lean_object* v_modules_2055_; size_t v_sz_2056_; size_t v___x_2057_; lean_object* v___x_2058_; 
v_modules_2055_ = lean_ctor_get(v_c_2054_, 1);
lean_inc_ref(v_modules_2055_);
lean_dec_ref(v_c_2054_);
v_sz_2056_ = lean_array_size(v_modules_2055_);
v___x_2057_ = ((size_t)0ULL);
v___x_2058_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Closure_entries_spec__0(v_sz_2056_, v___x_2057_, v_modules_2055_);
return v___x_2058_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ofClosure___lam__0(lean_object* v_c_2059_, lean_object* v_x_2060_){
_start:
{
lean_object* v___x_2061_; 
v___x_2061_ = l_Lake_Usage_Closure_entries(v_c_2059_);
return v___x_2061_;
}
}
static lean_object* _init_l_Lake_Usage_Answerer_ofClosure___closed__0(void){
_start:
{
lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; 
v___x_2062_ = lean_box(0);
v___x_2063_ = lean_unsigned_to_nat(16u);
v___x_2064_ = lean_mk_array(v___x_2063_, v___x_2062_);
return v___x_2064_;
}
}
static lean_object* _init_l_Lake_Usage_Answerer_ofClosure___closed__1(void){
_start:
{
lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; 
v___x_2065_ = lean_obj_once(&l_Lake_Usage_Answerer_ofClosure___closed__0, &l_Lake_Usage_Answerer_ofClosure___closed__0_once, _init_l_Lake_Usage_Answerer_ofClosure___closed__0);
v___x_2066_ = lean_unsigned_to_nat(0u);
v___x_2067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2066_);
lean_ctor_set(v___x_2067_, 1, v___x_2065_);
return v___x_2067_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ofClosure(lean_object* v_c_2068_, lean_object* v_records_2069_, lean_object* v_githash_2070_, lean_object* v_memo_2071_, lean_object* v_exact_x3f_2072_){
_start:
{
lean_object* v___f_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; 
lean_inc_ref(v_c_2068_);
v___f_2074_ = lean_alloc_closure((void*)(l_Lake_Usage_Answerer_ofClosure___lam__0), 2, 1);
lean_closure_set(v___f_2074_, 0, v_c_2068_);
v___x_2075_ = lean_obj_once(&l_Lake_Usage_Answerer_ofClosure___closed__1, &l_Lake_Usage_Answerer_ofClosure___closed__1_once, _init_l_Lake_Usage_Answerer_ofClosure___closed__1);
v___x_2076_ = lean_st_mk_ref(v___x_2075_);
v___x_2077_ = lean_box(0);
v___x_2078_ = lean_st_mk_ref(v___x_2077_);
v___x_2079_ = l_Lake_Usage_Closure_outside_x3f(v_c_2068_, v_exact_x3f_2072_);
v___x_2080_ = lean_mk_thunk(v___f_2074_);
v___x_2081_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2081_, 0, v_c_2068_);
lean_ctor_set(v___x_2081_, 1, v_records_2069_);
lean_ctor_set(v___x_2081_, 2, v_githash_2070_);
lean_ctor_set(v___x_2081_, 3, v_memo_2071_);
lean_ctor_set(v___x_2081_, 4, v___x_2076_);
lean_ctor_set(v___x_2081_, 5, v___x_2079_);
lean_ctor_set(v___x_2081_, 6, v___x_2078_);
lean_ctor_set(v___x_2081_, 7, v___x_2080_);
return v___x_2081_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ofClosure___boxed(lean_object* v_c_2082_, lean_object* v_records_2083_, lean_object* v_githash_2084_, lean_object* v_memo_2085_, lean_object* v_exact_x3f_2086_, lean_object* v_a_2087_){
_start:
{
lean_object* v_res_2088_; 
v_res_2088_ = l_Lake_Usage_Answerer_ofClosure(v_c_2082_, v_records_2083_, v_githash_2084_, v_memo_2085_, v_exact_x3f_2086_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys_spec__0(lean_object* v_a_2089_, size_t v_sz_2090_, size_t v_i_2091_, lean_object* v_bs_2092_){
_start:
{
uint8_t v___x_2093_; 
v___x_2093_ = lean_usize_dec_lt(v_i_2091_, v_sz_2090_);
if (v___x_2093_ == 0)
{
return v_bs_2092_;
}
else
{
lean_object* v_closure_2094_; uint8_t v_inServer_2095_; lean_object* v_v_2096_; lean_object* v___x_2097_; lean_object* v_bs_x27_2098_; lean_object* v___x_2099_; size_t v___x_2100_; size_t v___x_2101_; lean_object* v___x_2102_; 
v_closure_2094_ = lean_ctor_get(v_a_2089_, 0);
v_inServer_2095_ = lean_ctor_get_uint8(v_closure_2094_, sizeof(void*)*5);
v_v_2096_ = lean_array_uget(v_bs_2092_, v_i_2091_);
v___x_2097_ = lean_unsigned_to_nat(0u);
v_bs_x27_2098_ = lean_array_uset(v_bs_2092_, v_i_2091_, v___x_2097_);
v___x_2099_ = l_Lake_Usage_ModuleKeys_of(v_v_2096_, v_inServer_2095_);
lean_dec(v_v_2096_);
v___x_2100_ = ((size_t)1ULL);
v___x_2101_ = lean_usize_add(v_i_2091_, v___x_2100_);
v___x_2102_ = lean_array_uset(v_bs_x27_2098_, v_i_2091_, v___x_2099_);
v_i_2091_ = v___x_2101_;
v_bs_2092_ = v___x_2102_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys_spec__0___boxed(lean_object* v_a_2104_, lean_object* v_sz_2105_, lean_object* v_i_2106_, lean_object* v_bs_2107_){
_start:
{
size_t v_sz_boxed_2108_; size_t v_i_boxed_2109_; lean_object* v_res_2110_; 
v_sz_boxed_2108_ = lean_unbox_usize(v_sz_2105_);
lean_dec(v_sz_2105_);
v_i_boxed_2109_ = lean_unbox_usize(v_i_2106_);
lean_dec(v_i_2106_);
v_res_2110_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys_spec__0(v_a_2104_, v_sz_boxed_2108_, v_i_boxed_2109_, v_bs_2107_);
lean_dec_ref(v_a_2104_);
return v_res_2110_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys(lean_object* v_a_2111_){
_start:
{
lean_object* v_closure_2113_; lean_object* v_records_2114_; lean_object* v_memo_2115_; lean_object* v_named_2116_; lean_object* v___x_2117_; 
v_closure_2113_ = lean_ctor_get(v_a_2111_, 0);
lean_inc_ref(v_closure_2113_);
v_records_2114_ = lean_ctor_get(v_a_2111_, 1);
lean_inc_ref(v_records_2114_);
v_memo_2115_ = lean_ctor_get(v_a_2111_, 3);
lean_inc_ref(v_memo_2115_);
v_named_2116_ = lean_ctor_get(v_a_2111_, 6);
lean_inc(v_named_2116_);
v___x_2117_ = lean_st_ref_get(v_named_2116_);
if (lean_obj_tag(v___x_2117_) == 1)
{
lean_object* v_val_2118_; 
lean_dec(v_named_2116_);
lean_dec_ref(v_memo_2115_);
lean_dec_ref(v_records_2114_);
lean_dec_ref(v_closure_2113_);
lean_dec_ref(v_a_2111_);
v_val_2118_ = lean_ctor_get(v___x_2117_, 0);
lean_inc(v_val_2118_);
lean_dec_ref_known(v___x_2117_, 1);
return v_val_2118_;
}
else
{
lean_object* v_modules_2119_; size_t v_sz_2120_; size_t v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; 
lean_dec(v___x_2117_);
v_modules_2119_ = lean_ctor_get(v_closure_2113_, 1);
v_sz_2120_ = lean_array_size(v_modules_2119_);
v___x_2121_ = ((size_t)0ULL);
lean_inc_ref(v_modules_2119_);
v___x_2122_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys_spec__0(v_a_2111_, v_sz_2120_, v___x_2121_, v_modules_2119_);
lean_dec_ref(v_a_2111_);
lean_inc_ref_n(v___x_2122_, 2);
v___x_2123_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexClosure(v_memo_2115_, v_closure_2113_, v_records_2114_, v___x_2122_);
lean_dec_ref(v_closure_2113_);
v___x_2124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2124_, 0, v___x_2122_);
v___x_2125_ = lean_st_ref_swap(v_named_2116_, v___x_2124_);
lean_dec(v_named_2116_);
lean_dec(v___x_2125_);
return v___x_2122_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys___boxed(lean_object* v_a_2126_, lean_object* v_a_2127_){
_start:
{
lean_object* v_res_2128_; 
v_res_2128_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys(v_a_2126_);
return v_res_2128_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0(lean_object* v_x_2129_, lean_object* v_x_2130_){
_start:
{
if (lean_obj_tag(v_x_2129_) == 0)
{
if (lean_obj_tag(v_x_2130_) == 0)
{
uint8_t v___x_2131_; 
v___x_2131_ = 1;
return v___x_2131_;
}
else
{
uint8_t v___x_2132_; 
v___x_2132_ = 0;
return v___x_2132_;
}
}
else
{
if (lean_obj_tag(v_x_2130_) == 0)
{
uint8_t v___x_2133_; 
v___x_2133_ = 0;
return v___x_2133_;
}
else
{
lean_object* v_val_2134_; lean_object* v_val_2135_; uint8_t v___x_2136_; 
v_val_2134_ = lean_ctor_get(v_x_2129_, 0);
v_val_2135_ = lean_ctor_get(v_x_2130_, 0);
v___x_2136_ = lean_nat_dec_eq(v_val_2134_, v_val_2135_);
return v___x_2136_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0___boxed(lean_object* v_x_2137_, lean_object* v_x_2138_){
_start:
{
uint8_t v_res_2139_; lean_object* v_r_2140_; 
v_res_2139_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0(v_x_2137_, v_x_2138_);
lean_dec(v_x_2138_);
lean_dec(v_x_2137_);
v_r_2140_ = lean_box(v_res_2139_);
return v_r_2140_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__2(lean_object* v_x_2141_, lean_object* v_x_2142_){
_start:
{
if (lean_obj_tag(v_x_2141_) == 0)
{
if (lean_obj_tag(v_x_2142_) == 0)
{
uint8_t v___x_2143_; 
v___x_2143_ = 1;
return v___x_2143_;
}
else
{
uint8_t v___x_2144_; 
v___x_2144_ = 0;
return v___x_2144_;
}
}
else
{
if (lean_obj_tag(v_x_2142_) == 0)
{
uint8_t v___x_2145_; 
v___x_2145_ = 0;
return v___x_2145_;
}
else
{
lean_object* v_val_2146_; lean_object* v_val_2147_; uint8_t v___x_2148_; 
v_val_2146_ = lean_ctor_get(v_x_2141_, 0);
v_val_2147_ = lean_ctor_get(v_x_2142_, 0);
v___x_2148_ = lean_string_dec_eq(v_val_2146_, v_val_2147_);
return v___x_2148_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__2___boxed(lean_object* v_x_2149_, lean_object* v_x_2150_){
_start:
{
uint8_t v_res_2151_; lean_object* v_r_2152_; 
v_res_2151_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__2(v_x_2149_, v_x_2150_);
lean_dec(v_x_2150_);
lean_dec(v_x_2149_);
v_r_2152_ = lean_box(v_res_2151_);
return v_r_2152_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg(lean_object* v_a_2153_, lean_object* v_x_2154_){
_start:
{
if (lean_obj_tag(v_x_2154_) == 0)
{
lean_object* v___x_2155_; 
v___x_2155_ = lean_box(0);
return v___x_2155_;
}
else
{
lean_object* v_key_2156_; lean_object* v_value_2157_; lean_object* v_tail_2158_; uint8_t v___x_2159_; 
v_key_2156_ = lean_ctor_get(v_x_2154_, 0);
v_value_2157_ = lean_ctor_get(v_x_2154_, 1);
v_tail_2158_ = lean_ctor_get(v_x_2154_, 2);
v___x_2159_ = lean_name_eq(v_key_2156_, v_a_2153_);
if (v___x_2159_ == 0)
{
v_x_2154_ = v_tail_2158_;
goto _start;
}
else
{
lean_object* v___x_2161_; 
lean_inc(v_value_2157_);
v___x_2161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2161_, 0, v_value_2157_);
return v___x_2161_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg___boxed(lean_object* v_a_2162_, lean_object* v_x_2163_){
_start:
{
lean_object* v_res_2164_; 
v_res_2164_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg(v_a_2162_, v_x_2163_);
lean_dec(v_x_2163_);
lean_dec(v_a_2162_);
return v_res_2164_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(lean_object* v_m_2165_, lean_object* v_a_2166_){
_start:
{
lean_object* v_buckets_2167_; lean_object* v___x_2168_; uint64_t v___y_2170_; 
v_buckets_2167_ = lean_ctor_get(v_m_2165_, 1);
v___x_2168_ = lean_array_get_size(v_buckets_2167_);
if (lean_obj_tag(v_a_2166_) == 0)
{
uint64_t v___x_2184_; 
v___x_2184_ = 1723ULL;
v___y_2170_ = v___x_2184_;
goto v___jp_2169_;
}
else
{
uint64_t v_hash_2185_; 
v_hash_2185_ = lean_ctor_get_uint64(v_a_2166_, sizeof(void*)*2);
v___y_2170_ = v_hash_2185_;
goto v___jp_2169_;
}
v___jp_2169_:
{
uint64_t v___x_2171_; uint64_t v___x_2172_; uint64_t v_fold_2173_; uint64_t v___x_2174_; uint64_t v___x_2175_; uint64_t v___x_2176_; size_t v___x_2177_; size_t v___x_2178_; size_t v___x_2179_; size_t v___x_2180_; size_t v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; 
v___x_2171_ = 32ULL;
v___x_2172_ = lean_uint64_shift_right(v___y_2170_, v___x_2171_);
v_fold_2173_ = lean_uint64_xor(v___y_2170_, v___x_2172_);
v___x_2174_ = 16ULL;
v___x_2175_ = lean_uint64_shift_right(v_fold_2173_, v___x_2174_);
v___x_2176_ = lean_uint64_xor(v_fold_2173_, v___x_2175_);
v___x_2177_ = lean_uint64_to_usize(v___x_2176_);
v___x_2178_ = lean_usize_of_nat(v___x_2168_);
v___x_2179_ = ((size_t)1ULL);
v___x_2180_ = lean_usize_sub(v___x_2178_, v___x_2179_);
v___x_2181_ = lean_usize_land(v___x_2177_, v___x_2180_);
v___x_2182_ = lean_array_uget_borrowed(v_buckets_2167_, v___x_2181_);
v___x_2183_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg(v_a_2166_, v___x_2182_);
return v___x_2183_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg___boxed(lean_object* v_m_2186_, lean_object* v_a_2187_){
_start:
{
lean_object* v_res_2188_; 
v_res_2188_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_m_2186_, v_a_2187_);
lean_dec(v_a_2187_);
lean_dec_ref(v_m_2186_);
return v_res_2188_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5(lean_object* v_c_2189_, lean_object* v_keys_2190_, lean_object* v_q_2191_, lean_object* v_as_2192_, size_t v_i_2193_, size_t v_stop_2194_, lean_object* v_b_2195_){
_start:
{
lean_object* v___y_2197_; uint8_t v___x_2201_; 
v___x_2201_ = lean_usize_dec_eq(v_i_2193_, v_stop_2194_);
if (v___x_2201_ == 0)
{
lean_object* v_modules_2202_; lean_object* v_position_2203_; lean_object* v___x_2204_; lean_object* v_module_2205_; lean_object* v_contrib_2206_; lean_object* v_view_2207_; lean_object* v_digest_2208_; uint8_t v_kinds_2209_; lean_object* v___x_2210_; 
v_modules_2202_ = lean_ctor_get(v_c_2189_, 1);
v_position_2203_ = lean_ctor_get(v_c_2189_, 2);
v___x_2204_ = lean_array_uget_borrowed(v_as_2192_, v_i_2193_);
v_module_2205_ = lean_ctor_get(v___x_2204_, 0);
v_contrib_2206_ = lean_ctor_get(v___x_2204_, 1);
v_view_2207_ = lean_ctor_get(v___x_2204_, 2);
v_digest_2208_ = lean_ctor_get(v___x_2204_, 3);
v_kinds_2209_ = lean_ctor_get_uint8(v___x_2204_, sizeof(void*)*4);
v___x_2210_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_position_2203_, v_module_2205_);
if (lean_obj_tag(v___x_2210_) == 0)
{
v___y_2197_ = v_b_2195_;
goto v___jp_2196_;
}
else
{
lean_object* v_val_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2245_; 
v_val_2211_ = lean_ctor_get(v___x_2210_, 0);
v_isSharedCheck_2245_ = !lean_is_exclusive(v___x_2210_);
if (v_isSharedCheck_2245_ == 0)
{
v___x_2213_ = v___x_2210_;
v_isShared_2214_ = v_isSharedCheck_2245_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_val_2211_);
lean_dec(v___x_2210_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2245_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
uint8_t v___y_2216_; lean_object* v___x_2224_; uint8_t v___x_2225_; 
v___x_2224_ = lean_array_get_size(v_modules_2202_);
v___x_2225_ = lean_nat_dec_lt(v_val_2211_, v___x_2224_);
if (v___x_2225_ == 0)
{
lean_del_object(v___x_2213_);
lean_dec(v_val_2211_);
v___y_2197_ = v_b_2195_;
goto v___jp_2196_;
}
else
{
lean_object* v___x_2226_; uint8_t v___x_2227_; 
v___x_2226_ = lean_array_get_size(v_keys_2190_);
v___x_2227_ = lean_nat_dec_lt(v_val_2211_, v___x_2226_);
if (v___x_2227_ == 0)
{
lean_del_object(v___x_2213_);
lean_dec(v_val_2211_);
v___y_2197_ = v_b_2195_;
goto v___jp_2196_;
}
else
{
lean_object* v___x_2228_; lean_object* v___x_2229_; uint8_t v___y_2231_; lean_object* v___x_2240_; lean_object* v___x_2242_; 
v___x_2228_ = lean_array_fget_borrowed(v_modules_2202_, v_val_2211_);
v___x_2229_ = lean_array_fget_borrowed(v_keys_2190_, v_val_2211_);
v___x_2240_ = l_Lake_Usage_ModuleKeys_keyFor(v___x_2229_, v___x_2228_, v_q_2191_);
lean_inc_ref(v_view_2207_);
if (v_isShared_2214_ == 0)
{
lean_ctor_set(v___x_2213_, 0, v_view_2207_);
v___x_2242_ = v___x_2213_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v_view_2207_);
v___x_2242_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2241_;
}
v___jp_2230_:
{
lean_object* v_hex_2232_; uint8_t v___x_2233_; 
v_hex_2232_ = lean_ctor_get(v___x_2229_, 0);
v___x_2233_ = lean_string_dec_eq(v_hex_2232_, v_contrib_2206_);
if (v___x_2233_ == 0)
{
lean_dec(v_val_2211_);
v___y_2197_ = v_b_2195_;
goto v___jp_2196_;
}
else
{
if (v___y_2231_ == 0)
{
v___y_2216_ = v___y_2231_;
goto v___jp_2215_;
}
else
{
uint8_t v_kind_2234_; uint8_t v_selector_2235_; uint8_t v___x_2236_; 
v_kind_2234_ = lean_ctor_get_uint8(v_q_2191_, sizeof(void*)*2);
v_selector_2235_ = lean_ctor_get_uint8(v_q_2191_, sizeof(void*)*2 + 1);
v___x_2236_ = l_Lake_Usage_asksProvider(v_kind_2234_, v_selector_2235_);
if (v___x_2236_ == 0)
{
lean_dec(v_val_2211_);
v___y_2197_ = v_b_2195_;
goto v___jp_2196_;
}
else
{
uint8_t v___x_2237_; lean_object* v___x_2238_; uint8_t v___x_2239_; 
v___x_2237_ = l_Lake_Usage_ClosureModule_irView(v___x_2228_);
v___x_2238_ = l_Lake_Usage_ModuleKeys_view(v___x_2229_, v___x_2237_);
v___x_2239_ = lean_string_dec_eq(v___x_2238_, v_view_2207_);
lean_dec_ref(v___x_2238_);
if (v___x_2239_ == 0)
{
lean_dec(v_val_2211_);
v___y_2197_ = v_b_2195_;
goto v___jp_2196_;
}
else
{
v___y_2216_ = v___y_2231_;
goto v___jp_2215_;
}
}
}
}
}
v_reusejp_2241_:
{
uint8_t v___x_2243_; 
v___x_2243_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__2(v___x_2240_, v___x_2242_);
lean_dec_ref(v___x_2242_);
lean_dec(v___x_2240_);
if (v___x_2243_ == 0)
{
v___y_2231_ = v___x_2227_;
goto v___jp_2230_;
}
else
{
v___y_2231_ = v___x_2201_;
goto v___jp_2230_;
}
}
}
}
v___jp_2215_:
{
lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; 
v___x_2217_ = lean_box(v_kinds_2209_);
lean_inc_ref(v_digest_2208_);
v___x_2218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2217_);
lean_ctor_set(v___x_2218_, 1, v_digest_2208_);
lean_inc(v_module_2205_);
v___x_2219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2219_, 0, v_module_2205_);
lean_ctor_set(v___x_2219_, 1, v___x_2218_);
v___x_2220_ = lean_box(v___y_2216_);
v___x_2221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2221_, 0, v___x_2220_);
lean_ctor_set(v___x_2221_, 1, v___x_2219_);
v___x_2222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2222_, 0, v_val_2211_);
lean_ctor_set(v___x_2222_, 1, v___x_2221_);
v___x_2223_ = lean_array_push(v_b_2195_, v___x_2222_);
v___y_2197_ = v___x_2223_;
goto v___jp_2196_;
}
}
}
}
else
{
return v_b_2195_;
}
v___jp_2196_:
{
size_t v___x_2198_; size_t v___x_2199_; 
v___x_2198_ = ((size_t)1ULL);
v___x_2199_ = lean_usize_add(v_i_2193_, v___x_2198_);
v_i_2193_ = v___x_2199_;
v_b_2195_ = v___y_2197_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5___boxed(lean_object* v_c_2246_, lean_object* v_keys_2247_, lean_object* v_q_2248_, lean_object* v_as_2249_, lean_object* v_i_2250_, lean_object* v_stop_2251_, lean_object* v_b_2252_){
_start:
{
size_t v_i_boxed_2253_; size_t v_stop_boxed_2254_; lean_object* v_res_2255_; 
v_i_boxed_2253_ = lean_unbox_usize(v_i_2250_);
lean_dec(v_i_2250_);
v_stop_boxed_2254_ = lean_unbox_usize(v_stop_2251_);
lean_dec(v_stop_2251_);
v_res_2255_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5(v_c_2246_, v_keys_2247_, v_q_2248_, v_as_2249_, v_i_boxed_2253_, v_stop_boxed_2254_, v_b_2252_);
lean_dec_ref(v_as_2249_);
lean_dec_ref(v_q_2248_);
lean_dec_ref(v_keys_2247_);
lean_dec_ref(v_c_2246_);
return v_res_2255_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4(lean_object* v_c_2258_, lean_object* v_keys_2259_, lean_object* v_q_2260_, lean_object* v_as_2261_, lean_object* v_start_2262_, lean_object* v_stop_2263_){
_start:
{
lean_object* v___x_2264_; uint8_t v___x_2265_; 
v___x_2264_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4___closed__0));
v___x_2265_ = lean_nat_dec_lt(v_start_2262_, v_stop_2263_);
if (v___x_2265_ == 0)
{
return v___x_2264_;
}
else
{
lean_object* v___x_2266_; uint8_t v___x_2267_; 
v___x_2266_ = lean_array_get_size(v_as_2261_);
v___x_2267_ = lean_nat_dec_le(v_stop_2263_, v___x_2266_);
if (v___x_2267_ == 0)
{
uint8_t v___x_2268_; 
v___x_2268_ = lean_nat_dec_lt(v_start_2262_, v___x_2266_);
if (v___x_2268_ == 0)
{
return v___x_2264_;
}
else
{
size_t v___x_2269_; size_t v___x_2270_; lean_object* v___x_2271_; 
v___x_2269_ = lean_usize_of_nat(v_start_2262_);
v___x_2270_ = lean_usize_of_nat(v___x_2266_);
v___x_2271_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5(v_c_2258_, v_keys_2259_, v_q_2260_, v_as_2261_, v___x_2269_, v___x_2270_, v___x_2264_);
return v___x_2271_;
}
}
else
{
size_t v___x_2272_; size_t v___x_2273_; lean_object* v___x_2274_; 
v___x_2272_ = lean_usize_of_nat(v_start_2262_);
v___x_2273_ = lean_usize_of_nat(v_stop_2263_);
v___x_2274_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4_spec__5(v_c_2258_, v_keys_2259_, v_q_2260_, v_as_2261_, v___x_2272_, v___x_2273_, v___x_2264_);
return v___x_2274_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4___boxed(lean_object* v_c_2275_, lean_object* v_keys_2276_, lean_object* v_q_2277_, lean_object* v_as_2278_, lean_object* v_start_2279_, lean_object* v_stop_2280_){
_start:
{
lean_object* v_res_2281_; 
v_res_2281_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4(v_c_2275_, v_keys_2276_, v_q_2277_, v_as_2278_, v_start_2279_, v_stop_2280_);
lean_dec(v_stop_2280_);
lean_dec(v_start_2279_);
lean_dec_ref(v_as_2278_);
lean_dec_ref(v_q_2277_);
lean_dec_ref(v_keys_2276_);
lean_dec_ref(v_c_2275_);
return v_res_2281_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__3(lean_object* v_q_2282_, lean_object* v_as_2283_, size_t v_sz_2284_, size_t v_i_2285_, lean_object* v_b_2286_){
_start:
{
uint8_t v___x_2287_; 
v___x_2287_ = lean_usize_dec_lt(v_i_2285_, v_sz_2284_);
if (v___x_2287_ == 0)
{
return v_b_2286_;
}
else
{
lean_object* v_a_2288_; lean_object* v_fst_2289_; lean_object* v_snd_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2315_; 
v_a_2288_ = lean_array_uget(v_as_2283_, v_i_2285_);
v_fst_2289_ = lean_ctor_get(v_a_2288_, 0);
v_snd_2290_ = lean_ctor_get(v_a_2288_, 1);
v_isSharedCheck_2315_ = !lean_is_exclusive(v_a_2288_);
if (v_isSharedCheck_2315_ == 0)
{
v___x_2292_ = v_a_2288_;
v_isShared_2293_ = v_isSharedCheck_2315_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_snd_2290_);
lean_inc(v_fst_2289_);
lean_dec(v_a_2288_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2315_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v_out_2295_; lean_object* v_fst_2303_; lean_object* v_snd_2304_; lean_object* v_fst_2305_; lean_object* v_snd_2306_; uint8_t v___x_2309_; 
v_fst_2303_ = lean_ctor_get(v_snd_2290_, 0);
lean_inc(v_fst_2303_);
v_snd_2304_ = lean_ctor_get(v_snd_2290_, 1);
lean_inc(v_snd_2304_);
lean_dec(v_snd_2290_);
v_fst_2305_ = lean_ctor_get(v_b_2286_, 0);
lean_inc(v_fst_2305_);
v_snd_2306_ = lean_ctor_get(v_b_2286_, 1);
lean_inc(v_snd_2306_);
lean_dec_ref(v_b_2286_);
v___x_2309_ = lean_unbox(v_fst_2303_);
lean_dec(v_fst_2303_);
if (v___x_2309_ == 0)
{
lean_dec(v_snd_2306_);
goto v___jp_2307_;
}
else
{
uint8_t v_kind_2310_; uint8_t v___x_2311_; uint8_t v___x_2312_; 
v_kind_2310_ = lean_ctor_get_uint8(v_q_2282_, sizeof(void*)*2);
v___x_2311_ = 1;
v___x_2312_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2310_, v___x_2311_);
if (v___x_2312_ == 0)
{
lean_dec(v_snd_2306_);
goto v___jp_2307_;
}
else
{
lean_object* v___x_2313_; uint8_t v___x_2314_; 
lean_inc(v_fst_2289_);
v___x_2313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2313_, 0, v_fst_2289_);
v___x_2314_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0(v_snd_2306_, v___x_2313_);
lean_dec_ref_known(v___x_2313_, 1);
lean_dec(v_snd_2306_);
if (v___x_2314_ == 0)
{
goto v___jp_2307_;
}
else
{
lean_dec(v_snd_2304_);
v_out_2295_ = v_fst_2305_;
goto v___jp_2294_;
}
}
}
v___jp_2294_:
{
lean_object* v___x_2296_; lean_object* v___x_2298_; 
v___x_2296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2296_, 0, v_fst_2289_);
if (v_isShared_2293_ == 0)
{
lean_ctor_set(v___x_2292_, 1, v___x_2296_);
lean_ctor_set(v___x_2292_, 0, v_out_2295_);
v___x_2298_ = v___x_2292_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v_out_2295_);
lean_ctor_set(v_reuseFailAlloc_2302_, 1, v___x_2296_);
v___x_2298_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2297_;
}
v_reusejp_2297_:
{
size_t v___x_2299_; size_t v___x_2300_; 
v___x_2299_ = ((size_t)1ULL);
v___x_2300_ = lean_usize_add(v_i_2285_, v___x_2299_);
v_i_2285_ = v___x_2300_;
v_b_2286_ = v___x_2298_;
goto _start;
}
}
v___jp_2307_:
{
lean_object* v___x_2308_; 
v___x_2308_ = lean_array_push(v_fst_2305_, v_snd_2304_);
v_out_2295_ = v___x_2308_;
goto v___jp_2294_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__3___boxed(lean_object* v_q_2316_, lean_object* v_as_2317_, lean_object* v_sz_2318_, lean_object* v_i_2319_, lean_object* v_b_2320_){
_start:
{
size_t v_sz_boxed_2321_; size_t v_i_boxed_2322_; lean_object* v_res_2323_; 
v_sz_boxed_2321_ = lean_unbox_usize(v_sz_2318_);
lean_dec(v_sz_2318_);
v_i_boxed_2322_ = lean_unbox_usize(v_i_2319_);
lean_dec(v_i_2319_);
v_res_2323_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__3(v_q_2316_, v_as_2317_, v_sz_boxed_2321_, v_i_boxed_2322_, v_b_2320_);
lean_dec_ref(v_as_2317_);
lean_dec_ref(v_q_2316_);
return v_res_2323_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg(lean_object* v___x_2324_, lean_object* v_hi_2325_, lean_object* v_pivot_2326_, lean_object* v_as_2327_, lean_object* v_i_2328_, lean_object* v_k_2329_){
_start:
{
uint8_t v___y_2335_; uint8_t v___x_2341_; 
v___x_2341_ = lean_nat_dec_lt(v_k_2329_, v_hi_2325_);
if (v___x_2341_ == 0)
{
lean_object* v___x_2342_; lean_object* v___x_2343_; 
lean_dec(v_k_2329_);
v___x_2342_ = lean_array_fswap(v_as_2327_, v_i_2328_, v_hi_2325_);
v___x_2343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2343_, 0, v_i_2328_);
lean_ctor_set(v___x_2343_, 1, v___x_2342_);
return v___x_2343_;
}
else
{
lean_object* v___x_2344_; lean_object* v_fst_2345_; lean_object* v_snd_2346_; lean_object* v_fst_2347_; lean_object* v_snd_2348_; uint8_t v___x_2349_; 
v___x_2344_ = lean_array_fget_borrowed(v_as_2327_, v_k_2329_);
v_fst_2345_ = lean_ctor_get(v___x_2344_, 0);
v_snd_2346_ = lean_ctor_get(v___x_2344_, 1);
v_fst_2347_ = lean_ctor_get(v_pivot_2326_, 0);
v_snd_2348_ = lean_ctor_get(v_pivot_2326_, 1);
v___x_2349_ = lean_nat_dec_lt(v_fst_2345_, v_fst_2347_);
if (v___x_2349_ == 0)
{
uint8_t v___x_2350_; 
v___x_2350_ = lean_nat_dec_eq(v_fst_2345_, v_fst_2347_);
if (v___x_2350_ == 0)
{
goto v___jp_2330_;
}
else
{
lean_object* v_fst_2351_; uint8_t v___x_2352_; 
v_fst_2351_ = lean_ctor_get(v_snd_2346_, 0);
v___x_2352_ = lean_unbox(v_fst_2351_);
if (v___x_2352_ == 0)
{
lean_object* v_fst_2353_; uint8_t v___x_2354_; 
v_fst_2353_ = lean_ctor_get(v_snd_2348_, 0);
v___x_2354_ = lean_unbox(v_fst_2353_);
v___y_2335_ = v___x_2354_;
goto v___jp_2334_;
}
else
{
goto v___jp_2330_;
}
}
}
else
{
lean_object* v___x_2355_; uint8_t v___x_2356_; 
v___x_2355_ = lean_unsigned_to_nat(2u);
v___x_2356_ = lean_nat_dec_le(v___x_2355_, v___x_2324_);
v___y_2335_ = v___x_2356_;
goto v___jp_2334_;
}
}
v___jp_2330_:
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
v___x_2331_ = lean_unsigned_to_nat(1u);
v___x_2332_ = lean_nat_add(v_k_2329_, v___x_2331_);
lean_dec(v_k_2329_);
v_k_2329_ = v___x_2332_;
goto _start;
}
v___jp_2334_:
{
if (v___y_2335_ == 0)
{
goto v___jp_2330_;
}
else
{
lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___x_2336_ = lean_array_fswap(v_as_2327_, v_i_2328_, v_k_2329_);
v___x_2337_ = lean_unsigned_to_nat(1u);
v___x_2338_ = lean_nat_add(v_i_2328_, v___x_2337_);
lean_dec(v_i_2328_);
v___x_2339_ = lean_nat_add(v_k_2329_, v___x_2337_);
lean_dec(v_k_2329_);
v_as_2327_ = v___x_2336_;
v_i_2328_ = v___x_2338_;
v_k_2329_ = v___x_2339_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg___boxed(lean_object* v___x_2357_, lean_object* v_hi_2358_, lean_object* v_pivot_2359_, lean_object* v_as_2360_, lean_object* v_i_2361_, lean_object* v_k_2362_){
_start:
{
lean_object* v_res_2363_; 
v_res_2363_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg(v___x_2357_, v_hi_2358_, v_pivot_2359_, v_as_2360_, v_i_2361_, v_k_2362_);
lean_dec_ref(v_pivot_2359_);
lean_dec(v_hi_2358_);
lean_dec(v___x_2357_);
return v_res_2363_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0(uint8_t v___x_2364_, lean_object* v_x_2365_, lean_object* v_y_2366_){
_start:
{
lean_object* v_fst_2367_; lean_object* v_snd_2368_; lean_object* v_fst_2369_; lean_object* v_snd_2370_; uint8_t v___x_2371_; 
v_fst_2367_ = lean_ctor_get(v_x_2365_, 0);
v_snd_2368_ = lean_ctor_get(v_x_2365_, 1);
v_fst_2369_ = lean_ctor_get(v_y_2366_, 0);
v_snd_2370_ = lean_ctor_get(v_y_2366_, 1);
v___x_2371_ = lean_nat_dec_lt(v_fst_2367_, v_fst_2369_);
if (v___x_2371_ == 0)
{
uint8_t v___x_2372_; 
v___x_2372_ = lean_nat_dec_eq(v_fst_2367_, v_fst_2369_);
if (v___x_2372_ == 0)
{
return v___x_2372_;
}
else
{
lean_object* v_fst_2373_; uint8_t v___x_2374_; 
v_fst_2373_ = lean_ctor_get(v_snd_2368_, 0);
v___x_2374_ = lean_unbox(v_fst_2373_);
if (v___x_2374_ == 0)
{
lean_object* v_fst_2375_; uint8_t v___x_2376_; 
v_fst_2375_ = lean_ctor_get(v_snd_2370_, 0);
v___x_2376_ = lean_unbox(v_fst_2375_);
return v___x_2376_;
}
else
{
return v___x_2371_;
}
}
}
else
{
return v___x_2364_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0___boxed(lean_object* v___x_2377_, lean_object* v_x_2378_, lean_object* v_y_2379_){
_start:
{
uint8_t v___x_3207__boxed_2380_; uint8_t v_res_2381_; lean_object* v_r_2382_; 
v___x_3207__boxed_2380_ = lean_unbox(v___x_2377_);
v_res_2381_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0(v___x_3207__boxed_2380_, v_x_2378_, v_y_2379_);
lean_dec_ref(v_y_2379_);
lean_dec_ref(v_x_2378_);
v_r_2382_ = lean_box(v_res_2381_);
return v_r_2382_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg(lean_object* v___x_2383_, lean_object* v_n_2384_, lean_object* v_as_2385_, lean_object* v_lo_2386_, lean_object* v_hi_2387_){
_start:
{
lean_object* v___y_2389_; uint8_t v___x_2399_; 
v___x_2399_ = lean_nat_dec_lt(v_lo_2386_, v_hi_2387_);
if (v___x_2399_ == 0)
{
lean_dec(v_lo_2386_);
return v_as_2385_;
}
else
{
lean_object* v___x_2400_; uint8_t v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v_mid_2404_; lean_object* v___y_2406_; lean_object* v___y_2412_; lean_object* v___x_2417_; lean_object* v___x_2418_; uint8_t v___x_2419_; 
v___x_2400_ = lean_unsigned_to_nat(2u);
v___x_2401_ = lean_nat_dec_le(v___x_2400_, v___x_2383_);
v___x_2402_ = lean_nat_add(v_lo_2386_, v_hi_2387_);
v___x_2403_ = lean_unsigned_to_nat(1u);
v_mid_2404_ = lean_nat_shiftr(v___x_2402_, v___x_2403_);
lean_dec(v___x_2402_);
v___x_2417_ = lean_array_fget_borrowed(v_as_2385_, v_mid_2404_);
v___x_2418_ = lean_array_fget_borrowed(v_as_2385_, v_lo_2386_);
v___x_2419_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0(v___x_2401_, v___x_2417_, v___x_2418_);
if (v___x_2419_ == 0)
{
v___y_2412_ = v_as_2385_;
goto v___jp_2411_;
}
else
{
lean_object* v___x_2420_; 
v___x_2420_ = lean_array_fswap(v_as_2385_, v_lo_2386_, v_mid_2404_);
v___y_2412_ = v___x_2420_;
goto v___jp_2411_;
}
v___jp_2405_:
{
lean_object* v___x_2407_; lean_object* v___x_2408_; uint8_t v___x_2409_; 
v___x_2407_ = lean_array_fget_borrowed(v___y_2406_, v_mid_2404_);
v___x_2408_ = lean_array_fget_borrowed(v___y_2406_, v_hi_2387_);
v___x_2409_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0(v___x_2401_, v___x_2407_, v___x_2408_);
if (v___x_2409_ == 0)
{
lean_dec(v_mid_2404_);
v___y_2389_ = v___y_2406_;
goto v___jp_2388_;
}
else
{
lean_object* v___x_2410_; 
v___x_2410_ = lean_array_fswap(v___y_2406_, v_mid_2404_, v_hi_2387_);
lean_dec(v_mid_2404_);
v___y_2389_ = v___x_2410_;
goto v___jp_2388_;
}
}
v___jp_2411_:
{
lean_object* v___x_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; 
v___x_2413_ = lean_array_fget_borrowed(v___y_2412_, v_hi_2387_);
v___x_2414_ = lean_array_fget_borrowed(v___y_2412_, v_lo_2386_);
v___x_2415_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___lam__0(v___x_2401_, v___x_2413_, v___x_2414_);
if (v___x_2415_ == 0)
{
v___y_2406_ = v___y_2412_;
goto v___jp_2405_;
}
else
{
lean_object* v___x_2416_; 
v___x_2416_ = lean_array_fswap(v___y_2412_, v_lo_2386_, v_hi_2387_);
v___y_2406_ = v___x_2416_;
goto v___jp_2405_;
}
}
}
v___jp_2388_:
{
lean_object* v_pivot_2390_; lean_object* v___x_2391_; lean_object* v_fst_2392_; lean_object* v_snd_2393_; uint8_t v___x_2394_; 
v_pivot_2390_ = lean_array_fget(v___y_2389_, v_hi_2387_);
lean_inc_n(v_lo_2386_, 2);
v___x_2391_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg(v___x_2383_, v_hi_2387_, v_pivot_2390_, v___y_2389_, v_lo_2386_, v_lo_2386_);
lean_dec(v_pivot_2390_);
v_fst_2392_ = lean_ctor_get(v___x_2391_, 0);
lean_inc(v_fst_2392_);
v_snd_2393_ = lean_ctor_get(v___x_2391_, 1);
lean_inc(v_snd_2393_);
lean_dec_ref(v___x_2391_);
v___x_2394_ = lean_nat_dec_le(v_hi_2387_, v_fst_2392_);
if (v___x_2394_ == 0)
{
lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; 
v___x_2395_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg(v___x_2383_, v_n_2384_, v_snd_2393_, v_lo_2386_, v_fst_2392_);
v___x_2396_ = lean_unsigned_to_nat(1u);
v___x_2397_ = lean_nat_add(v_fst_2392_, v___x_2396_);
lean_dec(v_fst_2392_);
v_as_2385_ = v___x_2395_;
v_lo_2386_ = v___x_2397_;
goto _start;
}
else
{
lean_dec(v_fst_2392_);
lean_dec(v_lo_2386_);
return v_snd_2393_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg___boxed(lean_object* v___x_2421_, lean_object* v_n_2422_, lean_object* v_as_2423_, lean_object* v_lo_2424_, lean_object* v_hi_2425_){
_start:
{
lean_object* v_res_2426_; 
v_res_2426_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg(v___x_2421_, v_n_2422_, v_as_2423_, v_lo_2424_, v_hi_2425_);
lean_dec(v_hi_2425_);
lean_dec(v_n_2422_);
lean_dec(v___x_2421_);
return v_res_2426_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn(lean_object* v_c_2432_, lean_object* v_keys_2433_, lean_object* v_index_2434_, lean_object* v_q_2435_){
_start:
{
lean_object* v___y_2437_; lean_object* v___x_2443_; lean_object* v___x_2444_; 
lean_inc_ref(v_q_2435_);
v___x_2443_ = l_Lean_ModuleUsage_Question_itemKey(v_q_2435_);
v___x_2444_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems_spec__4___redArg(v_index_2434_, v___x_2443_);
lean_dec_ref(v___x_2443_);
if (lean_obj_tag(v___x_2444_) == 1)
{
lean_object* v_val_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v_held_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___y_2452_; lean_object* v___y_2453_; uint8_t v___x_2455_; 
v_val_2445_ = lean_ctor_get(v___x_2444_, 0);
lean_inc(v_val_2445_);
lean_dec_ref_known(v___x_2444_, 1);
v___x_2446_ = lean_unsigned_to_nat(0u);
v___x_2447_ = lean_array_get_size(v_val_2445_);
v_held_2448_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__4(v_c_2432_, v_keys_2433_, v_q_2435_, v_val_2445_, v___x_2446_, v___x_2447_);
lean_dec(v_val_2445_);
v___x_2449_ = lean_unsigned_to_nat(2u);
v___x_2450_ = lean_array_get_size(v_held_2448_);
v___x_2455_ = lean_nat_dec_le(v___x_2449_, v___x_2450_);
if (v___x_2455_ == 0)
{
v___y_2437_ = v_held_2448_;
goto v___jp_2436_;
}
else
{
uint8_t v___x_2456_; 
v___x_2456_ = lean_nat_dec_eq(v___x_2450_, v___x_2446_);
if (v___x_2456_ == 0)
{
lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___y_2460_; uint8_t v___x_2462_; 
v___x_2457_ = lean_unsigned_to_nat(1u);
v___x_2458_ = lean_nat_sub(v___x_2450_, v___x_2457_);
v___x_2462_ = lean_nat_dec_le(v___x_2446_, v___x_2458_);
if (v___x_2462_ == 0)
{
lean_inc(v___x_2458_);
v___y_2460_ = v___x_2458_;
goto v___jp_2459_;
}
else
{
v___y_2460_ = v___x_2446_;
goto v___jp_2459_;
}
v___jp_2459_:
{
uint8_t v___x_2461_; 
v___x_2461_ = lean_nat_dec_le(v___y_2460_, v___x_2458_);
if (v___x_2461_ == 0)
{
lean_dec(v___x_2458_);
lean_inc(v___y_2460_);
v___y_2452_ = v___y_2460_;
v___y_2453_ = v___y_2460_;
goto v___jp_2451_;
}
else
{
v___y_2452_ = v___y_2460_;
v___y_2453_ = v___x_2458_;
goto v___jp_2451_;
}
}
}
else
{
v___y_2437_ = v_held_2448_;
goto v___jp_2436_;
}
}
v___jp_2451_:
{
lean_object* v___x_2454_; 
v___x_2454_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg(v___x_2450_, v___x_2450_, v_held_2448_, v___y_2452_, v___y_2453_);
lean_dec(v___y_2453_);
v___y_2437_ = v___x_2454_;
goto v___jp_2436_;
}
}
else
{
lean_object* v___x_2463_; 
lean_dec(v___x_2444_);
lean_dec_ref(v_q_2435_);
v___x_2463_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0));
return v___x_2463_;
}
v___jp_2436_:
{
lean_object* v___x_2438_; size_t v_sz_2439_; size_t v___x_2440_; lean_object* v___x_2441_; lean_object* v_fst_2442_; 
v___x_2438_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__1));
v_sz_2439_ = lean_array_size(v___y_2437_);
v___x_2440_ = ((size_t)0ULL);
v___x_2441_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__3(v_q_2435_, v___y_2437_, v_sz_2439_, v___x_2440_, v___x_2438_);
lean_dec_ref(v___y_2437_);
lean_dec_ref(v_q_2435_);
v_fst_2442_ = lean_ctor_get(v___x_2441_, 0);
lean_inc(v_fst_2442_);
lean_dec_ref(v___x_2441_);
return v_fst_2442_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___boxed(lean_object* v_c_2464_, lean_object* v_keys_2465_, lean_object* v_index_2466_, lean_object* v_q_2467_){
_start:
{
lean_object* v_res_2468_; 
v_res_2468_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn(v_c_2464_, v_keys_2465_, v_index_2466_, v_q_2467_);
lean_dec_ref(v_index_2466_);
lean_dec_ref(v_keys_2465_);
lean_dec_ref(v_c_2464_);
return v_res_2468_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1(lean_object* v_00_u03b2_2469_, lean_object* v_m_2470_, lean_object* v_a_2471_){
_start:
{
lean_object* v___x_2472_; 
v___x_2472_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_m_2470_, v_a_2471_);
return v___x_2472_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___boxed(lean_object* v_00_u03b2_2473_, lean_object* v_m_2474_, lean_object* v_a_2475_){
_start:
{
lean_object* v_res_2476_; 
v_res_2476_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1(v_00_u03b2_2473_, v_m_2474_, v_a_2475_);
lean_dec(v_a_2475_);
lean_dec_ref(v_m_2474_);
return v_res_2476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5(lean_object* v___x_2477_, lean_object* v_n_2478_, lean_object* v_as_2479_, lean_object* v_lo_2480_, lean_object* v_hi_2481_, lean_object* v_w_2482_, lean_object* v_hlo_2483_, lean_object* v_hhi_2484_){
_start:
{
lean_object* v___x_2485_; 
v___x_2485_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___redArg(v___x_2477_, v_n_2478_, v_as_2479_, v_lo_2480_, v_hi_2481_);
return v___x_2485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5___boxed(lean_object* v___x_2486_, lean_object* v_n_2487_, lean_object* v_as_2488_, lean_object* v_lo_2489_, lean_object* v_hi_2490_, lean_object* v_w_2491_, lean_object* v_hlo_2492_, lean_object* v_hhi_2493_){
_start:
{
lean_object* v_res_2494_; 
v_res_2494_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5(v___x_2486_, v_n_2487_, v_as_2488_, v_lo_2489_, v_hi_2490_, v_w_2491_, v_hlo_2492_, v_hhi_2493_);
lean_dec(v_hi_2490_);
lean_dec(v_n_2487_);
lean_dec(v___x_2486_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1(lean_object* v_00_u03b2_2495_, lean_object* v_a_2496_, lean_object* v_x_2497_){
_start:
{
lean_object* v___x_2498_; 
v___x_2498_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___redArg(v_a_2496_, v_x_2497_);
return v___x_2498_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1___boxed(lean_object* v_00_u03b2_2499_, lean_object* v_a_2500_, lean_object* v_x_2501_){
_start:
{
lean_object* v_res_2502_; 
v_res_2502_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1_spec__1(v_00_u03b2_2499_, v_a_2500_, v_x_2501_);
lean_dec(v_x_2501_);
lean_dec(v_a_2500_);
return v_res_2502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7(lean_object* v___x_2503_, lean_object* v_n_2504_, lean_object* v_lo_2505_, lean_object* v_hi_2506_, lean_object* v_hhi_2507_, lean_object* v_pivot_2508_, lean_object* v_as_2509_, lean_object* v_i_2510_, lean_object* v_k_2511_, lean_object* v_ilo_2512_, lean_object* v_ik_2513_, lean_object* v_w_2514_){
_start:
{
lean_object* v___x_2515_; 
v___x_2515_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___redArg(v___x_2503_, v_hi_2506_, v_pivot_2508_, v_as_2509_, v_i_2510_, v_k_2511_);
return v___x_2515_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7___boxed(lean_object* v___x_2516_, lean_object* v_n_2517_, lean_object* v_lo_2518_, lean_object* v_hi_2519_, lean_object* v_hhi_2520_, lean_object* v_pivot_2521_, lean_object* v_as_2522_, lean_object* v_i_2523_, lean_object* v_k_2524_, lean_object* v_ilo_2525_, lean_object* v_ik_2526_, lean_object* v_w_2527_){
_start:
{
lean_object* v_res_2528_; 
v_res_2528_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__5_spec__7(v___x_2516_, v_n_2517_, v_lo_2518_, v_hi_2519_, v_hhi_2520_, v_pivot_2521_, v_as_2522_, v_i_2523_, v_k_2524_, v_ilo_2525_, v_ik_2526_, v_w_2527_);
lean_dec_ref(v_pivot_2521_);
lean_dec(v_hi_2519_);
lean_dec(v_lo_2518_);
lean_dec(v_n_2517_);
lean_dec(v___x_2516_);
return v_res_2528_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(lean_object* v_a_2529_, lean_object* v_q_2530_){
_start:
{
lean_object* v___x_2532_; lean_object* v_memo_2533_; lean_object* v_closure_2534_; lean_object* v_index_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; 
lean_inc_ref(v_a_2529_);
v___x_2532_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys(v_a_2529_);
v_memo_2533_ = lean_ctor_get(v_a_2529_, 3);
lean_inc_ref(v_memo_2533_);
v_closure_2534_ = lean_ctor_get(v_a_2529_, 0);
lean_inc_ref(v_closure_2534_);
lean_dec_ref(v_a_2529_);
v_index_2535_ = lean_ctor_get(v_memo_2533_, 3);
lean_inc(v_index_2535_);
lean_dec_ref(v_memo_2533_);
v___x_2536_ = lean_st_ref_get(v_index_2535_);
lean_dec(v_index_2535_);
v___x_2537_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn(v_closure_2534_, v___x_2532_, v___x_2536_, v_q_2530_);
lean_dec(v___x_2536_);
lean_dec_ref(v___x_2532_);
lean_dec_ref(v_closure_2534_);
return v___x_2537_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds___boxed(lean_object* v_a_2538_, lean_object* v_q_2539_, lean_object* v_a_2540_){
_start:
{
lean_object* v_res_2541_; 
v_res_2541_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(v_a_2538_, v_q_2539_);
return v_res_2541_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders_spec__0(size_t v_sz_2542_, size_t v_i_2543_, lean_object* v_bs_2544_){
_start:
{
uint8_t v___x_2545_; 
v___x_2545_ = lean_usize_dec_lt(v_i_2543_, v_sz_2542_);
if (v___x_2545_ == 0)
{
return v_bs_2544_;
}
else
{
lean_object* v_v_2546_; lean_object* v_snd_2547_; lean_object* v_fst_2548_; lean_object* v_snd_2549_; lean_object* v___x_2551_; uint8_t v_isShared_2552_; uint8_t v_isSharedCheck_2562_; 
v_v_2546_ = lean_array_uget_borrowed(v_bs_2544_, v_i_2543_);
v_snd_2547_ = lean_ctor_get(v_v_2546_, 1);
lean_inc(v_snd_2547_);
v_fst_2548_ = lean_ctor_get(v_v_2546_, 0);
lean_inc(v_fst_2548_);
v_snd_2549_ = lean_ctor_get(v_snd_2547_, 1);
v_isSharedCheck_2562_ = !lean_is_exclusive(v_snd_2547_);
if (v_isSharedCheck_2562_ == 0)
{
lean_object* v_unused_2563_; 
v_unused_2563_ = lean_ctor_get(v_snd_2547_, 0);
lean_dec(v_unused_2563_);
v___x_2551_ = v_snd_2547_;
v_isShared_2552_ = v_isSharedCheck_2562_;
goto v_resetjp_2550_;
}
else
{
lean_inc(v_snd_2549_);
lean_dec(v_snd_2547_);
v___x_2551_ = lean_box(0);
v_isShared_2552_ = v_isSharedCheck_2562_;
goto v_resetjp_2550_;
}
v_resetjp_2550_:
{
lean_object* v___x_2553_; lean_object* v_bs_x27_2554_; lean_object* v___x_2556_; 
v___x_2553_ = lean_unsigned_to_nat(0u);
v_bs_x27_2554_ = lean_array_uset(v_bs_2544_, v_i_2543_, v___x_2553_);
if (v_isShared_2552_ == 0)
{
lean_ctor_set(v___x_2551_, 0, v_fst_2548_);
v___x_2556_ = v___x_2551_;
goto v_reusejp_2555_;
}
else
{
lean_object* v_reuseFailAlloc_2561_; 
v_reuseFailAlloc_2561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2561_, 0, v_fst_2548_);
lean_ctor_set(v_reuseFailAlloc_2561_, 1, v_snd_2549_);
v___x_2556_ = v_reuseFailAlloc_2561_;
goto v_reusejp_2555_;
}
v_reusejp_2555_:
{
size_t v___x_2557_; size_t v___x_2558_; lean_object* v___x_2559_; 
v___x_2557_ = ((size_t)1ULL);
v___x_2558_ = lean_usize_add(v_i_2543_, v___x_2557_);
v___x_2559_ = lean_array_uset(v_bs_x27_2554_, v_i_2543_, v___x_2556_);
v_i_2543_ = v___x_2558_;
v_bs_2544_ = v___x_2559_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders_spec__0___boxed(lean_object* v_sz_2564_, lean_object* v_i_2565_, lean_object* v_bs_2566_){
_start:
{
size_t v_sz_boxed_2567_; size_t v_i_boxed_2568_; lean_object* v_res_2569_; 
v_sz_boxed_2567_ = lean_unbox_usize(v_sz_2564_);
lean_dec(v_sz_2564_);
v_i_boxed_2568_ = lean_unbox_usize(v_i_2565_);
lean_dec(v_i_2565_);
v_res_2569_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders_spec__0(v_sz_boxed_2567_, v_i_boxed_2568_, v_bs_2566_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders(lean_object* v_a_2570_, lean_object* v_q_2571_){
_start:
{
lean_object* v___x_2573_; size_t v_sz_2574_; size_t v___x_2575_; lean_object* v___x_2576_; 
v___x_2573_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(v_a_2570_, v_q_2571_);
v_sz_2574_ = lean_array_size(v___x_2573_);
v___x_2575_ = ((size_t)0ULL);
v___x_2576_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders_spec__0(v_sz_2574_, v___x_2575_, v___x_2573_);
return v___x_2576_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders___boxed(lean_object* v_a_2577_, lean_object* v_q_2578_, lean_object* v_a_2579_){
_start:
{
lean_object* v_res_2580_; 
v_res_2580_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders(v_a_2577_, v_q_2578_);
return v_res_2580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1(lean_object* v_as_2584_, size_t v_sz_2585_, size_t v_i_2586_, lean_object* v_b_2587_){
_start:
{
lean_object* v_a_2589_; uint8_t v___x_2593_; 
v___x_2593_ = lean_usize_dec_lt(v_i_2586_, v_sz_2585_);
if (v___x_2593_ == 0)
{
lean_inc_ref(v_b_2587_);
return v_b_2587_;
}
else
{
lean_object* v_a_2594_; lean_object* v_snd_2595_; lean_object* v_fst_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2616_; 
v_a_2594_ = lean_array_uget_borrowed(v_as_2584_, v_i_2586_);
v_snd_2595_ = lean_ctor_get(v_a_2594_, 1);
lean_inc(v_snd_2595_);
v_fst_2596_ = lean_ctor_get(v_snd_2595_, 0);
v_isSharedCheck_2616_ = !lean_is_exclusive(v_snd_2595_);
if (v_isSharedCheck_2616_ == 0)
{
lean_object* v_unused_2617_; 
v_unused_2617_ = lean_ctor_get(v_snd_2595_, 1);
lean_dec(v_unused_2617_);
v___x_2598_ = v_snd_2595_;
v_isShared_2599_ = v_isSharedCheck_2616_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_fst_2596_);
lean_dec(v_snd_2595_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2616_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v___x_2600_; lean_object* v___x_2601_; uint8_t v___x_2602_; uint8_t v___x_2603_; uint8_t v___x_2604_; uint8_t v___x_2605_; uint8_t v___x_2606_; 
v___x_2600_ = lean_box(0);
v___x_2601_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___closed__0));
v___x_2602_ = 1;
v___x_2603_ = lean_unbox(v_fst_2596_);
v___x_2604_ = lean_uint8_land(v___x_2603_, v___x_2602_);
v___x_2605_ = 0;
v___x_2606_ = lean_uint8_dec_eq(v___x_2604_, v___x_2605_);
if (v___x_2606_ == 0)
{
lean_del_object(v___x_2598_);
lean_dec(v_fst_2596_);
v_a_2589_ = v___x_2601_;
goto v___jp_2588_;
}
else
{
uint8_t v___x_2607_; uint8_t v___x_2608_; uint8_t v___x_2609_; uint8_t v___x_2610_; 
v___x_2607_ = 2;
v___x_2608_ = lean_unbox(v_fst_2596_);
lean_dec(v_fst_2596_);
v___x_2609_ = lean_uint8_land(v___x_2608_, v___x_2607_);
v___x_2610_ = lean_uint8_dec_eq(v___x_2609_, v___x_2605_);
if (v___x_2610_ == 0)
{
lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2614_; 
lean_inc(v_a_2594_);
v___x_2611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2611_, 0, v_a_2594_);
v___x_2612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2612_, 0, v___x_2611_);
if (v_isShared_2599_ == 0)
{
lean_ctor_set(v___x_2598_, 1, v___x_2600_);
lean_ctor_set(v___x_2598_, 0, v___x_2612_);
v___x_2614_ = v___x_2598_;
goto v_reusejp_2613_;
}
else
{
lean_object* v_reuseFailAlloc_2615_; 
v_reuseFailAlloc_2615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2615_, 0, v___x_2612_);
lean_ctor_set(v_reuseFailAlloc_2615_, 1, v___x_2600_);
v___x_2614_ = v_reuseFailAlloc_2615_;
goto v_reusejp_2613_;
}
v_reusejp_2613_:
{
return v___x_2614_;
}
}
else
{
lean_del_object(v___x_2598_);
v_a_2589_ = v___x_2601_;
goto v___jp_2588_;
}
}
}
}
v___jp_2588_:
{
size_t v___x_2590_; size_t v___x_2591_; 
v___x_2590_ = ((size_t)1ULL);
v___x_2591_ = lean_usize_add(v_i_2586_, v___x_2590_);
v_i_2586_ = v___x_2591_;
v_b_2587_ = v_a_2589_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___boxed(lean_object* v_as_2618_, lean_object* v_sz_2619_, lean_object* v_i_2620_, lean_object* v_b_2621_){
_start:
{
size_t v_sz_boxed_2622_; size_t v_i_boxed_2623_; lean_object* v_res_2624_; 
v_sz_boxed_2622_ = lean_unbox_usize(v_sz_2619_);
lean_dec(v_sz_2619_);
v_i_boxed_2623_ = lean_unbox_usize(v_i_2620_);
lean_dec(v_i_2620_);
v_res_2624_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1(v_as_2618_, v_sz_boxed_2622_, v_i_boxed_2623_, v_b_2621_);
lean_dec_ref(v_b_2621_);
lean_dec_ref(v_as_2618_);
return v_res_2624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__0(lean_object* v_as_2625_, size_t v_sz_2626_, size_t v_i_2627_, lean_object* v_b_2628_){
_start:
{
uint8_t v___x_2629_; 
v___x_2629_ = lean_usize_dec_lt(v_i_2627_, v_sz_2626_);
if (v___x_2629_ == 0)
{
lean_inc_ref(v_b_2628_);
return v_b_2628_;
}
else
{
lean_object* v_a_2630_; lean_object* v_snd_2631_; lean_object* v_fst_2632_; lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2651_; 
v_a_2630_ = lean_array_uget_borrowed(v_as_2625_, v_i_2627_);
v_snd_2631_ = lean_ctor_get(v_a_2630_, 1);
lean_inc(v_snd_2631_);
v_fst_2632_ = lean_ctor_get(v_snd_2631_, 0);
v_isSharedCheck_2651_ = !lean_is_exclusive(v_snd_2631_);
if (v_isSharedCheck_2651_ == 0)
{
lean_object* v_unused_2652_; 
v_unused_2652_ = lean_ctor_get(v_snd_2631_, 1);
lean_dec(v_unused_2652_);
v___x_2634_ = v_snd_2631_;
v_isShared_2635_ = v_isSharedCheck_2651_;
goto v_resetjp_2633_;
}
else
{
lean_inc(v_fst_2632_);
lean_dec(v_snd_2631_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2651_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v___x_2636_; uint8_t v___x_2637_; uint8_t v___x_2638_; uint8_t v___x_2639_; uint8_t v___x_2640_; uint8_t v___x_2641_; 
v___x_2636_ = lean_box(0);
v___x_2637_ = 1;
v___x_2638_ = lean_unbox(v_fst_2632_);
lean_dec(v_fst_2632_);
v___x_2639_ = lean_uint8_land(v___x_2638_, v___x_2637_);
v___x_2640_ = 0;
v___x_2641_ = lean_uint8_dec_eq(v___x_2639_, v___x_2640_);
if (v___x_2641_ == 0)
{
lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2645_; 
lean_inc(v_a_2630_);
v___x_2642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2642_, 0, v_a_2630_);
v___x_2643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2643_, 0, v___x_2642_);
if (v_isShared_2635_ == 0)
{
lean_ctor_set(v___x_2634_, 1, v___x_2636_);
lean_ctor_set(v___x_2634_, 0, v___x_2643_);
v___x_2645_ = v___x_2634_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v___x_2643_);
lean_ctor_set(v_reuseFailAlloc_2646_, 1, v___x_2636_);
v___x_2645_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
return v___x_2645_;
}
}
else
{
lean_object* v___x_2647_; size_t v___x_2648_; size_t v___x_2649_; 
lean_del_object(v___x_2634_);
v___x_2647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___closed__0));
v___x_2648_ = ((size_t)1ULL);
v___x_2649_ = lean_usize_add(v_i_2627_, v___x_2648_);
v_i_2627_ = v___x_2649_;
v_b_2628_ = v___x_2647_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__0___boxed(lean_object* v_as_2653_, lean_object* v_sz_2654_, lean_object* v_i_2655_, lean_object* v_b_2656_){
_start:
{
size_t v_sz_boxed_2657_; size_t v_i_boxed_2658_; lean_object* v_res_2659_; 
v_sz_boxed_2657_ = lean_unbox_usize(v_sz_2654_);
lean_dec(v_sz_2654_);
v_i_boxed_2658_ = lean_unbox_usize(v_i_2655_);
lean_dec(v_i_2655_);
v_res_2659_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__0(v_as_2653_, v_sz_boxed_2657_, v_i_boxed_2658_, v_b_2656_);
lean_dec_ref(v_b_2656_);
lean_dec_ref(v_as_2653_);
return v_res_2659_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn(lean_object* v_n_2663_, lean_object* v_held_2664_){
_start:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; size_t v_sz_2667_; size_t v___x_2668_; lean_object* v___x_2669_; lean_object* v_fst_2670_; 
v___x_2665_ = lean_box(0);
v___x_2666_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1___closed__0));
v_sz_2667_ = lean_array_size(v_held_2664_);
v___x_2668_ = ((size_t)0ULL);
v___x_2669_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__0(v_held_2664_, v_sz_2667_, v___x_2668_, v___x_2666_);
v_fst_2670_ = lean_ctor_get(v___x_2669_, 0);
lean_inc(v_fst_2670_);
lean_dec_ref(v___x_2669_);
if (lean_obj_tag(v_fst_2670_) == 0)
{
lean_dec(v_n_2663_);
return v___x_2665_;
}
else
{
lean_object* v_val_2671_; 
v_val_2671_ = lean_ctor_get(v_fst_2670_, 0);
lean_inc(v_val_2671_);
lean_dec_ref_known(v_fst_2670_, 1);
if (lean_obj_tag(v_val_2671_) == 0)
{
lean_dec(v_n_2663_);
return v___x_2665_;
}
else
{
lean_object* v_val_2672_; lean_object* v_fst_2673_; lean_object* v___x_2674_; lean_object* v_fst_2675_; 
v_val_2672_ = lean_ctor_get(v_val_2671_, 0);
lean_inc(v_val_2672_);
lean_dec_ref_known(v_val_2671_, 1);
v_fst_2673_ = lean_ctor_get(v_val_2672_, 0);
lean_inc(v_fst_2673_);
lean_dec(v_val_2672_);
v___x_2674_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn_spec__1(v_held_2664_, v_sz_2667_, v___x_2668_, v___x_2666_);
v_fst_2675_ = lean_ctor_get(v___x_2674_, 0);
lean_inc(v_fst_2675_);
lean_dec_ref(v___x_2674_);
if (lean_obj_tag(v_fst_2675_) == 0)
{
lean_dec(v_fst_2673_);
lean_dec(v_n_2663_);
return v___x_2665_;
}
else
{
lean_object* v_val_2676_; 
v_val_2676_ = lean_ctor_get(v_fst_2675_, 0);
lean_inc(v_val_2676_);
lean_dec_ref_known(v_fst_2675_, 1);
if (lean_obj_tag(v_val_2676_) == 0)
{
lean_dec(v_fst_2673_);
lean_dec(v_n_2663_);
return v___x_2665_;
}
else
{
lean_object* v_val_2677_; lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2697_; 
v_val_2677_ = lean_ctor_get(v_val_2676_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v_val_2676_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2679_ = v_val_2676_;
v_isShared_2680_ = v_isSharedCheck_2697_;
goto v_resetjp_2678_;
}
else
{
lean_inc(v_val_2677_);
lean_dec(v_val_2676_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2697_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
lean_object* v_fst_2681_; uint8_t v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2695_; 
v_fst_2681_ = lean_ctor_get(v_val_2677_, 0);
lean_inc(v_fst_2681_);
lean_dec(v_val_2677_);
v___x_2682_ = 1;
v___x_2683_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_2663_, v___x_2682_);
v___x_2684_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__0));
v___x_2685_ = lean_string_append(v___x_2683_, v___x_2684_);
v___x_2686_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2673_, v___x_2682_);
v___x_2687_ = lean_string_append(v___x_2685_, v___x_2686_);
lean_dec_ref(v___x_2686_);
v___x_2688_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__1));
v___x_2689_ = lean_string_append(v___x_2687_, v___x_2688_);
v___x_2690_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2681_, v___x_2682_);
v___x_2691_ = lean_string_append(v___x_2689_, v___x_2690_);
lean_dec_ref(v___x_2690_);
v___x_2692_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___closed__2));
v___x_2693_ = lean_string_append(v___x_2691_, v___x_2692_);
if (v_isShared_2680_ == 0)
{
lean_ctor_set(v___x_2679_, 0, v___x_2693_);
v___x_2695_ = v___x_2679_;
goto v_reusejp_2694_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v___x_2693_);
v___x_2695_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2694_;
}
v_reusejp_2694_:
{
return v___x_2695_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn___boxed(lean_object* v_n_2698_, lean_object* v_held_2699_){
_start:
{
lean_object* v_res_2700_; 
v_res_2700_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn(v_n_2698_, v_held_2699_);
lean_dec_ref(v_held_2699_);
return v_res_2700_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorIdx___impl(lean_object* v_x_2701_){
_start:
{
lean_object* v___x_2702_; 
v___x_2702_ = lean_obj_tag_nat(v_x_2701_);
return v___x_2702_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorIdx___impl___boxed(lean_object* v_x_2703_){
_start:
{
lean_object* v_res_2704_; 
v_res_2704_ = l_Lake_Usage_Reads_ctorIdx___impl(v_x_2703_);
lean_dec(v_x_2703_);
return v_res_2704_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorElim___redArg(lean_object* v_t_2705_, lean_object* v_k_2706_){
_start:
{
if (lean_obj_tag(v_t_2705_) == 1)
{
lean_object* v_r_2707_; lean_object* v___x_2708_; 
v_r_2707_ = lean_ctor_get(v_t_2705_, 0);
lean_inc_ref(v_r_2707_);
lean_dec_ref_known(v_t_2705_, 1);
v___x_2708_ = lean_apply_1(v_k_2706_, v_r_2707_);
return v___x_2708_;
}
else
{
lean_dec(v_t_2705_);
return v_k_2706_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorElim(lean_object* v_motive_2709_, lean_object* v_ctorIdx_2710_, lean_object* v_t_2711_, lean_object* v_h_2712_, lean_object* v_k_2713_){
_start:
{
lean_object* v___x_2714_; 
v___x_2714_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2711_, v_k_2713_);
return v___x_2714_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_ctorElim___boxed(lean_object* v_motive_2715_, lean_object* v_ctorIdx_2716_, lean_object* v_t_2717_, lean_object* v_h_2718_, lean_object* v_k_2719_){
_start:
{
lean_object* v_res_2720_; 
v_res_2720_ = l_Lake_Usage_Reads_ctorElim(v_motive_2715_, v_ctorIdx_2716_, v_t_2717_, v_h_2718_, v_k_2719_);
lean_dec(v_ctorIdx_2716_);
return v_res_2720_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_closure_elim___redArg(lean_object* v_t_2721_, lean_object* v_closure_2722_){
_start:
{
lean_object* v___x_2723_; 
v___x_2723_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2721_, v_closure_2722_);
return v___x_2723_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_closure_elim(lean_object* v_motive_2724_, lean_object* v_t_2725_, lean_object* v_h_2726_, lean_object* v_closure_2727_){
_start:
{
lean_object* v___x_2728_; 
v___x_2728_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2725_, v_closure_2727_);
return v___x_2728_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_items_elim___redArg(lean_object* v_t_2729_, lean_object* v_items_2730_){
_start:
{
lean_object* v___x_2731_; 
v___x_2731_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2729_, v_items_2730_);
return v___x_2731_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_items_elim(lean_object* v_motive_2732_, lean_object* v_t_2733_, lean_object* v_h_2734_, lean_object* v_items_2735_){
_start:
{
lean_object* v___x_2736_; 
v___x_2736_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2733_, v_items_2735_);
return v___x_2736_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_everything_elim___redArg(lean_object* v_t_2737_, lean_object* v_everything_2738_){
_start:
{
lean_object* v___x_2739_; 
v___x_2739_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2737_, v_everything_2738_);
return v___x_2739_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_everything_elim(lean_object* v_motive_2740_, lean_object* v_t_2741_, lean_object* v_h_2742_, lean_object* v_everything_2743_){
_start:
{
lean_object* v___x_2744_; 
v___x_2744_ = l_Lake_Usage_Reads_ctorElim___redArg(v_t_2741_, v_everything_2743_);
return v___x_2744_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Reads_keys(lean_object* v_x_2747_){
_start:
{
if (lean_obj_tag(v_x_2747_) == 1)
{
lean_object* v_r_2748_; lean_object* v_item_2749_; lean_object* v_declarer_x3f_2750_; lean_object* v_support_x3f_2751_; lean_object* v_declarers_x3f_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___y_2756_; lean_object* v___y_2757_; lean_object* v___x_2764_; lean_object* v___y_2766_; 
v_r_2748_ = lean_ctor_get(v_x_2747_, 0);
lean_inc_ref(v_r_2748_);
lean_dec_ref_known(v_x_2747_, 1);
v_item_2749_ = lean_ctor_get(v_r_2748_, 0);
lean_inc_ref(v_item_2749_);
v_declarer_x3f_2750_ = lean_ctor_get(v_r_2748_, 1);
lean_inc(v_declarer_x3f_2750_);
v_support_x3f_2751_ = lean_ctor_get(v_r_2748_, 2);
lean_inc(v_support_x3f_2751_);
v_declarers_x3f_2752_ = lean_ctor_get(v_r_2748_, 3);
lean_inc(v_declarers_x3f_2752_);
lean_dec_ref(v_r_2748_);
v___x_2753_ = lean_unsigned_to_nat(1u);
v___x_2754_ = lean_mk_empty_array_with_capacity(v___x_2753_);
lean_inc_ref(v___x_2754_);
v___x_2764_ = lean_array_push(v___x_2754_, v_item_2749_);
if (lean_obj_tag(v_declarer_x3f_2750_) == 0)
{
lean_object* v___x_2771_; 
v___x_2771_ = ((lean_object*)(l_Lake_Usage_Reads_keys___closed__0));
v___y_2766_ = v___x_2771_;
goto v___jp_2765_;
}
else
{
lean_object* v_val_2772_; lean_object* v___x_2773_; 
v_val_2772_ = lean_ctor_get(v_declarer_x3f_2750_, 0);
lean_inc(v_val_2772_);
lean_dec_ref_known(v_declarer_x3f_2750_, 1);
lean_inc_ref(v___x_2754_);
v___x_2773_ = lean_array_push(v___x_2754_, v_val_2772_);
v___y_2766_ = v___x_2773_;
goto v___jp_2765_;
}
v___jp_2755_:
{
lean_object* v___x_2758_; 
v___x_2758_ = l_Array_append___redArg(v___y_2756_, v___y_2757_);
lean_dec_ref(v___y_2757_);
if (lean_obj_tag(v_declarers_x3f_2752_) == 0)
{
lean_object* v___x_2759_; lean_object* v___x_2760_; 
lean_dec_ref(v___x_2754_);
v___x_2759_ = ((lean_object*)(l_Lake_Usage_Reads_keys___closed__0));
v___x_2760_ = l_Array_append___redArg(v___x_2758_, v___x_2759_);
return v___x_2760_;
}
else
{
lean_object* v_val_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; 
v_val_2761_ = lean_ctor_get(v_declarers_x3f_2752_, 0);
lean_inc(v_val_2761_);
lean_dec_ref_known(v_declarers_x3f_2752_, 1);
v___x_2762_ = lean_array_push(v___x_2754_, v_val_2761_);
v___x_2763_ = l_Array_append___redArg(v___x_2758_, v___x_2762_);
lean_dec_ref(v___x_2762_);
return v___x_2763_;
}
}
v___jp_2765_:
{
lean_object* v___x_2767_; 
v___x_2767_ = l_Array_append___redArg(v___x_2764_, v___y_2766_);
lean_dec_ref(v___y_2766_);
if (lean_obj_tag(v_support_x3f_2751_) == 0)
{
lean_object* v___x_2768_; 
v___x_2768_ = ((lean_object*)(l_Lake_Usage_Reads_keys___closed__0));
v___y_2756_ = v___x_2767_;
v___y_2757_ = v___x_2768_;
goto v___jp_2755_;
}
else
{
lean_object* v_val_2769_; lean_object* v___x_2770_; 
v_val_2769_ = lean_ctor_get(v_support_x3f_2751_, 0);
lean_inc(v_val_2769_);
lean_dec_ref_known(v_support_x3f_2751_, 1);
lean_inc_ref(v___x_2754_);
v___x_2770_ = lean_array_push(v___x_2754_, v_val_2769_);
v___y_2756_ = v___x_2767_;
v___y_2757_ = v___x_2770_;
goto v___jp_2755_;
}
}
}
else
{
lean_object* v___x_2774_; 
lean_dec(v_x_2747_);
v___x_2774_ = ((lean_object*)(l_Lake_Usage_Reads_keys___closed__0));
return v___x_2774_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_reads(lean_object* v_q_2775_){
_start:
{
lean_object* v___y_2777_; lean_object* v___y_2778_; lean_object* v___y_2779_; uint8_t v_kind_2782_; lean_object* v_names_2783_; uint8_t v_selector_2784_; uint8_t v_field_2785_; lean_object* v___y_2787_; lean_object* v___y_2788_; lean_object* v___y_2803_; lean_object* v___y_2804_; lean_object* v___y_2811_; 
v_kind_2782_ = lean_ctor_get_uint8(v_q_2775_, sizeof(void*)*2);
v_names_2783_ = lean_ctor_get(v_q_2775_, 0);
v_selector_2784_ = lean_ctor_get_uint8(v_q_2775_, sizeof(void*)*2 + 1);
v_field_2785_ = lean_ctor_get_uint8(v_q_2775_, sizeof(void*)*2 + 2);
switch(v_kind_2782_)
{
case 23:
{
lean_object* v___x_2813_; 
lean_dec_ref(v_q_2775_);
v___x_2813_ = lean_box(2);
return v___x_2813_;
}
case 21:
{
lean_object* v___x_2814_; 
lean_dec_ref(v_q_2775_);
v___x_2814_ = lean_box(0);
return v___x_2814_;
}
default: 
{
uint8_t v___x_2815_; 
v___x_2815_ = l_Lean_ModuleUsage_QKind_ofClosure(v_kind_2782_);
if (v___x_2815_ == 0)
{
uint8_t v___x_2816_; uint8_t v___x_2817_; 
v___x_2816_ = 0;
v___x_2817_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_2784_, v___x_2816_);
if (v___x_2817_ == 0)
{
uint8_t v___x_2818_; uint8_t v___x_2819_; 
v___x_2818_ = 15;
v___x_2819_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2782_, v___x_2818_);
if (v___x_2819_ == 0)
{
lean_object* v___x_2820_; lean_object* v___y_2822_; uint8_t v___x_2838_; uint8_t v___x_2839_; lean_object* v___y_2841_; 
v___x_2820_ = lean_box(0);
v___x_2838_ = 3;
v___x_2839_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2782_, v___x_2838_);
if (v___x_2839_ == 0)
{
goto v___jp_2846_;
}
else
{
uint8_t v___x_2848_; uint8_t v___x_2849_; 
v___x_2848_ = 9;
v___x_2849_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_2785_, v___x_2848_);
if (v___x_2849_ == 0)
{
uint8_t v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; uint8_t v___x_2856_; uint8_t v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; 
v___x_2850_ = 1;
v___x_2851_ = lean_unsigned_to_nat(1u);
v___x_2852_ = lean_array_get_borrowed(v___x_2820_, v_names_2783_, v___x_2851_);
v___x_2853_ = lean_mk_empty_array_with_capacity(v___x_2851_);
lean_inc(v___x_2852_);
v___x_2854_ = lean_array_push(v___x_2853_, v___x_2852_);
v___x_2855_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0));
v___x_2856_ = 3;
v___x_2857_ = 0;
v___x_2858_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_2858_, 0, v___x_2854_);
lean_ctor_set(v___x_2858_, 1, v___x_2855_);
lean_ctor_set_uint8(v___x_2858_, sizeof(void*)*2, v___x_2850_);
lean_ctor_set_uint8(v___x_2858_, sizeof(void*)*2 + 1, v___x_2856_);
lean_ctor_set_uint8(v___x_2858_, sizeof(void*)*2 + 2, v___x_2857_);
v___x_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2859_, 0, v___x_2858_);
v___y_2841_ = v___x_2859_;
goto v___jp_2840_;
}
else
{
goto v___jp_2846_;
}
}
v___jp_2821_:
{
lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; uint8_t v_kind_2826_; lean_object* v_names_2827_; lean_object* v_words_2828_; uint8_t v_field_2829_; lean_object* v___x_2831_; uint8_t v_isShared_2832_; uint8_t v_isSharedCheck_2837_; 
v___x_2823_ = lean_unsigned_to_nat(0u);
v___x_2824_ = lean_array_get_borrowed(v___x_2820_, v_names_2783_, v___x_2823_);
lean_inc(v___x_2824_);
v___x_2825_ = l_Lean_ModuleUsage_mapSupportKey(v___x_2824_);
v_kind_2826_ = lean_ctor_get_uint8(v___x_2825_, sizeof(void*)*2);
v_names_2827_ = lean_ctor_get(v___x_2825_, 0);
v_words_2828_ = lean_ctor_get(v___x_2825_, 1);
v_field_2829_ = lean_ctor_get_uint8(v___x_2825_, sizeof(void*)*2 + 2);
v_isSharedCheck_2837_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2837_ == 0)
{
v___x_2831_ = v___x_2825_;
v_isShared_2832_ = v_isSharedCheck_2837_;
goto v_resetjp_2830_;
}
else
{
lean_inc(v_words_2828_);
lean_inc(v_names_2827_);
lean_dec(v___x_2825_);
v___x_2831_ = lean_box(0);
v_isShared_2832_ = v_isSharedCheck_2837_;
goto v_resetjp_2830_;
}
v_resetjp_2830_:
{
lean_object* v___x_2834_; 
if (v_isShared_2832_ == 0)
{
v___x_2834_ = v___x_2831_;
goto v_reusejp_2833_;
}
else
{
lean_object* v_reuseFailAlloc_2836_; 
v_reuseFailAlloc_2836_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v_reuseFailAlloc_2836_, 0, v_names_2827_);
lean_ctor_set(v_reuseFailAlloc_2836_, 1, v_words_2828_);
lean_ctor_set_uint8(v_reuseFailAlloc_2836_, sizeof(void*)*2, v_kind_2826_);
lean_ctor_set_uint8(v_reuseFailAlloc_2836_, sizeof(void*)*2 + 2, v_field_2829_);
v___x_2834_ = v_reuseFailAlloc_2836_;
goto v_reusejp_2833_;
}
v_reusejp_2833_:
{
lean_object* v___x_2835_; 
lean_ctor_set_uint8(v___x_2834_, sizeof(void*)*2 + 1, v_selector_2784_);
v___x_2835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2835_, 0, v___x_2834_);
v___y_2803_ = v___y_2822_;
v___y_2804_ = v___x_2835_;
goto v___jp_2802_;
}
}
}
v___jp_2840_:
{
if (v___x_2839_ == 0)
{
v___y_2811_ = v___y_2841_;
goto v___jp_2810_;
}
else
{
uint8_t v___x_2842_; uint8_t v___x_2843_; 
v___x_2842_ = 11;
v___x_2843_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_2785_, v___x_2842_);
if (v___x_2843_ == 0)
{
uint8_t v___x_2844_; uint8_t v___x_2845_; 
v___x_2844_ = 12;
v___x_2845_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_2785_, v___x_2844_);
if (v___x_2845_ == 0)
{
v___y_2811_ = v___y_2841_;
goto v___jp_2810_;
}
else
{
v___y_2822_ = v___y_2841_;
goto v___jp_2821_;
}
}
else
{
v___y_2822_ = v___y_2841_;
goto v___jp_2821_;
}
}
}
v___jp_2846_:
{
lean_object* v___x_2847_; 
v___x_2847_ = lean_box(0);
v___y_2841_ = v___x_2847_;
goto v___jp_2840_;
}
}
else
{
lean_object* v___x_2860_; 
lean_dec_ref(v_q_2775_);
v___x_2860_ = lean_box(2);
return v___x_2860_;
}
}
else
{
lean_object* v___x_2861_; 
lean_dec_ref(v_q_2775_);
v___x_2861_ = lean_box(0);
return v___x_2861_;
}
}
else
{
lean_object* v___x_2862_; 
lean_dec_ref(v_q_2775_);
v___x_2862_ = lean_box(0);
return v___x_2862_;
}
}
}
v___jp_2776_:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___x_2780_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2780_, 0, v_q_2775_);
lean_ctor_set(v___x_2780_, 1, v___y_2778_);
lean_ctor_set(v___x_2780_, 2, v___y_2777_);
lean_ctor_set(v___x_2780_, 3, v___y_2779_);
v___x_2781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2781_, 0, v___x_2780_);
return v___x_2781_;
}
v___jp_2786_:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; uint8_t v___x_2791_; 
v___x_2789_ = lean_unsigned_to_nat(0u);
v___x_2790_ = lean_array_get_size(v_names_2783_);
v___x_2791_ = lean_nat_dec_lt(v___x_2789_, v___x_2790_);
if (v___x_2791_ == 0)
{
lean_object* v___x_2792_; 
v___x_2792_ = lean_box(0);
v___y_2777_ = v___y_2787_;
v___y_2778_ = v___y_2788_;
v___y_2779_ = v___x_2792_;
goto v___jp_2776_;
}
else
{
lean_object* v___x_2793_; uint8_t v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; uint8_t v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2793_ = lean_array_fget_borrowed(v_names_2783_, v___x_2789_);
v___x_2794_ = 1;
v___x_2795_ = lean_unsigned_to_nat(1u);
v___x_2796_ = lean_mk_empty_array_with_capacity(v___x_2795_);
lean_inc(v___x_2793_);
v___x_2797_ = lean_array_push(v___x_2796_, v___x_2793_);
v___x_2798_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0));
v___x_2799_ = 0;
v___x_2800_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_2800_, 0, v___x_2797_);
lean_ctor_set(v___x_2800_, 1, v___x_2798_);
lean_ctor_set_uint8(v___x_2800_, sizeof(void*)*2, v___x_2794_);
lean_ctor_set_uint8(v___x_2800_, sizeof(void*)*2 + 1, v_selector_2784_);
lean_ctor_set_uint8(v___x_2800_, sizeof(void*)*2 + 2, v___x_2799_);
v___x_2801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2801_, 0, v___x_2800_);
v___y_2777_ = v___y_2787_;
v___y_2778_ = v___y_2788_;
v___y_2779_ = v___x_2801_;
goto v___jp_2776_;
}
}
v___jp_2802_:
{
uint8_t v___x_2805_; uint8_t v___x_2806_; 
v___x_2805_ = 0;
v___x_2806_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2782_, v___x_2805_);
if (v___x_2806_ == 0)
{
uint8_t v___x_2807_; uint8_t v___x_2808_; 
v___x_2807_ = 1;
v___x_2808_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2782_, v___x_2807_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; 
v___x_2809_ = lean_box(0);
v___y_2777_ = v___y_2804_;
v___y_2778_ = v___y_2803_;
v___y_2779_ = v___x_2809_;
goto v___jp_2776_;
}
else
{
v___y_2787_ = v___y_2804_;
v___y_2788_ = v___y_2803_;
goto v___jp_2786_;
}
}
else
{
v___y_2787_ = v___y_2804_;
v___y_2788_ = v___y_2803_;
goto v___jp_2786_;
}
}
v___jp_2810_:
{
lean_object* v___x_2812_; 
v___x_2812_ = lean_box(0);
v___y_2803_ = v___y_2811_;
v___y_2804_ = v___x_2812_;
goto v___jp_2802_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f_spec__0(lean_object* v_a_2863_, lean_object* v_cm_2864_, size_t v_sz_2865_, size_t v_i_2866_, lean_object* v_bs_2867_){
_start:
{
uint8_t v___x_2869_; 
v___x_2869_ = lean_usize_dec_lt(v_i_2866_, v_sz_2865_);
if (v___x_2869_ == 0)
{
lean_dec_ref(v_a_2863_);
return v_bs_2867_;
}
else
{
lean_object* v_v_2870_; lean_object* v_snd_2871_; lean_object* v_snd_2872_; lean_object* v_snd_2873_; lean_object* v_fst_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2952_; 
v_v_2870_ = lean_array_uget(v_bs_2867_, v_i_2866_);
v_snd_2871_ = lean_ctor_get(v_v_2870_, 1);
lean_inc(v_snd_2871_);
v_snd_2872_ = lean_ctor_get(v_snd_2871_, 1);
lean_inc(v_snd_2872_);
v_snd_2873_ = lean_ctor_get(v_snd_2872_, 1);
lean_inc(v_snd_2873_);
v_fst_2874_ = lean_ctor_get(v_v_2870_, 0);
v_isSharedCheck_2952_ = !lean_is_exclusive(v_v_2870_);
if (v_isSharedCheck_2952_ == 0)
{
lean_object* v_unused_2953_; 
v_unused_2953_ = lean_ctor_get(v_v_2870_, 1);
lean_dec(v_unused_2953_);
v___x_2876_ = v_v_2870_;
v_isShared_2877_ = v_isSharedCheck_2952_;
goto v_resetjp_2875_;
}
else
{
lean_inc(v_fst_2874_);
lean_dec(v_v_2870_);
v___x_2876_ = lean_box(0);
v_isShared_2877_ = v_isSharedCheck_2952_;
goto v_resetjp_2875_;
}
v_resetjp_2875_:
{
lean_object* v_fst_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_2950_; 
v_fst_2878_ = lean_ctor_get(v_snd_2871_, 0);
v_isSharedCheck_2950_ = !lean_is_exclusive(v_snd_2871_);
if (v_isSharedCheck_2950_ == 0)
{
lean_object* v_unused_2951_; 
v_unused_2951_ = lean_ctor_get(v_snd_2871_, 1);
lean_dec(v_unused_2951_);
v___x_2880_ = v_snd_2871_;
v_isShared_2881_ = v_isSharedCheck_2950_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_fst_2878_);
lean_dec(v_snd_2871_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_2950_;
goto v_resetjp_2879_;
}
v_resetjp_2879_:
{
lean_object* v_fst_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2948_; 
v_fst_2882_ = lean_ctor_get(v_snd_2872_, 0);
v_isSharedCheck_2948_ = !lean_is_exclusive(v_snd_2872_);
if (v_isSharedCheck_2948_ == 0)
{
lean_object* v_unused_2949_; 
v_unused_2949_ = lean_ctor_get(v_snd_2872_, 1);
lean_dec(v_unused_2949_);
v___x_2884_ = v_snd_2872_;
v_isShared_2885_ = v_isSharedCheck_2948_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_fst_2882_);
lean_dec(v_snd_2872_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2948_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
lean_object* v_fst_2886_; lean_object* v_snd_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2947_; 
v_fst_2886_ = lean_ctor_get(v_snd_2873_, 0);
v_snd_2887_ = lean_ctor_get(v_snd_2873_, 1);
v_isSharedCheck_2947_ = !lean_is_exclusive(v_snd_2873_);
if (v_isSharedCheck_2947_ == 0)
{
v___x_2889_ = v_snd_2873_;
v_isShared_2890_ = v_isSharedCheck_2947_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_snd_2887_);
lean_inc(v_fst_2886_);
lean_dec(v_snd_2873_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2947_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2891_; lean_object* v_bs_x27_2892_; uint8_t v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; uint8_t v___x_2898_; uint8_t v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___y_2903_; lean_object* v___x_2922_; uint8_t v___x_2923_; 
v___x_2891_ = lean_unsigned_to_nat(0u);
v_bs_x27_2892_ = lean_array_uset(v_bs_2867_, v_i_2866_, v___x_2891_);
v___x_2893_ = 1;
v___x_2894_ = lean_unsigned_to_nat(1u);
v___x_2895_ = lean_mk_empty_array_with_capacity(v___x_2894_);
lean_inc(v_fst_2874_);
v___x_2896_ = lean_array_push(v___x_2895_, v_fst_2874_);
v___x_2897_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion___closed__0));
v___x_2898_ = 3;
v___x_2899_ = 0;
v___x_2900_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_2900_, 0, v___x_2896_);
lean_ctor_set(v___x_2900_, 1, v___x_2897_);
lean_ctor_set_uint8(v___x_2900_, sizeof(void*)*2, v___x_2893_);
lean_ctor_set_uint8(v___x_2900_, sizeof(void*)*2 + 1, v___x_2898_);
lean_ctor_set_uint8(v___x_2900_, sizeof(void*)*2 + 2, v___x_2899_);
lean_inc_ref(v_a_2863_);
v___x_2901_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders(v_a_2863_, v___x_2900_);
v___x_2922_ = lean_array_get_size(v___x_2901_);
v___x_2923_ = lean_nat_dec_lt(v___x_2891_, v___x_2922_);
if (v___x_2923_ == 0)
{
lean_dec_ref(v___x_2901_);
lean_dec(v_snd_2887_);
goto v___jp_2920_;
}
else
{
lean_object* v_closure_2924_; lean_object* v___x_2925_; lean_object* v_fst_2926_; lean_object* v___x_2927_; 
v_closure_2924_ = lean_ctor_get(v_a_2863_, 0);
v___x_2925_ = lean_array_fget(v___x_2901_, v___x_2891_);
lean_dec_ref(v___x_2901_);
v_fst_2926_ = lean_ctor_get(v___x_2925_, 0);
lean_inc(v_fst_2926_);
lean_dec(v___x_2925_);
v___x_2927_ = l_Lake_Usage_Closure_find_x3f(v_closure_2924_, v_fst_2926_);
lean_dec(v_fst_2926_);
if (lean_obj_tag(v___x_2927_) == 0)
{
lean_dec(v_snd_2887_);
goto v___jp_2920_;
}
else
{
lean_object* v_val_2928_; lean_object* v___x_2930_; uint8_t v_isShared_2931_; uint8_t v_isSharedCheck_2946_; 
v_val_2928_ = lean_ctor_get(v___x_2927_, 0);
v_isSharedCheck_2946_ = !lean_is_exclusive(v___x_2927_);
if (v_isSharedCheck_2946_ == 0)
{
v___x_2930_ = v___x_2927_;
v_isShared_2931_ = v_isSharedCheck_2946_;
goto v_resetjp_2929_;
}
else
{
lean_inc(v_val_2928_);
lean_dec(v___x_2927_);
v___x_2930_ = lean_box(0);
v_isShared_2931_ = v_isSharedCheck_2946_;
goto v_resetjp_2929_;
}
v_resetjp_2929_:
{
lean_object* v_name_2932_; uint8_t v_irPhases_2933_; lean_object* v_name_2934_; uint8_t v___x_2935_; 
v_name_2932_ = lean_ctor_get(v_val_2928_, 0);
lean_inc(v_name_2932_);
v_irPhases_2933_ = lean_ctor_get_uint8(v_val_2928_, sizeof(void*)*4 + 3);
lean_dec(v_val_2928_);
v_name_2934_ = lean_ctor_get(v_cm_2864_, 0);
v___x_2935_ = lean_name_eq(v_name_2932_, v_name_2934_);
lean_dec(v_name_2932_);
if (v___x_2935_ == 0)
{
uint8_t v___x_2936_; uint8_t v___x_2937_; 
lean_dec(v_snd_2887_);
v___x_2936_ = 0;
v___x_2937_ = l_Lean_instBEqIRPhases_beq(v_irPhases_2933_, v___x_2936_);
if (v___x_2937_ == 0)
{
lean_object* v___x_2938_; lean_object* v___x_2940_; 
v___x_2938_ = lean_box(v___x_2923_);
if (v_isShared_2931_ == 0)
{
lean_ctor_set(v___x_2930_, 0, v___x_2938_);
v___x_2940_ = v___x_2930_;
goto v_reusejp_2939_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v___x_2938_);
v___x_2940_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2939_;
}
v_reusejp_2939_:
{
v___y_2903_ = v___x_2940_;
goto v___jp_2902_;
}
}
else
{
lean_object* v___x_2942_; 
lean_del_object(v___x_2930_);
v___x_2942_ = lean_box(0);
v___y_2903_ = v___x_2942_;
goto v___jp_2902_;
}
}
else
{
lean_object* v___x_2944_; 
if (v_isShared_2931_ == 0)
{
lean_ctor_set(v___x_2930_, 0, v_snd_2887_);
v___x_2944_ = v___x_2930_;
goto v_reusejp_2943_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v_snd_2887_);
v___x_2944_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2943_;
}
v_reusejp_2943_:
{
v___y_2903_ = v___x_2944_;
goto v___jp_2902_;
}
}
}
}
}
v___jp_2902_:
{
lean_object* v___x_2905_; 
if (v_isShared_2890_ == 0)
{
lean_ctor_set(v___x_2889_, 1, v___y_2903_);
v___x_2905_ = v___x_2889_;
goto v_reusejp_2904_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_fst_2886_);
lean_ctor_set(v_reuseFailAlloc_2919_, 1, v___y_2903_);
v___x_2905_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2904_;
}
v_reusejp_2904_:
{
lean_object* v___x_2907_; 
if (v_isShared_2885_ == 0)
{
lean_ctor_set(v___x_2884_, 1, v___x_2905_);
v___x_2907_ = v___x_2884_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v_fst_2882_);
lean_ctor_set(v_reuseFailAlloc_2918_, 1, v___x_2905_);
v___x_2907_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
lean_object* v___x_2909_; 
if (v_isShared_2881_ == 0)
{
lean_ctor_set(v___x_2880_, 1, v___x_2907_);
v___x_2909_ = v___x_2880_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v_fst_2878_);
lean_ctor_set(v_reuseFailAlloc_2917_, 1, v___x_2907_);
v___x_2909_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
lean_object* v___x_2911_; 
if (v_isShared_2877_ == 0)
{
lean_ctor_set(v___x_2876_, 1, v___x_2909_);
v___x_2911_ = v___x_2876_;
goto v_reusejp_2910_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_fst_2874_);
lean_ctor_set(v_reuseFailAlloc_2916_, 1, v___x_2909_);
v___x_2911_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2910_;
}
v_reusejp_2910_:
{
size_t v___x_2912_; size_t v___x_2913_; lean_object* v___x_2914_; 
v___x_2912_ = ((size_t)1ULL);
v___x_2913_ = lean_usize_add(v_i_2866_, v___x_2912_);
v___x_2914_ = lean_array_uset(v_bs_x27_2892_, v_i_2866_, v___x_2911_);
v_i_2866_ = v___x_2913_;
v_bs_2867_ = v___x_2914_;
goto _start;
}
}
}
}
}
v___jp_2920_:
{
lean_object* v___x_2921_; 
v___x_2921_ = lean_box(0);
v___y_2903_ = v___x_2921_;
goto v___jp_2902_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f_spec__0___boxed(lean_object* v_a_2954_, lean_object* v_cm_2955_, lean_object* v_sz_2956_, lean_object* v_i_2957_, lean_object* v_bs_2958_, lean_object* v___y_2959_){
_start:
{
size_t v_sz_boxed_2960_; size_t v_i_boxed_2961_; lean_object* v_res_2962_; 
v_sz_boxed_2960_ = lean_unbox_usize(v_sz_2956_);
lean_dec(v_sz_2956_);
v_i_boxed_2961_ = lean_unbox_usize(v_i_2957_);
lean_dec(v_i_2957_);
v_res_2962_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f_spec__0(v_a_2954_, v_cm_2955_, v_sz_boxed_2960_, v_i_boxed_2961_, v_bs_2958_);
lean_dec_ref(v_cm_2955_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f(lean_object* v_a_2963_, lean_object* v_cm_2964_, lean_object* v_record_2965_){
_start:
{
uint8_t v___x_2967_; uint8_t v___x_2968_; lean_object* v___x_2969_; size_t v_sz_2970_; size_t v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; 
v___x_2967_ = l_Lake_Usage_ClosureModule_loadedView(v_cm_2964_);
v___x_2968_ = l_Lake_Usage_ClosureModule_irView(v_cm_2964_);
v___x_2969_ = l_Lean_ModuleUsage_Contrib_initsRows(v_record_2965_, v___x_2967_, v___x_2968_);
v_sz_2970_ = lean_array_size(v___x_2969_);
v___x_2971_ = ((size_t)0ULL);
v___x_2972_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f_spec__0(v_a_2963_, v_cm_2964_, v_sz_2970_, v___x_2971_, v___x_2969_);
v___x_2973_ = l_Lean_ModuleUsage_Answer_initsItem_x3f(v___x_2972_);
lean_dec_ref(v___x_2972_);
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f___boxed(lean_object* v_a_2974_, lean_object* v_cm_2975_, lean_object* v_record_2976_, lean_object* v_a_2977_){
_start:
{
lean_object* v_res_2978_; 
v_res_2978_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f(v_a_2974_, v_cm_2975_, v_record_2976_);
lean_dec_ref(v_record_2976_);
lean_dec_ref(v_cm_2975_);
return v_res_2978_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg(lean_object* v_a_2979_, lean_object* v_x_2980_){
_start:
{
if (lean_obj_tag(v_x_2980_) == 0)
{
uint8_t v___x_2981_; 
v___x_2981_ = 0;
return v___x_2981_;
}
else
{
lean_object* v_key_2982_; lean_object* v_tail_2983_; uint8_t v___x_2984_; 
v_key_2982_ = lean_ctor_get(v_x_2980_, 0);
v_tail_2983_ = lean_ctor_get(v_x_2980_, 2);
v___x_2984_ = lean_name_eq(v_key_2982_, v_a_2979_);
if (v___x_2984_ == 0)
{
v_x_2980_ = v_tail_2983_;
goto _start;
}
else
{
return v___x_2984_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg___boxed(lean_object* v_a_2986_, lean_object* v_x_2987_){
_start:
{
uint8_t v_res_2988_; lean_object* v_r_2989_; 
v_res_2988_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg(v_a_2986_, v_x_2987_);
lean_dec(v_x_2987_);
lean_dec(v_a_2986_);
v_r_2989_ = lean_box(v_res_2988_);
return v_r_2989_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2___redArg(lean_object* v_a_2990_, lean_object* v_b_2991_, lean_object* v_x_2992_){
_start:
{
if (lean_obj_tag(v_x_2992_) == 0)
{
lean_dec(v_b_2991_);
lean_dec(v_a_2990_);
return v_x_2992_;
}
else
{
lean_object* v_key_2993_; lean_object* v_value_2994_; lean_object* v_tail_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3007_; 
v_key_2993_ = lean_ctor_get(v_x_2992_, 0);
v_value_2994_ = lean_ctor_get(v_x_2992_, 1);
v_tail_2995_ = lean_ctor_get(v_x_2992_, 2);
v_isSharedCheck_3007_ = !lean_is_exclusive(v_x_2992_);
if (v_isSharedCheck_3007_ == 0)
{
v___x_2997_ = v_x_2992_;
v_isShared_2998_ = v_isSharedCheck_3007_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_tail_2995_);
lean_inc(v_value_2994_);
lean_inc(v_key_2993_);
lean_dec(v_x_2992_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3007_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
uint8_t v___x_2999_; 
v___x_2999_ = lean_name_eq(v_key_2993_, v_a_2990_);
if (v___x_2999_ == 0)
{
lean_object* v___x_3000_; lean_object* v___x_3002_; 
v___x_3000_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2___redArg(v_a_2990_, v_b_2991_, v_tail_2995_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 2, v___x_3000_);
v___x_3002_ = v___x_2997_;
goto v_reusejp_3001_;
}
else
{
lean_object* v_reuseFailAlloc_3003_; 
v_reuseFailAlloc_3003_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3003_, 0, v_key_2993_);
lean_ctor_set(v_reuseFailAlloc_3003_, 1, v_value_2994_);
lean_ctor_set(v_reuseFailAlloc_3003_, 2, v___x_3000_);
v___x_3002_ = v_reuseFailAlloc_3003_;
goto v_reusejp_3001_;
}
v_reusejp_3001_:
{
return v___x_3002_;
}
}
else
{
lean_object* v___x_3005_; 
lean_dec(v_value_2994_);
lean_dec(v_key_2993_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 1, v_b_2991_);
lean_ctor_set(v___x_2997_, 0, v_a_2990_);
v___x_3005_ = v___x_2997_;
goto v_reusejp_3004_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v_a_2990_);
lean_ctor_set(v_reuseFailAlloc_3006_, 1, v_b_2991_);
lean_ctor_set(v_reuseFailAlloc_3006_, 2, v_tail_2995_);
v___x_3005_ = v_reuseFailAlloc_3006_;
goto v_reusejp_3004_;
}
v_reusejp_3004_:
{
return v___x_3005_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_3008_, lean_object* v_x_3009_){
_start:
{
if (lean_obj_tag(v_x_3009_) == 0)
{
return v_x_3008_;
}
else
{
lean_object* v_key_3010_; lean_object* v_value_3011_; lean_object* v_tail_3012_; lean_object* v___x_3014_; uint8_t v_isShared_3015_; uint8_t v_isSharedCheck_3038_; 
v_key_3010_ = lean_ctor_get(v_x_3009_, 0);
v_value_3011_ = lean_ctor_get(v_x_3009_, 1);
v_tail_3012_ = lean_ctor_get(v_x_3009_, 2);
v_isSharedCheck_3038_ = !lean_is_exclusive(v_x_3009_);
if (v_isSharedCheck_3038_ == 0)
{
v___x_3014_ = v_x_3009_;
v_isShared_3015_ = v_isSharedCheck_3038_;
goto v_resetjp_3013_;
}
else
{
lean_inc(v_tail_3012_);
lean_inc(v_value_3011_);
lean_inc(v_key_3010_);
lean_dec(v_x_3009_);
v___x_3014_ = lean_box(0);
v_isShared_3015_ = v_isSharedCheck_3038_;
goto v_resetjp_3013_;
}
v_resetjp_3013_:
{
lean_object* v___x_3016_; uint64_t v___y_3018_; 
v___x_3016_ = lean_array_get_size(v_x_3008_);
if (lean_obj_tag(v_key_3010_) == 0)
{
uint64_t v___x_3036_; 
v___x_3036_ = 1723ULL;
v___y_3018_ = v___x_3036_;
goto v___jp_3017_;
}
else
{
uint64_t v_hash_3037_; 
v_hash_3037_ = lean_ctor_get_uint64(v_key_3010_, sizeof(void*)*2);
v___y_3018_ = v_hash_3037_;
goto v___jp_3017_;
}
v___jp_3017_:
{
uint64_t v___x_3019_; uint64_t v___x_3020_; uint64_t v_fold_3021_; uint64_t v___x_3022_; uint64_t v___x_3023_; uint64_t v___x_3024_; size_t v___x_3025_; size_t v___x_3026_; size_t v___x_3027_; size_t v___x_3028_; size_t v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3032_; 
v___x_3019_ = 32ULL;
v___x_3020_ = lean_uint64_shift_right(v___y_3018_, v___x_3019_);
v_fold_3021_ = lean_uint64_xor(v___y_3018_, v___x_3020_);
v___x_3022_ = 16ULL;
v___x_3023_ = lean_uint64_shift_right(v_fold_3021_, v___x_3022_);
v___x_3024_ = lean_uint64_xor(v_fold_3021_, v___x_3023_);
v___x_3025_ = lean_uint64_to_usize(v___x_3024_);
v___x_3026_ = lean_usize_of_nat(v___x_3016_);
v___x_3027_ = ((size_t)1ULL);
v___x_3028_ = lean_usize_sub(v___x_3026_, v___x_3027_);
v___x_3029_ = lean_usize_land(v___x_3025_, v___x_3028_);
v___x_3030_ = lean_array_uget_borrowed(v_x_3008_, v___x_3029_);
lean_inc(v___x_3030_);
if (v_isShared_3015_ == 0)
{
lean_ctor_set(v___x_3014_, 2, v___x_3030_);
v___x_3032_ = v___x_3014_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3035_; 
v_reuseFailAlloc_3035_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3035_, 0, v_key_3010_);
lean_ctor_set(v_reuseFailAlloc_3035_, 1, v_value_3011_);
lean_ctor_set(v_reuseFailAlloc_3035_, 2, v___x_3030_);
v___x_3032_ = v_reuseFailAlloc_3035_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
lean_object* v___x_3033_; 
v___x_3033_ = lean_array_uset(v_x_3008_, v___x_3029_, v___x_3032_);
v_x_3008_ = v___x_3033_;
v_x_3009_ = v_tail_3012_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2___redArg(lean_object* v_i_3039_, lean_object* v_source_3040_, lean_object* v_target_3041_){
_start:
{
lean_object* v___x_3042_; uint8_t v___x_3043_; 
v___x_3042_ = lean_array_get_size(v_source_3040_);
v___x_3043_ = lean_nat_dec_lt(v_i_3039_, v___x_3042_);
if (v___x_3043_ == 0)
{
lean_dec_ref(v_source_3040_);
lean_dec(v_i_3039_);
return v_target_3041_;
}
else
{
lean_object* v_es_3044_; lean_object* v___x_3045_; lean_object* v_source_3046_; lean_object* v_target_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; 
v_es_3044_ = lean_array_fget(v_source_3040_, v_i_3039_);
v___x_3045_ = lean_box(0);
v_source_3046_ = lean_array_fset(v_source_3040_, v_i_3039_, v___x_3045_);
v_target_3047_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2_spec__5___redArg(v_target_3041_, v_es_3044_);
v___x_3048_ = lean_unsigned_to_nat(1u);
v___x_3049_ = lean_nat_add(v_i_3039_, v___x_3048_);
lean_dec(v_i_3039_);
v_i_3039_ = v___x_3049_;
v_source_3040_ = v_source_3046_;
v_target_3041_ = v_target_3047_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1___redArg(lean_object* v_data_3051_){
_start:
{
lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v_nbuckets_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; 
v___x_3052_ = lean_array_get_size(v_data_3051_);
v___x_3053_ = lean_unsigned_to_nat(2u);
v_nbuckets_3054_ = lean_nat_mul(v___x_3052_, v___x_3053_);
v___x_3055_ = lean_unsigned_to_nat(0u);
v___x_3056_ = lean_box(0);
v___x_3057_ = lean_mk_array(v_nbuckets_3054_, v___x_3056_);
v___x_3058_ = lean_array_propagate_mark(v_data_3051_, v___x_3057_);
v___x_3059_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2___redArg(v___x_3055_, v_data_3051_, v___x_3058_);
return v___x_3059_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0___redArg(lean_object* v_m_3060_, lean_object* v_a_3061_, lean_object* v_b_3062_){
_start:
{
lean_object* v_size_3063_; lean_object* v_buckets_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3110_; 
v_size_3063_ = lean_ctor_get(v_m_3060_, 0);
v_buckets_3064_ = lean_ctor_get(v_m_3060_, 1);
v_isSharedCheck_3110_ = !lean_is_exclusive(v_m_3060_);
if (v_isSharedCheck_3110_ == 0)
{
v___x_3066_ = v_m_3060_;
v_isShared_3067_ = v_isSharedCheck_3110_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_buckets_3064_);
lean_inc(v_size_3063_);
lean_dec(v_m_3060_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3110_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v___x_3068_; uint64_t v___y_3070_; 
v___x_3068_ = lean_array_get_size(v_buckets_3064_);
if (lean_obj_tag(v_a_3061_) == 0)
{
uint64_t v___x_3108_; 
v___x_3108_ = 1723ULL;
v___y_3070_ = v___x_3108_;
goto v___jp_3069_;
}
else
{
uint64_t v_hash_3109_; 
v_hash_3109_ = lean_ctor_get_uint64(v_a_3061_, sizeof(void*)*2);
v___y_3070_ = v_hash_3109_;
goto v___jp_3069_;
}
v___jp_3069_:
{
uint64_t v___x_3071_; uint64_t v___x_3072_; uint64_t v_fold_3073_; uint64_t v___x_3074_; uint64_t v___x_3075_; uint64_t v___x_3076_; size_t v___x_3077_; size_t v___x_3078_; size_t v___x_3079_; size_t v___x_3080_; size_t v___x_3081_; lean_object* v_bkt_3082_; uint8_t v___x_3083_; 
v___x_3071_ = 32ULL;
v___x_3072_ = lean_uint64_shift_right(v___y_3070_, v___x_3071_);
v_fold_3073_ = lean_uint64_xor(v___y_3070_, v___x_3072_);
v___x_3074_ = 16ULL;
v___x_3075_ = lean_uint64_shift_right(v_fold_3073_, v___x_3074_);
v___x_3076_ = lean_uint64_xor(v_fold_3073_, v___x_3075_);
v___x_3077_ = lean_uint64_to_usize(v___x_3076_);
v___x_3078_ = lean_usize_of_nat(v___x_3068_);
v___x_3079_ = ((size_t)1ULL);
v___x_3080_ = lean_usize_sub(v___x_3078_, v___x_3079_);
v___x_3081_ = lean_usize_land(v___x_3077_, v___x_3080_);
v_bkt_3082_ = lean_array_uget_borrowed(v_buckets_3064_, v___x_3081_);
v___x_3083_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg(v_a_3061_, v_bkt_3082_);
if (v___x_3083_ == 0)
{
lean_object* v___x_3084_; lean_object* v_size_x27_3085_; lean_object* v___x_3086_; lean_object* v_buckets_x27_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; uint8_t v___x_3093_; 
v___x_3084_ = lean_unsigned_to_nat(1u);
v_size_x27_3085_ = lean_nat_add(v_size_3063_, v___x_3084_);
lean_dec(v_size_3063_);
lean_inc(v_bkt_3082_);
v___x_3086_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3086_, 0, v_a_3061_);
lean_ctor_set(v___x_3086_, 1, v_b_3062_);
lean_ctor_set(v___x_3086_, 2, v_bkt_3082_);
v_buckets_x27_3087_ = lean_array_uset(v_buckets_3064_, v___x_3081_, v___x_3086_);
v___x_3088_ = lean_unsigned_to_nat(4u);
v___x_3089_ = lean_nat_mul(v_size_x27_3085_, v___x_3088_);
v___x_3090_ = lean_unsigned_to_nat(3u);
v___x_3091_ = lean_nat_div(v___x_3089_, v___x_3090_);
lean_dec(v___x_3089_);
v___x_3092_ = lean_array_get_size(v_buckets_x27_3087_);
v___x_3093_ = lean_nat_dec_le(v___x_3091_, v___x_3092_);
lean_dec(v___x_3091_);
if (v___x_3093_ == 0)
{
lean_object* v_val_3094_; lean_object* v___x_3096_; 
v_val_3094_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1___redArg(v_buckets_x27_3087_);
if (v_isShared_3067_ == 0)
{
lean_ctor_set(v___x_3066_, 1, v_val_3094_);
lean_ctor_set(v___x_3066_, 0, v_size_x27_3085_);
v___x_3096_ = v___x_3066_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v_size_x27_3085_);
lean_ctor_set(v_reuseFailAlloc_3097_, 1, v_val_3094_);
v___x_3096_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
return v___x_3096_;
}
}
else
{
lean_object* v___x_3099_; 
if (v_isShared_3067_ == 0)
{
lean_ctor_set(v___x_3066_, 1, v_buckets_x27_3087_);
lean_ctor_set(v___x_3066_, 0, v_size_x27_3085_);
v___x_3099_ = v___x_3066_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v_size_x27_3085_);
lean_ctor_set(v_reuseFailAlloc_3100_, 1, v_buckets_x27_3087_);
v___x_3099_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
return v___x_3099_;
}
}
}
else
{
lean_object* v___x_3101_; lean_object* v_buckets_x27_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3106_; 
lean_inc(v_bkt_3082_);
v___x_3101_ = lean_box(0);
v_buckets_x27_3102_ = lean_array_uset(v_buckets_3064_, v___x_3081_, v___x_3101_);
v___x_3103_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2___redArg(v_a_3061_, v_b_3062_, v_bkt_3082_);
v___x_3104_ = lean_array_uset(v_buckets_x27_3102_, v___x_3081_, v___x_3103_);
if (v_isShared_3067_ == 0)
{
lean_ctor_set(v___x_3066_, 1, v___x_3104_);
v___x_3106_ = v___x_3066_;
goto v_reusejp_3105_;
}
else
{
lean_object* v_reuseFailAlloc_3107_; 
v_reuseFailAlloc_3107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3107_, 0, v_size_3063_);
lean_ctor_set(v_reuseFailAlloc_3107_, 1, v___x_3104_);
v___x_3106_ = v_reuseFailAlloc_3107_;
goto v_reusejp_3105_;
}
v_reusejp_3105_:
{
return v___x_3106_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__2(lean_object* v_as_3111_, size_t v_i_3112_, size_t v_stop_3113_, lean_object* v_b_3114_){
_start:
{
uint8_t v___x_3115_; 
v___x_3115_ = lean_usize_dec_eq(v_i_3112_, v_stop_3113_);
if (v___x_3115_ == 0)
{
lean_object* v___x_3116_; lean_object* v_fst_3117_; lean_object* v_snd_3118_; lean_object* v___x_3119_; size_t v___x_3120_; size_t v___x_3121_; 
v___x_3116_ = lean_array_uget_borrowed(v_as_3111_, v_i_3112_);
v_fst_3117_ = lean_ctor_get(v___x_3116_, 0);
v_snd_3118_ = lean_ctor_get(v___x_3116_, 1);
lean_inc(v_snd_3118_);
lean_inc(v_fst_3117_);
v___x_3119_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0___redArg(v_b_3114_, v_fst_3117_, v_snd_3118_);
v___x_3120_ = ((size_t)1ULL);
v___x_3121_ = lean_usize_add(v_i_3112_, v___x_3120_);
v_i_3112_ = v___x_3121_;
v_b_3114_ = v___x_3119_;
goto _start;
}
else
{
return v_b_3114_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__2___boxed(lean_object* v_as_3123_, lean_object* v_i_3124_, lean_object* v_stop_3125_, lean_object* v_b_3126_){
_start:
{
size_t v_i_boxed_3127_; size_t v_stop_boxed_3128_; lean_object* v_res_3129_; 
v_i_boxed_3127_ = lean_unbox_usize(v_i_3124_);
lean_dec(v_i_3124_);
v_stop_boxed_3128_ = lean_unbox_usize(v_stop_3125_);
lean_dec(v_stop_3125_);
v_res_3129_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__2(v_as_3123_, v_i_boxed_3127_, v_stop_boxed_3128_, v_b_3126_);
lean_dec_ref(v_as_3123_);
return v_res_3129_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__1(lean_object* v___x_3130_, lean_object* v_a_3131_, lean_object* v___y_3132_, lean_object* v_as_3133_, size_t v_sz_3134_, size_t v_i_3135_, lean_object* v_b_3136_){
_start:
{
lean_object* v_a_3139_; uint8_t v___x_3143_; 
v___x_3143_ = lean_usize_dec_lt(v_i_3135_, v_sz_3134_);
if (v___x_3143_ == 0)
{
lean_dec_ref(v_a_3131_);
return v_b_3136_;
}
else
{
lean_object* v_snd_3144_; lean_object* v_fst_3145_; lean_object* v___x_3147_; uint8_t v_isShared_3148_; uint8_t v_isSharedCheck_3194_; 
v_snd_3144_ = lean_ctor_get(v_b_3136_, 1);
v_fst_3145_ = lean_ctor_get(v_b_3136_, 0);
v_isSharedCheck_3194_ = !lean_is_exclusive(v_b_3136_);
if (v_isSharedCheck_3194_ == 0)
{
v___x_3147_ = v_b_3136_;
v_isShared_3148_ = v_isSharedCheck_3194_;
goto v_resetjp_3146_;
}
else
{
lean_inc(v_snd_3144_);
lean_inc(v_fst_3145_);
lean_dec(v_b_3136_);
v___x_3147_ = lean_box(0);
v_isShared_3148_ = v_isSharedCheck_3194_;
goto v_resetjp_3146_;
}
v_resetjp_3146_:
{
lean_object* v_array_3149_; lean_object* v_start_3150_; lean_object* v_stop_3151_; uint8_t v___x_3152_; 
v_array_3149_ = lean_ctor_get(v_snd_3144_, 0);
v_start_3150_ = lean_ctor_get(v_snd_3144_, 1);
v_stop_3151_ = lean_ctor_get(v_snd_3144_, 2);
v___x_3152_ = lean_nat_dec_lt(v_start_3150_, v_stop_3151_);
if (v___x_3152_ == 0)
{
lean_object* v___x_3154_; 
lean_dec_ref(v_a_3131_);
if (v_isShared_3148_ == 0)
{
v___x_3154_ = v___x_3147_;
goto v_reusejp_3153_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v_fst_3145_);
lean_ctor_set(v_reuseFailAlloc_3155_, 1, v_snd_3144_);
v___x_3154_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3153_;
}
v_reusejp_3153_:
{
return v___x_3154_;
}
}
else
{
lean_object* v___x_3157_; uint8_t v_isShared_3158_; uint8_t v_isSharedCheck_3190_; 
lean_inc(v_stop_3151_);
lean_inc(v_start_3150_);
lean_inc_ref(v_array_3149_);
v_isSharedCheck_3190_ = !lean_is_exclusive(v_snd_3144_);
if (v_isSharedCheck_3190_ == 0)
{
lean_object* v_unused_3191_; lean_object* v_unused_3192_; lean_object* v_unused_3193_; 
v_unused_3191_ = lean_ctor_get(v_snd_3144_, 2);
lean_dec(v_unused_3191_);
v_unused_3192_ = lean_ctor_get(v_snd_3144_, 1);
lean_dec(v_unused_3192_);
v_unused_3193_ = lean_ctor_get(v_snd_3144_, 0);
lean_dec(v_unused_3193_);
v___x_3157_ = v_snd_3144_;
v_isShared_3158_ = v_isSharedCheck_3190_;
goto v_resetjp_3156_;
}
else
{
lean_dec(v_snd_3144_);
v___x_3157_ = lean_box(0);
v_isShared_3158_ = v_isSharedCheck_3190_;
goto v_resetjp_3156_;
}
v_resetjp_3156_:
{
lean_object* v___x_3159_; lean_object* v_inits_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3164_; 
v___x_3159_ = lean_array_fget(v_array_3149_, v_start_3150_);
v_inits_3160_ = lean_ctor_get(v___x_3159_, 13);
v___x_3161_ = lean_unsigned_to_nat(1u);
v___x_3162_ = lean_nat_add(v_start_3150_, v___x_3161_);
lean_dec(v_start_3150_);
if (v_isShared_3158_ == 0)
{
lean_ctor_set(v___x_3157_, 1, v___x_3162_);
v___x_3164_ = v___x_3157_;
goto v_reusejp_3163_;
}
else
{
lean_object* v_reuseFailAlloc_3189_; 
v_reuseFailAlloc_3189_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3189_, 0, v_array_3149_);
lean_ctor_set(v_reuseFailAlloc_3189_, 1, v___x_3162_);
lean_ctor_set(v_reuseFailAlloc_3189_, 2, v_stop_3151_);
v___x_3164_ = v_reuseFailAlloc_3189_;
goto v_reusejp_3163_;
}
v_reusejp_3163_:
{
lean_object* v___x_3165_; lean_object* v___x_3166_; uint8_t v___x_3167_; 
v___x_3165_ = lean_array_get_size(v_inits_3160_);
v___x_3166_ = lean_unsigned_to_nat(0u);
v___x_3167_ = lean_nat_dec_eq(v___x_3165_, v___x_3166_);
if (v___x_3167_ == 0)
{
uint8_t v_inServer_3168_; lean_object* v_a_3169_; lean_object* v_item_x3f_3171_; uint8_t v___x_3182_; 
v_inServer_3168_ = lean_ctor_get_uint8(v___x_3130_, sizeof(void*)*5);
v_a_3169_ = lean_array_uget_borrowed(v_as_3133_, v_i_3135_);
v___x_3182_ = l_Lake_Usage_ClosureModule_initRuntime(v_a_3169_, v_inServer_3168_);
if (v___x_3182_ == 0)
{
lean_object* v___x_3183_; 
lean_inc_ref(v_a_3131_);
v___x_3183_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_gatedInits_x3f(v_a_3131_, v_a_3169_, v___x_3159_);
lean_dec(v___x_3159_);
v_item_x3f_3171_ = v___x_3183_;
goto v___jp_3170_;
}
else
{
lean_object* v_name_3184_; lean_object* v___x_3185_; 
lean_dec(v___x_3159_);
v_name_3184_ = lean_ctor_get(v_a_3169_, 0);
v___x_3185_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v___y_3132_, v_name_3184_);
v_item_x3f_3171_ = v___x_3185_;
goto v___jp_3170_;
}
v___jp_3170_:
{
if (lean_obj_tag(v_item_x3f_3171_) == 1)
{
lean_object* v_val_3172_; lean_object* v_name_3173_; lean_object* v___x_3175_; 
v_val_3172_ = lean_ctor_get(v_item_x3f_3171_, 0);
lean_inc(v_val_3172_);
lean_dec_ref_known(v_item_x3f_3171_, 1);
v_name_3173_ = lean_ctor_get(v_a_3169_, 0);
lean_inc(v_name_3173_);
if (v_isShared_3148_ == 0)
{
lean_ctor_set(v___x_3147_, 1, v_val_3172_);
lean_ctor_set(v___x_3147_, 0, v_name_3173_);
v___x_3175_ = v___x_3147_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v_name_3173_);
lean_ctor_set(v_reuseFailAlloc_3178_, 1, v_val_3172_);
v___x_3175_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
lean_object* v___x_3176_; lean_object* v___x_3177_; 
v___x_3176_ = lean_array_push(v_fst_3145_, v___x_3175_);
v___x_3177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3177_, 0, v___x_3176_);
lean_ctor_set(v___x_3177_, 1, v___x_3164_);
v_a_3139_ = v___x_3177_;
goto v___jp_3138_;
}
}
else
{
lean_object* v___x_3180_; 
lean_dec(v_item_x3f_3171_);
if (v_isShared_3148_ == 0)
{
lean_ctor_set(v___x_3147_, 1, v___x_3164_);
v___x_3180_ = v___x_3147_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v_fst_3145_);
lean_ctor_set(v_reuseFailAlloc_3181_, 1, v___x_3164_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
v_a_3139_ = v___x_3180_;
goto v___jp_3138_;
}
}
}
}
else
{
lean_object* v___x_3187_; 
lean_dec(v___x_3159_);
if (v_isShared_3148_ == 0)
{
lean_ctor_set(v___x_3147_, 1, v___x_3164_);
v___x_3187_ = v___x_3147_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v_fst_3145_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v___x_3164_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
v_a_3139_ = v___x_3187_;
goto v___jp_3138_;
}
}
}
}
}
}
}
v___jp_3138_:
{
size_t v___x_3140_; size_t v___x_3141_; 
v___x_3140_ = ((size_t)1ULL);
v___x_3141_ = lean_usize_add(v_i_3135_, v___x_3140_);
v_i_3135_ = v___x_3141_;
v_b_3136_ = v_a_3139_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__1___boxed(lean_object* v___x_3195_, lean_object* v_a_3196_, lean_object* v___y_3197_, lean_object* v_as_3198_, lean_object* v_sz_3199_, lean_object* v_i_3200_, lean_object* v_b_3201_, lean_object* v___y_3202_){
_start:
{
size_t v_sz_boxed_3203_; size_t v_i_boxed_3204_; lean_object* v_res_3205_; 
v_sz_boxed_3203_ = lean_unbox_usize(v_sz_3199_);
lean_dec(v_sz_3199_);
v_i_boxed_3204_ = lean_unbox_usize(v_i_3200_);
lean_dec(v_i_3200_);
v_res_3205_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__1(v___x_3195_, v_a_3196_, v___y_3197_, v_as_3198_, v_sz_boxed_3203_, v_i_boxed_3204_, v_b_3201_);
lean_dec_ref(v_as_3198_);
lean_dec_ref(v___y_3197_);
lean_dec_ref(v___x_3195_);
return v_res_3205_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__1(void){
_start:
{
lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; 
v___x_3208_ = lean_box(0);
v___x_3209_ = lean_unsigned_to_nat(16u);
v___x_3210_ = lean_mk_array(v___x_3209_, v___x_3208_);
return v___x_3210_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2(void){
_start:
{
lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; 
v___x_3211_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__1, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__1_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__1);
v___x_3212_ = lean_unsigned_to_nat(0u);
v___x_3213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3213_, 0, v___x_3212_);
lean_ctor_set(v___x_3213_, 1, v___x_3211_);
return v___x_3213_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders(lean_object* v_a_3214_, lean_object* v_q_3215_){
_start:
{
lean_object* v___x_3217_; lean_object* v___y_3219_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; uint8_t v___x_3235_; 
lean_inc_ref(v_a_3214_);
v___x_3217_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders(v_a_3214_, v_q_3215_);
v___x_3232_ = lean_unsigned_to_nat(0u);
v___x_3233_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2);
v___x_3234_ = lean_array_get_size(v___x_3217_);
v___x_3235_ = lean_nat_dec_lt(v___x_3232_, v___x_3234_);
if (v___x_3235_ == 0)
{
lean_dec_ref(v___x_3217_);
v___y_3219_ = v___x_3233_;
goto v___jp_3218_;
}
else
{
size_t v___x_3236_; size_t v___x_3237_; lean_object* v___x_3238_; 
v___x_3236_ = ((size_t)0ULL);
v___x_3237_ = lean_usize_of_nat(v___x_3234_);
v___x_3238_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__2(v___x_3217_, v___x_3236_, v___x_3237_, v___x_3233_);
lean_dec_ref(v___x_3217_);
v___y_3219_ = v___x_3238_;
goto v___jp_3218_;
}
v___jp_3218_:
{
lean_object* v_closure_3220_; lean_object* v_records_3221_; lean_object* v_modules_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; size_t v_sz_3228_; size_t v___x_3229_; lean_object* v___x_3230_; lean_object* v_fst_3231_; 
v_closure_3220_ = lean_ctor_get(v_a_3214_, 0);
lean_inc_ref(v_closure_3220_);
v_records_3221_ = lean_ctor_get(v_a_3214_, 1);
v_modules_3222_ = lean_ctor_get(v_closure_3220_, 1);
lean_inc_ref(v_modules_3222_);
v___x_3223_ = lean_unsigned_to_nat(0u);
v___x_3224_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__0));
v___x_3225_ = lean_array_get_size(v_records_3221_);
lean_inc_ref(v_records_3221_);
v___x_3226_ = l_Array_toSubarray___redArg(v_records_3221_, v___x_3223_, v___x_3225_);
v___x_3227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3227_, 0, v___x_3224_);
lean_ctor_set(v___x_3227_, 1, v___x_3226_);
v_sz_3228_ = lean_array_size(v_modules_3222_);
v___x_3229_ = ((size_t)0ULL);
v___x_3230_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__1(v_closure_3220_, v_a_3214_, v___y_3219_, v_modules_3222_, v_sz_3228_, v___x_3229_, v___x_3227_);
lean_dec_ref(v_modules_3222_);
lean_dec_ref(v___y_3219_);
lean_dec_ref(v_closure_3220_);
v_fst_3231_ = lean_ctor_get(v___x_3230_, 0);
lean_inc(v_fst_3231_);
lean_dec_ref(v___x_3230_);
return v_fst_3231_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___boxed(lean_object* v_a_3239_, lean_object* v_q_3240_, lean_object* v_a_3241_){
_start:
{
lean_object* v_res_3242_; 
v_res_3242_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders(v_a_3239_, v_q_3240_);
return v_res_3242_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0(lean_object* v_00_u03b2_3243_, lean_object* v_m_3244_, lean_object* v_a_3245_, lean_object* v_b_3246_){
_start:
{
lean_object* v___x_3247_; 
v___x_3247_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0___redArg(v_m_3244_, v_a_3245_, v_b_3246_);
return v___x_3247_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0(lean_object* v_00_u03b2_3248_, lean_object* v_a_3249_, lean_object* v_x_3250_){
_start:
{
uint8_t v___x_3251_; 
v___x_3251_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg(v_a_3249_, v_x_3250_);
return v___x_3251_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3252_, lean_object* v_a_3253_, lean_object* v_x_3254_){
_start:
{
uint8_t v_res_3255_; lean_object* v_r_3256_; 
v_res_3255_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0(v_00_u03b2_3252_, v_a_3253_, v_x_3254_);
lean_dec(v_x_3254_);
lean_dec(v_a_3253_);
v_r_3256_ = lean_box(v_res_3255_);
return v_r_3256_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1(lean_object* v_00_u03b2_3257_, lean_object* v_data_3258_){
_start:
{
lean_object* v___x_3259_; 
v___x_3259_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1___redArg(v_data_3258_);
return v___x_3259_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2(lean_object* v_00_u03b2_3260_, lean_object* v_a_3261_, lean_object* v_b_3262_, lean_object* v_x_3263_){
_start:
{
lean_object* v___x_3264_; 
v___x_3264_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__2___redArg(v_a_3261_, v_b_3262_, v_x_3263_);
return v___x_3264_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_3265_, lean_object* v_i_3266_, lean_object* v_source_3267_, lean_object* v_target_3268_){
_start:
{
lean_object* v___x_3269_; 
v___x_3269_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2___redArg(v_i_3266_, v_source_3267_, v_target_3268_);
return v___x_3269_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_3270_, lean_object* v_x_3271_, lean_object* v_x_3272_){
_start:
{
lean_object* v___x_3273_; 
v___x_3273_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__1_spec__2_spec__5___redArg(v_x_3271_, v_x_3272_);
return v___x_3273_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f(lean_object* v_a_3274_, lean_object* v_m_3275_){
_start:
{
lean_object* v_closure_3276_; lean_object* v_records_3277_; lean_object* v_position_3278_; lean_object* v___x_3279_; 
v_closure_3276_ = lean_ctor_get(v_a_3274_, 0);
v_records_3277_ = lean_ctor_get(v_a_3274_, 1);
v_position_3278_ = lean_ctor_get(v_closure_3276_, 2);
v___x_3279_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_position_3278_, v_m_3275_);
if (lean_obj_tag(v___x_3279_) == 0)
{
lean_object* v___x_3280_; 
v___x_3280_ = lean_box(0);
return v___x_3280_;
}
else
{
lean_object* v_val_3281_; lean_object* v___x_3283_; uint8_t v_isShared_3284_; uint8_t v_isSharedCheck_3292_; 
v_val_3281_ = lean_ctor_get(v___x_3279_, 0);
v_isSharedCheck_3292_ = !lean_is_exclusive(v___x_3279_);
if (v_isSharedCheck_3292_ == 0)
{
v___x_3283_ = v___x_3279_;
v_isShared_3284_ = v_isSharedCheck_3292_;
goto v_resetjp_3282_;
}
else
{
lean_inc(v_val_3281_);
lean_dec(v___x_3279_);
v___x_3283_ = lean_box(0);
v_isShared_3284_ = v_isSharedCheck_3292_;
goto v_resetjp_3282_;
}
v_resetjp_3282_:
{
lean_object* v___x_3285_; uint8_t v___x_3286_; 
v___x_3285_ = lean_array_get_size(v_records_3277_);
v___x_3286_ = lean_nat_dec_lt(v_val_3281_, v___x_3285_);
if (v___x_3286_ == 0)
{
lean_object* v___x_3287_; 
lean_del_object(v___x_3283_);
lean_dec(v_val_3281_);
v___x_3287_ = lean_box(0);
return v___x_3287_;
}
else
{
lean_object* v___x_3288_; lean_object* v___x_3290_; 
v___x_3288_ = lean_array_fget_borrowed(v_records_3277_, v_val_3281_);
lean_dec(v_val_3281_);
lean_inc(v___x_3288_);
if (v_isShared_3284_ == 0)
{
lean_ctor_set(v___x_3283_, 0, v___x_3288_);
v___x_3290_ = v___x_3283_;
goto v_reusejp_3289_;
}
else
{
lean_object* v_reuseFailAlloc_3291_; 
v_reuseFailAlloc_3291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3291_, 0, v___x_3288_);
v___x_3290_ = v_reuseFailAlloc_3291_;
goto v_reusejp_3289_;
}
v_reusejp_3289_:
{
return v___x_3290_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f___boxed(lean_object* v_a_3293_, lean_object* v_m_3294_){
_start:
{
lean_object* v_res_3295_; 
v_res_3295_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f(v_a_3293_, v_m_3294_);
lean_dec(v_m_3294_);
lean_dec_ref(v_a_3293_);
return v_res_3295_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0(lean_object* v_fst_3296_, lean_object* v_n_3297_, lean_object* v_as_3298_, size_t v_i_3299_, size_t v_stop_3300_){
_start:
{
uint8_t v___x_3305_; 
v___x_3305_ = lean_usize_dec_eq(v_i_3299_, v_stop_3300_);
if (v___x_3305_ == 0)
{
lean_object* v___x_3306_; uint8_t v_view_3307_; lean_object* v_name_3308_; uint8_t v_kinds_3309_; uint8_t v___x_3310_; uint8_t v___x_3311_; 
v___x_3306_ = lean_array_uget_borrowed(v_as_3298_, v_i_3299_);
v_view_3307_ = lean_ctor_get_uint8(v___x_3306_, sizeof(void*)*6);
v_name_3308_ = lean_ctor_get(v___x_3306_, 0);
v_kinds_3309_ = lean_ctor_get_uint8(v___x_3306_, sizeof(void*)*6 + 1);
v___x_3310_ = l_Lake_Usage_ClosureModule_loadedView(v_fst_3296_);
v___x_3311_ = l_Lean_ModuleUsage_instBEqView_beq(v_view_3307_, v___x_3310_);
if (v___x_3311_ == 0)
{
goto v___jp_3301_;
}
else
{
uint8_t v___x_3312_; uint8_t v___x_3313_; uint8_t v___x_3314_; uint8_t v___x_3315_; 
v___x_3312_ = 1;
v___x_3313_ = lean_uint8_land(v_kinds_3309_, v___x_3312_);
v___x_3314_ = 0;
v___x_3315_ = lean_uint8_dec_eq(v___x_3313_, v___x_3314_);
if (v___x_3315_ == 0)
{
uint8_t v___x_3316_; 
v___x_3316_ = l_Lean_Name_isPrefixOf(v_n_3297_, v_name_3308_);
if (v___x_3316_ == 0)
{
goto v___jp_3301_;
}
else
{
return v___x_3316_;
}
}
else
{
goto v___jp_3301_;
}
}
}
else
{
uint8_t v___x_3317_; 
v___x_3317_ = 0;
return v___x_3317_;
}
v___jp_3301_:
{
size_t v___x_3302_; size_t v___x_3303_; 
v___x_3302_ = ((size_t)1ULL);
v___x_3303_ = lean_usize_add(v_i_3299_, v___x_3302_);
v_i_3299_ = v___x_3303_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0___boxed(lean_object* v_fst_3318_, lean_object* v_n_3319_, lean_object* v_as_3320_, lean_object* v_i_3321_, lean_object* v_stop_3322_){
_start:
{
size_t v_i_boxed_3323_; size_t v_stop_boxed_3324_; uint8_t v_res_3325_; lean_object* v_r_3326_; 
v_i_boxed_3323_ = lean_unbox_usize(v_i_3321_);
lean_dec(v_i_3321_);
v_stop_boxed_3324_ = lean_unbox_usize(v_stop_3322_);
lean_dec(v_stop_3322_);
v_res_3325_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0(v_fst_3318_, v_n_3319_, v_as_3320_, v_i_boxed_3323_, v_stop_boxed_3324_);
lean_dec_ref(v_as_3320_);
lean_dec(v_n_3319_);
lean_dec_ref(v_fst_3318_);
v_r_3326_ = lean_box(v_res_3325_);
return v_r_3326_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1(lean_object* v_records_3329_, lean_object* v_n_3330_, lean_object* v_covered_3331_, lean_object* v_as_3332_, size_t v_i_3333_, size_t v_stop_3334_, uint64_t v_b_3335_){
_start:
{
uint64_t v___y_3337_; uint8_t v___x_3341_; 
v___x_3341_ = lean_usize_dec_eq(v_i_3333_, v_stop_3334_);
if (v___x_3341_ == 0)
{
lean_object* v___x_3342_; lean_object* v_fst_3343_; lean_object* v_snd_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v_consts_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; uint8_t v___x_3350_; 
v___x_3342_ = lean_array_uget_borrowed(v_as_3332_, v_i_3333_);
v_fst_3343_ = lean_ctor_get(v___x_3342_, 0);
v_snd_3344_ = lean_ctor_get(v___x_3342_, 1);
v___x_3345_ = l_Lean_ModuleUsage_instInhabitedContrib_default;
v___x_3346_ = lean_array_get_borrowed(v___x_3345_, v_records_3329_, v_snd_3344_);
v_consts_3347_ = lean_ctor_get(v___x_3346_, 1);
v___x_3348_ = lean_unsigned_to_nat(0u);
v___x_3349_ = lean_array_get_size(v_consts_3347_);
v___x_3350_ = lean_nat_dec_lt(v___x_3348_, v___x_3349_);
if (v___x_3350_ == 0)
{
v___y_3337_ = v_b_3335_;
goto v___jp_3336_;
}
else
{
if (v___x_3350_ == 0)
{
v___y_3337_ = v_b_3335_;
goto v___jp_3336_;
}
else
{
size_t v___x_3351_; size_t v___x_3352_; uint8_t v___x_3353_; 
v___x_3351_ = ((size_t)0ULL);
v___x_3352_ = lean_usize_of_nat(v___x_3349_);
v___x_3353_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0(v_fst_3343_, v_n_3330_, v_consts_3347_, v___x_3351_, v___x_3352_);
if (v___x_3353_ == 0)
{
v___y_3337_ = v_b_3335_;
goto v___jp_3336_;
}
else
{
lean_object* v___x_3354_; lean_object* v___x_3355_; uint64_t v___x_3356_; uint64_t v___x_3357_; 
v___x_3354_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed__const__1));
v___x_3355_ = lean_array_get_borrowed(v___x_3354_, v_covered_3331_, v_snd_3344_);
v___x_3356_ = lean_unbox_uint64(v___x_3355_);
v___x_3357_ = lean_uint64_land(v_b_3335_, v___x_3356_);
v___y_3337_ = v___x_3357_;
goto v___jp_3336_;
}
}
}
}
else
{
return v_b_3335_;
}
v___jp_3336_:
{
size_t v___x_3338_; size_t v___x_3339_; 
v___x_3338_ = ((size_t)1ULL);
v___x_3339_ = lean_usize_add(v_i_3333_, v___x_3338_);
v_i_3333_ = v___x_3339_;
v_b_3335_ = v___y_3337_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed(lean_object* v_records_3358_, lean_object* v_n_3359_, lean_object* v_covered_3360_, lean_object* v_as_3361_, lean_object* v_i_3362_, lean_object* v_stop_3363_, lean_object* v_b_3364_){
_start:
{
size_t v_i_boxed_3365_; size_t v_stop_boxed_3366_; uint64_t v_b_boxed_3367_; uint64_t v_res_3368_; lean_object* v_r_3369_; 
v_i_boxed_3365_ = lean_unbox_usize(v_i_3362_);
lean_dec(v_i_3362_);
v_stop_boxed_3366_ = lean_unbox_usize(v_stop_3363_);
lean_dec(v_stop_3363_);
v_b_boxed_3367_ = lean_unbox_uint64(v_b_3364_);
lean_dec_ref(v_b_3364_);
v_res_3368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1(v_records_3358_, v_n_3359_, v_covered_3360_, v_as_3361_, v_i_boxed_3365_, v_stop_boxed_3366_, v_b_boxed_3367_);
lean_dec_ref(v_as_3361_);
lean_dec_ref(v_covered_3360_);
lean_dec(v_n_3359_);
lean_dec_ref(v_records_3358_);
v_r_3369_ = lean_box_uint64(v_res_3368_);
return v_r_3369_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1(lean_object* v_n_3370_, lean_object* v_records_3371_, lean_object* v_covered_3372_, lean_object* v_as_3373_, size_t v_i_3374_, size_t v_stop_3375_, uint64_t v_b_3376_){
_start:
{
uint64_t v___y_3378_; uint8_t v___x_3382_; 
v___x_3382_ = lean_usize_dec_eq(v_i_3374_, v_stop_3375_);
if (v___x_3382_ == 0)
{
lean_object* v___x_3383_; lean_object* v_fst_3384_; lean_object* v_snd_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v_consts_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; uint8_t v___x_3391_; 
v___x_3383_ = lean_array_uget_borrowed(v_as_3373_, v_i_3374_);
v_fst_3384_ = lean_ctor_get(v___x_3383_, 0);
v_snd_3385_ = lean_ctor_get(v___x_3383_, 1);
v___x_3386_ = l_Lean_ModuleUsage_instInhabitedContrib_default;
v___x_3387_ = lean_array_get_borrowed(v___x_3386_, v_records_3371_, v_snd_3385_);
v_consts_3388_ = lean_ctor_get(v___x_3387_, 1);
v___x_3389_ = lean_unsigned_to_nat(0u);
v___x_3390_ = lean_array_get_size(v_consts_3388_);
v___x_3391_ = lean_nat_dec_lt(v___x_3389_, v___x_3390_);
if (v___x_3391_ == 0)
{
v___y_3378_ = v_b_3376_;
goto v___jp_3377_;
}
else
{
if (v___x_3391_ == 0)
{
v___y_3378_ = v_b_3376_;
goto v___jp_3377_;
}
else
{
size_t v___x_3392_; size_t v___x_3393_; uint8_t v___x_3394_; 
v___x_3392_ = ((size_t)0ULL);
v___x_3393_ = lean_usize_of_nat(v___x_3390_);
v___x_3394_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Usage_Closure_skips_spec__0(v_fst_3384_, v_n_3370_, v_consts_3388_, v___x_3392_, v___x_3393_);
if (v___x_3394_ == 0)
{
v___y_3378_ = v_b_3376_;
goto v___jp_3377_;
}
else
{
lean_object* v___x_3395_; lean_object* v___x_3396_; uint64_t v___x_3397_; uint64_t v___x_3398_; 
v___x_3395_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1___boxed__const__1));
v___x_3396_ = lean_array_get_borrowed(v___x_3395_, v_covered_3372_, v_snd_3385_);
v___x_3397_ = lean_unbox_uint64(v___x_3396_);
v___x_3398_ = lean_uint64_land(v_b_3376_, v___x_3397_);
v___y_3378_ = v___x_3398_;
goto v___jp_3377_;
}
}
}
}
else
{
return v_b_3376_;
}
v___jp_3377_:
{
size_t v___x_3379_; size_t v___x_3380_; uint64_t v___x_3381_; 
v___x_3379_ = ((size_t)1ULL);
v___x_3380_ = lean_usize_add(v_i_3374_, v___x_3379_);
v___x_3381_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1_spec__1(v_records_3371_, v_n_3370_, v_covered_3372_, v_as_3373_, v___x_3380_, v_stop_3375_, v___y_3378_);
return v___x_3381_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1___boxed(lean_object* v_n_3399_, lean_object* v_records_3400_, lean_object* v_covered_3401_, lean_object* v_as_3402_, lean_object* v_i_3403_, lean_object* v_stop_3404_, lean_object* v_b_3405_){
_start:
{
size_t v_i_boxed_3406_; size_t v_stop_boxed_3407_; uint64_t v_b_boxed_3408_; uint64_t v_res_3409_; lean_object* v_r_3410_; 
v_i_boxed_3406_ = lean_unbox_usize(v_i_3403_);
lean_dec(v_i_3403_);
v_stop_boxed_3407_ = lean_unbox_usize(v_stop_3404_);
lean_dec(v_stop_3404_);
v_b_boxed_3408_ = lean_unbox_uint64(v_b_3405_);
lean_dec_ref(v_b_3405_);
v_res_3409_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1(v_n_3399_, v_records_3400_, v_covered_3401_, v_as_3402_, v_i_boxed_3406_, v_stop_boxed_3407_, v_b_boxed_3408_);
lean_dec_ref(v_as_3402_);
lean_dec_ref(v_covered_3401_);
lean_dec_ref(v_records_3400_);
lean_dec(v_n_3399_);
v_r_3410_ = lean_box_uint64(v_res_3409_);
return v_r_3410_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_Closure_skips(lean_object* v_c_3411_, lean_object* v_records_3412_, lean_object* v_covered_3413_, lean_object* v_n_3414_){
_start:
{
lean_object* v_modules_3415_; lean_object* v___x_3416_; uint64_t v___x_3417_; uint64_t v___y_3419_; uint64_t v___x_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; uint8_t v___x_3426_; 
v_modules_3415_ = lean_ctor_get(v_c_3411_, 1);
lean_inc_ref(v_modules_3415_);
lean_dec_ref(v_c_3411_);
v___x_3416_ = lean_unsigned_to_nat(0u);
v___x_3417_ = 0ULL;
v___x_3423_ = 18446744073709551615ULL;
v___x_3424_ = l_Array_zipIdx___redArg(v_modules_3415_, v___x_3416_);
v___x_3425_ = lean_array_get_size(v___x_3424_);
v___x_3426_ = lean_nat_dec_lt(v___x_3416_, v___x_3425_);
if (v___x_3426_ == 0)
{
lean_dec_ref(v___x_3424_);
v___y_3419_ = v___x_3423_;
goto v___jp_3418_;
}
else
{
size_t v___x_3427_; size_t v___x_3428_; uint64_t v___x_3429_; 
v___x_3427_ = ((size_t)0ULL);
v___x_3428_ = lean_usize_of_nat(v___x_3425_);
v___x_3429_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_Closure_skips_spec__1(v_n_3414_, v_records_3412_, v_covered_3413_, v___x_3424_, v___x_3427_, v___x_3428_, v___x_3423_);
lean_dec_ref(v___x_3424_);
v___y_3419_ = v___x_3429_;
goto v___jp_3418_;
}
v___jp_3418_:
{
uint8_t v___x_3420_; 
v___x_3420_ = lean_uint64_dec_eq(v___y_3419_, v___x_3417_);
if (v___x_3420_ == 0)
{
uint8_t v___x_3421_; 
v___x_3421_ = 1;
return v___x_3421_;
}
else
{
uint8_t v___x_3422_; 
v___x_3422_ = 0;
return v___x_3422_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Closure_skips___boxed(lean_object* v_c_3430_, lean_object* v_records_3431_, lean_object* v_covered_3432_, lean_object* v_n_3433_){
_start:
{
uint8_t v_res_3434_; lean_object* v_r_3435_; 
v_res_3434_ = l_Lake_Usage_Closure_skips(v_c_3430_, v_records_3431_, v_covered_3432_, v_n_3433_);
lean_dec(v_n_3433_);
lean_dec_ref(v_covered_3432_);
lean_dec_ref(v_records_3431_);
v_r_3435_ = lean_box(v_res_3434_);
return v_r_3435_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0(lean_object* v_proposition_3436_, lean_object* v_ds_3437_, lean_object* v_i_3438_, lean_object* v_j_3439_){
_start:
{
lean_object* v___y_3441_; lean_object* v___y_3442_; lean_object* v___y_3465_; lean_object* v___x_3471_; uint8_t v___x_3472_; 
v___x_3471_ = lean_array_get_size(v_ds_3437_);
v___x_3472_ = lean_nat_dec_lt(v_i_3438_, v___x_3471_);
if (v___x_3472_ == 0)
{
lean_object* v___x_3473_; 
v___x_3473_ = lean_box(0);
v___y_3465_ = v___x_3473_;
goto v___jp_3464_;
}
else
{
lean_object* v___x_3474_; lean_object* v___x_3475_; 
v___x_3474_ = lean_array_fget_borrowed(v_ds_3437_, v_i_3438_);
lean_inc(v___x_3474_);
v___x_3475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3475_, 0, v___x_3474_);
v___y_3465_ = v___x_3475_;
goto v___jp_3464_;
}
v___jp_3440_:
{
if (lean_obj_tag(v___y_3441_) == 1)
{
lean_object* v_val_3443_; 
v_val_3443_ = lean_ctor_get(v___y_3441_, 0);
lean_inc(v_val_3443_);
lean_dec_ref_known(v___y_3441_, 1);
if (lean_obj_tag(v___y_3442_) == 1)
{
lean_object* v_val_3444_; lean_object* v_fst_3445_; lean_object* v_snd_3446_; lean_object* v_fst_3447_; lean_object* v_snd_3448_; uint8_t v___x_3449_; uint8_t v___x_3450_; uint8_t v___x_3451_; 
v_val_3444_ = lean_ctor_get(v___y_3442_, 0);
lean_inc(v_val_3444_);
lean_dec_ref_known(v___y_3442_, 1);
v_fst_3445_ = lean_ctor_get(v_val_3443_, 0);
lean_inc(v_fst_3445_);
v_snd_3446_ = lean_ctor_get(v_val_3443_, 1);
lean_inc(v_snd_3446_);
lean_dec(v_val_3443_);
v_fst_3447_ = lean_ctor_get(v_val_3444_, 0);
lean_inc(v_fst_3447_);
v_snd_3448_ = lean_ctor_get(v_val_3444_, 1);
lean_inc(v_snd_3448_);
lean_dec(v_val_3444_);
v___x_3449_ = 3;
v___x_3450_ = lean_unbox(v_fst_3445_);
v___x_3451_ = l_Lean_ModuleUsage_instBEqMergeKind_beq(v___x_3450_, v___x_3449_);
if (v___x_3451_ == 0)
{
uint8_t v___x_3452_; 
v___x_3452_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_3446_, v_snd_3448_);
lean_dec(v_snd_3448_);
lean_dec(v_snd_3446_);
if (v___x_3452_ == 0)
{
lean_dec(v_fst_3447_);
lean_dec(v_fst_3445_);
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
return v___x_3451_;
}
else
{
uint8_t v___x_3453_; 
v___x_3453_ = lean_unbox(v_fst_3445_);
lean_dec(v_fst_3445_);
switch(v___x_3453_)
{
case 0:
{
uint8_t v___x_3454_; 
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
v___x_3454_ = lean_unbox(v_fst_3447_);
lean_dec(v_fst_3447_);
switch(v___x_3454_)
{
case 0:
{
return v___x_3452_;
}
case 1:
{
return v___x_3452_;
}
default: 
{
return v___x_3451_;
}
}
}
case 1:
{
uint8_t v___x_3455_; 
v___x_3455_ = lean_unbox(v_fst_3447_);
lean_dec(v_fst_3447_);
if (v___x_3455_ == 1)
{
lean_object* v___x_3456_; uint8_t v___x_3457_; 
v___x_3456_ = lean_apply_1(v_proposition_3436_, v_i_3438_);
v___x_3457_ = lean_unbox(v___x_3456_);
return v___x_3457_;
}
else
{
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
return v___x_3451_;
}
}
case 2:
{
uint8_t v___x_3458_; 
v___x_3458_ = lean_unbox(v_fst_3447_);
lean_dec(v_fst_3447_);
if (v___x_3458_ == 2)
{
lean_object* v___x_3459_; uint8_t v___x_3460_; 
v___x_3459_ = lean_apply_1(v_proposition_3436_, v_i_3438_);
v___x_3460_ = lean_unbox(v___x_3459_);
return v___x_3460_;
}
else
{
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
return v___x_3451_;
}
}
default: 
{
lean_dec(v_fst_3447_);
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
return v___x_3451_;
}
}
}
}
else
{
uint8_t v___x_3461_; 
lean_dec(v_snd_3448_);
lean_dec(v_fst_3447_);
lean_dec(v_snd_3446_);
lean_dec(v_fst_3445_);
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
v___x_3461_ = 0;
return v___x_3461_;
}
}
else
{
uint8_t v___x_3462_; 
lean_dec(v_val_3443_);
lean_dec(v___y_3442_);
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
v___x_3462_ = 0;
return v___x_3462_;
}
}
else
{
uint8_t v___x_3463_; 
lean_dec(v___y_3442_);
lean_dec(v___y_3441_);
lean_dec(v_i_3438_);
lean_dec_ref(v_proposition_3436_);
v___x_3463_ = 0;
return v___x_3463_;
}
}
v___jp_3464_:
{
lean_object* v___x_3466_; uint8_t v___x_3467_; 
v___x_3466_ = lean_array_get_size(v_ds_3437_);
v___x_3467_ = lean_nat_dec_lt(v_j_3439_, v___x_3466_);
if (v___x_3467_ == 0)
{
lean_object* v___x_3468_; 
v___x_3468_ = lean_box(0);
v___y_3441_ = v___y_3465_;
v___y_3442_ = v___x_3468_;
goto v___jp_3440_;
}
else
{
lean_object* v___x_3469_; lean_object* v___x_3470_; 
v___x_3469_ = lean_array_fget_borrowed(v_ds_3437_, v_j_3439_);
lean_inc(v___x_3469_);
v___x_3470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3470_, 0, v___x_3469_);
v___y_3441_ = v___y_3465_;
v___y_3442_ = v___x_3470_;
goto v___jp_3440_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0___boxed(lean_object* v_proposition_3476_, lean_object* v_ds_3477_, lean_object* v_i_3478_, lean_object* v_j_3479_){
_start:
{
uint8_t v_res_3480_; lean_object* v_r_3481_; 
v_res_3480_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0(v_proposition_3476_, v_ds_3477_, v_i_3478_, v_j_3479_);
lean_dec(v_j_3479_);
lean_dec_ref(v_ds_3477_);
v_r_3481_ = lean_box(v_res_3480_);
return v_r_3481_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg(lean_object* v_proposition_3482_, lean_object* v_ds_3483_, lean_object* v_range_3484_, lean_object* v_b_3485_, lean_object* v_i_3486_){
_start:
{
lean_object* v_stop_3487_; lean_object* v_step_3488_; lean_object* v_a_3490_; uint8_t v___x_3493_; 
v_stop_3487_ = lean_ctor_get(v_range_3484_, 1);
v_step_3488_ = lean_ctor_get(v_range_3484_, 2);
v___x_3493_ = lean_nat_dec_lt(v_i_3486_, v_stop_3487_);
if (v___x_3493_ == 0)
{
lean_dec(v_i_3486_);
lean_dec_ref(v_proposition_3482_);
return v_b_3485_;
}
else
{
lean_object* v_snd_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3512_; 
v_snd_3494_ = lean_ctor_get(v_b_3485_, 1);
v_isSharedCheck_3512_ = !lean_is_exclusive(v_b_3485_);
if (v_isSharedCheck_3512_ == 0)
{
lean_object* v_unused_3513_; 
v_unused_3513_ = lean_ctor_get(v_b_3485_, 0);
lean_dec(v_unused_3513_);
v___x_3496_ = v_b_3485_;
v_isShared_3497_ = v_isSharedCheck_3512_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_snd_3494_);
lean_dec(v_b_3485_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3512_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v___x_3498_; uint8_t v___x_3499_; 
v___x_3498_ = lean_box(0);
lean_inc(v_i_3486_);
lean_inc_ref(v_proposition_3482_);
v___x_3499_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0(v_proposition_3482_, v_ds_3483_, v_i_3486_, v_snd_3494_);
if (v___x_3499_ == 0)
{
uint8_t v___x_3500_; 
lean_inc(v_snd_3494_);
lean_inc_ref(v_proposition_3482_);
v___x_3500_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___lam__0(v_proposition_3482_, v_ds_3483_, v_snd_3494_, v_i_3486_);
if (v___x_3500_ == 0)
{
lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3504_; 
lean_dec(v_i_3486_);
lean_dec_ref(v_proposition_3482_);
v___x_3501_ = lean_box(v___x_3493_);
v___x_3502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3502_, 0, v___x_3501_);
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 0, v___x_3502_);
v___x_3504_ = v___x_3496_;
goto v_reusejp_3503_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v___x_3502_);
lean_ctor_set(v_reuseFailAlloc_3505_, 1, v_snd_3494_);
v___x_3504_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3503_;
}
v_reusejp_3503_:
{
return v___x_3504_;
}
}
else
{
lean_object* v___x_3507_; 
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 0, v___x_3498_);
v___x_3507_ = v___x_3496_;
goto v_reusejp_3506_;
}
else
{
lean_object* v_reuseFailAlloc_3508_; 
v_reuseFailAlloc_3508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3508_, 0, v___x_3498_);
lean_ctor_set(v_reuseFailAlloc_3508_, 1, v_snd_3494_);
v___x_3507_ = v_reuseFailAlloc_3508_;
goto v_reusejp_3506_;
}
v_reusejp_3506_:
{
v_a_3490_ = v___x_3507_;
goto v___jp_3489_;
}
}
}
else
{
lean_object* v___x_3510_; 
lean_dec(v_snd_3494_);
lean_inc(v_i_3486_);
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 1, v_i_3486_);
lean_ctor_set(v___x_3496_, 0, v___x_3498_);
v___x_3510_ = v___x_3496_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3498_);
lean_ctor_set(v_reuseFailAlloc_3511_, 1, v_i_3486_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
v_a_3490_ = v___x_3510_;
goto v___jp_3489_;
}
}
}
}
v___jp_3489_:
{
lean_object* v___x_3491_; 
v___x_3491_ = lean_nat_add(v_i_3486_, v_step_3488_);
lean_dec(v_i_3486_);
v_b_3485_ = v_a_3490_;
v_i_3486_ = v___x_3491_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg___boxed(lean_object* v_proposition_3514_, lean_object* v_ds_3515_, lean_object* v_range_3516_, lean_object* v_b_3517_, lean_object* v_i_3518_){
_start:
{
lean_object* v_res_3519_; 
v_res_3519_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg(v_proposition_3514_, v_ds_3515_, v_range_3516_, v_b_3517_, v_i_3518_);
lean_dec_ref(v_range_3516_);
lean_dec_ref(v_ds_3515_);
return v_res_3519_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_declarationsConflict(lean_object* v_ds_3523_, lean_object* v_proposition_3524_){
_start:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v_fst_3530_; 
v___x_3525_ = lean_unsigned_to_nat(1u);
v___x_3526_ = lean_array_get_size(v_ds_3523_);
v___x_3527_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3527_, 0, v___x_3525_);
lean_ctor_set(v___x_3527_, 1, v___x_3526_);
lean_ctor_set(v___x_3527_, 2, v___x_3525_);
v___x_3528_ = ((lean_object*)(l_Lake_Usage_declarationsConflict___closed__0));
v___x_3529_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg(v_proposition_3524_, v_ds_3523_, v___x_3527_, v___x_3528_, v___x_3525_);
lean_dec_ref_known(v___x_3527_, 3);
v_fst_3530_ = lean_ctor_get(v___x_3529_, 0);
lean_inc(v_fst_3530_);
lean_dec_ref(v___x_3529_);
if (lean_obj_tag(v_fst_3530_) == 0)
{
uint8_t v___x_3531_; 
v___x_3531_ = 0;
return v___x_3531_;
}
else
{
lean_object* v_val_3532_; uint8_t v___x_3533_; 
v_val_3532_ = lean_ctor_get(v_fst_3530_, 0);
lean_inc(v_val_3532_);
lean_dec_ref_known(v_fst_3530_, 1);
v___x_3533_ = lean_unbox(v_val_3532_);
lean_dec(v_val_3532_);
return v___x_3533_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_declarationsConflict___boxed(lean_object* v_ds_3534_, lean_object* v_proposition_3535_){
_start:
{
uint8_t v_res_3536_; lean_object* v_r_3537_; 
v_res_3536_ = l_Lake_Usage_declarationsConflict(v_ds_3534_, v_proposition_3535_);
lean_dec_ref(v_ds_3534_);
v_r_3537_ = lean_box(v_res_3536_);
return v_r_3537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0(lean_object* v_proposition_3538_, lean_object* v_ds_3539_, lean_object* v_range_3540_, lean_object* v_b_3541_, lean_object* v_i_3542_, lean_object* v_hs_3543_, lean_object* v_hl_3544_){
_start:
{
lean_object* v___x_3545_; 
v___x_3545_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___redArg(v_proposition_3538_, v_ds_3539_, v_range_3540_, v_b_3541_, v_i_3542_);
return v___x_3545_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0___boxed(lean_object* v_proposition_3546_, lean_object* v_ds_3547_, lean_object* v_range_3548_, lean_object* v_b_3549_, lean_object* v_i_3550_, lean_object* v_hs_3551_, lean_object* v_hl_3552_){
_start:
{
lean_object* v_res_3553_; 
v_res_3553_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_declarationsConflict_spec__0(v_proposition_3546_, v_ds_3547_, v_range_3548_, v_b_3549_, v_i_3550_, v_hs_3551_, v_hl_3552_);
lean_dec_ref(v_range_3548_);
lean_dec_ref(v_ds_3547_);
return v_res_3553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_conflictsAmong_spec__0(size_t v_sz_3554_, size_t v_i_3555_, lean_object* v_bs_3556_){
_start:
{
uint8_t v___x_3557_; 
v___x_3557_ = lean_usize_dec_lt(v_i_3555_, v_sz_3554_);
if (v___x_3557_ == 0)
{
return v_bs_3556_;
}
else
{
lean_object* v_v_3558_; lean_object* v_snd_3559_; lean_object* v___x_3561_; uint8_t v_isShared_3562_; uint8_t v_isSharedCheck_3575_; 
v_v_3558_ = lean_array_uget(v_bs_3556_, v_i_3555_);
v_snd_3559_ = lean_ctor_get(v_v_3558_, 1);
v_isSharedCheck_3575_ = !lean_is_exclusive(v_v_3558_);
if (v_isSharedCheck_3575_ == 0)
{
lean_object* v_unused_3576_; 
v_unused_3576_ = lean_ctor_get(v_v_3558_, 0);
lean_dec(v_unused_3576_);
v___x_3561_ = v_v_3558_;
v_isShared_3562_ = v_isSharedCheck_3575_;
goto v_resetjp_3560_;
}
else
{
lean_inc(v_snd_3559_);
lean_dec(v_v_3558_);
v___x_3561_ = lean_box(0);
v_isShared_3562_ = v_isSharedCheck_3575_;
goto v_resetjp_3560_;
}
v_resetjp_3560_:
{
uint8_t v_kind_3563_; lean_object* v_key_3564_; lean_object* v___x_3565_; lean_object* v_bs_x27_3566_; lean_object* v___x_3567_; lean_object* v___x_3569_; 
v_kind_3563_ = lean_ctor_get_uint8(v_snd_3559_, sizeof(void*)*3);
v_key_3564_ = lean_ctor_get(v_snd_3559_, 0);
lean_inc_ref(v_key_3564_);
lean_dec(v_snd_3559_);
v___x_3565_ = lean_unsigned_to_nat(0u);
v_bs_x27_3566_ = lean_array_uset(v_bs_3556_, v_i_3555_, v___x_3565_);
v___x_3567_ = lean_box(v_kind_3563_);
if (v_isShared_3562_ == 0)
{
lean_ctor_set(v___x_3561_, 1, v_key_3564_);
lean_ctor_set(v___x_3561_, 0, v___x_3567_);
v___x_3569_ = v___x_3561_;
goto v_reusejp_3568_;
}
else
{
lean_object* v_reuseFailAlloc_3574_; 
v_reuseFailAlloc_3574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3574_, 0, v___x_3567_);
lean_ctor_set(v_reuseFailAlloc_3574_, 1, v_key_3564_);
v___x_3569_ = v_reuseFailAlloc_3574_;
goto v_reusejp_3568_;
}
v_reusejp_3568_:
{
size_t v___x_3570_; size_t v___x_3571_; lean_object* v___x_3572_; 
v___x_3570_ = ((size_t)1ULL);
v___x_3571_ = lean_usize_add(v_i_3555_, v___x_3570_);
v___x_3572_ = lean_array_uset(v_bs_x27_3566_, v_i_3555_, v___x_3569_);
v_i_3555_ = v___x_3571_;
v_bs_3556_ = v___x_3572_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_conflictsAmong_spec__0___boxed(lean_object* v_sz_3577_, lean_object* v_i_3578_, lean_object* v_bs_3579_){
_start:
{
size_t v_sz_boxed_3580_; size_t v_i_boxed_3581_; lean_object* v_res_3582_; 
v_sz_boxed_3580_ = lean_unbox_usize(v_sz_3577_);
lean_dec(v_sz_3577_);
v_i_boxed_3581_ = lean_unbox_usize(v_i_3578_);
lean_dec(v_i_3578_);
v_res_3582_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_conflictsAmong_spec__0(v_sz_boxed_3580_, v_i_boxed_3581_, v_bs_3579_);
return v_res_3582_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___lam__0(lean_object* v_ds_3583_, uint8_t v___x_3584_, lean_object* v_declarers_3585_, lean_object* v_i_3586_){
_start:
{
lean_object* v___x_3587_; uint8_t v___x_3588_; 
v___x_3587_ = lean_array_get_size(v_ds_3583_);
v___x_3588_ = lean_nat_dec_lt(v_i_3586_, v___x_3587_);
if (v___x_3588_ == 0)
{
lean_dec_ref(v_declarers_3585_);
return v___x_3588_;
}
else
{
lean_object* v___x_3589_; lean_object* v_snd_3590_; lean_object* v_head_x3f_3591_; 
v___x_3589_ = lean_array_fget_borrowed(v_ds_3583_, v_i_3586_);
v_snd_3590_ = lean_ctor_get(v___x_3589_, 1);
v_head_x3f_3591_ = lean_ctor_get(v_snd_3590_, 1);
lean_inc(v_head_x3f_3591_);
if (lean_obj_tag(v_head_x3f_3591_) == 0)
{
lean_dec_ref(v_declarers_3585_);
return v___x_3584_;
}
else
{
lean_object* v_val_3592_; lean_object* v___x_3594_; uint8_t v_isShared_3595_; uint8_t v_isSharedCheck_3612_; 
v_val_3592_ = lean_ctor_get(v_head_x3f_3591_, 0);
v_isSharedCheck_3612_ = !lean_is_exclusive(v_head_x3f_3591_);
if (v_isSharedCheck_3612_ == 0)
{
v___x_3594_ = v_head_x3f_3591_;
v_isShared_3595_ = v_isSharedCheck_3612_;
goto v_resetjp_3593_;
}
else
{
lean_inc(v_val_3592_);
lean_dec(v_head_x3f_3591_);
v___x_3594_ = lean_box(0);
v_isShared_3595_ = v_isSharedCheck_3612_;
goto v_resetjp_3593_;
}
v_resetjp_3593_:
{
lean_object* v_fst_3596_; lean_object* v_snd_3597_; lean_object* v___y_3599_; lean_object* v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; uint8_t v___x_3607_; 
v_fst_3596_ = lean_ctor_get(v_val_3592_, 0);
lean_inc(v_fst_3596_);
v_snd_3597_ = lean_ctor_get(v_val_3592_, 1);
lean_inc(v_snd_3597_);
lean_dec(v_val_3592_);
v___x_3604_ = lean_apply_1(v_declarers_3585_, v_fst_3596_);
v___x_3605_ = lean_unsigned_to_nat(0u);
v___x_3606_ = lean_array_get_size(v___x_3604_);
v___x_3607_ = lean_nat_dec_lt(v___x_3605_, v___x_3606_);
if (v___x_3607_ == 0)
{
lean_object* v___x_3608_; 
lean_dec_ref(v___x_3604_);
v___x_3608_ = lean_box(0);
v___y_3599_ = v___x_3608_;
goto v___jp_3598_;
}
else
{
lean_object* v___x_3609_; lean_object* v_snd_3610_; lean_object* v_propArity_x3f_3611_; 
v___x_3609_ = lean_array_fget(v___x_3604_, v___x_3605_);
lean_dec_ref(v___x_3604_);
v_snd_3610_ = lean_ctor_get(v___x_3609_, 1);
lean_inc(v_snd_3610_);
lean_dec(v___x_3609_);
v_propArity_x3f_3611_ = lean_ctor_get(v_snd_3610_, 2);
lean_inc(v_propArity_x3f_3611_);
lean_dec(v_snd_3610_);
v___y_3599_ = v_propArity_x3f_3611_;
goto v___jp_3598_;
}
v___jp_3598_:
{
lean_object* v___x_3601_; 
if (v_isShared_3595_ == 0)
{
lean_ctor_set(v___x_3594_, 0, v_snd_3597_);
v___x_3601_ = v___x_3594_;
goto v_reusejp_3600_;
}
else
{
lean_object* v_reuseFailAlloc_3603_; 
v_reuseFailAlloc_3603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3603_, 0, v_snd_3597_);
v___x_3601_ = v_reuseFailAlloc_3603_;
goto v_reusejp_3600_;
}
v_reusejp_3600_:
{
uint8_t v___x_3602_; 
v___x_3602_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__0(v___y_3599_, v___x_3601_);
lean_dec_ref(v___x_3601_);
lean_dec(v___y_3599_);
return v___x_3602_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___lam__0___boxed(lean_object* v_ds_3613_, lean_object* v___x_3614_, lean_object* v_declarers_3615_, lean_object* v_i_3616_){
_start:
{
uint8_t v___x_990__boxed_3617_; uint8_t v_res_3618_; lean_object* v_r_3619_; 
v___x_990__boxed_3617_ = lean_unbox(v___x_3614_);
v_res_3618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___lam__0(v_ds_3613_, v___x_990__boxed_3617_, v_declarers_3615_, v_i_3616_);
lean_dec(v_i_3616_);
lean_dec_ref(v_ds_3613_);
v_r_3619_ = lean_box(v_res_3618_);
return v_r_3619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1(lean_object* v_declarers_3620_, lean_object* v_as_3621_, size_t v_i_3622_, size_t v_stop_3623_, lean_object* v_b_3624_){
_start:
{
lean_object* v___y_3626_; uint8_t v___x_3630_; 
v___x_3630_ = lean_usize_dec_eq(v_i_3622_, v_stop_3623_);
if (v___x_3630_ == 0)
{
lean_object* v___x_3631_; lean_object* v_ds_3632_; lean_object* v___x_3633_; lean_object* v_proposition_3634_; size_t v_sz_3635_; size_t v___x_3636_; lean_object* v___x_3637_; uint8_t v___x_3638_; 
v___x_3631_ = lean_array_uget_borrowed(v_as_3621_, v_i_3622_);
lean_inc_ref_n(v_declarers_3620_, 2);
lean_inc(v___x_3631_);
v_ds_3632_ = lean_apply_1(v_declarers_3620_, v___x_3631_);
v___x_3633_ = lean_box(v___x_3630_);
lean_inc_ref_n(v_ds_3632_, 2);
v_proposition_3634_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___lam__0___boxed), 4, 3);
lean_closure_set(v_proposition_3634_, 0, v_ds_3632_);
lean_closure_set(v_proposition_3634_, 1, v___x_3633_);
lean_closure_set(v_proposition_3634_, 2, v_declarers_3620_);
v_sz_3635_ = lean_array_size(v_ds_3632_);
v___x_3636_ = ((size_t)0ULL);
v___x_3637_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_conflictsAmong_spec__0(v_sz_3635_, v___x_3636_, v_ds_3632_);
v___x_3638_ = l_Lake_Usage_declarationsConflict(v___x_3637_, v_proposition_3634_);
lean_dec_ref(v___x_3637_);
if (v___x_3638_ == 0)
{
lean_dec_ref(v_ds_3632_);
v___y_3626_ = v_b_3624_;
goto v___jp_3625_;
}
else
{
lean_object* v___x_3639_; lean_object* v___x_3640_; 
lean_inc(v___x_3631_);
v___x_3639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3639_, 0, v___x_3631_);
lean_ctor_set(v___x_3639_, 1, v_ds_3632_);
v___x_3640_ = lean_array_push(v_b_3624_, v___x_3639_);
v___y_3626_ = v___x_3640_;
goto v___jp_3625_;
}
}
else
{
lean_dec_ref(v_declarers_3620_);
return v_b_3624_;
}
v___jp_3625_:
{
size_t v___x_3627_; size_t v___x_3628_; 
v___x_3627_ = ((size_t)1ULL);
v___x_3628_ = lean_usize_add(v_i_3622_, v___x_3627_);
v_i_3622_ = v___x_3628_;
v_b_3624_ = v___y_3626_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1___boxed(lean_object* v_declarers_3641_, lean_object* v_as_3642_, lean_object* v_i_3643_, lean_object* v_stop_3644_, lean_object* v_b_3645_){
_start:
{
size_t v_i_boxed_3646_; size_t v_stop_boxed_3647_; lean_object* v_res_3648_; 
v_i_boxed_3646_ = lean_unbox_usize(v_i_3643_);
lean_dec(v_i_3643_);
v_stop_boxed_3647_ = lean_unbox_usize(v_stop_3644_);
lean_dec(v_stop_3644_);
v_res_3648_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1(v_declarers_3641_, v_as_3642_, v_i_boxed_3646_, v_stop_boxed_3647_, v_b_3645_);
lean_dec_ref(v_as_3642_);
return v_res_3648_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1(lean_object* v_declarers_3651_, lean_object* v_as_3652_, lean_object* v_start_3653_, lean_object* v_stop_3654_){
_start:
{
lean_object* v___x_3655_; uint8_t v___x_3656_; 
v___x_3655_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1___closed__0));
v___x_3656_ = lean_nat_dec_lt(v_start_3653_, v_stop_3654_);
if (v___x_3656_ == 0)
{
lean_dec_ref(v_declarers_3651_);
return v___x_3655_;
}
else
{
lean_object* v___x_3657_; uint8_t v___x_3658_; 
v___x_3657_ = lean_array_get_size(v_as_3652_);
v___x_3658_ = lean_nat_dec_le(v_stop_3654_, v___x_3657_);
if (v___x_3658_ == 0)
{
uint8_t v___x_3659_; 
v___x_3659_ = lean_nat_dec_lt(v_start_3653_, v___x_3657_);
if (v___x_3659_ == 0)
{
lean_dec_ref(v_declarers_3651_);
return v___x_3655_;
}
else
{
size_t v___x_3660_; size_t v___x_3661_; lean_object* v___x_3662_; 
v___x_3660_ = lean_usize_of_nat(v_start_3653_);
v___x_3661_ = lean_usize_of_nat(v___x_3657_);
v___x_3662_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1(v_declarers_3651_, v_as_3652_, v___x_3660_, v___x_3661_, v___x_3655_);
return v___x_3662_;
}
}
else
{
size_t v___x_3663_; size_t v___x_3664_; lean_object* v___x_3665_; 
v___x_3663_ = lean_usize_of_nat(v_start_3653_);
v___x_3664_ = lean_usize_of_nat(v_stop_3654_);
v___x_3665_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1_spec__1(v_declarers_3651_, v_as_3652_, v___x_3663_, v___x_3664_, v___x_3655_);
return v___x_3665_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1___boxed(lean_object* v_declarers_3666_, lean_object* v_as_3667_, lean_object* v_start_3668_, lean_object* v_stop_3669_){
_start:
{
lean_object* v_res_3670_; 
v_res_3670_ = l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1(v_declarers_3666_, v_as_3667_, v_start_3668_, v_stop_3669_);
lean_dec(v_stop_3669_);
lean_dec(v_start_3668_);
lean_dec_ref(v_as_3667_);
return v_res_3670_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_conflictsAmong(lean_object* v_names_3671_, lean_object* v_declarers_3672_){
_start:
{
lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; 
v___x_3673_ = lean_unsigned_to_nat(0u);
v___x_3674_ = lean_array_get_size(v_names_3671_);
v___x_3675_ = l_Array_filterMapM___at___00Lake_Usage_conflictsAmong_spec__1(v_declarers_3672_, v_names_3671_, v___x_3673_, v___x_3674_);
return v___x_3675_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_conflictsAmong___boxed(lean_object* v_names_3676_, lean_object* v_declarers_3677_){
_start:
{
lean_object* v_res_3678_; 
v_res_3678_ = l_Lake_Usage_conflictsAmong(v_names_3676_, v_declarers_3677_);
lean_dec_ref(v_names_3676_);
return v_res_3678_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__0(lean_object* v_d_3679_, lean_object* v_a_3680_, lean_object* v_x_3681_){
_start:
{
lean_object* v___x_3682_; 
v___x_3682_ = lean_array_push(v_d_3679_, v_a_3680_);
return v___x_3682_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_3683_; lean_object* v___x_3684_; uint8_t v___x_3685_; lean_object* v___x_3686_; 
v___x_3683_ = lean_box(0);
v___x_3684_ = l_Lean_ModuleUsage_Digest_absent;
v___x_3685_ = 3;
v___x_3686_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3686_, 0, v___x_3684_);
lean_ctor_set(v___x_3686_, 1, v___x_3683_);
lean_ctor_set(v___x_3686_, 2, v___x_3683_);
lean_ctor_set_uint8(v___x_3686_, sizeof(void*)*3, v___x_3685_);
return v___x_3686_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0(lean_object* v_c_3687_, lean_object* v_a_3688_, lean_object* v_n_3689_, lean_object* v_as_3690_, size_t v_i_3691_, size_t v_stop_3692_, lean_object* v_b_3693_){
_start:
{
lean_object* v___y_3695_; uint8_t v___x_3699_; 
v___x_3699_ = lean_usize_dec_eq(v_i_3691_, v_stop_3692_);
if (v___x_3699_ == 0)
{
lean_object* v___x_3700_; lean_object* v_fst_3701_; lean_object* v_snd_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3729_; 
v___x_3700_ = lean_array_uget(v_as_3690_, v_i_3691_);
v_fst_3701_ = lean_ctor_get(v___x_3700_, 0);
v_snd_3702_ = lean_ctor_get(v___x_3700_, 1);
v_isSharedCheck_3729_ = !lean_is_exclusive(v___x_3700_);
if (v_isSharedCheck_3729_ == 0)
{
v___x_3704_ = v___x_3700_;
v_isShared_3705_ = v_isSharedCheck_3729_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_snd_3702_);
lean_inc(v_fst_3701_);
lean_dec(v___x_3700_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3729_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___y_3707_; lean_object* v_fst_3714_; uint8_t v___x_3715_; uint8_t v___x_3716_; uint8_t v___x_3717_; uint8_t v___x_3718_; uint8_t v___x_3719_; 
v_fst_3714_ = lean_ctor_get(v_snd_3702_, 0);
lean_inc(v_fst_3714_);
lean_dec(v_snd_3702_);
v___x_3715_ = 1;
v___x_3716_ = lean_unbox(v_fst_3714_);
lean_dec(v_fst_3714_);
v___x_3717_ = lean_uint8_land(v___x_3716_, v___x_3715_);
v___x_3718_ = 0;
v___x_3719_ = lean_uint8_dec_eq(v___x_3717_, v___x_3718_);
if (v___x_3719_ == 0)
{
lean_object* v___x_3720_; 
v___x_3720_ = l_Lake_Usage_Closure_find_x3f(v_c_3687_, v_fst_3701_);
if (lean_obj_tag(v___x_3720_) == 0)
{
lean_del_object(v___x_3704_);
lean_dec(v_fst_3701_);
v___y_3695_ = v_b_3693_;
goto v___jp_3694_;
}
else
{
lean_object* v_val_3721_; lean_object* v___x_3722_; 
v_val_3721_ = lean_ctor_get(v___x_3720_, 0);
lean_inc(v_val_3721_);
lean_dec_ref_known(v___x_3720_, 1);
v___x_3722_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f(v_a_3688_, v_fst_3701_);
if (lean_obj_tag(v___x_3722_) == 0)
{
lean_dec(v_val_3721_);
lean_del_object(v___x_3704_);
lean_dec(v_fst_3701_);
v___y_3695_ = v_b_3693_;
goto v___jp_3694_;
}
else
{
lean_object* v_val_3723_; uint8_t v___x_3724_; lean_object* v___x_3725_; 
v_val_3723_ = lean_ctor_get(v___x_3722_, 0);
lean_inc(v_val_3723_);
lean_dec_ref_known(v___x_3722_, 1);
v___x_3724_ = l_Lake_Usage_ClosureModule_loadedView(v_val_3721_);
lean_dec(v_val_3721_);
lean_inc(v_n_3689_);
v___x_3725_ = l_Lean_ModuleUsage_Contrib_constRow_x3f(v_val_3723_, v___x_3724_, v_n_3689_);
lean_dec(v_val_3723_);
if (lean_obj_tag(v___x_3725_) == 0)
{
goto v___jp_3712_;
}
else
{
lean_object* v_val_3726_; lean_object* v_merge_x3f_3727_; 
v_val_3726_ = lean_ctor_get(v___x_3725_, 0);
lean_inc(v_val_3726_);
lean_dec_ref_known(v___x_3725_, 1);
v_merge_x3f_3727_ = lean_ctor_get(v_val_3726_, 5);
lean_inc(v_merge_x3f_3727_);
lean_dec(v_val_3726_);
if (lean_obj_tag(v_merge_x3f_3727_) == 0)
{
goto v___jp_3712_;
}
else
{
lean_object* v_val_3728_; 
v_val_3728_ = lean_ctor_get(v_merge_x3f_3727_, 0);
lean_inc(v_val_3728_);
lean_dec_ref_known(v_merge_x3f_3727_, 1);
v___y_3707_ = v_val_3728_;
goto v___jp_3706_;
}
}
}
}
}
else
{
lean_del_object(v___x_3704_);
lean_dec(v_fst_3701_);
v___y_3695_ = v_b_3693_;
goto v___jp_3694_;
}
v___jp_3706_:
{
lean_object* v___x_3709_; 
if (v_isShared_3705_ == 0)
{
lean_ctor_set(v___x_3704_, 1, v___y_3707_);
v___x_3709_ = v___x_3704_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3711_; 
v_reuseFailAlloc_3711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3711_, 0, v_fst_3701_);
lean_ctor_set(v_reuseFailAlloc_3711_, 1, v___y_3707_);
v___x_3709_ = v_reuseFailAlloc_3711_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
lean_object* v___x_3710_; 
v___x_3710_ = lean_array_push(v_b_3693_, v___x_3709_);
v___y_3695_ = v___x_3710_;
goto v___jp_3694_;
}
}
v___jp_3712_:
{
lean_object* v___x_3713_; 
v___x_3713_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___closed__0);
v___y_3707_ = v___x_3713_;
goto v___jp_3706_;
}
}
}
else
{
lean_dec(v_n_3689_);
return v_b_3693_;
}
v___jp_3694_:
{
size_t v___x_3696_; size_t v___x_3697_; 
v___x_3696_ = ((size_t)1ULL);
v___x_3697_ = lean_usize_add(v_i_3691_, v___x_3696_);
v_i_3691_ = v___x_3697_;
v_b_3693_ = v___y_3695_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0___boxed(lean_object* v_c_3730_, lean_object* v_a_3731_, lean_object* v_n_3732_, lean_object* v_as_3733_, lean_object* v_i_3734_, lean_object* v_stop_3735_, lean_object* v_b_3736_){
_start:
{
size_t v_i_boxed_3737_; size_t v_stop_boxed_3738_; lean_object* v_res_3739_; 
v_i_boxed_3737_ = lean_unbox_usize(v_i_3734_);
lean_dec(v_i_3734_);
v_stop_boxed_3738_ = lean_unbox_usize(v_stop_3735_);
lean_dec(v_stop_3735_);
v_res_3739_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0(v_c_3730_, v_a_3731_, v_n_3732_, v_as_3733_, v_i_boxed_3737_, v_stop_boxed_3738_, v_b_3736_);
lean_dec_ref(v_as_3733_);
lean_dec_ref(v_a_3731_);
lean_dec_ref(v_c_3730_);
return v_res_3739_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0(lean_object* v_c_3742_, lean_object* v_a_3743_, lean_object* v_n_3744_, lean_object* v_as_3745_, lean_object* v_start_3746_, lean_object* v_stop_3747_){
_start:
{
lean_object* v___x_3748_; uint8_t v___x_3749_; 
v___x_3748_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0___closed__0));
v___x_3749_ = lean_nat_dec_lt(v_start_3746_, v_stop_3747_);
if (v___x_3749_ == 0)
{
lean_dec(v_n_3744_);
return v___x_3748_;
}
else
{
lean_object* v___x_3750_; uint8_t v___x_3751_; 
v___x_3750_ = lean_array_get_size(v_as_3745_);
v___x_3751_ = lean_nat_dec_le(v_stop_3747_, v___x_3750_);
if (v___x_3751_ == 0)
{
uint8_t v___x_3752_; 
v___x_3752_ = lean_nat_dec_lt(v_start_3746_, v___x_3750_);
if (v___x_3752_ == 0)
{
lean_dec(v_n_3744_);
return v___x_3748_;
}
else
{
size_t v___x_3753_; size_t v___x_3754_; lean_object* v___x_3755_; 
v___x_3753_ = lean_usize_of_nat(v_start_3746_);
v___x_3754_ = lean_usize_of_nat(v___x_3750_);
v___x_3755_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0(v_c_3742_, v_a_3743_, v_n_3744_, v_as_3745_, v___x_3753_, v___x_3754_, v___x_3748_);
return v___x_3755_;
}
}
else
{
size_t v___x_3756_; size_t v___x_3757_; lean_object* v___x_3758_; 
v___x_3756_ = lean_usize_of_nat(v_start_3746_);
v___x_3757_ = lean_usize_of_nat(v_stop_3747_);
v___x_3758_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0_spec__0(v_c_3742_, v_a_3743_, v_n_3744_, v_as_3745_, v___x_3756_, v___x_3757_, v___x_3748_);
return v___x_3758_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0___boxed(lean_object* v_c_3759_, lean_object* v_a_3760_, lean_object* v_n_3761_, lean_object* v_as_3762_, lean_object* v_start_3763_, lean_object* v_stop_3764_){
_start:
{
lean_object* v_res_3765_; 
v_res_3765_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0(v_c_3759_, v_a_3760_, v_n_3761_, v_as_3762_, v_start_3763_, v_stop_3764_);
lean_dec(v_stop_3764_);
lean_dec(v_start_3763_);
lean_dec_ref(v_as_3762_);
lean_dec_ref(v_a_3760_);
lean_dec_ref(v_c_3759_);
return v_res_3765_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__1(lean_object* v_closure_3766_, lean_object* v_val_3767_, lean_object* v_val_3768_, lean_object* v_a_3769_, lean_object* v_n_3770_){
_start:
{
lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; 
lean_inc(v_n_3770_);
v___x_3771_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_declarerQuestion(v_n_3770_);
v___x_3772_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn(v_closure_3766_, v_val_3767_, v_val_3768_, v___x_3771_);
v___x_3773_ = lean_unsigned_to_nat(0u);
v___x_3774_ = lean_array_get_size(v___x_3772_);
v___x_3775_ = l_Array_filterMapM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__0(v_closure_3766_, v_a_3769_, v_n_3770_, v___x_3772_, v___x_3773_, v___x_3774_);
lean_dec_ref(v___x_3772_);
return v___x_3775_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__1___boxed(lean_object* v_closure_3776_, lean_object* v_val_3777_, lean_object* v_val_3778_, lean_object* v_a_3779_, lean_object* v_n_3780_){
_start:
{
lean_object* v_res_3781_; 
v_res_3781_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__1(v_closure_3776_, v_val_3777_, v_val_3778_, v_a_3779_, v_n_3780_);
lean_dec_ref(v_a_3779_);
lean_dec_ref(v_val_3778_);
lean_dec_ref(v_val_3777_);
lean_dec_ref(v_closure_3776_);
return v_res_3781_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg(lean_object* v_hi_3782_, lean_object* v_pivot_3783_, lean_object* v_as_3784_, lean_object* v_i_3785_, lean_object* v_k_3786_){
_start:
{
uint8_t v___x_3787_; 
v___x_3787_ = lean_nat_dec_lt(v_k_3786_, v_hi_3782_);
if (v___x_3787_ == 0)
{
lean_object* v___x_3788_; lean_object* v___x_3789_; 
lean_dec(v_k_3786_);
v___x_3788_ = lean_array_fswap(v_as_3784_, v_i_3785_, v_hi_3782_);
v___x_3789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3789_, 0, v_i_3785_);
lean_ctor_set(v___x_3789_, 1, v___x_3788_);
return v___x_3789_;
}
else
{
lean_object* v___x_3790_; lean_object* v_fst_3791_; lean_object* v_fst_3792_; uint8_t v___x_3793_; 
v___x_3790_ = lean_array_fget_borrowed(v_as_3784_, v_k_3786_);
v_fst_3791_ = lean_ctor_get(v___x_3790_, 0);
v_fst_3792_ = lean_ctor_get(v_pivot_3783_, 0);
v___x_3793_ = l_Lean_Name_quickLt(v_fst_3791_, v_fst_3792_);
if (v___x_3793_ == 0)
{
lean_object* v___x_3794_; lean_object* v___x_3795_; 
v___x_3794_ = lean_unsigned_to_nat(1u);
v___x_3795_ = lean_nat_add(v_k_3786_, v___x_3794_);
lean_dec(v_k_3786_);
v_k_3786_ = v___x_3795_;
goto _start;
}
else
{
lean_object* v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; 
v___x_3797_ = lean_array_fswap(v_as_3784_, v_i_3785_, v_k_3786_);
v___x_3798_ = lean_unsigned_to_nat(1u);
v___x_3799_ = lean_nat_add(v_i_3785_, v___x_3798_);
lean_dec(v_i_3785_);
v___x_3800_ = lean_nat_add(v_k_3786_, v___x_3798_);
lean_dec(v_k_3786_);
v_as_3784_ = v___x_3797_;
v_i_3785_ = v___x_3799_;
v_k_3786_ = v___x_3800_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg___boxed(lean_object* v_hi_3802_, lean_object* v_pivot_3803_, lean_object* v_as_3804_, lean_object* v_i_3805_, lean_object* v_k_3806_){
_start:
{
lean_object* v_res_3807_; 
v_res_3807_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg(v_hi_3802_, v_pivot_3803_, v_as_3804_, v_i_3805_, v_k_3806_);
lean_dec_ref(v_pivot_3803_);
lean_dec(v_hi_3802_);
return v_res_3807_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0(lean_object* v_x_3808_, lean_object* v_y_3809_){
_start:
{
lean_object* v_fst_3810_; lean_object* v_fst_3811_; uint8_t v___x_3812_; 
v_fst_3810_ = lean_ctor_get(v_x_3808_, 0);
v_fst_3811_ = lean_ctor_get(v_y_3809_, 0);
v___x_3812_ = l_Lean_Name_quickLt(v_fst_3810_, v_fst_3811_);
return v___x_3812_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0___boxed(lean_object* v_x_3813_, lean_object* v_y_3814_){
_start:
{
uint8_t v_res_3815_; lean_object* v_r_3816_; 
v_res_3815_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0(v_x_3813_, v_y_3814_);
lean_dec_ref(v_y_3814_);
lean_dec_ref(v_x_3813_);
v_r_3816_ = lean_box(v_res_3815_);
return v_r_3816_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg(lean_object* v_n_3817_, lean_object* v_as_3818_, lean_object* v_lo_3819_, lean_object* v_hi_3820_){
_start:
{
lean_object* v___y_3822_; uint8_t v___x_3832_; 
v___x_3832_ = lean_nat_dec_lt(v_lo_3819_, v_hi_3820_);
if (v___x_3832_ == 0)
{
lean_dec(v_lo_3819_);
return v_as_3818_;
}
else
{
lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v_mid_3835_; lean_object* v___y_3837_; lean_object* v___y_3843_; lean_object* v___x_3848_; lean_object* v___x_3849_; uint8_t v___x_3850_; 
v___x_3833_ = lean_nat_add(v_lo_3819_, v_hi_3820_);
v___x_3834_ = lean_unsigned_to_nat(1u);
v_mid_3835_ = lean_nat_shiftr(v___x_3833_, v___x_3834_);
lean_dec(v___x_3833_);
v___x_3848_ = lean_array_fget_borrowed(v_as_3818_, v_mid_3835_);
v___x_3849_ = lean_array_fget_borrowed(v_as_3818_, v_lo_3819_);
v___x_3850_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0(v___x_3848_, v___x_3849_);
if (v___x_3850_ == 0)
{
v___y_3843_ = v_as_3818_;
goto v___jp_3842_;
}
else
{
lean_object* v___x_3851_; 
v___x_3851_ = lean_array_fswap(v_as_3818_, v_lo_3819_, v_mid_3835_);
v___y_3843_ = v___x_3851_;
goto v___jp_3842_;
}
v___jp_3836_:
{
lean_object* v___x_3838_; lean_object* v___x_3839_; uint8_t v___x_3840_; 
v___x_3838_ = lean_array_fget_borrowed(v___y_3837_, v_mid_3835_);
v___x_3839_ = lean_array_fget_borrowed(v___y_3837_, v_hi_3820_);
v___x_3840_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0(v___x_3838_, v___x_3839_);
if (v___x_3840_ == 0)
{
lean_dec(v_mid_3835_);
v___y_3822_ = v___y_3837_;
goto v___jp_3821_;
}
else
{
lean_object* v___x_3841_; 
v___x_3841_ = lean_array_fswap(v___y_3837_, v_mid_3835_, v_hi_3820_);
lean_dec(v_mid_3835_);
v___y_3822_ = v___x_3841_;
goto v___jp_3821_;
}
}
v___jp_3842_:
{
lean_object* v___x_3844_; lean_object* v___x_3845_; uint8_t v___x_3846_; 
v___x_3844_ = lean_array_fget_borrowed(v___y_3843_, v_hi_3820_);
v___x_3845_ = lean_array_fget_borrowed(v___y_3843_, v_lo_3819_);
v___x_3846_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___lam__0(v___x_3844_, v___x_3845_);
if (v___x_3846_ == 0)
{
v___y_3837_ = v___y_3843_;
goto v___jp_3836_;
}
else
{
lean_object* v___x_3847_; 
v___x_3847_ = lean_array_fswap(v___y_3843_, v_lo_3819_, v_hi_3820_);
v___y_3837_ = v___x_3847_;
goto v___jp_3836_;
}
}
}
v___jp_3821_:
{
lean_object* v_pivot_3823_; lean_object* v___x_3824_; lean_object* v_fst_3825_; lean_object* v_snd_3826_; uint8_t v___x_3827_; 
v_pivot_3823_ = lean_array_fget(v___y_3822_, v_hi_3820_);
lean_inc_n(v_lo_3819_, 2);
v___x_3824_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg(v_hi_3820_, v_pivot_3823_, v___y_3822_, v_lo_3819_, v_lo_3819_);
lean_dec(v_pivot_3823_);
v_fst_3825_ = lean_ctor_get(v___x_3824_, 0);
lean_inc(v_fst_3825_);
v_snd_3826_ = lean_ctor_get(v___x_3824_, 1);
lean_inc(v_snd_3826_);
lean_dec_ref(v___x_3824_);
v___x_3827_ = lean_nat_dec_le(v_hi_3820_, v_fst_3825_);
if (v___x_3827_ == 0)
{
lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; 
v___x_3828_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg(v_n_3817_, v_snd_3826_, v_lo_3819_, v_fst_3825_);
v___x_3829_ = lean_unsigned_to_nat(1u);
v___x_3830_ = lean_nat_add(v_fst_3825_, v___x_3829_);
lean_dec(v_fst_3825_);
v_as_3818_ = v___x_3828_;
v_lo_3819_ = v___x_3830_;
goto _start;
}
else
{
lean_dec(v_fst_3825_);
lean_dec(v_lo_3819_);
return v_snd_3826_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg___boxed(lean_object* v_n_3852_, lean_object* v_as_3853_, lean_object* v_lo_3854_, lean_object* v_hi_3855_){
_start:
{
lean_object* v_res_3856_; 
v_res_3856_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg(v_n_3852_, v_as_3853_, v_lo_3854_, v_hi_3855_);
lean_dec(v_hi_3855_);
lean_dec(v_n_3852_);
return v_res_3856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__3(lean_object* v_a_3857_, lean_object* v_c_3858_, lean_object* v___x_3859_, lean_object* v_as_3860_, size_t v_i_3861_, size_t v_stop_3862_, lean_object* v_b_3863_){
_start:
{
lean_object* v___y_3865_; uint8_t v___x_3869_; 
v___x_3869_ = lean_usize_dec_eq(v_i_3861_, v_stop_3862_);
if (v___x_3869_ == 0)
{
lean_object* v___x_3870_; lean_object* v_fst_3871_; lean_object* v_records_3872_; uint8_t v___x_3873_; 
v___x_3870_ = lean_array_uget_borrowed(v_as_3860_, v_i_3861_);
v_fst_3871_ = lean_ctor_get(v___x_3870_, 0);
v_records_3872_ = lean_ctor_get(v_a_3857_, 1);
lean_inc_ref(v_c_3858_);
v___x_3873_ = l_Lake_Usage_Closure_skips(v_c_3858_, v_records_3872_, v___x_3859_, v_fst_3871_);
if (v___x_3873_ == 0)
{
lean_object* v___x_3874_; 
lean_inc(v___x_3870_);
v___x_3874_ = lean_array_push(v_b_3863_, v___x_3870_);
v___y_3865_ = v___x_3874_;
goto v___jp_3864_;
}
else
{
v___y_3865_ = v_b_3863_;
goto v___jp_3864_;
}
}
else
{
lean_dec_ref(v_c_3858_);
return v_b_3863_;
}
v___jp_3864_:
{
size_t v___x_3866_; size_t v___x_3867_; 
v___x_3866_ = ((size_t)1ULL);
v___x_3867_ = lean_usize_add(v_i_3861_, v___x_3866_);
v_i_3861_ = v___x_3867_;
v_b_3863_ = v___y_3865_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__3___boxed(lean_object* v_a_3875_, lean_object* v_c_3876_, lean_object* v___x_3877_, lean_object* v_as_3878_, lean_object* v_i_3879_, lean_object* v_stop_3880_, lean_object* v_b_3881_){
_start:
{
size_t v_i_boxed_3882_; size_t v_stop_boxed_3883_; lean_object* v_res_3884_; 
v_i_boxed_3882_ = lean_unbox_usize(v_i_3879_);
lean_dec(v_i_3879_);
v_stop_boxed_3883_ = lean_unbox_usize(v_stop_3880_);
lean_dec(v_stop_3880_);
v_res_3884_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__3(v_a_3875_, v_c_3876_, v___x_3877_, v_as_3878_, v_i_boxed_3882_, v_stop_boxed_3883_, v_b_3881_);
lean_dec_ref(v_as_3878_);
lean_dec_ref(v___x_3877_);
lean_dec_ref(v_a_3875_);
return v_res_3884_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg(lean_object* v_f_3885_, lean_object* v_keys_3886_, lean_object* v_vals_3887_, lean_object* v_i_3888_, lean_object* v_acc_3889_){
_start:
{
lean_object* v___x_3890_; uint8_t v___x_3891_; 
v___x_3890_ = lean_array_get_size(v_keys_3886_);
v___x_3891_ = lean_nat_dec_lt(v_i_3888_, v___x_3890_);
if (v___x_3891_ == 0)
{
lean_dec(v_i_3888_);
lean_dec(v_f_3885_);
return v_acc_3889_;
}
else
{
lean_object* v_k_3892_; lean_object* v_v_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; 
v_k_3892_ = lean_array_fget_borrowed(v_keys_3886_, v_i_3888_);
v_v_3893_ = lean_array_fget_borrowed(v_vals_3887_, v_i_3888_);
lean_inc(v_f_3885_);
lean_inc(v_v_3893_);
lean_inc(v_k_3892_);
v___x_3894_ = lean_apply_3(v_f_3885_, v_acc_3889_, v_k_3892_, v_v_3893_);
v___x_3895_ = lean_unsigned_to_nat(1u);
v___x_3896_ = lean_nat_add(v_i_3888_, v___x_3895_);
lean_dec(v_i_3888_);
v_i_3888_ = v___x_3896_;
v_acc_3889_ = v___x_3894_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_f_3898_, lean_object* v_keys_3899_, lean_object* v_vals_3900_, lean_object* v_i_3901_, lean_object* v_acc_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg(v_f_3898_, v_keys_3899_, v_vals_3900_, v_i_3901_, v_acc_3902_);
lean_dec_ref(v_vals_3900_);
lean_dec_ref(v_keys_3899_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg(lean_object* v_f_3904_, lean_object* v_as_3905_, size_t v_i_3906_, size_t v_stop_3907_, lean_object* v_b_3908_){
_start:
{
lean_object* v___y_3910_; uint8_t v___x_3914_; 
v___x_3914_ = lean_usize_dec_eq(v_i_3906_, v_stop_3907_);
if (v___x_3914_ == 0)
{
lean_object* v___x_3915_; 
v___x_3915_ = lean_array_uget_borrowed(v_as_3905_, v_i_3906_);
switch(lean_obj_tag(v___x_3915_))
{
case 0:
{
lean_object* v_key_3916_; lean_object* v_val_3917_; lean_object* v___x_3918_; 
v_key_3916_ = lean_ctor_get(v___x_3915_, 0);
v_val_3917_ = lean_ctor_get(v___x_3915_, 1);
lean_inc(v_f_3904_);
lean_inc(v_val_3917_);
lean_inc(v_key_3916_);
v___x_3918_ = lean_apply_3(v_f_3904_, v_b_3908_, v_key_3916_, v_val_3917_);
v___y_3910_ = v___x_3918_;
goto v___jp_3909_;
}
case 1:
{
lean_object* v_node_3919_; lean_object* v___x_3920_; 
v_node_3919_ = lean_ctor_get(v___x_3915_, 0);
lean_inc(v_f_3904_);
v___x_3920_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(v_f_3904_, v_node_3919_, v_b_3908_);
v___y_3910_ = v___x_3920_;
goto v___jp_3909_;
}
default: 
{
v___y_3910_ = v_b_3908_;
goto v___jp_3909_;
}
}
}
else
{
lean_dec(v_f_3904_);
return v_b_3908_;
}
v___jp_3909_:
{
size_t v___x_3911_; size_t v___x_3912_; 
v___x_3911_ = ((size_t)1ULL);
v___x_3912_ = lean_usize_add(v_i_3906_, v___x_3911_);
v_i_3906_ = v___x_3912_;
v_b_3908_ = v___y_3910_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(lean_object* v_f_3921_, lean_object* v_x_3922_, lean_object* v_x_3923_){
_start:
{
if (lean_obj_tag(v_x_3922_) == 0)
{
lean_object* v_es_3924_; lean_object* v___x_3925_; lean_object* v___x_3926_; uint8_t v___x_3927_; 
v_es_3924_ = lean_ctor_get(v_x_3922_, 0);
v___x_3925_ = lean_unsigned_to_nat(0u);
v___x_3926_ = lean_array_get_size(v_es_3924_);
v___x_3927_ = lean_nat_dec_lt(v___x_3925_, v___x_3926_);
if (v___x_3927_ == 0)
{
lean_dec(v_f_3921_);
return v_x_3923_;
}
else
{
size_t v___x_3928_; size_t v___x_3929_; lean_object* v___x_3930_; 
v___x_3928_ = ((size_t)0ULL);
v___x_3929_ = lean_usize_of_nat(v___x_3926_);
v___x_3930_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg(v_f_3921_, v_es_3924_, v___x_3928_, v___x_3929_, v_x_3923_);
return v___x_3930_;
}
}
else
{
lean_object* v_ks_3931_; lean_object* v_vs_3932_; lean_object* v___x_3933_; lean_object* v___x_3934_; 
v_ks_3931_ = lean_ctor_get(v_x_3922_, 0);
v_vs_3932_ = lean_ctor_get(v_x_3922_, 1);
v___x_3933_ = lean_unsigned_to_nat(0u);
v___x_3934_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg(v_f_3921_, v_ks_3931_, v_vs_3932_, v___x_3933_, v_x_3923_);
return v___x_3934_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg___boxed(lean_object* v_f_3935_, lean_object* v_x_3936_, lean_object* v_x_3937_){
_start:
{
lean_object* v_res_3938_; 
v_res_3938_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(v_f_3935_, v_x_3936_, v_x_3937_);
lean_dec_ref(v_x_3936_);
return v_res_3938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_f_3939_, lean_object* v_as_3940_, lean_object* v_i_3941_, lean_object* v_stop_3942_, lean_object* v_b_3943_){
_start:
{
size_t v_i_boxed_3944_; size_t v_stop_boxed_3945_; lean_object* v_res_3946_; 
v_i_boxed_3944_ = lean_unbox_usize(v_i_3941_);
lean_dec(v_i_3941_);
v_stop_boxed_3945_ = lean_unbox_usize(v_stop_3942_);
lean_dec(v_stop_3942_);
v_res_3946_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg(v_f_3939_, v_as_3940_, v_i_boxed_3944_, v_stop_boxed_3945_, v_b_3943_);
lean_dec_ref(v_as_3940_);
return v_res_3946_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__1(void){
_start:
{
lean_object* v___x_3948_; lean_object* v___x_3949_; 
v___x_3948_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0));
v___x_3949_ = l_Lean_ModuleUsage_Answer_importConflicts(v___x_3948_);
return v___x_3949_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts(lean_object* v_a_3950_){
_start:
{
lean_object* v_closure_3952_; lean_object* v_memo_3953_; lean_object* v___f_3954_; lean_object* v___x_3955_; lean_object* v_index_3956_; lean_object* v_duplicated_3957_; lean_object* v___x_3958_; lean_object* v___f_3959_; lean_object* v___x_3960_; lean_object* v___y_3962_; lean_object* v___y_3965_; lean_object* v___y_3966_; lean_object* v___y_3967_; lean_object* v___y_3968_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3973_; lean_object* v___y_3974_; lean_object* v___x_3976_; lean_object* v___y_3978_; lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; uint8_t v___x_3988_; 
v_closure_3952_ = lean_ctor_get(v_a_3950_, 0);
lean_inc_ref_n(v_closure_3952_, 2);
v_memo_3953_ = lean_ctor_get(v_a_3950_, 3);
v___f_3954_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__0));
lean_inc_ref_n(v_a_3950_, 2);
v___x_3955_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_keys(v_a_3950_);
v_index_3956_ = lean_ctor_get(v_memo_3953_, 3);
v_duplicated_3957_ = lean_ctor_get(v_memo_3953_, 5);
v___x_3958_ = lean_st_ref_get(v_index_3956_);
v___f_3959_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___lam__1___boxed), 5, 4);
lean_closure_set(v___f_3959_, 0, v_closure_3952_);
lean_closure_set(v___f_3959_, 1, v___x_3955_);
lean_closure_set(v___f_3959_, 2, v___x_3958_);
lean_closure_set(v___f_3959_, 3, v_a_3950_);
v___x_3960_ = lean_st_ref_get(v_duplicated_3957_);
v___x_3976_ = lean_unsigned_to_nat(0u);
v___x_3984_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0));
v___x_3985_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(v___f_3954_, v___x_3960_, v___x_3984_);
lean_dec(v___x_3960_);
v___x_3986_ = l_Lake_Usage_conflictsAmong(v___x_3985_, v___f_3959_);
lean_dec(v___x_3985_);
v___x_3987_ = lean_array_get_size(v___x_3986_);
v___x_3988_ = lean_nat_dec_eq(v___x_3987_, v___x_3976_);
if (v___x_3988_ == 0)
{
uint8_t v___x_3989_; 
v___x_3989_ = lean_nat_dec_lt(v___x_3976_, v___x_3987_);
if (v___x_3989_ == 0)
{
lean_dec_ref(v___x_3986_);
lean_dec_ref(v_closure_3952_);
lean_dec_ref(v_a_3950_);
v___y_3978_ = v___x_3984_;
goto v___jp_3977_;
}
else
{
lean_object* v___x_3990_; size_t v___x_3991_; size_t v___x_3992_; lean_object* v___x_3993_; 
lean_inc_ref(v_closure_3952_);
v___x_3990_ = l_Lake_Usage_Closure_covered(v_closure_3952_);
v___x_3991_ = ((size_t)0ULL);
v___x_3992_ = lean_usize_of_nat(v___x_3987_);
v___x_3993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__3(v_a_3950_, v_closure_3952_, v___x_3990_, v___x_3986_, v___x_3991_, v___x_3992_, v___x_3984_);
lean_dec_ref(v___x_3986_);
lean_dec_ref(v___x_3990_);
lean_dec_ref(v_a_3950_);
v___y_3978_ = v___x_3993_;
goto v___jp_3977_;
}
}
else
{
lean_object* v___x_3994_; 
lean_dec_ref(v___x_3986_);
lean_dec_ref(v_closure_3952_);
lean_dec_ref(v_a_3950_);
v___x_3994_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__1, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__1_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___closed__1);
return v___x_3994_;
}
v___jp_3961_:
{
lean_object* v___x_3963_; 
v___x_3963_ = l_Lean_ModuleUsage_Answer_importConflicts(v___y_3962_);
lean_dec_ref(v___y_3962_);
return v___x_3963_;
}
v___jp_3964_:
{
lean_object* v___x_3969_; 
v___x_3969_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg(v___y_3966_, v___y_3967_, v___y_3965_, v___y_3968_);
lean_dec(v___y_3968_);
lean_dec(v___y_3966_);
v___y_3962_ = v___x_3969_;
goto v___jp_3961_;
}
v___jp_3970_:
{
uint8_t v___x_3975_; 
v___x_3975_ = lean_nat_dec_le(v___y_3974_, v___y_3971_);
if (v___x_3975_ == 0)
{
lean_dec(v___y_3971_);
lean_inc(v___y_3974_);
v___y_3965_ = v___y_3974_;
v___y_3966_ = v___y_3972_;
v___y_3967_ = v___y_3973_;
v___y_3968_ = v___y_3974_;
goto v___jp_3964_;
}
else
{
v___y_3965_ = v___y_3974_;
v___y_3966_ = v___y_3972_;
v___y_3967_ = v___y_3973_;
v___y_3968_ = v___y_3971_;
goto v___jp_3964_;
}
}
v___jp_3977_:
{
lean_object* v___x_3979_; uint8_t v___x_3980_; 
v___x_3979_ = lean_array_get_size(v___y_3978_);
v___x_3980_ = lean_nat_dec_eq(v___x_3979_, v___x_3976_);
if (v___x_3980_ == 0)
{
lean_object* v___x_3981_; lean_object* v___x_3982_; uint8_t v___x_3983_; 
v___x_3981_ = lean_unsigned_to_nat(1u);
v___x_3982_ = lean_nat_sub(v___x_3979_, v___x_3981_);
v___x_3983_ = lean_nat_dec_le(v___x_3976_, v___x_3982_);
if (v___x_3983_ == 0)
{
lean_inc(v___x_3982_);
v___y_3971_ = v___x_3982_;
v___y_3972_ = v___x_3979_;
v___y_3973_ = v___y_3978_;
v___y_3974_ = v___x_3982_;
goto v___jp_3970_;
}
else
{
v___y_3971_ = v___x_3982_;
v___y_3972_ = v___x_3979_;
v___y_3973_ = v___y_3978_;
v___y_3974_ = v___x_3976_;
goto v___jp_3970_;
}
}
else
{
v___y_3962_ = v___y_3978_;
goto v___jp_3961_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts___boxed(lean_object* v_a_3995_, lean_object* v_a_3996_){
_start:
{
lean_object* v_res_3997_; 
v_res_3997_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts(v_a_3995_);
return v_res_3997_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___redArg(lean_object* v_map_3998_, lean_object* v_f_3999_, lean_object* v_init_4000_){
_start:
{
lean_object* v___x_4001_; 
v___x_4001_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(v_f_3999_, v_map_3998_, v_init_4000_);
return v___x_4001_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___redArg___boxed(lean_object* v_map_4002_, lean_object* v_f_4003_, lean_object* v_init_4004_){
_start:
{
lean_object* v_res_4005_; 
v_res_4005_ = l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___redArg(v_map_4002_, v_f_4003_, v_init_4004_);
lean_dec_ref(v_map_4002_);
return v_res_4005_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1(lean_object* v_00_u03c3_4006_, lean_object* v_00_u03b2_4007_, lean_object* v_map_4008_, lean_object* v_f_4009_, lean_object* v_init_4010_){
_start:
{
lean_object* v___x_4011_; 
v___x_4011_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(v_f_4009_, v_map_4008_, v_init_4010_);
return v___x_4011_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1___boxed(lean_object* v_00_u03c3_4012_, lean_object* v_00_u03b2_4013_, lean_object* v_map_4014_, lean_object* v_f_4015_, lean_object* v_init_4016_){
_start:
{
lean_object* v_res_4017_; 
v_res_4017_ = l_Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1(v_00_u03c3_4012_, v_00_u03b2_4013_, v_map_4014_, v_f_4015_, v_init_4016_);
lean_dec_ref(v_map_4014_);
return v_res_4017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2(lean_object* v_n_4018_, lean_object* v_as_4019_, lean_object* v_lo_4020_, lean_object* v_hi_4021_, lean_object* v_w_4022_, lean_object* v_hlo_4023_, lean_object* v_hhi_4024_){
_start:
{
lean_object* v___x_4025_; 
v___x_4025_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___redArg(v_n_4018_, v_as_4019_, v_lo_4020_, v_hi_4021_);
return v___x_4025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2___boxed(lean_object* v_n_4026_, lean_object* v_as_4027_, lean_object* v_lo_4028_, lean_object* v_hi_4029_, lean_object* v_w_4030_, lean_object* v_hlo_4031_, lean_object* v_hhi_4032_){
_start:
{
lean_object* v_res_4033_; 
v_res_4033_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2(v_n_4026_, v_as_4027_, v_lo_4028_, v_hi_4029_, v_w_4030_, v_hlo_4031_, v_hhi_4032_);
lean_dec(v_hi_4029_);
lean_dec(v_n_4026_);
return v_res_4033_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2(lean_object* v_00_u03c3_4034_, lean_object* v_00_u03b1_4035_, lean_object* v_00_u03b2_4036_, lean_object* v_f_4037_, lean_object* v_x_4038_, lean_object* v_x_4039_){
_start:
{
lean_object* v___x_4040_; 
v___x_4040_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___redArg(v_f_4037_, v_x_4038_, v_x_4039_);
return v___x_4040_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2___boxed(lean_object* v_00_u03c3_4041_, lean_object* v_00_u03b1_4042_, lean_object* v_00_u03b2_4043_, lean_object* v_f_4044_, lean_object* v_x_4045_, lean_object* v_x_4046_){
_start:
{
lean_object* v_res_4047_; 
v_res_4047_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2(v_00_u03c3_4041_, v_00_u03b1_4042_, v_00_u03b2_4043_, v_f_4044_, v_x_4045_, v_x_4046_);
lean_dec_ref(v_x_4045_);
return v_res_4047_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4(lean_object* v_n_4048_, lean_object* v_lo_4049_, lean_object* v_hi_4050_, lean_object* v_hhi_4051_, lean_object* v_pivot_4052_, lean_object* v_as_4053_, lean_object* v_i_4054_, lean_object* v_k_4055_, lean_object* v_ilo_4056_, lean_object* v_ik_4057_, lean_object* v_w_4058_){
_start:
{
lean_object* v___x_4059_; 
v___x_4059_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___redArg(v_hi_4050_, v_pivot_4052_, v_as_4053_, v_i_4054_, v_k_4055_);
return v___x_4059_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4___boxed(lean_object* v_n_4060_, lean_object* v_lo_4061_, lean_object* v_hi_4062_, lean_object* v_hhi_4063_, lean_object* v_pivot_4064_, lean_object* v_as_4065_, lean_object* v_i_4066_, lean_object* v_k_4067_, lean_object* v_ilo_4068_, lean_object* v_ik_4069_, lean_object* v_w_4070_){
_start:
{
lean_object* v_res_4071_; 
v_res_4071_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__2_spec__4(v_n_4060_, v_lo_4061_, v_hi_4062_, v_hhi_4063_, v_pivot_4064_, v_as_4065_, v_i_4066_, v_k_4067_, v_ilo_4068_, v_ik_4069_, v_w_4070_);
lean_dec_ref(v_pivot_4064_);
lean_dec(v_hi_4062_);
lean_dec(v_lo_4061_);
lean_dec(v_n_4060_);
return v_res_4071_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3(lean_object* v_00_u03b1_4072_, lean_object* v_00_u03b2_4073_, lean_object* v_00_u03c3_4074_, lean_object* v_f_4075_, lean_object* v_as_4076_, size_t v_i_4077_, size_t v_stop_4078_, lean_object* v_b_4079_){
_start:
{
lean_object* v___x_4080_; 
v___x_4080_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___redArg(v_f_4075_, v_as_4076_, v_i_4077_, v_stop_4078_, v_b_4079_);
return v___x_4080_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3___boxed(lean_object* v_00_u03b1_4081_, lean_object* v_00_u03b2_4082_, lean_object* v_00_u03c3_4083_, lean_object* v_f_4084_, lean_object* v_as_4085_, lean_object* v_i_4086_, lean_object* v_stop_4087_, lean_object* v_b_4088_){
_start:
{
size_t v_i_boxed_4089_; size_t v_stop_boxed_4090_; lean_object* v_res_4091_; 
v_i_boxed_4089_ = lean_unbox_usize(v_i_4086_);
lean_dec(v_i_4086_);
v_stop_boxed_4090_ = lean_unbox_usize(v_stop_4087_);
lean_dec(v_stop_4087_);
v_res_4091_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__3(v_00_u03b1_4081_, v_00_u03b2_4082_, v_00_u03c3_4083_, v_f_4084_, v_as_4085_, v_i_boxed_4089_, v_stop_boxed_4090_, v_b_4088_);
lean_dec_ref(v_as_4085_);
return v_res_4091_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4(lean_object* v_00_u03c3_4092_, lean_object* v_00_u03b1_4093_, lean_object* v_00_u03b2_4094_, lean_object* v_f_4095_, lean_object* v_keys_4096_, lean_object* v_vals_4097_, lean_object* v_heq_4098_, lean_object* v_i_4099_, lean_object* v_acc_4100_){
_start:
{
lean_object* v___x_4101_; 
v___x_4101_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___redArg(v_f_4095_, v_keys_4096_, v_vals_4097_, v_i_4099_, v_acc_4100_);
return v___x_4101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03c3_4102_, lean_object* v_00_u03b1_4103_, lean_object* v_00_u03b2_4104_, lean_object* v_f_4105_, lean_object* v_keys_4106_, lean_object* v_vals_4107_, lean_object* v_heq_4108_, lean_object* v_i_4109_, lean_object* v_acc_4110_){
_start:
{
lean_object* v_res_4111_; 
v_res_4111_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts_spec__1_spec__2_spec__4(v_00_u03c3_4102_, v_00_u03b1_4103_, v_00_u03b2_4104_, v_f_4105_, v_keys_4106_, v_vals_4107_, v_heq_4108_, v_i_4109_, v_acc_4110_);
lean_dec_ref(v_vals_4107_);
lean_dec_ref(v_keys_4106_);
return v_res_4111_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText(uint8_t v_x_4115_){
_start:
{
switch(v_x_4115_)
{
case 0:
{
lean_object* v___x_4116_; 
v___x_4116_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__0));
return v___x_4116_;
}
case 1:
{
lean_object* v___x_4117_; 
v___x_4117_ = ((lean_object*)(l_Lake_Usage_entryText___closed__10));
return v___x_4117_;
}
case 2:
{
lean_object* v___x_4118_; 
v___x_4118_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__1));
return v___x_4118_;
}
default: 
{
lean_object* v___x_4119_; 
v___x_4119_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___closed__2));
return v___x_4119_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText___boxed(lean_object* v_x_4120_){
_start:
{
uint8_t v_x_39__boxed_4121_; lean_object* v_res_4122_; 
v_x_39__boxed_4121_ = lean_unbox(v_x_4120_);
v_res_4122_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText(v_x_39__boxed_4121_);
return v_res_4122_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0(lean_object* v_record_x3f_4123_, lean_object* v_val_4124_, lean_object* v___x_4125_, lean_object* v_names_4126_, uint8_t v_v_4127_){
_start:
{
lean_object* v___x_4128_; 
v___x_4128_ = lean_apply_1(v_record_x3f_4123_, v_val_4124_);
if (lean_obj_tag(v___x_4128_) == 0)
{
lean_object* v___x_4129_; 
v___x_4129_ = lean_box(0);
return v___x_4129_;
}
else
{
lean_object* v_val_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; 
v_val_4130_ = lean_ctor_get(v___x_4128_, 0);
lean_inc(v_val_4130_);
lean_dec_ref_known(v___x_4128_, 1);
v___x_4131_ = lean_unsigned_to_nat(0u);
v___x_4132_ = lean_array_get_borrowed(v___x_4125_, v_names_4126_, v___x_4131_);
lean_inc(v___x_4132_);
v___x_4133_ = l_Lean_ModuleUsage_Contrib_constRow_x3f(v_val_4130_, v_v_4127_, v___x_4132_);
lean_dec(v_val_4130_);
return v___x_4133_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0___boxed(lean_object* v_record_x3f_4134_, lean_object* v_val_4135_, lean_object* v___x_4136_, lean_object* v_names_4137_, lean_object* v_v_4138_){
_start:
{
uint8_t v_v_boxed_4139_; lean_object* v_res_4140_; 
v_v_boxed_4139_ = lean_unbox(v_v_4138_);
v_res_4140_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0(v_record_x3f_4134_, v_val_4135_, v___x_4136_, v_names_4137_, v_v_boxed_4139_);
lean_dec_ref(v_names_4137_);
lean_dec(v___x_4136_);
return v_res_4140_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText(lean_object* v_c_4142_, lean_object* v_record_x3f_4143_, lean_object* v_githash_4144_, lean_object* v_q_4145_, lean_object* v_d_4146_, lean_object* v_provider_x3f_4147_){
_start:
{
lean_object* v___x_4148_; 
v___x_4148_ = l_Lean_ModuleUsage_Question_answerLabel_x3f(v_q_4145_, v_d_4146_);
if (lean_obj_tag(v___x_4148_) == 1)
{
lean_object* v_val_4149_; 
lean_dec(v_provider_x3f_4147_);
lean_dec_ref(v_record_x3f_4143_);
v_val_4149_ = lean_ctor_get(v___x_4148_, 0);
lean_inc(v_val_4149_);
lean_dec_ref_known(v___x_4148_, 1);
return v_val_4149_;
}
else
{
uint8_t v_kind_4150_; lean_object* v_names_4151_; uint8_t v_selector_4152_; lean_object* v___x_4153_; 
lean_dec(v___x_4148_);
v_kind_4150_ = lean_ctor_get_uint8(v_q_4145_, sizeof(void*)*2);
v_names_4151_ = lean_ctor_get(v_q_4145_, 0);
v_selector_4152_ = lean_ctor_get_uint8(v_q_4145_, sizeof(void*)*2 + 1);
v___x_4153_ = lean_box(0);
switch(v_kind_4150_)
{
case 1:
{
if (lean_obj_tag(v_provider_x3f_4147_) == 0)
{
lean_object* v___x_4154_; 
lean_dec_ref(v_record_x3f_4143_);
v___x_4154_ = l_Lean_ModuleUsage_Digest_hex(v_d_4146_);
return v___x_4154_;
}
else
{
lean_object* v_val_4155_; lean_object* v_val_4160_; lean_object* v___x_4170_; 
v_val_4155_ = lean_ctor_get(v_provider_x3f_4147_, 0);
lean_inc(v_val_4155_);
lean_dec_ref_known(v_provider_x3f_4147_, 1);
v___x_4170_ = l_Lake_Usage_Closure_find_x3f(v_c_4142_, v_val_4155_);
if (lean_obj_tag(v___x_4170_) == 1)
{
lean_object* v_val_4171_; lean_object* v___x_4177_; 
v_val_4171_ = lean_ctor_get(v___x_4170_, 0);
lean_inc(v_val_4171_);
lean_dec_ref_known(v___x_4170_, 1);
v___x_4177_ = l_Lake_Usage_ClosureModule_viewFor(v_val_4171_, v_selector_4152_);
if (lean_obj_tag(v___x_4177_) == 0)
{
goto v___jp_4172_;
}
else
{
lean_object* v_val_4178_; uint8_t v___x_4179_; lean_object* v___x_4180_; 
v_val_4178_ = lean_ctor_get(v___x_4177_, 0);
lean_inc(v_val_4178_);
lean_dec_ref_known(v___x_4177_, 1);
v___x_4179_ = lean_unbox(v_val_4178_);
lean_dec(v_val_4178_);
lean_inc(v_val_4155_);
lean_inc_ref(v_record_x3f_4143_);
v___x_4180_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0(v_record_x3f_4143_, v_val_4155_, v___x_4153_, v_names_4151_, v___x_4179_);
if (lean_obj_tag(v___x_4180_) == 0)
{
goto v___jp_4172_;
}
else
{
lean_object* v_val_4181_; 
lean_dec(v_val_4171_);
lean_dec_ref(v_record_x3f_4143_);
v_val_4181_ = lean_ctor_get(v___x_4180_, 0);
lean_inc(v_val_4181_);
lean_dec_ref_known(v___x_4180_, 1);
v_val_4160_ = v_val_4181_;
goto v___jp_4159_;
}
}
v___jp_4172_:
{
uint8_t v___x_4173_; 
v___x_4173_ = l_Lake_Usage_asksProvider(v_kind_4150_, v_selector_4152_);
if (v___x_4173_ == 0)
{
lean_dec(v_val_4171_);
lean_dec_ref(v_record_x3f_4143_);
goto v___jp_4156_;
}
else
{
uint8_t v___x_4174_; lean_object* v___x_4175_; 
v___x_4174_ = l_Lake_Usage_ClosureModule_irView(v_val_4171_);
lean_dec(v_val_4171_);
lean_inc(v_val_4155_);
v___x_4175_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___lam__0(v_record_x3f_4143_, v_val_4155_, v___x_4153_, v_names_4151_, v___x_4174_);
if (lean_obj_tag(v___x_4175_) == 0)
{
goto v___jp_4156_;
}
else
{
lean_object* v_val_4176_; 
v_val_4176_ = lean_ctor_get(v___x_4175_, 0);
lean_inc(v_val_4176_);
lean_dec_ref_known(v___x_4175_, 1);
v_val_4160_ = v_val_4176_;
goto v___jp_4159_;
}
}
}
}
else
{
uint8_t v___x_4182_; lean_object* v___x_4183_; 
lean_dec(v___x_4170_);
lean_dec_ref(v_record_x3f_4143_);
v___x_4182_ = 1;
v___x_4183_ = l_Lean_Name_toString(v_val_4155_, v___x_4182_);
return v___x_4183_;
}
v___jp_4156_:
{
uint8_t v___x_4157_; lean_object* v___x_4158_; 
v___x_4157_ = 1;
v___x_4158_ = l_Lean_Name_toString(v_val_4155_, v___x_4157_);
return v___x_4158_;
}
v___jp_4159_:
{
uint8_t v_kinds_4161_; uint8_t v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; 
v_kinds_4161_ = lean_ctor_get_uint8(v_val_4160_, sizeof(void*)*6 + 1);
lean_dec_ref(v_val_4160_);
v___x_4162_ = 1;
v___x_4163_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_4155_, v___x_4162_);
v___x_4164_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0));
v___x_4165_ = lean_string_append(v___x_4163_, v___x_4164_);
v___x_4166_ = l_Lean_ModuleUsage_kindsLabel(v_kinds_4161_);
v___x_4167_ = lean_string_append(v___x_4165_, v___x_4166_);
lean_dec_ref(v___x_4166_);
v___x_4168_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__1));
v___x_4169_ = lean_string_append(v___x_4167_, v___x_4168_);
return v___x_4169_;
}
}
}
case 17:
{
lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; 
lean_dec(v_provider_x3f_4147_);
lean_dec_ref(v_record_x3f_4143_);
v___x_4184_ = lean_unsigned_to_nat(0u);
v___x_4185_ = lean_array_get_borrowed(v___x_4153_, v_names_4151_, v___x_4184_);
v___x_4186_ = l_Lake_Usage_Closure_find_x3f(v_c_4142_, v___x_4185_);
if (lean_obj_tag(v___x_4186_) == 0)
{
lean_object* v___x_4187_; 
v___x_4187_ = l_Lean_ModuleUsage_Digest_hex(v_d_4146_);
return v___x_4187_;
}
else
{
lean_object* v_val_4188_; uint8_t v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; lean_object* v___x_4197_; 
v_val_4188_ = lean_ctor_get(v___x_4186_, 0);
lean_inc(v_val_4188_);
lean_dec_ref_known(v___x_4186_, 1);
v___x_4189_ = l_Lake_Usage_ClosureModule_loadedView(v_val_4188_);
v___x_4190_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_viewText(v___x_4189_);
v___x_4191_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0));
v___x_4192_ = lean_string_append(v___x_4190_, v___x_4191_);
v___x_4193_ = l_Lake_Usage_ClosureModule_entry(v_val_4188_);
lean_dec(v_val_4188_);
v___x_4194_ = l_Lake_Usage_entryText(v___x_4193_);
lean_dec_ref(v___x_4193_);
v___x_4195_ = lean_string_append(v___x_4192_, v___x_4194_);
lean_dec_ref(v___x_4194_);
v___x_4196_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__1));
v___x_4197_ = lean_string_append(v___x_4195_, v___x_4196_);
return v___x_4197_;
}
}
case 19:
{
lean_object* v_position_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; 
lean_dec(v_provider_x3f_4147_);
lean_dec_ref(v_record_x3f_4143_);
v_position_4198_ = lean_ctor_get(v_c_4142_, 2);
v___x_4199_ = lean_unsigned_to_nat(0u);
v___x_4200_ = lean_array_get_borrowed(v___x_4153_, v_names_4151_, v___x_4199_);
v___x_4201_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_position_4198_, v___x_4200_);
if (lean_obj_tag(v___x_4201_) == 0)
{
lean_object* v___x_4202_; 
v___x_4202_ = l_Lean_ModuleUsage_Digest_hex(v_d_4146_);
return v___x_4202_;
}
else
{
lean_object* v_val_4203_; lean_object* v___x_4204_; 
v_val_4203_ = lean_ctor_get(v___x_4201_, 0);
lean_inc(v_val_4203_);
lean_dec_ref_known(v___x_4201_, 1);
v___x_4204_ = l_Nat_reprFast(v_val_4203_);
return v___x_4204_;
}
}
case 21:
{
lean_dec(v_provider_x3f_4147_);
lean_dec_ref(v_record_x3f_4143_);
lean_inc_ref(v_githash_4144_);
return v_githash_4144_;
}
default: 
{
lean_dec_ref(v_record_x3f_4143_);
if (lean_obj_tag(v_provider_x3f_4147_) == 0)
{
lean_object* v___x_4205_; 
v___x_4205_ = l_Lean_ModuleUsage_Digest_hex(v_d_4146_);
return v___x_4205_;
}
else
{
lean_object* v_val_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; uint8_t v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; lean_object* v___x_4213_; lean_object* v___x_4214_; 
v_val_4206_ = lean_ctor_get(v_provider_x3f_4147_, 0);
lean_inc(v_val_4206_);
lean_dec_ref_known(v_provider_x3f_4147_, 1);
v___x_4207_ = l_Lean_ModuleUsage_Digest_hex(v_d_4146_);
v___x_4208_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0));
v___x_4209_ = lean_string_append(v___x_4207_, v___x_4208_);
v___x_4210_ = 1;
v___x_4211_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_4206_, v___x_4210_);
v___x_4212_ = lean_string_append(v___x_4209_, v___x_4211_);
lean_dec_ref(v___x_4211_);
v___x_4213_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__1));
v___x_4214_ = lean_string_append(v___x_4212_, v___x_4213_);
return v___x_4214_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___boxed(lean_object* v_c_4215_, lean_object* v_record_x3f_4216_, lean_object* v_githash_4217_, lean_object* v_q_4218_, lean_object* v_d_4219_, lean_object* v_provider_x3f_4220_){
_start:
{
lean_object* v_res_4221_; 
v_res_4221_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText(v_c_4215_, v_record_x3f_4216_, v_githash_4217_, v_q_4218_, v_d_4219_, v_provider_x3f_4220_);
lean_dec_ref(v_d_4219_);
lean_dec_ref(v_q_4218_);
lean_dec_ref(v_githash_4217_);
lean_dec_ref(v_c_4215_);
return v_res_4221_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ambiguous_x3f(lean_object* v_a_4222_, lean_object* v_q_4223_){
_start:
{
lean_object* v___x_4227_; 
lean_inc_ref(v_q_4223_);
v___x_4227_ = l_Lake_Usage_reads(v_q_4223_);
if (lean_obj_tag(v___x_4227_) == 1)
{
lean_object* v_r_4228_; lean_object* v_declarers_x3f_4229_; 
v_r_4228_ = lean_ctor_get(v___x_4227_, 0);
lean_inc_ref(v_r_4228_);
lean_dec_ref_known(v___x_4227_, 1);
v_declarers_x3f_4229_ = lean_ctor_get(v_r_4228_, 3);
lean_inc(v_declarers_x3f_4229_);
lean_dec_ref(v_r_4228_);
if (lean_obj_tag(v_declarers_x3f_4229_) == 1)
{
lean_object* v_val_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v_names_4233_; lean_object* v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; 
v_val_4230_ = lean_ctor_get(v_declarers_x3f_4229_, 0);
lean_inc(v_val_4230_);
lean_dec_ref_known(v_declarers_x3f_4229_, 1);
v___x_4231_ = lean_box(0);
v___x_4232_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(v_a_4222_, v_val_4230_);
v_names_4233_ = lean_ctor_get(v_q_4223_, 0);
lean_inc_ref(v_names_4233_);
lean_dec_ref(v_q_4223_);
v___x_4234_ = lean_unsigned_to_nat(0u);
v___x_4235_ = lean_array_get(v___x_4231_, v_names_4233_, v___x_4234_);
lean_dec_ref(v_names_4233_);
v___x_4236_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_ambiguousIn(v___x_4235_, v___x_4232_);
lean_dec_ref(v___x_4232_);
return v___x_4236_;
}
else
{
lean_dec(v_declarers_x3f_4229_);
lean_dec_ref(v_q_4223_);
lean_dec_ref(v_a_4222_);
goto v___jp_4225_;
}
}
else
{
lean_dec(v___x_4227_);
lean_dec_ref(v_q_4223_);
lean_dec_ref(v_a_4222_);
goto v___jp_4225_;
}
v___jp_4225_:
{
lean_object* v___x_4226_; 
v___x_4226_ = lean_box(0);
return v___x_4226_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_ambiguous_x3f___boxed(lean_object* v_a_4237_, lean_object* v_q_4238_, lean_object* v_a_4239_){
_start:
{
lean_object* v_res_4240_; 
v_res_4240_ = l_Lake_Usage_Answerer_ambiguous_x3f(v_a_4237_, v_q_4238_);
return v_res_4240_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__1(lean_object* v_x_4241_, lean_object* v_x_4242_){
_start:
{
if (lean_obj_tag(v_x_4241_) == 0)
{
if (lean_obj_tag(v_x_4242_) == 0)
{
uint8_t v___x_4243_; 
v___x_4243_ = 1;
return v___x_4243_;
}
else
{
uint8_t v___x_4244_; 
v___x_4244_ = 0;
return v___x_4244_;
}
}
else
{
if (lean_obj_tag(v_x_4242_) == 0)
{
uint8_t v___x_4245_; 
v___x_4245_ = 0;
return v___x_4245_;
}
else
{
lean_object* v_val_4246_; lean_object* v_val_4247_; uint8_t v___x_4248_; 
v_val_4246_ = lean_ctor_get(v_x_4241_, 0);
v_val_4247_ = lean_ctor_get(v_x_4242_, 0);
v___x_4248_ = lean_name_eq(v_val_4246_, v_val_4247_);
return v___x_4248_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__1___boxed(lean_object* v_x_4249_, lean_object* v_x_4250_){
_start:
{
uint8_t v_res_4251_; lean_object* v_r_4252_; 
v_res_4251_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__1(v_x_4249_, v_x_4250_);
lean_dec(v_x_4250_);
lean_dec(v_x_4249_);
v_r_4252_ = lean_box(v_res_4251_);
return v_r_4252_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__0(lean_object* v_closure_4253_, lean_object* v_records_4254_, lean_object* v_m_4255_){
_start:
{
lean_object* v_position_4256_; lean_object* v___x_4257_; 
v_position_4256_ = lean_ctor_get(v_closure_4253_, 2);
v___x_4257_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_position_4256_, v_m_4255_);
if (lean_obj_tag(v___x_4257_) == 0)
{
lean_object* v___x_4258_; 
v___x_4258_ = lean_box(0);
return v___x_4258_;
}
else
{
lean_object* v_val_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4270_; 
v_val_4259_ = lean_ctor_get(v___x_4257_, 0);
v_isSharedCheck_4270_ = !lean_is_exclusive(v___x_4257_);
if (v_isSharedCheck_4270_ == 0)
{
v___x_4261_ = v___x_4257_;
v_isShared_4262_ = v_isSharedCheck_4270_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_val_4259_);
lean_dec(v___x_4257_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4270_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v___x_4263_; uint8_t v___x_4264_; 
v___x_4263_ = lean_array_get_size(v_records_4254_);
v___x_4264_ = lean_nat_dec_lt(v_val_4259_, v___x_4263_);
if (v___x_4264_ == 0)
{
lean_object* v___x_4265_; 
lean_del_object(v___x_4261_);
lean_dec(v_val_4259_);
v___x_4265_ = lean_box(0);
return v___x_4265_;
}
else
{
lean_object* v___x_4266_; lean_object* v___x_4268_; 
v___x_4266_ = lean_array_fget_borrowed(v_records_4254_, v_val_4259_);
lean_dec(v_val_4259_);
lean_inc(v___x_4266_);
if (v_isShared_4262_ == 0)
{
lean_ctor_set(v___x_4261_, 0, v___x_4266_);
v___x_4268_ = v___x_4261_;
goto v_reusejp_4267_;
}
else
{
lean_object* v_reuseFailAlloc_4269_; 
v_reuseFailAlloc_4269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4269_, 0, v___x_4266_);
v___x_4268_ = v_reuseFailAlloc_4269_;
goto v_reusejp_4267_;
}
v_reusejp_4267_:
{
return v___x_4268_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__0___boxed(lean_object* v_closure_4271_, lean_object* v_records_4272_, lean_object* v_m_4273_){
_start:
{
lean_object* v_res_4274_; 
v_res_4274_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__0(v_closure_4271_, v_records_4272_, v_m_4273_);
lean_dec(v_m_4273_);
lean_dec_ref(v_records_4272_);
lean_dec_ref(v_closure_4271_);
return v_res_4274_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__0(lean_object* v___x_4275_, size_t v_sz_4276_, size_t v_i_4277_, lean_object* v_bs_4278_){
_start:
{
uint8_t v___x_4279_; 
v___x_4279_ = lean_usize_dec_lt(v_i_4277_, v_sz_4276_);
if (v___x_4279_ == 0)
{
return v_bs_4278_;
}
else
{
lean_object* v___x_4280_; uint8_t v___x_4281_; lean_object* v_v_4282_; lean_object* v___x_4283_; lean_object* v_bs_x27_4284_; lean_object* v___x_4285_; size_t v___x_4286_; size_t v___x_4287_; lean_object* v___x_4288_; 
v___x_4280_ = lean_unsigned_to_nat(2u);
v___x_4281_ = lean_nat_dec_le(v___x_4280_, v___x_4275_);
v_v_4282_ = lean_array_uget(v_bs_4278_, v_i_4277_);
v___x_4283_ = lean_unsigned_to_nat(0u);
v_bs_x27_4284_ = lean_array_uset(v_bs_4278_, v_i_4277_, v___x_4283_);
v___x_4285_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_4282_, v___x_4281_);
v___x_4286_ = ((size_t)1ULL);
v___x_4287_ = lean_usize_add(v_i_4277_, v___x_4286_);
v___x_4288_ = lean_array_uset(v_bs_x27_4284_, v_i_4277_, v___x_4285_);
v_i_4277_ = v___x_4287_;
v_bs_4278_ = v___x_4288_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__0___boxed(lean_object* v___x_4290_, lean_object* v_sz_4291_, lean_object* v_i_4292_, lean_object* v_bs_4293_){
_start:
{
size_t v_sz_boxed_4294_; size_t v_i_boxed_4295_; lean_object* v_res_4296_; 
v_sz_boxed_4294_ = lean_unbox_usize(v_sz_4291_);
lean_dec(v_sz_4291_);
v_i_boxed_4295_ = lean_unbox_usize(v_i_4292_);
lean_dec(v_i_4292_);
v_res_4296_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__0(v___x_4290_, v_sz_boxed_4294_, v_i_boxed_4295_, v_bs_4293_);
lean_dec(v___x_4290_);
return v_res_4296_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__1(lean_object* v___x_4297_, lean_object* v_closure_4298_, lean_object* v___f_4299_, lean_object* v_githash_4300_, lean_object* v_q_4301_, lean_object* v_fst_4302_, lean_object* v___y_4303_, lean_object* v_fst_4304_, lean_object* v_x_4305_){
_start:
{
lean_object* v___x_4306_; uint8_t v___x_4307_; 
v___x_4306_ = lean_unsigned_to_nat(2u);
v___x_4307_ = lean_nat_dec_le(v___x_4306_, v___x_4297_);
if (v___x_4307_ == 0)
{
lean_object* v___x_4308_; 
lean_dec_ref(v_fst_4304_);
v___x_4308_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText(v_closure_4298_, v___f_4299_, v_githash_4300_, v_q_4301_, v_fst_4302_, v___y_4303_);
return v___x_4308_;
}
else
{
lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; size_t v_sz_4313_; size_t v___x_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; 
lean_dec(v___y_4303_);
lean_dec_ref(v___f_4299_);
v___x_4309_ = l_Lean_ModuleUsage_Digest_hex(v_fst_4302_);
v___x_4310_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_answerText___closed__0));
v___x_4311_ = lean_string_append(v___x_4309_, v___x_4310_);
v___x_4312_ = ((lean_object*)(l_Lake_Usage_entryText___closed__0));
v_sz_4313_ = lean_array_size(v_fst_4304_);
v___x_4314_ = ((size_t)0ULL);
v___x_4315_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__0(v___x_4297_, v_sz_4313_, v___x_4314_, v_fst_4304_);
v___x_4316_ = lean_array_to_list(v___x_4315_);
v___x_4317_ = l_String_intercalate(v___x_4312_, v___x_4316_);
v___x_4318_ = lean_string_append(v___x_4311_, v___x_4317_);
lean_dec_ref(v___x_4317_);
v___x_4319_ = ((lean_object*)(l_Lake_Usage_Answer_unanswered___lam__0___closed__1));
v___x_4320_ = lean_string_append(v___x_4318_, v___x_4319_);
return v___x_4320_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__1___boxed(lean_object* v___x_4321_, lean_object* v_closure_4322_, lean_object* v___f_4323_, lean_object* v_githash_4324_, lean_object* v_q_4325_, lean_object* v_fst_4326_, lean_object* v___y_4327_, lean_object* v_fst_4328_, lean_object* v_x_4329_){
_start:
{
lean_object* v_res_4330_; 
v_res_4330_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__1(v___x_4321_, v_closure_4322_, v___f_4323_, v_githash_4324_, v_q_4325_, v_fst_4326_, v___y_4327_, v_fst_4328_, v_x_4329_);
lean_dec_ref(v_fst_4326_);
lean_dec_ref(v_q_4325_);
lean_dec_ref(v_githash_4324_);
lean_dec_ref(v_closure_4322_);
lean_dec(v___x_4321_);
return v_res_4330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__2(lean_object* v_val_4331_, lean_object* v_as_4332_, size_t v_i_4333_, size_t v_stop_4334_, lean_object* v_b_4335_){
_start:
{
lean_object* v___y_4337_; uint8_t v___x_4341_; 
v___x_4341_ = lean_usize_dec_eq(v_i_4333_, v_stop_4334_);
if (v___x_4341_ == 0)
{
lean_object* v___x_4342_; lean_object* v_fst_4343_; lean_object* v___x_4344_; uint8_t v___x_4345_; 
v___x_4342_ = lean_array_uget_borrowed(v_as_4332_, v_i_4333_);
v_fst_4343_ = lean_ctor_get(v___x_4342_, 0);
lean_inc(v_fst_4343_);
v___x_4344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4344_, 0, v_fst_4343_);
v___x_4345_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__1(v___x_4344_, v_val_4331_);
lean_dec_ref_known(v___x_4344_, 1);
if (v___x_4345_ == 0)
{
v___y_4337_ = v_b_4335_;
goto v___jp_4336_;
}
else
{
lean_object* v___x_4346_; 
lean_inc(v___x_4342_);
v___x_4346_ = lean_array_push(v_b_4335_, v___x_4342_);
v___y_4337_ = v___x_4346_;
goto v___jp_4336_;
}
}
else
{
return v_b_4335_;
}
v___jp_4336_:
{
size_t v___x_4338_; size_t v___x_4339_; 
v___x_4338_ = ((size_t)1ULL);
v___x_4339_ = lean_usize_add(v_i_4333_, v___x_4338_);
v_i_4333_ = v___x_4339_;
v_b_4335_ = v___y_4337_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__2___boxed(lean_object* v_val_4347_, lean_object* v_as_4348_, lean_object* v_i_4349_, lean_object* v_stop_4350_, lean_object* v_b_4351_){
_start:
{
size_t v_i_boxed_4352_; size_t v_stop_boxed_4353_; lean_object* v_res_4354_; 
v_i_boxed_4352_ = lean_unbox_usize(v_i_4349_);
lean_dec(v_i_4349_);
v_stop_boxed_4353_ = lean_unbox_usize(v_stop_4350_);
lean_dec(v_stop_4350_);
v_res_4354_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__2(v_val_4347_, v_as_4348_, v_i_boxed_4352_, v_stop_boxed_4353_, v_b_4351_);
lean_dec_ref(v_as_4348_);
lean_dec(v_val_4347_);
return v_res_4354_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2(lean_object* v_declaring_x3f_4355_, lean_object* v_held_4356_){
_start:
{
if (lean_obj_tag(v_declaring_x3f_4355_) == 0)
{
lean_inc_ref(v_held_4356_);
return v_held_4356_;
}
else
{
lean_object* v_val_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; uint8_t v___x_4361_; 
v_val_4357_ = lean_ctor_get(v_declaring_x3f_4355_, 0);
v___x_4358_ = lean_unsigned_to_nat(0u);
v___x_4359_ = lean_array_get_size(v_held_4356_);
v___x_4360_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0));
v___x_4361_ = lean_nat_dec_lt(v___x_4358_, v___x_4359_);
if (v___x_4361_ == 0)
{
return v___x_4360_;
}
else
{
size_t v___x_4362_; size_t v___x_4363_; lean_object* v___x_4364_; 
v___x_4362_ = ((size_t)0ULL);
v___x_4363_ = lean_usize_of_nat(v___x_4359_);
v___x_4364_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__2(v_val_4357_, v_held_4356_, v___x_4362_, v___x_4363_, v___x_4360_);
return v___x_4364_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2___boxed(lean_object* v_declaring_x3f_4365_, lean_object* v_held_4366_){
_start:
{
lean_object* v_res_4367_; 
v_res_4367_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2(v_declaring_x3f_4365_, v_held_4366_);
lean_dec_ref(v_held_4366_);
lean_dec(v_declaring_x3f_4365_);
return v_res_4367_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__4(lean_object* v_as_4368_, size_t v_i_4369_, size_t v_stop_4370_, lean_object* v_b_4371_){
_start:
{
lean_object* v___y_4373_; uint8_t v___x_4377_; 
v___x_4377_ = lean_usize_dec_eq(v_i_4369_, v_stop_4370_);
if (v___x_4377_ == 0)
{
lean_object* v___x_4378_; lean_object* v_snd_4379_; lean_object* v_fst_4380_; uint8_t v___x_4381_; uint8_t v___x_4382_; uint8_t v___x_4383_; uint8_t v___x_4384_; uint8_t v___x_4385_; 
v___x_4378_ = lean_array_uget_borrowed(v_as_4368_, v_i_4369_);
v_snd_4379_ = lean_ctor_get(v___x_4378_, 1);
v_fst_4380_ = lean_ctor_get(v_snd_4379_, 0);
v___x_4381_ = 1;
v___x_4382_ = lean_unbox(v_fst_4380_);
v___x_4383_ = lean_uint8_land(v___x_4382_, v___x_4381_);
v___x_4384_ = 0;
v___x_4385_ = lean_uint8_dec_eq(v___x_4383_, v___x_4384_);
if (v___x_4385_ == 0)
{
lean_object* v___x_4386_; 
lean_inc(v___x_4378_);
v___x_4386_ = lean_array_push(v_b_4371_, v___x_4378_);
v___y_4373_ = v___x_4386_;
goto v___jp_4372_;
}
else
{
v___y_4373_ = v_b_4371_;
goto v___jp_4372_;
}
}
else
{
return v_b_4371_;
}
v___jp_4372_:
{
size_t v___x_4374_; size_t v___x_4375_; 
v___x_4374_ = ((size_t)1ULL);
v___x_4375_ = lean_usize_add(v_i_4369_, v___x_4374_);
v_i_4369_ = v___x_4375_;
v_b_4371_ = v___y_4373_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__4___boxed(lean_object* v_as_4387_, lean_object* v_i_4388_, lean_object* v_stop_4389_, lean_object* v_b_4390_){
_start:
{
size_t v_i_boxed_4391_; size_t v_stop_boxed_4392_; lean_object* v_res_4393_; 
v_i_boxed_4391_ = lean_unbox_usize(v_i_4388_);
lean_dec(v_i_4388_);
v_stop_boxed_4392_ = lean_unbox_usize(v_stop_4389_);
lean_dec(v_stop_4389_);
v_res_4393_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__4(v_as_4387_, v_i_boxed_4391_, v_stop_boxed_4392_, v_b_4390_);
lean_dec_ref(v_as_4387_);
return v_res_4393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__5(size_t v_sz_4394_, size_t v_i_4395_, lean_object* v_bs_4396_){
_start:
{
uint8_t v___x_4397_; 
v___x_4397_ = lean_usize_dec_lt(v_i_4395_, v_sz_4394_);
if (v___x_4397_ == 0)
{
return v_bs_4396_;
}
else
{
lean_object* v_v_4398_; lean_object* v_fst_4399_; lean_object* v_snd_4400_; lean_object* v___x_4402_; uint8_t v_isShared_4403_; uint8_t v_isSharedCheck_4416_; 
v_v_4398_ = lean_array_uget(v_bs_4396_, v_i_4395_);
v_fst_4399_ = lean_ctor_get(v_v_4398_, 0);
v_snd_4400_ = lean_ctor_get(v_v_4398_, 1);
v_isSharedCheck_4416_ = !lean_is_exclusive(v_v_4398_);
if (v_isSharedCheck_4416_ == 0)
{
v___x_4402_ = v_v_4398_;
v_isShared_4403_ = v_isSharedCheck_4416_;
goto v_resetjp_4401_;
}
else
{
lean_inc(v_snd_4400_);
lean_inc(v_fst_4399_);
lean_dec(v_v_4398_);
v___x_4402_ = lean_box(0);
v_isShared_4403_ = v_isSharedCheck_4416_;
goto v_resetjp_4401_;
}
v_resetjp_4401_:
{
lean_object* v___x_4404_; lean_object* v_bs_x27_4405_; uint8_t v___x_4406_; lean_object* v___x_4407_; lean_object* v___x_4409_; 
v___x_4404_ = lean_unsigned_to_nat(0u);
v_bs_x27_4405_ = lean_array_uset(v_bs_4396_, v_i_4395_, v___x_4404_);
v___x_4406_ = 0;
v___x_4407_ = lean_box(v___x_4406_);
if (v_isShared_4403_ == 0)
{
lean_ctor_set(v___x_4402_, 0, v___x_4407_);
v___x_4409_ = v___x_4402_;
goto v_reusejp_4408_;
}
else
{
lean_object* v_reuseFailAlloc_4415_; 
v_reuseFailAlloc_4415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4415_, 0, v___x_4407_);
lean_ctor_set(v_reuseFailAlloc_4415_, 1, v_snd_4400_);
v___x_4409_ = v_reuseFailAlloc_4415_;
goto v_reusejp_4408_;
}
v_reusejp_4408_:
{
lean_object* v___x_4410_; size_t v___x_4411_; size_t v___x_4412_; lean_object* v___x_4413_; 
v___x_4410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4410_, 0, v_fst_4399_);
lean_ctor_set(v___x_4410_, 1, v___x_4409_);
v___x_4411_ = ((size_t)1ULL);
v___x_4412_ = lean_usize_add(v_i_4395_, v___x_4411_);
v___x_4413_ = lean_array_uset(v_bs_x27_4405_, v_i_4395_, v___x_4410_);
v_i_4395_ = v___x_4412_;
v_bs_4396_ = v___x_4413_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__5___boxed(lean_object* v_sz_4417_, lean_object* v_i_4418_, lean_object* v_bs_4419_){
_start:
{
size_t v_sz_boxed_4420_; size_t v_i_boxed_4421_; lean_object* v_res_4422_; 
v_sz_boxed_4420_ = lean_unbox_usize(v_sz_4417_);
lean_dec(v_sz_4417_);
v_i_boxed_4421_ = lean_unbox_usize(v_i_4418_);
lean_dec(v_i_4418_);
v_res_4422_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__5(v_sz_boxed_4420_, v_i_boxed_4421_, v_bs_4419_);
return v_res_4422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__6(size_t v_sz_4423_, size_t v_i_4424_, lean_object* v_bs_4425_){
_start:
{
uint8_t v___x_4426_; 
v___x_4426_ = lean_usize_dec_lt(v_i_4424_, v_sz_4423_);
if (v___x_4426_ == 0)
{
return v_bs_4425_;
}
else
{
lean_object* v_v_4427_; lean_object* v_fst_4428_; lean_object* v___x_4429_; lean_object* v_bs_x27_4430_; size_t v___x_4431_; size_t v___x_4432_; lean_object* v___x_4433_; 
v_v_4427_ = lean_array_uget_borrowed(v_bs_4425_, v_i_4424_);
v_fst_4428_ = lean_ctor_get(v_v_4427_, 0);
lean_inc(v_fst_4428_);
v___x_4429_ = lean_unsigned_to_nat(0u);
v_bs_x27_4430_ = lean_array_uset(v_bs_4425_, v_i_4424_, v___x_4429_);
v___x_4431_ = ((size_t)1ULL);
v___x_4432_ = lean_usize_add(v_i_4424_, v___x_4431_);
v___x_4433_ = lean_array_uset(v_bs_x27_4430_, v_i_4424_, v_fst_4428_);
v_i_4424_ = v___x_4432_;
v_bs_4425_ = v___x_4433_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__6___boxed(lean_object* v_sz_4435_, lean_object* v_i_4436_, lean_object* v_bs_4437_){
_start:
{
size_t v_sz_boxed_4438_; size_t v_i_boxed_4439_; lean_object* v_res_4440_; 
v_sz_boxed_4438_ = lean_unbox_usize(v_sz_4435_);
lean_dec(v_sz_4435_);
v_i_boxed_4439_ = lean_unbox_usize(v_i_4436_);
lean_dec(v_i_4436_);
v_res_4440_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__6(v_sz_boxed_4438_, v_i_boxed_4439_, v_bs_4437_);
return v_res_4440_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__3(size_t v_sz_4441_, size_t v_i_4442_, lean_object* v_bs_4443_){
_start:
{
uint8_t v___x_4444_; 
v___x_4444_ = lean_usize_dec_lt(v_i_4442_, v_sz_4441_);
if (v___x_4444_ == 0)
{
return v_bs_4443_;
}
else
{
lean_object* v_v_4445_; lean_object* v_fst_4446_; lean_object* v___x_4447_; lean_object* v_bs_x27_4448_; size_t v___x_4449_; size_t v___x_4450_; lean_object* v___x_4451_; 
v_v_4445_ = lean_array_uget_borrowed(v_bs_4443_, v_i_4442_);
v_fst_4446_ = lean_ctor_get(v_v_4445_, 0);
lean_inc(v_fst_4446_);
v___x_4447_ = lean_unsigned_to_nat(0u);
v_bs_x27_4448_ = lean_array_uset(v_bs_4443_, v_i_4442_, v___x_4447_);
v___x_4449_ = ((size_t)1ULL);
v___x_4450_ = lean_usize_add(v_i_4442_, v___x_4449_);
v___x_4451_ = lean_array_uset(v_bs_x27_4448_, v_i_4442_, v_fst_4446_);
v_i_4442_ = v___x_4450_;
v_bs_4443_ = v___x_4451_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__3___boxed(lean_object* v_sz_4453_, lean_object* v_i_4454_, lean_object* v_bs_4455_){
_start:
{
size_t v_sz_boxed_4456_; size_t v_i_boxed_4457_; lean_object* v_res_4458_; 
v_sz_boxed_4456_ = lean_unbox_usize(v_sz_4453_);
lean_dec(v_sz_4453_);
v_i_boxed_4457_ = lean_unbox_usize(v_i_4454_);
lean_dec(v_i_4454_);
v_res_4458_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__3(v_sz_boxed_4456_, v_i_boxed_4457_, v_bs_4455_);
return v_res_4458_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__1(void){
_start:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; 
v___x_4460_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__0));
v___x_4461_ = l_Lake_Usage_Answer_unanswered(v___x_4460_);
return v___x_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute(lean_object* v_a_4462_, lean_object* v_q_4463_){
_start:
{
lean_object* v___y_4466_; lean_object* v___y_4467_; lean_object* v___y_4468_; lean_object* v___y_4469_; lean_object* v___y_4470_; lean_object* v_fst_4481_; lean_object* v_fst_4482_; lean_object* v_snd_4483_; lean_object* v___y_4494_; lean_object* v___y_4498_; lean_object* v___y_4499_; lean_object* v___y_4500_; lean_object* v___y_4505_; lean_object* v___y_4506_; lean_object* v___y_4507_; uint8_t v_kind_4515_; lean_object* v___y_4525_; lean_object* v_unsupported_4526_; lean_object* v___y_4548_; lean_object* v___y_4549_; lean_object* v_declaring_x3f_4550_; lean_object* v___y_4557_; lean_object* v___y_4558_; lean_object* v___y_4559_; lean_object* v_r_4562_; 
v_kind_4515_ = lean_ctor_get_uint8(v_q_4463_, sizeof(void*)*2);
switch(v_kind_4515_)
{
case 23:
{
lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___x_4585_; 
lean_inc_ref(v_a_4462_);
v___x_4583_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_importConflicts(v_a_4462_);
v___x_4584_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0));
v___x_4585_ = lean_box(0);
v_fst_4481_ = v___x_4583_;
v_fst_4482_ = v___x_4584_;
v_snd_4483_ = v___x_4585_;
goto v___jp_4480_;
}
case 21:
{
lean_object* v_githash_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; 
v_githash_4586_ = lean_ctor_get(v_a_4462_, 2);
lean_inc_ref(v_githash_4586_);
v___x_4587_ = l_Lean_ModuleUsage_Answer_toolchainInfo(v_githash_4586_);
v___x_4588_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0));
v___x_4589_ = lean_box(0);
v_fst_4481_ = v___x_4587_;
v_fst_4482_ = v___x_4588_;
v_snd_4483_ = v___x_4589_;
goto v___jp_4480_;
}
case 15:
{
lean_object* v___x_4590_; 
lean_inc_ref(v_q_4463_);
v___x_4590_ = l_Lake_Usage_reads(v_q_4463_);
switch(lean_obj_tag(v___x_4590_))
{
case 2:
{
lean_object* v___x_4591_; size_t v_sz_4592_; size_t v___x_4593_; lean_object* v___x_4594_; lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; size_t v_sz_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; 
lean_inc_ref(v_q_4463_);
lean_inc_ref(v_a_4462_);
v___x_4591_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders(v_a_4462_, v_q_4463_);
v_sz_4592_ = lean_array_size(v___x_4591_);
v___x_4593_ = ((size_t)0ULL);
lean_inc_ref(v___x_4591_);
v___x_4594_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__5(v_sz_4592_, v___x_4593_, v___x_4591_);
v___x_4595_ = l_Lean_ModuleUsage_Question_combine(v_q_4463_, v___x_4594_);
v___x_4596_ = lean_unsigned_to_nat(0u);
v___x_4597_ = lean_unsigned_to_nat(1u);
v___x_4598_ = l_Array_extract___redArg(v___x_4591_, v___x_4596_, v___x_4597_);
lean_dec_ref(v___x_4591_);
v_sz_4599_ = lean_array_size(v___x_4598_);
v___x_4600_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__6(v_sz_4599_, v___x_4593_, v___x_4598_);
v___x_4601_ = lean_box(0);
v_fst_4481_ = v___x_4595_;
v_fst_4482_ = v___x_4600_;
v_snd_4483_ = v___x_4601_;
goto v___jp_4480_;
}
case 1:
{
lean_object* v_r_4602_; 
v_r_4602_ = lean_ctor_get(v___x_4590_, 0);
lean_inc_ref(v_r_4602_);
lean_dec_ref_known(v___x_4590_, 1);
v_r_4562_ = v_r_4602_;
goto v___jp_4561_;
}
default: 
{
lean_dec(v___x_4590_);
goto v___jp_4516_;
}
}
}
default: 
{
lean_object* v___x_4603_; 
lean_inc_ref(v_q_4463_);
v___x_4603_ = l_Lake_Usage_reads(v_q_4463_);
if (lean_obj_tag(v___x_4603_) == 1)
{
lean_object* v_r_4604_; 
v_r_4604_ = lean_ctor_get(v___x_4603_, 0);
lean_inc_ref(v_r_4604_);
lean_dec_ref_known(v___x_4603_, 1);
v_r_4562_ = v_r_4604_;
goto v___jp_4561_;
}
else
{
lean_dec(v___x_4603_);
goto v___jp_4516_;
}
}
}
v___jp_4465_:
{
lean_object* v_closure_4471_; lean_object* v_records_4472_; lean_object* v_githash_4473_; lean_object* v_outside_x3f_4474_; lean_object* v___f_4475_; lean_object* v___f_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; 
v_closure_4471_ = lean_ctor_get(v_a_4462_, 0);
lean_inc_ref_n(v_closure_4471_, 2);
v_records_4472_ = lean_ctor_get(v_a_4462_, 1);
lean_inc_ref(v_records_4472_);
v_githash_4473_ = lean_ctor_get(v_a_4462_, 2);
lean_inc_ref(v_githash_4473_);
v_outside_x3f_4474_ = lean_ctor_get(v_a_4462_, 5);
lean_inc(v_outside_x3f_4474_);
lean_dec_ref(v_a_4462_);
v___f_4475_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4475_, 0, v_closure_4471_);
lean_closure_set(v___f_4475_, 1, v_records_4472_);
lean_inc(v___y_4470_);
lean_inc_ref(v___y_4467_);
v___f_4476_ = lean_alloc_closure((void*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__1___boxed), 9, 8);
lean_closure_set(v___f_4476_, 0, v___y_4468_);
lean_closure_set(v___f_4476_, 1, v_closure_4471_);
lean_closure_set(v___f_4476_, 2, v___f_4475_);
lean_closure_set(v___f_4476_, 3, v_githash_4473_);
lean_closure_set(v___f_4476_, 4, v_q_4463_);
lean_closure_set(v___f_4476_, 5, v___y_4467_);
lean_closure_set(v___f_4476_, 6, v___y_4470_);
lean_closure_set(v___f_4476_, 7, v___y_4466_);
v___x_4477_ = l_Lean_ModuleUsage_Answer_mixOutside(v___y_4467_, v_outside_x3f_4474_);
lean_dec(v_outside_x3f_4474_);
lean_dec_ref(v___y_4467_);
v___x_4478_ = lean_mk_thunk(v___f_4476_);
v___x_4479_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4479_, 0, v___x_4477_);
lean_ctor_set(v___x_4479_, 1, v___x_4478_);
lean_ctor_set(v___x_4479_, 2, v___y_4470_);
lean_ctor_set(v___x_4479_, 3, v___y_4469_);
return v___x_4479_;
}
v___jp_4480_:
{
lean_object* v___x_4484_; lean_object* v___x_4485_; uint8_t v___x_4486_; 
v___x_4484_ = lean_array_get_size(v_fst_4482_);
v___x_4485_ = lean_unsigned_to_nat(1u);
v___x_4486_ = lean_nat_dec_eq(v___x_4484_, v___x_4485_);
if (v___x_4486_ == 0)
{
lean_object* v___x_4487_; 
v___x_4487_ = lean_box(0);
v___y_4466_ = v_fst_4482_;
v___y_4467_ = v_fst_4481_;
v___y_4468_ = v___x_4484_;
v___y_4469_ = v_snd_4483_;
v___y_4470_ = v___x_4487_;
goto v___jp_4465_;
}
else
{
lean_object* v___x_4488_; uint8_t v___x_4489_; 
v___x_4488_ = lean_unsigned_to_nat(0u);
v___x_4489_ = lean_nat_dec_lt(v___x_4488_, v___x_4484_);
if (v___x_4489_ == 0)
{
lean_object* v___x_4490_; 
v___x_4490_ = lean_box(0);
v___y_4466_ = v_fst_4482_;
v___y_4467_ = v_fst_4481_;
v___y_4468_ = v___x_4484_;
v___y_4469_ = v_snd_4483_;
v___y_4470_ = v___x_4490_;
goto v___jp_4465_;
}
else
{
lean_object* v___x_4491_; lean_object* v___x_4492_; 
v___x_4491_ = lean_array_fget_borrowed(v_fst_4482_, v___x_4488_);
lean_inc(v___x_4491_);
v___x_4492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4492_, 0, v___x_4491_);
v___y_4466_ = v_fst_4482_;
v___y_4467_ = v_fst_4481_;
v___y_4468_ = v___x_4484_;
v___y_4469_ = v_snd_4483_;
v___y_4470_ = v___x_4492_;
goto v___jp_4465_;
}
}
}
v___jp_4493_:
{
lean_object* v___x_4495_; lean_object* v___x_4496_; 
v___x_4495_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Memo_indexItems___lam__0___closed__0));
v___x_4496_ = lean_box(0);
v_fst_4481_ = v___y_4494_;
v_fst_4482_ = v___x_4495_;
v_snd_4483_ = v___x_4496_;
goto v___jp_4480_;
}
v___jp_4497_:
{
size_t v_sz_4501_; size_t v___x_4502_; lean_object* v___x_4503_; 
v_sz_4501_ = lean_array_size(v___y_4500_);
v___x_4502_ = ((size_t)0ULL);
v___x_4503_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__3(v_sz_4501_, v___x_4502_, v___y_4500_);
v_fst_4481_ = v___y_4498_;
v_fst_4482_ = v___x_4503_;
v_snd_4483_ = v___y_4499_;
goto v___jp_4480_;
}
v___jp_4504_:
{
lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; uint8_t v___x_4511_; 
lean_inc_ref(v___y_4506_);
v___x_4508_ = l_Lean_ModuleUsage_Question_combine(v_q_4463_, v___y_4506_);
v___x_4509_ = lean_unsigned_to_nat(2u);
v___x_4510_ = lean_array_get_size(v___y_4507_);
v___x_4511_ = lean_nat_dec_le(v___x_4509_, v___x_4510_);
if (v___x_4511_ == 0)
{
lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
lean_dec_ref(v___y_4507_);
v___x_4512_ = lean_unsigned_to_nat(0u);
v___x_4513_ = lean_unsigned_to_nat(1u);
v___x_4514_ = l_Array_extract___redArg(v___y_4506_, v___x_4512_, v___x_4513_);
lean_dec_ref(v___y_4506_);
v___y_4498_ = v___x_4508_;
v___y_4499_ = v___y_4505_;
v___y_4500_ = v___x_4514_;
goto v___jp_4497_;
}
else
{
lean_dec_ref(v___y_4506_);
v___y_4498_ = v___x_4508_;
v___y_4499_ = v___y_4505_;
v___y_4500_ = v___y_4507_;
goto v___jp_4497_;
}
}
v___jp_4516_:
{
uint8_t v___x_4517_; 
v___x_4517_ = l_Lean_ModuleUsage_QKind_ofClosure(v_kind_4515_);
if (v___x_4517_ == 0)
{
lean_object* v___x_4518_; 
lean_dec_ref(v_q_4463_);
lean_dec_ref(v_a_4462_);
v___x_4518_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__1, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__1_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___closed__1);
return v___x_4518_;
}
else
{
lean_object* v_entries_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; 
v_entries_4519_ = lean_ctor_get(v_a_4462_, 7);
v___x_4520_ = lean_thunk_get_own(v_entries_4519_);
v___x_4521_ = l_Lean_ModuleUsage_Question_closureAnswer(v_q_4463_, v___x_4520_);
if (lean_obj_tag(v___x_4521_) == 0)
{
lean_object* v___x_4522_; 
v___x_4522_ = l_Lean_ModuleUsage_Digest_absent;
v___y_4494_ = v___x_4522_;
goto v___jp_4493_;
}
else
{
lean_object* v_val_4523_; 
v_val_4523_ = lean_ctor_get(v___x_4521_, 0);
lean_inc(v_val_4523_);
lean_dec_ref_known(v___x_4521_, 1);
v___y_4494_ = v_val_4523_;
goto v___jp_4493_;
}
}
}
v___jp_4524_:
{
lean_object* v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; uint8_t v___x_4530_; 
lean_inc_ref(v_q_4463_);
lean_inc_ref(v_a_4462_);
v___x_4527_ = l_Lake_Usage_Answerer_ambiguous_x3f(v_a_4462_, v_q_4463_);
v___x_4528_ = lean_unsigned_to_nat(0u);
v___x_4529_ = lean_array_get_size(v_unsupported_4526_);
v___x_4530_ = lean_nat_dec_lt(v___x_4528_, v___x_4529_);
if (v___x_4530_ == 0)
{
uint8_t v___x_4531_; uint8_t v___x_4532_; 
lean_dec_ref(v_unsupported_4526_);
v___x_4531_ = 0;
v___x_4532_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_4515_, v___x_4531_);
if (v___x_4532_ == 0)
{
lean_object* v___x_4533_; 
v___x_4533_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0));
v___y_4505_ = v___x_4527_;
v___y_4506_ = v___y_4525_;
v___y_4507_ = v___x_4533_;
goto v___jp_4504_;
}
else
{
lean_object* v___x_4534_; lean_object* v___x_4535_; uint8_t v___x_4536_; 
v___x_4534_ = lean_array_get_size(v___y_4525_);
v___x_4535_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0));
v___x_4536_ = lean_nat_dec_lt(v___x_4528_, v___x_4534_);
if (v___x_4536_ == 0)
{
v___y_4505_ = v___x_4527_;
v___y_4506_ = v___y_4525_;
v___y_4507_ = v___x_4535_;
goto v___jp_4504_;
}
else
{
size_t v___x_4537_; size_t v___x_4538_; lean_object* v___x_4539_; 
v___x_4537_ = ((size_t)0ULL);
v___x_4538_ = lean_usize_of_nat(v___x_4534_);
v___x_4539_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute_spec__4(v___y_4525_, v___x_4537_, v___x_4538_, v___x_4535_);
v___y_4505_ = v___x_4527_;
v___y_4506_ = v___y_4525_;
v___y_4507_ = v___x_4539_;
goto v___jp_4504_;
}
}
}
else
{
lean_object* v___x_4540_; lean_object* v_snd_4541_; lean_object* v_fst_4542_; lean_object* v_snd_4543_; lean_object* v___x_4544_; lean_object* v___x_4545_; lean_object* v___x_4546_; 
lean_dec_ref(v___y_4525_);
v___x_4540_ = lean_array_fget(v_unsupported_4526_, v___x_4528_);
lean_dec_ref(v_unsupported_4526_);
v_snd_4541_ = lean_ctor_get(v___x_4540_, 1);
lean_inc(v_snd_4541_);
v_fst_4542_ = lean_ctor_get(v___x_4540_, 0);
lean_inc(v_fst_4542_);
lean_dec(v___x_4540_);
v_snd_4543_ = lean_ctor_get(v_snd_4541_, 1);
lean_inc(v_snd_4543_);
lean_dec(v_snd_4541_);
v___x_4544_ = lean_unsigned_to_nat(1u);
v___x_4545_ = lean_mk_empty_array_with_capacity(v___x_4544_);
v___x_4546_ = lean_array_push(v___x_4545_, v_fst_4542_);
v_fst_4481_ = v_snd_4543_;
v_fst_4482_ = v___x_4546_;
v_snd_4483_ = v___x_4527_;
goto v___jp_4480_;
}
}
v___jp_4547_:
{
lean_object* v___x_4551_; 
v___x_4551_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2(v_declaring_x3f_4550_, v___y_4548_);
lean_dec_ref(v___y_4548_);
if (lean_obj_tag(v___y_4549_) == 0)
{
lean_object* v___x_4552_; 
lean_dec(v_declaring_x3f_4550_);
v___x_4552_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn___closed__0));
v___y_4525_ = v___x_4551_;
v_unsupported_4526_ = v___x_4552_;
goto v___jp_4524_;
}
else
{
lean_object* v_val_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; 
v_val_4553_ = lean_ctor_get(v___y_4549_, 0);
lean_inc(v_val_4553_);
lean_dec_ref_known(v___y_4549_, 1);
lean_inc_ref(v_a_4462_);
v___x_4554_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(v_a_4462_, v_val_4553_);
v___x_4555_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___lam__2(v_declaring_x3f_4550_, v___x_4554_);
lean_dec_ref(v___x_4554_);
lean_dec(v_declaring_x3f_4550_);
v___y_4525_ = v___x_4551_;
v_unsupported_4526_ = v___x_4555_;
goto v___jp_4524_;
}
}
v___jp_4556_:
{
lean_object* v___x_4560_; 
v___x_4560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4560_, 0, v___y_4559_);
v___y_4548_ = v___y_4557_;
v___y_4549_ = v___y_4558_;
v_declaring_x3f_4550_ = v___x_4560_;
goto v___jp_4547_;
}
v___jp_4561_:
{
lean_object* v_item_4563_; lean_object* v_declarer_x3f_4564_; lean_object* v_support_x3f_4565_; lean_object* v___x_4566_; 
v_item_4563_ = lean_ctor_get(v_r_4562_, 0);
lean_inc_ref(v_item_4563_);
v_declarer_x3f_4564_ = lean_ctor_get(v_r_4562_, 1);
lean_inc(v_declarer_x3f_4564_);
v_support_x3f_4565_ = lean_ctor_get(v_r_4562_, 2);
lean_inc(v_support_x3f_4565_);
lean_dec_ref(v_r_4562_);
lean_inc_ref(v_a_4462_);
v___x_4566_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(v_a_4462_, v_item_4563_);
if (lean_obj_tag(v_declarer_x3f_4564_) == 0)
{
lean_object* v___x_4567_; 
v___x_4567_ = lean_box(0);
v___y_4548_ = v___x_4566_;
v___y_4549_ = v_support_x3f_4565_;
v_declaring_x3f_4550_ = v___x_4567_;
goto v___jp_4547_;
}
else
{
lean_object* v_val_4568_; lean_object* v___x_4570_; uint8_t v_isShared_4571_; uint8_t v_isSharedCheck_4582_; 
v_val_4568_ = lean_ctor_get(v_declarer_x3f_4564_, 0);
v_isSharedCheck_4582_ = !lean_is_exclusive(v_declarer_x3f_4564_);
if (v_isSharedCheck_4582_ == 0)
{
v___x_4570_ = v_declarer_x3f_4564_;
v_isShared_4571_ = v_isSharedCheck_4582_;
goto v_resetjp_4569_;
}
else
{
lean_inc(v_val_4568_);
lean_dec(v_declarer_x3f_4564_);
v___x_4570_ = lean_box(0);
v_isShared_4571_ = v_isSharedCheck_4582_;
goto v_resetjp_4569_;
}
v_resetjp_4569_:
{
lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; uint8_t v___x_4575_; 
lean_inc_ref(v_a_4462_);
v___x_4572_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holders(v_a_4462_, v_val_4568_);
v___x_4573_ = lean_unsigned_to_nat(0u);
v___x_4574_ = lean_array_get_size(v___x_4572_);
v___x_4575_ = lean_nat_dec_lt(v___x_4573_, v___x_4574_);
if (v___x_4575_ == 0)
{
lean_object* v___x_4576_; 
lean_dec_ref(v___x_4572_);
lean_del_object(v___x_4570_);
v___x_4576_ = lean_box(0);
v___y_4557_ = v___x_4566_;
v___y_4558_ = v_support_x3f_4565_;
v___y_4559_ = v___x_4576_;
goto v___jp_4556_;
}
else
{
lean_object* v___x_4577_; lean_object* v_fst_4578_; lean_object* v___x_4580_; 
v___x_4577_ = lean_array_fget(v___x_4572_, v___x_4573_);
lean_dec_ref(v___x_4572_);
v_fst_4578_ = lean_ctor_get(v___x_4577_, 0);
lean_inc(v_fst_4578_);
lean_dec(v___x_4577_);
if (v_isShared_4571_ == 0)
{
lean_ctor_set(v___x_4570_, 0, v_fst_4578_);
v___x_4580_ = v___x_4570_;
goto v_reusejp_4579_;
}
else
{
lean_object* v_reuseFailAlloc_4581_; 
v_reuseFailAlloc_4581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4581_, 0, v_fst_4578_);
v___x_4580_ = v_reuseFailAlloc_4581_;
goto v_reusejp_4579_;
}
v_reusejp_4579_:
{
v___y_4557_ = v___x_4566_;
v___y_4558_ = v_support_x3f_4565_;
v___y_4559_ = v___x_4580_;
goto v___jp_4556_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute___boxed(lean_object* v_a_4605_, lean_object* v_q_4606_, lean_object* v_a_4607_){
_start:
{
lean_object* v_res_4608_; 
v_res_4608_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute(v_a_4605_, v_q_4606_);
return v_res_4608_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg(lean_object* v_a_4609_, lean_object* v_x_4610_){
_start:
{
if (lean_obj_tag(v_x_4610_) == 0)
{
uint8_t v___x_4611_; 
v___x_4611_ = 0;
return v___x_4611_;
}
else
{
lean_object* v_key_4612_; lean_object* v_tail_4613_; uint8_t v___x_4614_; 
v_key_4612_ = lean_ctor_get(v_x_4610_, 0);
v_tail_4613_ = lean_ctor_get(v_x_4610_, 2);
v___x_4614_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_key_4612_, v_a_4609_);
if (v___x_4614_ == 0)
{
v_x_4610_ = v_tail_4613_;
goto _start;
}
else
{
return v___x_4614_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg___boxed(lean_object* v_a_4616_, lean_object* v_x_4617_){
_start:
{
uint8_t v_res_4618_; lean_object* v_r_4619_; 
v_res_4618_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg(v_a_4616_, v_x_4617_);
lean_dec(v_x_4617_);
lean_dec_ref(v_a_4616_);
v_r_4619_ = lean_box(v_res_4618_);
return v_r_4619_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_4620_, lean_object* v_x_4621_){
_start:
{
if (lean_obj_tag(v_x_4621_) == 0)
{
return v_x_4620_;
}
else
{
lean_object* v_key_4622_; lean_object* v_value_4623_; lean_object* v_tail_4624_; lean_object* v___x_4626_; uint8_t v_isShared_4627_; uint8_t v_isSharedCheck_4647_; 
v_key_4622_ = lean_ctor_get(v_x_4621_, 0);
v_value_4623_ = lean_ctor_get(v_x_4621_, 1);
v_tail_4624_ = lean_ctor_get(v_x_4621_, 2);
v_isSharedCheck_4647_ = !lean_is_exclusive(v_x_4621_);
if (v_isSharedCheck_4647_ == 0)
{
v___x_4626_ = v_x_4621_;
v_isShared_4627_ = v_isSharedCheck_4647_;
goto v_resetjp_4625_;
}
else
{
lean_inc(v_tail_4624_);
lean_inc(v_value_4623_);
lean_inc(v_key_4622_);
lean_dec(v_x_4621_);
v___x_4626_ = lean_box(0);
v_isShared_4627_ = v_isSharedCheck_4647_;
goto v_resetjp_4625_;
}
v_resetjp_4625_:
{
lean_object* v___x_4628_; uint64_t v___x_4629_; uint64_t v___x_4630_; uint64_t v___x_4631_; uint64_t v_fold_4632_; uint64_t v___x_4633_; uint64_t v___x_4634_; uint64_t v___x_4635_; size_t v___x_4636_; size_t v___x_4637_; size_t v___x_4638_; size_t v___x_4639_; size_t v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4643_; 
v___x_4628_ = lean_array_get_size(v_x_4620_);
v___x_4629_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_key_4622_);
v___x_4630_ = 32ULL;
v___x_4631_ = lean_uint64_shift_right(v___x_4629_, v___x_4630_);
v_fold_4632_ = lean_uint64_xor(v___x_4629_, v___x_4631_);
v___x_4633_ = 16ULL;
v___x_4634_ = lean_uint64_shift_right(v_fold_4632_, v___x_4633_);
v___x_4635_ = lean_uint64_xor(v_fold_4632_, v___x_4634_);
v___x_4636_ = lean_uint64_to_usize(v___x_4635_);
v___x_4637_ = lean_usize_of_nat(v___x_4628_);
v___x_4638_ = ((size_t)1ULL);
v___x_4639_ = lean_usize_sub(v___x_4637_, v___x_4638_);
v___x_4640_ = lean_usize_land(v___x_4636_, v___x_4639_);
v___x_4641_ = lean_array_uget_borrowed(v_x_4620_, v___x_4640_);
lean_inc(v___x_4641_);
if (v_isShared_4627_ == 0)
{
lean_ctor_set(v___x_4626_, 2, v___x_4641_);
v___x_4643_ = v___x_4626_;
goto v_reusejp_4642_;
}
else
{
lean_object* v_reuseFailAlloc_4646_; 
v_reuseFailAlloc_4646_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4646_, 0, v_key_4622_);
lean_ctor_set(v_reuseFailAlloc_4646_, 1, v_value_4623_);
lean_ctor_set(v_reuseFailAlloc_4646_, 2, v___x_4641_);
v___x_4643_ = v_reuseFailAlloc_4646_;
goto v_reusejp_4642_;
}
v_reusejp_4642_:
{
lean_object* v___x_4644_; 
v___x_4644_ = lean_array_uset(v_x_4620_, v___x_4640_, v___x_4643_);
v_x_4620_ = v___x_4644_;
v_x_4621_ = v_tail_4624_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4___redArg(lean_object* v_i_4648_, lean_object* v_source_4649_, lean_object* v_target_4650_){
_start:
{
lean_object* v___x_4651_; uint8_t v___x_4652_; 
v___x_4651_ = lean_array_get_size(v_source_4649_);
v___x_4652_ = lean_nat_dec_lt(v_i_4648_, v___x_4651_);
if (v___x_4652_ == 0)
{
lean_dec_ref(v_source_4649_);
lean_dec(v_i_4648_);
return v_target_4650_;
}
else
{
lean_object* v_es_4653_; lean_object* v___x_4654_; lean_object* v_source_4655_; lean_object* v_target_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; 
v_es_4653_ = lean_array_fget(v_source_4649_, v_i_4648_);
v___x_4654_ = lean_box(0);
v_source_4655_ = lean_array_fset(v_source_4649_, v_i_4648_, v___x_4654_);
v_target_4656_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4_spec__5___redArg(v_target_4650_, v_es_4653_);
v___x_4657_ = lean_unsigned_to_nat(1u);
v___x_4658_ = lean_nat_add(v_i_4648_, v___x_4657_);
lean_dec(v_i_4648_);
v_i_4648_ = v___x_4658_;
v_source_4649_ = v_source_4655_;
v_target_4650_ = v_target_4656_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3___redArg(lean_object* v_data_4660_){
_start:
{
lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v_nbuckets_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; lean_object* v___x_4668_; 
v___x_4661_ = lean_array_get_size(v_data_4660_);
v___x_4662_ = lean_unsigned_to_nat(2u);
v_nbuckets_4663_ = lean_nat_mul(v___x_4661_, v___x_4662_);
v___x_4664_ = lean_unsigned_to_nat(0u);
v___x_4665_ = lean_box(0);
v___x_4666_ = lean_mk_array(v_nbuckets_4663_, v___x_4665_);
v___x_4667_ = lean_array_propagate_mark(v_data_4660_, v___x_4666_);
v___x_4668_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4___redArg(v___x_4664_, v_data_4660_, v___x_4667_);
return v___x_4668_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4___redArg(lean_object* v_a_4669_, lean_object* v_b_4670_, lean_object* v_x_4671_){
_start:
{
if (lean_obj_tag(v_x_4671_) == 0)
{
lean_dec(v_b_4670_);
lean_dec_ref(v_a_4669_);
return v_x_4671_;
}
else
{
lean_object* v_key_4672_; lean_object* v_value_4673_; lean_object* v_tail_4674_; lean_object* v___x_4676_; uint8_t v_isShared_4677_; uint8_t v_isSharedCheck_4686_; 
v_key_4672_ = lean_ctor_get(v_x_4671_, 0);
v_value_4673_ = lean_ctor_get(v_x_4671_, 1);
v_tail_4674_ = lean_ctor_get(v_x_4671_, 2);
v_isSharedCheck_4686_ = !lean_is_exclusive(v_x_4671_);
if (v_isSharedCheck_4686_ == 0)
{
v___x_4676_ = v_x_4671_;
v_isShared_4677_ = v_isSharedCheck_4686_;
goto v_resetjp_4675_;
}
else
{
lean_inc(v_tail_4674_);
lean_inc(v_value_4673_);
lean_inc(v_key_4672_);
lean_dec(v_x_4671_);
v___x_4676_ = lean_box(0);
v_isShared_4677_ = v_isSharedCheck_4686_;
goto v_resetjp_4675_;
}
v_resetjp_4675_:
{
uint8_t v___x_4678_; 
v___x_4678_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_key_4672_, v_a_4669_);
if (v___x_4678_ == 0)
{
lean_object* v___x_4679_; lean_object* v___x_4681_; 
v___x_4679_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4___redArg(v_a_4669_, v_b_4670_, v_tail_4674_);
if (v_isShared_4677_ == 0)
{
lean_ctor_set(v___x_4676_, 2, v___x_4679_);
v___x_4681_ = v___x_4676_;
goto v_reusejp_4680_;
}
else
{
lean_object* v_reuseFailAlloc_4682_; 
v_reuseFailAlloc_4682_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4682_, 0, v_key_4672_);
lean_ctor_set(v_reuseFailAlloc_4682_, 1, v_value_4673_);
lean_ctor_set(v_reuseFailAlloc_4682_, 2, v___x_4679_);
v___x_4681_ = v_reuseFailAlloc_4682_;
goto v_reusejp_4680_;
}
v_reusejp_4680_:
{
return v___x_4681_;
}
}
else
{
lean_object* v___x_4684_; 
lean_dec(v_value_4673_);
lean_dec(v_key_4672_);
if (v_isShared_4677_ == 0)
{
lean_ctor_set(v___x_4676_, 1, v_b_4670_);
lean_ctor_set(v___x_4676_, 0, v_a_4669_);
v___x_4684_ = v___x_4676_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v_a_4669_);
lean_ctor_set(v_reuseFailAlloc_4685_, 1, v_b_4670_);
lean_ctor_set(v_reuseFailAlloc_4685_, 2, v_tail_4674_);
v___x_4684_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
return v___x_4684_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1___redArg(lean_object* v_m_4687_, lean_object* v_a_4688_, lean_object* v_b_4689_){
_start:
{
lean_object* v_size_4690_; lean_object* v_buckets_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4734_; 
v_size_4690_ = lean_ctor_get(v_m_4687_, 0);
v_buckets_4691_ = lean_ctor_get(v_m_4687_, 1);
v_isSharedCheck_4734_ = !lean_is_exclusive(v_m_4687_);
if (v_isSharedCheck_4734_ == 0)
{
v___x_4693_ = v_m_4687_;
v_isShared_4694_ = v_isSharedCheck_4734_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_buckets_4691_);
lean_inc(v_size_4690_);
lean_dec(v_m_4687_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4734_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v___x_4695_; uint64_t v___x_4696_; uint64_t v___x_4697_; uint64_t v___x_4698_; uint64_t v_fold_4699_; uint64_t v___x_4700_; uint64_t v___x_4701_; uint64_t v___x_4702_; size_t v___x_4703_; size_t v___x_4704_; size_t v___x_4705_; size_t v___x_4706_; size_t v___x_4707_; lean_object* v_bkt_4708_; uint8_t v___x_4709_; 
v___x_4695_ = lean_array_get_size(v_buckets_4691_);
v___x_4696_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_a_4688_);
v___x_4697_ = 32ULL;
v___x_4698_ = lean_uint64_shift_right(v___x_4696_, v___x_4697_);
v_fold_4699_ = lean_uint64_xor(v___x_4696_, v___x_4698_);
v___x_4700_ = 16ULL;
v___x_4701_ = lean_uint64_shift_right(v_fold_4699_, v___x_4700_);
v___x_4702_ = lean_uint64_xor(v_fold_4699_, v___x_4701_);
v___x_4703_ = lean_uint64_to_usize(v___x_4702_);
v___x_4704_ = lean_usize_of_nat(v___x_4695_);
v___x_4705_ = ((size_t)1ULL);
v___x_4706_ = lean_usize_sub(v___x_4704_, v___x_4705_);
v___x_4707_ = lean_usize_land(v___x_4703_, v___x_4706_);
v_bkt_4708_ = lean_array_uget_borrowed(v_buckets_4691_, v___x_4707_);
v___x_4709_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg(v_a_4688_, v_bkt_4708_);
if (v___x_4709_ == 0)
{
lean_object* v___x_4710_; lean_object* v_size_x27_4711_; lean_object* v___x_4712_; lean_object* v_buckets_x27_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___x_4717_; lean_object* v___x_4718_; uint8_t v___x_4719_; 
v___x_4710_ = lean_unsigned_to_nat(1u);
v_size_x27_4711_ = lean_nat_add(v_size_4690_, v___x_4710_);
lean_dec(v_size_4690_);
lean_inc(v_bkt_4708_);
v___x_4712_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4712_, 0, v_a_4688_);
lean_ctor_set(v___x_4712_, 1, v_b_4689_);
lean_ctor_set(v___x_4712_, 2, v_bkt_4708_);
v_buckets_x27_4713_ = lean_array_uset(v_buckets_4691_, v___x_4707_, v___x_4712_);
v___x_4714_ = lean_unsigned_to_nat(4u);
v___x_4715_ = lean_nat_mul(v_size_x27_4711_, v___x_4714_);
v___x_4716_ = lean_unsigned_to_nat(3u);
v___x_4717_ = lean_nat_div(v___x_4715_, v___x_4716_);
lean_dec(v___x_4715_);
v___x_4718_ = lean_array_get_size(v_buckets_x27_4713_);
v___x_4719_ = lean_nat_dec_le(v___x_4717_, v___x_4718_);
lean_dec(v___x_4717_);
if (v___x_4719_ == 0)
{
lean_object* v_val_4720_; lean_object* v___x_4722_; 
v_val_4720_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3___redArg(v_buckets_x27_4713_);
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 1, v_val_4720_);
lean_ctor_set(v___x_4693_, 0, v_size_x27_4711_);
v___x_4722_ = v___x_4693_;
goto v_reusejp_4721_;
}
else
{
lean_object* v_reuseFailAlloc_4723_; 
v_reuseFailAlloc_4723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4723_, 0, v_size_x27_4711_);
lean_ctor_set(v_reuseFailAlloc_4723_, 1, v_val_4720_);
v___x_4722_ = v_reuseFailAlloc_4723_;
goto v_reusejp_4721_;
}
v_reusejp_4721_:
{
return v___x_4722_;
}
}
else
{
lean_object* v___x_4725_; 
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 1, v_buckets_x27_4713_);
lean_ctor_set(v___x_4693_, 0, v_size_x27_4711_);
v___x_4725_ = v___x_4693_;
goto v_reusejp_4724_;
}
else
{
lean_object* v_reuseFailAlloc_4726_; 
v_reuseFailAlloc_4726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4726_, 0, v_size_x27_4711_);
lean_ctor_set(v_reuseFailAlloc_4726_, 1, v_buckets_x27_4713_);
v___x_4725_ = v_reuseFailAlloc_4726_;
goto v_reusejp_4724_;
}
v_reusejp_4724_:
{
return v___x_4725_;
}
}
}
else
{
lean_object* v___x_4727_; lean_object* v_buckets_x27_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v___x_4732_; 
lean_inc(v_bkt_4708_);
v___x_4727_ = lean_box(0);
v_buckets_x27_4728_ = lean_array_uset(v_buckets_4691_, v___x_4707_, v___x_4727_);
v___x_4729_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4___redArg(v_a_4688_, v_b_4689_, v_bkt_4708_);
v___x_4730_ = lean_array_uset(v_buckets_x27_4728_, v___x_4707_, v___x_4729_);
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 1, v___x_4730_);
v___x_4732_ = v___x_4693_;
goto v_reusejp_4731_;
}
else
{
lean_object* v_reuseFailAlloc_4733_; 
v_reuseFailAlloc_4733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4733_, 0, v_size_4690_);
lean_ctor_set(v_reuseFailAlloc_4733_, 1, v___x_4730_);
v___x_4732_ = v_reuseFailAlloc_4733_;
goto v_reusejp_4731_;
}
v_reusejp_4731_:
{
return v___x_4732_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg(lean_object* v_a_4735_, lean_object* v_x_4736_){
_start:
{
if (lean_obj_tag(v_x_4736_) == 0)
{
lean_object* v___x_4737_; 
v___x_4737_ = lean_box(0);
return v___x_4737_;
}
else
{
lean_object* v_key_4738_; lean_object* v_value_4739_; lean_object* v_tail_4740_; uint8_t v___x_4741_; 
v_key_4738_ = lean_ctor_get(v_x_4736_, 0);
v_value_4739_ = lean_ctor_get(v_x_4736_, 1);
v_tail_4740_ = lean_ctor_get(v_x_4736_, 2);
v___x_4741_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_key_4738_, v_a_4735_);
if (v___x_4741_ == 0)
{
v_x_4736_ = v_tail_4740_;
goto _start;
}
else
{
lean_object* v___x_4743_; 
lean_inc(v_value_4739_);
v___x_4743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4743_, 0, v_value_4739_);
return v___x_4743_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg___boxed(lean_object* v_a_4744_, lean_object* v_x_4745_){
_start:
{
lean_object* v_res_4746_; 
v_res_4746_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg(v_a_4744_, v_x_4745_);
lean_dec(v_x_4745_);
lean_dec_ref(v_a_4744_);
return v_res_4746_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg(lean_object* v_m_4747_, lean_object* v_a_4748_){
_start:
{
lean_object* v_buckets_4749_; lean_object* v___x_4750_; uint64_t v___x_4751_; uint64_t v___x_4752_; uint64_t v___x_4753_; uint64_t v_fold_4754_; uint64_t v___x_4755_; uint64_t v___x_4756_; uint64_t v___x_4757_; size_t v___x_4758_; size_t v___x_4759_; size_t v___x_4760_; size_t v___x_4761_; size_t v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; 
v_buckets_4749_ = lean_ctor_get(v_m_4747_, 1);
v___x_4750_ = lean_array_get_size(v_buckets_4749_);
v___x_4751_ = l_Lean_ModuleUsage_instHashableQuestion_hash(v_a_4748_);
v___x_4752_ = 32ULL;
v___x_4753_ = lean_uint64_shift_right(v___x_4751_, v___x_4752_);
v_fold_4754_ = lean_uint64_xor(v___x_4751_, v___x_4753_);
v___x_4755_ = 16ULL;
v___x_4756_ = lean_uint64_shift_right(v_fold_4754_, v___x_4755_);
v___x_4757_ = lean_uint64_xor(v_fold_4754_, v___x_4756_);
v___x_4758_ = lean_uint64_to_usize(v___x_4757_);
v___x_4759_ = lean_usize_of_nat(v___x_4750_);
v___x_4760_ = ((size_t)1ULL);
v___x_4761_ = lean_usize_sub(v___x_4759_, v___x_4760_);
v___x_4762_ = lean_usize_land(v___x_4758_, v___x_4761_);
v___x_4763_ = lean_array_uget_borrowed(v_buckets_4749_, v___x_4762_);
v___x_4764_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg(v_a_4748_, v___x_4763_);
return v___x_4764_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg___boxed(lean_object* v_m_4765_, lean_object* v_a_4766_){
_start:
{
lean_object* v_res_4767_; 
v_res_4767_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg(v_m_4765_, v_a_4766_);
lean_dec_ref(v_a_4766_);
lean_dec_ref(v_m_4765_);
return v_res_4767_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_answer(lean_object* v_a_4768_, lean_object* v_q_4769_){
_start:
{
lean_object* v_answers_4771_; lean_object* v___x_4772_; lean_object* v___x_4773_; 
v_answers_4771_ = lean_ctor_get(v_a_4768_, 4);
lean_inc(v_answers_4771_);
v___x_4772_ = lean_st_ref_get(v_answers_4771_);
v___x_4773_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg(v___x_4772_, v_q_4769_);
lean_dec(v___x_4772_);
if (lean_obj_tag(v___x_4773_) == 1)
{
lean_object* v_val_4774_; 
lean_dec(v_answers_4771_);
lean_dec_ref(v_q_4769_);
lean_dec_ref(v_a_4768_);
v_val_4774_ = lean_ctor_get(v___x_4773_, 0);
lean_inc(v_val_4774_);
lean_dec_ref_known(v___x_4773_, 1);
return v_val_4774_;
}
else
{
lean_object* v___x_4775_; lean_object* v___x_4776_; lean_object* v___x_4777_; lean_object* v___x_4778_; 
lean_dec(v___x_4773_);
lean_inc_ref(v_q_4769_);
v___x_4775_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_compute(v_a_4768_, v_q_4769_);
v___x_4776_ = lean_st_ref_take(v_answers_4771_);
lean_inc_ref(v___x_4775_);
v___x_4777_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1___redArg(v___x_4776_, v_q_4769_, v___x_4775_);
v___x_4778_ = lean_st_ref_put(v_answers_4771_, v___x_4777_);
lean_dec(v_answers_4771_);
return v___x_4775_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_answer___boxed(lean_object* v_a_4779_, lean_object* v_q_4780_, lean_object* v_a_4781_){
_start:
{
lean_object* v_res_4782_; 
v_res_4782_ = l_Lake_Usage_Answerer_answer(v_a_4779_, v_q_4780_);
return v_res_4782_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0(lean_object* v_00_u03b2_4783_, lean_object* v_m_4784_, lean_object* v_a_4785_){
_start:
{
lean_object* v___x_4786_; 
v___x_4786_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___redArg(v_m_4784_, v_a_4785_);
return v___x_4786_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0___boxed(lean_object* v_00_u03b2_4787_, lean_object* v_m_4788_, lean_object* v_a_4789_){
_start:
{
lean_object* v_res_4790_; 
v_res_4790_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0(v_00_u03b2_4787_, v_m_4788_, v_a_4789_);
lean_dec_ref(v_a_4789_);
lean_dec_ref(v_m_4788_);
return v_res_4790_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1(lean_object* v_00_u03b2_4791_, lean_object* v_m_4792_, lean_object* v_a_4793_, lean_object* v_b_4794_){
_start:
{
lean_object* v___x_4795_; 
v___x_4795_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1___redArg(v_m_4792_, v_a_4793_, v_b_4794_);
return v___x_4795_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0(lean_object* v_00_u03b2_4796_, lean_object* v_a_4797_, lean_object* v_x_4798_){
_start:
{
lean_object* v___x_4799_; 
v___x_4799_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___redArg(v_a_4797_, v_x_4798_);
return v___x_4799_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0___boxed(lean_object* v_00_u03b2_4800_, lean_object* v_a_4801_, lean_object* v_x_4802_){
_start:
{
lean_object* v_res_4803_; 
v_res_4803_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_Answerer_answer_spec__0_spec__0(v_00_u03b2_4800_, v_a_4801_, v_x_4802_);
lean_dec(v_x_4802_);
lean_dec_ref(v_a_4801_);
return v_res_4803_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2(lean_object* v_00_u03b2_4804_, lean_object* v_a_4805_, lean_object* v_x_4806_){
_start:
{
uint8_t v___x_4807_; 
v___x_4807_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___redArg(v_a_4805_, v_x_4806_);
return v___x_4807_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2___boxed(lean_object* v_00_u03b2_4808_, lean_object* v_a_4809_, lean_object* v_x_4810_){
_start:
{
uint8_t v_res_4811_; lean_object* v_r_4812_; 
v_res_4811_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__2(v_00_u03b2_4808_, v_a_4809_, v_x_4810_);
lean_dec(v_x_4810_);
lean_dec_ref(v_a_4809_);
v_r_4812_ = lean_box(v_res_4811_);
return v_r_4812_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3(lean_object* v_00_u03b2_4813_, lean_object* v_data_4814_){
_start:
{
lean_object* v___x_4815_; 
v___x_4815_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3___redArg(v_data_4814_);
return v___x_4815_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4(lean_object* v_00_u03b2_4816_, lean_object* v_a_4817_, lean_object* v_b_4818_, lean_object* v_x_4819_){
_start:
{
lean_object* v___x_4820_; 
v___x_4820_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__4___redArg(v_a_4817_, v_b_4818_, v_x_4819_);
return v___x_4820_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_4821_, lean_object* v_i_4822_, lean_object* v_source_4823_, lean_object* v_target_4824_){
_start:
{
lean_object* v___x_4825_; 
v___x_4825_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4___redArg(v_i_4822_, v_source_4823_, v_target_4824_);
return v___x_4825_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_4826_, lean_object* v_x_4827_, lean_object* v_x_4828_){
_start:
{
lean_object* v___x_4829_; 
v___x_4829_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_Answerer_answer_spec__1_spec__3_spec__4_spec__5___redArg(v_x_4827_, v_x_4828_);
return v___x_4829_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqOrderRule_beq___redArg(){
_start:
{
uint8_t v___x_4831_; 
v___x_4831_ = 1;
return v___x_4831_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqOrderRule_beq___redArg___boxed(lean_object* v___dummy_4832_){
_start:
{
uint8_t v_res_4833_; lean_object* v_r_4834_; 
v_res_4833_ = l_Lake_Usage_instBEqOrderRule_beq___redArg();
v_r_4834_ = lean_box(v_res_4833_);
return v_r_4834_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqOrderRule_beq(lean_object* v_x_4835_, lean_object* v_y_4836_){
_start:
{
uint8_t v___x_4837_; 
v___x_4837_ = 1;
return v___x_4837_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqOrderRule_beq___boxed(lean_object* v_x_4838_, lean_object* v_y_4839_){
_start:
{
uint8_t v_res_4840_; lean_object* v_r_4841_; 
v_res_4840_ = l_Lake_Usage_instBEqOrderRule_beq(v_x_4838_, v_y_4839_);
v_r_4841_ = lean_box(v_res_4840_);
return v_r_4841_;
}
}
static lean_object* _init_l_Lake_Usage_instReprOrderRule_repr___redArg___closed__2(void){
_start:
{
lean_object* v___x_4847_; lean_object* v___x_4848_; 
v___x_4847_ = lean_unsigned_to_nat(2u);
v___x_4848_ = lean_nat_to_int(v___x_4847_);
return v___x_4848_;
}
}
static lean_object* _init_l_Lake_Usage_instReprOrderRule_repr___redArg___closed__3(void){
_start:
{
lean_object* v___x_4849_; lean_object* v___x_4850_; 
v___x_4849_ = lean_unsigned_to_nat(1u);
v___x_4850_ = lean_nat_to_int(v___x_4849_);
return v___x_4850_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg(lean_object* v_prec_4851_){
_start:
{
lean_object* v___y_4853_; lean_object* v___x_4859_; uint8_t v___x_4860_; 
v___x_4859_ = lean_unsigned_to_nat(1024u);
v___x_4860_ = lean_nat_dec_le(v___x_4859_, v_prec_4851_);
if (v___x_4860_ == 0)
{
lean_object* v___x_4861_; 
v___x_4861_ = lean_obj_once(&l_Lake_Usage_instReprOrderRule_repr___redArg___closed__2, &l_Lake_Usage_instReprOrderRule_repr___redArg___closed__2_once, _init_l_Lake_Usage_instReprOrderRule_repr___redArg___closed__2);
v___y_4853_ = v___x_4861_;
goto v___jp_4852_;
}
else
{
lean_object* v___x_4862_; 
v___x_4862_ = lean_obj_once(&l_Lake_Usage_instReprOrderRule_repr___redArg___closed__3, &l_Lake_Usage_instReprOrderRule_repr___redArg___closed__3_once, _init_l_Lake_Usage_instReprOrderRule_repr___redArg___closed__3);
v___y_4853_ = v___x_4862_;
goto v___jp_4852_;
}
v___jp_4852_:
{
lean_object* v___x_4854_; lean_object* v___x_4855_; uint8_t v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4858_; 
v___x_4854_ = ((lean_object*)(l_Lake_Usage_instReprOrderRule_repr___redArg___closed__1));
lean_inc(v___y_4853_);
v___x_4855_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4855_, 0, v___y_4853_);
lean_ctor_set(v___x_4855_, 1, v___x_4854_);
v___x_4856_ = 0;
v___x_4857_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_4857_, 0, v___x_4855_);
lean_ctor_set_uint8(v___x_4857_, sizeof(void*)*1, v___x_4856_);
v___x_4858_ = l_Repr_addAppParen(v___x_4857_, v_prec_4851_);
return v___x_4858_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr___redArg___boxed(lean_object* v_prec_4863_){
_start:
{
lean_object* v_res_4864_; 
v_res_4864_ = l_Lake_Usage_instReprOrderRule_repr___redArg(v_prec_4863_);
lean_dec(v_prec_4863_);
return v_res_4864_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr(lean_object* v_x_4865_, lean_object* v_prec_4866_){
_start:
{
lean_object* v___x_4867_; 
v___x_4867_ = l_Lake_Usage_instReprOrderRule_repr___redArg(v_prec_4866_);
return v___x_4867_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instReprOrderRule_repr___boxed(lean_object* v_x_4868_, lean_object* v_prec_4869_){
_start:
{
lean_object* v_res_4870_; 
v_res_4870_ = l_Lake_Usage_instReprOrderRule_repr(v_x_4868_, v_prec_4869_);
lean_dec(v_prec_4869_);
return v_res_4870_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_OrderRule_label___redArg(){
_start:
{
lean_object* v___x_4875_; 
v___x_4875_ = ((lean_object*)(l_Lake_Usage_OrderRule_label___redArg___closed__0));
return v___x_4875_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_OrderRule_label___redArg___boxed(lean_object* v___dummy_4876_){
_start:
{
lean_object* v_res_4877_; 
v_res_4877_ = l_Lake_Usage_OrderRule_label___redArg();
return v_res_4877_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_OrderRule_label(lean_object* v_x_4878_){
_start:
{
lean_object* v___x_4879_; 
v___x_4879_ = ((lean_object*)(l_Lake_Usage_OrderRule_label___redArg___closed__0));
return v___x_4879_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg(lean_object* v_m_4880_, lean_object* v_a_4881_){
_start:
{
lean_object* v_buckets_4882_; lean_object* v___x_4883_; uint64_t v___y_4885_; 
v_buckets_4882_ = lean_ctor_get(v_m_4880_, 1);
v___x_4883_ = lean_array_get_size(v_buckets_4882_);
if (lean_obj_tag(v_a_4881_) == 0)
{
uint64_t v___x_4899_; 
v___x_4899_ = 1723ULL;
v___y_4885_ = v___x_4899_;
goto v___jp_4884_;
}
else
{
uint64_t v_hash_4900_; 
v_hash_4900_ = lean_ctor_get_uint64(v_a_4881_, sizeof(void*)*2);
v___y_4885_ = v_hash_4900_;
goto v___jp_4884_;
}
v___jp_4884_:
{
uint64_t v___x_4886_; uint64_t v___x_4887_; uint64_t v_fold_4888_; uint64_t v___x_4889_; uint64_t v___x_4890_; uint64_t v___x_4891_; size_t v___x_4892_; size_t v___x_4893_; size_t v___x_4894_; size_t v___x_4895_; size_t v___x_4896_; lean_object* v___x_4897_; uint8_t v___x_4898_; 
v___x_4886_ = 32ULL;
v___x_4887_ = lean_uint64_shift_right(v___y_4885_, v___x_4886_);
v_fold_4888_ = lean_uint64_xor(v___y_4885_, v___x_4887_);
v___x_4889_ = 16ULL;
v___x_4890_ = lean_uint64_shift_right(v_fold_4888_, v___x_4889_);
v___x_4891_ = lean_uint64_xor(v_fold_4888_, v___x_4890_);
v___x_4892_ = lean_uint64_to_usize(v___x_4891_);
v___x_4893_ = lean_usize_of_nat(v___x_4883_);
v___x_4894_ = ((size_t)1ULL);
v___x_4895_ = lean_usize_sub(v___x_4893_, v___x_4894_);
v___x_4896_ = lean_usize_land(v___x_4892_, v___x_4895_);
v___x_4897_ = lean_array_uget_borrowed(v_buckets_4882_, v___x_4896_);
v___x_4898_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0_spec__0___redArg(v_a_4881_, v___x_4897_);
return v___x_4898_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg___boxed(lean_object* v_m_4901_, lean_object* v_a_4902_){
_start:
{
uint8_t v_res_4903_; lean_object* v_r_4904_; 
v_res_4903_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg(v_m_4901_, v_a_4902_);
lean_dec(v_a_4902_);
lean_dec_ref(v_m_4901_);
v_r_4904_ = lean_box(v_res_4903_);
return v_r_4904_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg(lean_object* v_a_4905_, lean_object* v_q_4906_, lean_object* v___y_4907_, lean_object* v_as_x27_4908_, lean_object* v_b_4909_){
_start:
{
if (lean_obj_tag(v_as_x27_4908_) == 0)
{
return v_b_4909_;
}
else
{
lean_object* v_head_4910_; lean_object* v_tail_4911_; lean_object* v___y_4913_; uint8_t v___x_4916_; 
v_head_4910_ = lean_ctor_get(v_as_x27_4908_, 0);
v_tail_4911_ = lean_ctor_get(v_as_x27_4908_, 1);
v___x_4916_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg(v_b_4909_, v_head_4910_);
if (v___x_4916_ == 0)
{
lean_object* v_closure_4917_; lean_object* v___x_4918_; 
v_closure_4917_ = lean_ctor_get(v_a_4905_, 0);
v___x_4918_ = l_Lake_Usage_Closure_find_x3f(v_closure_4917_, v_head_4910_);
if (lean_obj_tag(v___x_4918_) == 0)
{
lean_object* v___x_4919_; 
v___x_4919_ = lean_box(0);
v___y_4913_ = v___x_4919_;
goto v___jp_4912_;
}
else
{
lean_object* v_val_4920_; uint8_t v_selector_4921_; lean_object* v___x_4922_; 
v_val_4920_ = lean_ctor_get(v___x_4918_, 0);
lean_inc(v_val_4920_);
lean_dec_ref_known(v___x_4918_, 1);
v_selector_4921_ = lean_ctor_get_uint8(v_q_4906_, sizeof(void*)*2 + 1);
v___x_4922_ = l_Lake_Usage_ClosureModule_viewFor(v_val_4920_, v_selector_4921_);
lean_dec(v_val_4920_);
if (lean_obj_tag(v___x_4922_) == 0)
{
lean_object* v___x_4923_; 
v___x_4923_ = lean_box(0);
v___y_4913_ = v___x_4923_;
goto v___jp_4912_;
}
else
{
lean_object* v_val_4924_; lean_object* v___x_4925_; 
v_val_4924_ = lean_ctor_get(v___x_4922_, 0);
lean_inc(v_val_4924_);
lean_dec_ref_known(v___x_4922_, 1);
v___x_4925_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_record_x3f(v_a_4905_, v_head_4910_);
if (lean_obj_tag(v___x_4925_) == 0)
{
lean_object* v___x_4926_; 
lean_dec(v_val_4924_);
v___x_4926_ = lean_box(0);
v___y_4913_ = v___x_4926_;
goto v___jp_4912_;
}
else
{
lean_object* v_val_4927_; lean_object* v___x_4928_; uint64_t v___y_4930_; 
v_val_4927_ = lean_ctor_get(v___x_4925_, 0);
lean_inc(v_val_4927_);
lean_dec_ref_known(v___x_4925_, 1);
v___x_4928_ = l_Lake_Usage_InstPaths_of(v_val_4927_);
lean_dec(v_val_4927_);
if (lean_obj_tag(v___y_4907_) == 0)
{
uint64_t v___x_4933_; 
v___x_4933_ = 1723ULL;
v___y_4930_ = v___x_4933_;
goto v___jp_4929_;
}
else
{
uint64_t v_hash_4934_; 
v_hash_4934_ = lean_ctor_get_uint64(v___y_4907_, sizeof(void*)*2);
v___y_4930_ = v_hash_4934_;
goto v___jp_4929_;
}
v___jp_4929_:
{
uint8_t v___x_4931_; lean_object* v___x_4932_; 
v___x_4931_ = lean_unbox(v_val_4924_);
lean_dec(v_val_4924_);
v___x_4932_ = l_Lake_Usage_InstPaths_reached_x3f(v___x_4928_, v___x_4931_, v___y_4930_);
lean_dec_ref(v___x_4928_);
v___y_4913_ = v___x_4932_;
goto v___jp_4912_;
}
}
}
}
}
else
{
v_as_x27_4908_ = v_tail_4911_;
goto _start;
}
v___jp_4912_:
{
lean_object* v___x_4914_; 
lean_inc(v_head_4910_);
v___x_4914_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders_spec__0___redArg(v_b_4909_, v_head_4910_, v___y_4913_);
v_as_x27_4908_ = v_tail_4911_;
v_b_4909_ = v___x_4914_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg___boxed(lean_object* v_a_4936_, lean_object* v_q_4937_, lean_object* v___y_4938_, lean_object* v_as_x27_4939_, lean_object* v_b_4940_){
_start:
{
lean_object* v_res_4941_; 
v_res_4941_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg(v_a_4936_, v_q_4937_, v___y_4938_, v_as_x27_4939_, v_b_4940_);
lean_dec(v_as_x27_4939_);
lean_dec(v___y_4938_);
lean_dec_ref(v_q_4937_);
lean_dec_ref(v_a_4936_);
return v_res_4941_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg(lean_object* v_xs_4942_, lean_object* v_ys_4943_, lean_object* v_x_4944_){
_start:
{
lean_object* v_zero_4945_; uint8_t v_isZero_4946_; 
v_zero_4945_ = lean_unsigned_to_nat(0u);
v_isZero_4946_ = lean_nat_dec_eq(v_x_4944_, v_zero_4945_);
if (v_isZero_4946_ == 1)
{
lean_dec(v_x_4944_);
return v_isZero_4946_;
}
else
{
lean_object* v_one_4947_; lean_object* v_n_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; uint64_t v___x_4951_; uint64_t v___x_4952_; uint8_t v___x_4953_; 
v_one_4947_ = lean_unsigned_to_nat(1u);
v_n_4948_ = lean_nat_sub(v_x_4944_, v_one_4947_);
lean_dec(v_x_4944_);
v___x_4949_ = lean_array_fget_borrowed(v_xs_4942_, v_n_4948_);
v___x_4950_ = lean_array_fget_borrowed(v_ys_4943_, v_n_4948_);
v___x_4951_ = lean_unbox_uint64(v___x_4949_);
v___x_4952_ = lean_unbox_uint64(v___x_4950_);
v___x_4953_ = lean_uint64_dec_eq(v___x_4951_, v___x_4952_);
if (v___x_4953_ == 0)
{
lean_dec(v_n_4948_);
return v___x_4953_;
}
else
{
v_x_4944_ = v_n_4948_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg___boxed(lean_object* v_xs_4955_, lean_object* v_ys_4956_, lean_object* v_x_4957_){
_start:
{
uint8_t v_res_4958_; lean_object* v_r_4959_; 
v_res_4958_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg(v_xs_4955_, v_ys_4956_, v_x_4957_);
lean_dec_ref(v_ys_4956_);
lean_dec_ref(v_xs_4955_);
v_r_4959_ = lean_box(v_res_4958_);
return v_r_4959_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg(lean_object* v_a_4960_, lean_object* v_x_4961_){
_start:
{
if (lean_obj_tag(v_x_4961_) == 0)
{
uint8_t v___x_4962_; 
v___x_4962_ = 0;
return v___x_4962_;
}
else
{
lean_object* v_key_4963_; lean_object* v_tail_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; uint8_t v___x_4967_; 
v_key_4963_ = lean_ctor_get(v_x_4961_, 0);
v_tail_4964_ = lean_ctor_get(v_x_4961_, 2);
v___x_4965_ = lean_array_get_size(v_key_4963_);
v___x_4966_ = lean_array_get_size(v_a_4960_);
v___x_4967_ = lean_nat_dec_eq(v___x_4965_, v___x_4966_);
if (v___x_4967_ == 0)
{
v_x_4961_ = v_tail_4964_;
goto _start;
}
else
{
uint8_t v___x_4969_; 
v___x_4969_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg(v_key_4963_, v_a_4960_, v___x_4965_);
if (v___x_4969_ == 0)
{
v_x_4961_ = v_tail_4964_;
goto _start;
}
else
{
return v___x_4969_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg___boxed(lean_object* v_a_4971_, lean_object* v_x_4972_){
_start:
{
uint8_t v_res_4973_; lean_object* v_r_4974_; 
v_res_4973_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg(v_a_4971_, v_x_4972_);
lean_dec(v_x_4972_);
lean_dec_ref(v_a_4971_);
v_r_4974_ = lean_box(v_res_4973_);
return v_r_4974_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__3(lean_object* v_as_4975_, size_t v_i_4976_, size_t v_stop_4977_, uint64_t v_b_4978_){
_start:
{
uint8_t v___x_4979_; 
v___x_4979_ = lean_usize_dec_eq(v_i_4976_, v_stop_4977_);
if (v___x_4979_ == 0)
{
lean_object* v___x_4980_; uint64_t v___x_4981_; uint64_t v___x_4982_; size_t v___x_4983_; size_t v___x_4984_; 
v___x_4980_ = lean_array_uget_borrowed(v_as_4975_, v_i_4976_);
v___x_4981_ = lean_unbox_uint64(v___x_4980_);
v___x_4982_ = lean_uint64_mix_hash(v_b_4978_, v___x_4981_);
v___x_4983_ = ((size_t)1ULL);
v___x_4984_ = lean_usize_add(v_i_4976_, v___x_4983_);
v_i_4976_ = v___x_4984_;
v_b_4978_ = v___x_4982_;
goto _start;
}
else
{
return v_b_4978_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__3___boxed(lean_object* v_as_4986_, lean_object* v_i_4987_, lean_object* v_stop_4988_, lean_object* v_b_4989_){
_start:
{
size_t v_i_boxed_4990_; size_t v_stop_boxed_4991_; uint64_t v_b_boxed_4992_; uint64_t v_res_4993_; lean_object* v_r_4994_; 
v_i_boxed_4990_ = lean_unbox_usize(v_i_4987_);
lean_dec(v_i_4987_);
v_stop_boxed_4991_ = lean_unbox_usize(v_stop_4988_);
lean_dec(v_stop_4988_);
v_b_boxed_4992_ = lean_unbox_uint64(v_b_4989_);
lean_dec_ref(v_b_4989_);
v_res_4993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__3(v_as_4986_, v_i_boxed_4990_, v_stop_boxed_4991_, v_b_boxed_4992_);
lean_dec_ref(v_as_4986_);
v_r_4994_ = lean_box_uint64(v_res_4993_);
return v_r_4994_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg(lean_object* v_m_4995_, lean_object* v_a_4996_){
_start:
{
lean_object* v_buckets_4997_; lean_object* v___x_4998_; uint64_t v___y_5000_; uint64_t v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; uint8_t v___x_5017_; 
v_buckets_4997_ = lean_ctor_get(v_m_4995_, 1);
v___x_4998_ = lean_array_get_size(v_buckets_4997_);
v___x_5014_ = 7ULL;
v___x_5015_ = lean_unsigned_to_nat(0u);
v___x_5016_ = lean_array_get_size(v_a_4996_);
v___x_5017_ = lean_nat_dec_lt(v___x_5015_, v___x_5016_);
if (v___x_5017_ == 0)
{
v___y_5000_ = v___x_5014_;
goto v___jp_4999_;
}
else
{
size_t v___x_5018_; size_t v___x_5019_; uint64_t v___x_5020_; 
v___x_5018_ = ((size_t)0ULL);
v___x_5019_ = lean_usize_of_nat(v___x_5016_);
v___x_5020_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__3(v_a_4996_, v___x_5018_, v___x_5019_, v___x_5014_);
v___y_5000_ = v___x_5020_;
goto v___jp_4999_;
}
v___jp_4999_:
{
uint64_t v___x_5001_; uint64_t v___x_5002_; uint64_t v_fold_5003_; uint64_t v___x_5004_; uint64_t v___x_5005_; uint64_t v___x_5006_; size_t v___x_5007_; size_t v___x_5008_; size_t v___x_5009_; size_t v___x_5010_; size_t v___x_5011_; lean_object* v___x_5012_; uint8_t v___x_5013_; 
v___x_5001_ = 32ULL;
v___x_5002_ = lean_uint64_shift_right(v___y_5000_, v___x_5001_);
v_fold_5003_ = lean_uint64_xor(v___y_5000_, v___x_5002_);
v___x_5004_ = 16ULL;
v___x_5005_ = lean_uint64_shift_right(v_fold_5003_, v___x_5004_);
v___x_5006_ = lean_uint64_xor(v_fold_5003_, v___x_5005_);
v___x_5007_ = lean_uint64_to_usize(v___x_5006_);
v___x_5008_ = lean_usize_of_nat(v___x_4998_);
v___x_5009_ = ((size_t)1ULL);
v___x_5010_ = lean_usize_sub(v___x_5008_, v___x_5009_);
v___x_5011_ = lean_usize_land(v___x_5007_, v___x_5010_);
v___x_5012_ = lean_array_uget_borrowed(v_buckets_4997_, v___x_5011_);
v___x_5013_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg(v_a_4996_, v___x_5012_);
return v___x_5013_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg___boxed(lean_object* v_m_5021_, lean_object* v_a_5022_){
_start:
{
uint8_t v_res_5023_; lean_object* v_r_5024_; 
v_res_5023_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg(v_m_5021_, v_a_5022_);
lean_dec_ref(v_a_5022_);
lean_dec_ref(v_m_5021_);
v_r_5024_ = lean_box(v_res_5023_);
return v_r_5024_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__3(lean_object* v_large_5025_, uint8_t v___x_5026_, uint8_t v_x_5027_, lean_object* v_x_5028_){
_start:
{
if (lean_obj_tag(v_x_5028_) == 0)
{
return v_x_5027_;
}
else
{
if (v_x_5027_ == 0)
{
lean_object* v_key_5029_; lean_object* v_tail_5030_; uint8_t v___x_5031_; 
v_key_5029_ = lean_ctor_get(v_x_5028_, 0);
v_tail_5030_ = lean_ctor_get(v_x_5028_, 2);
v___x_5031_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg(v_large_5025_, v_key_5029_);
v_x_5027_ = v___x_5031_;
v_x_5028_ = v_tail_5030_;
goto _start;
}
else
{
lean_object* v_tail_5033_; 
v_tail_5033_ = lean_ctor_get(v_x_5028_, 2);
{
uint8_t _tmp_2 = v___x_5026_;
lean_object* _tmp_3 = v_tail_5033_;
v_x_5027_ = _tmp_2;
v_x_5028_ = _tmp_3;
}
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__3___boxed(lean_object* v_large_5035_, lean_object* v___x_5036_, lean_object* v_x_5037_, lean_object* v_x_5038_){
_start:
{
uint8_t v___x_3489__boxed_5039_; uint8_t v_x_3490__boxed_5040_; uint8_t v_res_5041_; lean_object* v_r_5042_; 
v___x_3489__boxed_5039_ = lean_unbox(v___x_5036_);
v_x_3490__boxed_5040_ = lean_unbox(v_x_5037_);
v_res_5041_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__3(v_large_5035_, v___x_3489__boxed_5039_, v_x_3490__boxed_5040_, v_x_5038_);
lean_dec(v_x_5038_);
lean_dec_ref(v_large_5035_);
v_r_5042_ = lean_box(v_res_5041_);
return v_r_5042_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__4(lean_object* v_large_5043_, uint8_t v___x_5044_, lean_object* v_as_5045_, size_t v_i_5046_, size_t v_stop_5047_, uint8_t v_b_5048_){
_start:
{
uint8_t v___x_5049_; 
v___x_5049_ = lean_usize_dec_eq(v_i_5046_, v_stop_5047_);
if (v___x_5049_ == 0)
{
lean_object* v___x_5050_; uint8_t v___x_5051_; size_t v___x_5052_; size_t v___x_5053_; 
v___x_5050_ = lean_array_uget_borrowed(v_as_5045_, v_i_5046_);
v___x_5051_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__3(v_large_5043_, v___x_5044_, v_b_5048_, v___x_5050_);
v___x_5052_ = ((size_t)1ULL);
v___x_5053_ = lean_usize_add(v_i_5046_, v___x_5052_);
v_i_5046_ = v___x_5053_;
v_b_5048_ = v___x_5051_;
goto _start;
}
else
{
return v_b_5048_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__4___boxed(lean_object* v_large_5055_, lean_object* v___x_5056_, lean_object* v_as_5057_, lean_object* v_i_5058_, lean_object* v_stop_5059_, lean_object* v_b_5060_){
_start:
{
uint8_t v___x_3510__boxed_5061_; size_t v_i_boxed_5062_; size_t v_stop_boxed_5063_; uint8_t v_b_boxed_5064_; uint8_t v_res_5065_; lean_object* v_r_5066_; 
v___x_3510__boxed_5061_ = lean_unbox(v___x_5056_);
v_i_boxed_5062_ = lean_unbox_usize(v_i_5058_);
lean_dec(v_i_5058_);
v_stop_boxed_5063_ = lean_unbox_usize(v_stop_5059_);
lean_dec(v_stop_5059_);
v_b_boxed_5064_ = lean_unbox(v_b_5060_);
v_res_5065_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__4(v_large_5055_, v___x_3510__boxed_5061_, v_as_5057_, v_i_boxed_5062_, v_stop_boxed_5063_, v_b_boxed_5064_);
lean_dec_ref(v_as_5057_);
lean_dec_ref(v_large_5055_);
v_r_5066_ = lean_box(v_res_5065_);
return v_r_5066_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5(lean_object* v_a_5071_, lean_object* v_q_5072_, lean_object* v___y_5073_, uint8_t v___x_5074_, lean_object* v_what_5075_, lean_object* v___x_5076_, lean_object* v_as_5077_, size_t v_sz_5078_, size_t v_i_5079_, lean_object* v_b_5080_){
_start:
{
uint8_t v___x_5081_; 
v___x_5081_ = lean_usize_dec_lt(v_i_5079_, v_sz_5078_);
if (v___x_5081_ == 0)
{
return v_b_5080_;
}
else
{
lean_object* v_a_5082_; lean_object* v_fst_5083_; lean_object* v_snd_5084_; lean_object* v___x_5086_; uint8_t v_isShared_5087_; uint8_t v_isSharedCheck_5168_; 
v_a_5082_ = lean_array_uget(v_as_5077_, v_i_5079_);
v_fst_5083_ = lean_ctor_get(v_a_5082_, 0);
v_snd_5084_ = lean_ctor_get(v_a_5082_, 1);
v_isSharedCheck_5168_ = !lean_is_exclusive(v_a_5082_);
if (v_isSharedCheck_5168_ == 0)
{
v___x_5086_ = v_a_5082_;
v_isShared_5087_ = v_isSharedCheck_5168_;
goto v_resetjp_5085_;
}
else
{
lean_inc(v_snd_5084_);
lean_inc(v_fst_5083_);
lean_dec(v_a_5082_);
v___x_5086_ = lean_box(0);
v_isShared_5087_ = v_isSharedCheck_5168_;
goto v_resetjp_5085_;
}
v_resetjp_5085_:
{
lean_object* v_snd_5088_; lean_object* v___x_5090_; uint8_t v_isShared_5091_; uint8_t v_isSharedCheck_5166_; 
v_snd_5088_ = lean_ctor_get(v_b_5080_, 1);
v_isSharedCheck_5166_ = !lean_is_exclusive(v_b_5080_);
if (v_isSharedCheck_5166_ == 0)
{
lean_object* v_unused_5167_; 
v_unused_5167_ = lean_ctor_get(v_b_5080_, 0);
lean_dec(v_unused_5167_);
v___x_5090_ = v_b_5080_;
v_isShared_5091_ = v_isSharedCheck_5166_;
goto v_resetjp_5089_;
}
else
{
lean_inc(v_snd_5088_);
lean_dec(v_b_5080_);
v___x_5090_ = lean_box(0);
v_isShared_5091_ = v_isSharedCheck_5166_;
goto v_resetjp_5089_;
}
v_resetjp_5089_:
{
lean_object* v___x_5092_; uint8_t v___x_5093_; lean_object* v___x_5094_; lean_object* v___x_5095_; lean_object* v___x_5096_; lean_object* v___x_5097_; lean_object* v___x_5114_; 
v___x_5092_ = lean_unsigned_to_nat(1u);
v___x_5093_ = lean_nat_dec_eq(v___x_5076_, v___x_5092_);
v___x_5094_ = lean_box(0);
lean_inc(v_snd_5084_);
v___x_5095_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5095_, 0, v_snd_5084_);
lean_ctor_set(v___x_5095_, 1, v___x_5094_);
lean_inc(v_fst_5083_);
v___x_5096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5096_, 0, v_fst_5083_);
lean_ctor_set(v___x_5096_, 1, v___x_5095_);
v___x_5097_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg(v_a_5071_, v_q_5072_, v___y_5073_, v___x_5096_, v_snd_5088_);
lean_dec_ref_known(v___x_5096_, 2);
v___x_5114_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v___x_5097_, v_fst_5083_);
if (lean_obj_tag(v___x_5114_) == 1)
{
lean_object* v_val_5115_; 
v_val_5115_ = lean_ctor_get(v___x_5114_, 0);
lean_inc(v_val_5115_);
lean_dec_ref_known(v___x_5114_, 1);
if (lean_obj_tag(v_val_5115_) == 1)
{
lean_object* v_val_5116_; lean_object* v___x_5117_; 
v_val_5116_ = lean_ctor_get(v_val_5115_, 0);
lean_inc(v_val_5116_);
lean_dec_ref_known(v_val_5115_, 1);
v___x_5117_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v___x_5097_, v_snd_5084_);
if (lean_obj_tag(v___x_5117_) == 1)
{
lean_object* v_val_5118_; lean_object* v___x_5120_; uint8_t v_isShared_5121_; uint8_t v_isSharedCheck_5165_; 
v_val_5118_ = lean_ctor_get(v___x_5117_, 0);
v_isSharedCheck_5165_ = !lean_is_exclusive(v___x_5117_);
if (v_isSharedCheck_5165_ == 0)
{
v___x_5120_ = v___x_5117_;
v_isShared_5121_ = v_isSharedCheck_5165_;
goto v_resetjp_5119_;
}
else
{
lean_inc(v_val_5118_);
lean_dec(v___x_5117_);
v___x_5120_ = lean_box(0);
v_isShared_5121_ = v_isSharedCheck_5165_;
goto v_resetjp_5119_;
}
v_resetjp_5119_:
{
if (lean_obj_tag(v_val_5118_) == 1)
{
lean_object* v_val_5122_; lean_object* v___x_5124_; uint8_t v_isShared_5125_; uint8_t v_isSharedCheck_5164_; 
lean_del_object(v___x_5090_);
v_val_5122_ = lean_ctor_get(v_val_5118_, 0);
v_isSharedCheck_5164_ = !lean_is_exclusive(v_val_5118_);
if (v_isSharedCheck_5164_ == 0)
{
v___x_5124_ = v_val_5118_;
v_isShared_5125_ = v_isSharedCheck_5164_;
goto v_resetjp_5123_;
}
else
{
lean_inc(v_val_5122_);
lean_dec(v_val_5118_);
v___x_5124_ = lean_box(0);
v_isShared_5125_ = v_isSharedCheck_5164_;
goto v_resetjp_5123_;
}
v_resetjp_5123_:
{
lean_object* v_size_5126_; lean_object* v_buckets_5127_; lean_object* v_size_5128_; lean_object* v_buckets_5129_; lean_object* v___x_5130_; lean_object* v_buckets_5139_; lean_object* v_large_5140_; uint8_t v___x_5163_; 
v_size_5126_ = lean_ctor_get(v_val_5116_, 0);
v_buckets_5127_ = lean_ctor_get(v_val_5116_, 1);
v_size_5128_ = lean_ctor_get(v_val_5122_, 0);
v_buckets_5129_ = lean_ctor_get(v_val_5122_, 1);
v___x_5130_ = lean_box(0);
v___x_5163_ = lean_nat_dec_le(v_size_5126_, v_size_5128_);
if (v___x_5163_ == 0)
{
lean_inc_ref(v_buckets_5129_);
lean_dec(v_val_5122_);
v_buckets_5139_ = v_buckets_5129_;
v_large_5140_ = v_val_5116_;
goto v___jp_5138_;
}
else
{
lean_inc_ref(v_buckets_5127_);
lean_dec(v_val_5116_);
v_buckets_5139_ = v_buckets_5127_;
v_large_5140_ = v_val_5122_;
goto v___jp_5138_;
}
v___jp_5131_:
{
lean_object* v___x_5133_; 
if (v_isShared_5087_ == 0)
{
lean_ctor_set(v___x_5086_, 1, v___x_5097_);
lean_ctor_set(v___x_5086_, 0, v___x_5130_);
v___x_5133_ = v___x_5086_;
goto v_reusejp_5132_;
}
else
{
lean_object* v_reuseFailAlloc_5137_; 
v_reuseFailAlloc_5137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5137_, 0, v___x_5130_);
lean_ctor_set(v_reuseFailAlloc_5137_, 1, v___x_5097_);
v___x_5133_ = v_reuseFailAlloc_5137_;
goto v_reusejp_5132_;
}
v_reusejp_5132_:
{
size_t v___x_5134_; size_t v___x_5135_; 
v___x_5134_ = ((size_t)1ULL);
v___x_5135_ = lean_usize_add(v_i_5079_, v___x_5134_);
v_i_5079_ = v___x_5135_;
v_b_5080_ = v___x_5133_;
goto _start;
}
}
v___jp_5138_:
{
lean_object* v___x_5141_; lean_object* v___x_5142_; uint8_t v___x_5143_; 
v___x_5141_ = lean_unsigned_to_nat(0u);
v___x_5142_ = lean_array_get_size(v_buckets_5139_);
v___x_5143_ = lean_nat_dec_lt(v___x_5141_, v___x_5142_);
if (v___x_5143_ == 0)
{
lean_dec_ref(v_large_5140_);
lean_dec_ref(v_buckets_5139_);
lean_del_object(v___x_5124_);
lean_del_object(v___x_5120_);
lean_dec(v_snd_5084_);
lean_dec(v_fst_5083_);
goto v___jp_5131_;
}
else
{
uint8_t v___x_5144_; size_t v___x_5145_; size_t v___x_5146_; uint8_t v___x_5147_; 
v___x_5144_ = 0;
v___x_5145_ = ((size_t)0ULL);
v___x_5146_ = lean_usize_of_nat(v___x_5142_);
v___x_5147_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__4(v_large_5140_, v___x_5074_, v_buckets_5139_, v___x_5145_, v___x_5146_, v___x_5144_);
lean_dec_ref(v_buckets_5139_);
lean_dec_ref(v_large_5140_);
if (v___x_5147_ == 0)
{
lean_del_object(v___x_5124_);
lean_del_object(v___x_5120_);
lean_dec(v_snd_5084_);
lean_dec(v_fst_5083_);
goto v___jp_5131_;
}
else
{
lean_object* v___x_5148_; lean_object* v___x_5149_; lean_object* v___x_5150_; lean_object* v___x_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; lean_object* v___x_5155_; lean_object* v___x_5157_; 
lean_del_object(v___x_5086_);
v___x_5148_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_5083_, v___x_5147_);
v___x_5149_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__0));
v___x_5150_ = lean_string_append(v___x_5148_, v___x_5149_);
v___x_5151_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_snd_5084_, v___x_5147_);
v___x_5152_ = lean_string_append(v___x_5150_, v___x_5151_);
lean_dec_ref(v___x_5151_);
v___x_5153_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__3));
v___x_5154_ = lean_string_append(v___x_5152_, v___x_5153_);
v___x_5155_ = lean_string_append(v___x_5154_, v_what_5075_);
if (v_isShared_5125_ == 0)
{
lean_ctor_set(v___x_5124_, 0, v___x_5155_);
v___x_5157_ = v___x_5124_;
goto v_reusejp_5156_;
}
else
{
lean_object* v_reuseFailAlloc_5162_; 
v_reuseFailAlloc_5162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5162_, 0, v___x_5155_);
v___x_5157_ = v_reuseFailAlloc_5162_;
goto v_reusejp_5156_;
}
v_reusejp_5156_:
{
lean_object* v___x_5159_; 
if (v_isShared_5121_ == 0)
{
lean_ctor_set(v___x_5120_, 0, v___x_5157_);
v___x_5159_ = v___x_5120_;
goto v_reusejp_5158_;
}
else
{
lean_object* v_reuseFailAlloc_5161_; 
v_reuseFailAlloc_5161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5161_, 0, v___x_5157_);
v___x_5159_ = v_reuseFailAlloc_5161_;
goto v_reusejp_5158_;
}
v_reusejp_5158_:
{
lean_object* v___x_5160_; 
v___x_5160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5160_, 0, v___x_5159_);
lean_ctor_set(v___x_5160_, 1, v___x_5097_);
return v___x_5160_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_5120_);
lean_dec(v_val_5118_);
lean_dec(v_val_5116_);
lean_del_object(v___x_5086_);
goto v___jp_5098_;
}
}
}
else
{
lean_dec(v___x_5117_);
lean_dec(v_val_5116_);
lean_del_object(v___x_5086_);
goto v___jp_5098_;
}
}
else
{
lean_dec(v_val_5115_);
lean_del_object(v___x_5086_);
goto v___jp_5098_;
}
}
else
{
lean_dec(v___x_5114_);
lean_del_object(v___x_5086_);
goto v___jp_5098_;
}
v___jp_5098_:
{
lean_object* v___x_5099_; lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; lean_object* v___x_5106_; lean_object* v___x_5107_; lean_object* v___x_5108_; lean_object* v___x_5109_; lean_object* v___x_5110_; lean_object* v___x_5112_; 
v___x_5099_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_5083_, v___x_5093_);
v___x_5100_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__0));
v___x_5101_ = lean_string_append(v___x_5099_, v___x_5100_);
v___x_5102_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_snd_5084_, v___x_5093_);
v___x_5103_ = lean_string_append(v___x_5101_, v___x_5102_);
lean_dec_ref(v___x_5102_);
v___x_5104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__1));
v___x_5105_ = lean_string_append(v___x_5103_, v___x_5104_);
v___x_5106_ = lean_string_append(v___x_5105_, v_what_5075_);
v___x_5107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___closed__2));
v___x_5108_ = lean_string_append(v___x_5106_, v___x_5107_);
v___x_5109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5109_, 0, v___x_5108_);
v___x_5110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5110_, 0, v___x_5109_);
if (v_isShared_5091_ == 0)
{
lean_ctor_set(v___x_5090_, 1, v___x_5097_);
lean_ctor_set(v___x_5090_, 0, v___x_5110_);
v___x_5112_ = v___x_5090_;
goto v_reusejp_5111_;
}
else
{
lean_object* v_reuseFailAlloc_5113_; 
v_reuseFailAlloc_5113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5113_, 0, v___x_5110_);
lean_ctor_set(v_reuseFailAlloc_5113_, 1, v___x_5097_);
v___x_5112_ = v_reuseFailAlloc_5113_;
goto v_reusejp_5111_;
}
v_reusejp_5111_:
{
return v___x_5112_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5___boxed(lean_object* v_a_5169_, lean_object* v_q_5170_, lean_object* v___y_5171_, lean_object* v___x_5172_, lean_object* v_what_5173_, lean_object* v___x_5174_, lean_object* v_as_5175_, lean_object* v_sz_5176_, lean_object* v_i_5177_, lean_object* v_b_5178_){
_start:
{
uint8_t v___x_3535__boxed_5179_; size_t v_sz_boxed_5180_; size_t v_i_boxed_5181_; lean_object* v_res_5182_; 
v___x_3535__boxed_5179_ = lean_unbox(v___x_5172_);
v_sz_boxed_5180_ = lean_unbox_usize(v_sz_5176_);
lean_dec(v_sz_5176_);
v_i_boxed_5181_ = lean_unbox_usize(v_i_5177_);
lean_dec(v_i_5177_);
v_res_5182_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5(v_a_5169_, v_q_5170_, v___y_5171_, v___x_3535__boxed_5179_, v_what_5173_, v___x_5174_, v_as_5175_, v_sz_boxed_5180_, v_i_boxed_5181_, v_b_5178_);
lean_dec_ref(v_as_5175_);
lean_dec(v___x_5174_);
lean_dec_ref(v_what_5173_);
lean_dec(v___y_5171_);
lean_dec_ref(v_q_5170_);
lean_dec_ref(v_a_5169_);
return v_res_5182_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__4(void){
_start:
{
lean_object* v_known_5188_; lean_object* v___x_5189_; lean_object* v___x_5190_; 
v_known_5188_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_initsHolders___closed__2);
v___x_5189_ = lean_box(0);
v___x_5190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5190_, 0, v___x_5189_);
lean_ctor_set(v___x_5190_, 1, v_known_5188_);
return v___x_5190_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg(lean_object* v_a_5191_, lean_object* v_q_5192_, lean_object* v_pairs_5193_){
_start:
{
uint8_t v_kind_5196_; lean_object* v_names_5197_; uint8_t v___x_5198_; uint8_t v___x_5199_; 
v_kind_5196_ = lean_ctor_get_uint8(v_q_5192_, sizeof(void*)*2);
v_names_5197_ = lean_ctor_get(v_q_5192_, 0);
v___x_5198_ = 8;
v___x_5199_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_5196_, v___x_5198_);
if (v___x_5199_ == 0)
{
goto v___jp_5194_;
}
else
{
lean_object* v___x_5200_; lean_object* v___x_5201_; uint8_t v___x_5202_; lean_object* v___y_5204_; 
v___x_5200_ = lean_array_get_size(v_names_5197_);
v___x_5201_ = lean_unsigned_to_nat(1u);
v___x_5202_ = lean_nat_dec_eq(v___x_5200_, v___x_5201_);
if (v___x_5202_ == 0)
{
goto v___jp_5194_;
}
else
{
lean_object* v___x_5217_; uint8_t v___x_5218_; 
v___x_5217_ = lean_unsigned_to_nat(0u);
v___x_5218_ = lean_nat_dec_lt(v___x_5217_, v___x_5200_);
if (v___x_5218_ == 0)
{
lean_object* v___x_5219_; 
v___x_5219_ = lean_box(0);
v___y_5204_ = v___x_5219_;
goto v___jp_5203_;
}
else
{
lean_object* v___x_5220_; 
v___x_5220_ = lean_array_fget_borrowed(v_names_5197_, v___x_5217_);
lean_inc(v___x_5220_);
v___y_5204_ = v___x_5220_;
goto v___jp_5203_;
}
}
v___jp_5203_:
{
lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v___x_5207_; lean_object* v___x_5208_; lean_object* v_what_5209_; lean_object* v___x_5210_; lean_object* v___x_5211_; size_t v_sz_5212_; size_t v___x_5213_; lean_object* v___x_5214_; lean_object* v_fst_5215_; 
v___x_5205_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__2));
lean_inc(v___y_5204_);
v___x_5206_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_5204_, v___x_5202_);
v___x_5207_ = lean_string_append(v___x_5205_, v___x_5206_);
lean_dec_ref(v___x_5206_);
v___x_5208_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__3));
v_what_5209_ = lean_string_append(v___x_5207_, v___x_5208_);
v___x_5210_ = lean_box(0);
v___x_5211_ = lean_obj_once(&l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__4, &l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__4_once, _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__4);
v_sz_5212_ = lean_array_size(v_pairs_5193_);
v___x_5213_ = ((size_t)0ULL);
v___x_5214_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__5(v_a_5191_, v_q_5192_, v___y_5204_, v___x_5199_, v_what_5209_, v___x_5200_, v_pairs_5193_, v_sz_5212_, v___x_5213_, v___x_5211_);
lean_dec_ref(v_what_5209_);
lean_dec(v___y_5204_);
v_fst_5215_ = lean_ctor_get(v___x_5214_, 0);
lean_inc(v_fst_5215_);
lean_dec_ref(v___x_5214_);
if (lean_obj_tag(v_fst_5215_) == 0)
{
return v___x_5210_;
}
else
{
lean_object* v_val_5216_; 
v_val_5216_ = lean_ctor_get(v_fst_5215_, 0);
lean_inc(v_val_5216_);
lean_dec_ref_known(v_fst_5215_, 1);
return v_val_5216_;
}
}
}
v___jp_5194_:
{
lean_object* v___x_5195_; 
v___x_5195_ = ((lean_object*)(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___closed__1));
return v___x_5195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg___boxed(lean_object* v_a_5221_, lean_object* v_q_5222_, lean_object* v_pairs_5223_){
_start:
{
lean_object* v_res_5224_; 
v_res_5224_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg(v_a_5221_, v_q_5222_, v_pairs_5223_);
lean_dec_ref(v_pairs_5223_);
lean_dec_ref(v_q_5222_);
lean_dec_ref(v_a_5221_);
return v_res_5224_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f(lean_object* v_a_5225_, lean_object* v_rule_5226_, lean_object* v_q_5227_, lean_object* v_pairs_5228_){
_start:
{
lean_object* v___x_5229_; 
v___x_5229_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg(v_a_5225_, v_q_5227_, v_pairs_5228_);
return v___x_5229_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___boxed(lean_object* v_a_5230_, lean_object* v_rule_5231_, lean_object* v_q_5232_, lean_object* v_pairs_5233_){
_start:
{
lean_object* v_res_5234_; 
v_res_5234_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f(v_a_5230_, v_rule_5231_, v_q_5232_, v_pairs_5233_);
lean_dec_ref(v_pairs_5233_);
lean_dec_ref(v_q_5232_);
lean_dec_ref(v_a_5230_);
return v_res_5234_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0(lean_object* v_00_u03b2_5235_, lean_object* v_m_5236_, lean_object* v_a_5237_){
_start:
{
uint8_t v___x_5238_; 
v___x_5238_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___redArg(v_m_5236_, v_a_5237_);
return v___x_5238_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0___boxed(lean_object* v_00_u03b2_5239_, lean_object* v_m_5240_, lean_object* v_a_5241_){
_start:
{
uint8_t v_res_5242_; lean_object* v_r_5243_; 
v_res_5242_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__0(v_00_u03b2_5239_, v_m_5240_, v_a_5241_);
lean_dec(v_a_5241_);
lean_dec_ref(v_m_5240_);
v_r_5243_ = lean_box(v_res_5242_);
return v_r_5243_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1(lean_object* v_a_5244_, lean_object* v_q_5245_, lean_object* v___y_5246_, lean_object* v_as_5247_, lean_object* v_as_x27_5248_, lean_object* v_b_5249_, lean_object* v_a_5250_){
_start:
{
lean_object* v___x_5251_; 
v___x_5251_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___redArg(v_a_5244_, v_q_5245_, v___y_5246_, v_as_x27_5248_, v_b_5249_);
return v___x_5251_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1___boxed(lean_object* v_a_5252_, lean_object* v_q_5253_, lean_object* v___y_5254_, lean_object* v_as_5255_, lean_object* v_as_x27_5256_, lean_object* v_b_5257_, lean_object* v_a_5258_){
_start:
{
lean_object* v_res_5259_; 
v_res_5259_ = l_List_forIn_x27_loop___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__1(v_a_5252_, v_q_5253_, v___y_5254_, v_as_5255_, v_as_x27_5256_, v_b_5257_, v_a_5258_);
lean_dec(v_as_x27_5256_);
lean_dec(v_as_5255_);
lean_dec(v___y_5254_);
lean_dec_ref(v_q_5253_);
lean_dec_ref(v_a_5252_);
return v_res_5259_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2(lean_object* v_00_u03b2_5260_, lean_object* v_m_5261_, lean_object* v_a_5262_){
_start:
{
uint8_t v___x_5263_; 
v___x_5263_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___redArg(v_m_5261_, v_a_5262_);
return v___x_5263_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2___boxed(lean_object* v_00_u03b2_5264_, lean_object* v_m_5265_, lean_object* v_a_5266_){
_start:
{
uint8_t v_res_5267_; lean_object* v_r_5268_; 
v_res_5267_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2(v_00_u03b2_5264_, v_m_5265_, v_a_5266_);
lean_dec_ref(v_a_5266_);
lean_dec_ref(v_m_5265_);
v_r_5268_ = lean_box(v_res_5267_);
return v_r_5268_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2(lean_object* v_00_u03b2_5269_, lean_object* v_a_5270_, lean_object* v_x_5271_){
_start:
{
uint8_t v___x_5272_; 
v___x_5272_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___redArg(v_a_5270_, v_x_5271_);
return v___x_5272_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2___boxed(lean_object* v_00_u03b2_5273_, lean_object* v_a_5274_, lean_object* v_x_5275_){
_start:
{
uint8_t v_res_5276_; lean_object* v_r_5277_; 
v_res_5276_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2(v_00_u03b2_5273_, v_a_5274_, v_x_5275_);
lean_dec(v_x_5275_);
lean_dec_ref(v_a_5274_);
v_r_5277_ = lean_box(v_res_5276_);
return v_r_5277_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3(lean_object* v_xs_5278_, lean_object* v_ys_5279_, lean_object* v_hsz_5280_, lean_object* v_x_5281_, lean_object* v_x_5282_){
_start:
{
uint8_t v___x_5283_; 
v___x_5283_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___redArg(v_xs_5278_, v_ys_5279_, v_x_5281_);
return v___x_5283_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3___boxed(lean_object* v_xs_5284_, lean_object* v_ys_5285_, lean_object* v_hsz_5286_, lean_object* v_x_5287_, lean_object* v_x_5288_){
_start:
{
uint8_t v_res_5289_; lean_object* v_r_5290_; 
v_res_5289_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f_spec__2_spec__2_spec__3(v_xs_5284_, v_ys_5285_, v_hsz_5286_, v_x_5287_, v_x_5288_);
lean_dec_ref(v_ys_5285_);
lean_dec_ref(v_xs_5284_);
v_r_5290_ = lean_box(v_res_5289_);
return v_r_5290_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__2(size_t v_sz_5291_, size_t v_i_5292_, lean_object* v_bs_5293_){
_start:
{
uint8_t v___x_5294_; 
v___x_5294_ = lean_usize_dec_lt(v_i_5292_, v_sz_5291_);
if (v___x_5294_ == 0)
{
return v_bs_5293_;
}
else
{
lean_object* v_v_5295_; lean_object* v_snd_5296_; lean_object* v___x_5297_; lean_object* v_bs_x27_5298_; size_t v___x_5299_; size_t v___x_5300_; lean_object* v___x_5301_; 
v_v_5295_ = lean_array_uget_borrowed(v_bs_5293_, v_i_5292_);
v_snd_5296_ = lean_ctor_get(v_v_5295_, 1);
lean_inc(v_snd_5296_);
v___x_5297_ = lean_unsigned_to_nat(0u);
v_bs_x27_5298_ = lean_array_uset(v_bs_5293_, v_i_5292_, v___x_5297_);
v___x_5299_ = ((size_t)1ULL);
v___x_5300_ = lean_usize_add(v_i_5292_, v___x_5299_);
v___x_5301_ = lean_array_uset(v_bs_x27_5298_, v_i_5292_, v_snd_5296_);
v_i_5292_ = v___x_5300_;
v_bs_5293_ = v___x_5301_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__2___boxed(lean_object* v_sz_5303_, lean_object* v_i_5304_, lean_object* v_bs_5305_){
_start:
{
size_t v_sz_boxed_5306_; size_t v_i_boxed_5307_; lean_object* v_res_5308_; 
v_sz_boxed_5306_ = lean_unbox_usize(v_sz_5303_);
lean_dec(v_sz_5303_);
v_i_boxed_5307_ = lean_unbox_usize(v_i_5304_);
lean_dec(v_i_5304_);
v_res_5308_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__2(v_sz_boxed_5306_, v_i_boxed_5307_, v_bs_5305_);
return v_res_5308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__0(lean_object* v_wasAt_5309_, size_t v_sz_5310_, size_t v_i_5311_, lean_object* v_bs_5312_){
_start:
{
uint8_t v___x_5313_; 
v___x_5313_ = lean_usize_dec_lt(v_i_5311_, v_sz_5310_);
if (v___x_5313_ == 0)
{
lean_object* v___x_5314_; 
v___x_5314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5314_, 0, v_bs_5312_);
return v___x_5314_;
}
else
{
lean_object* v_v_5315_; lean_object* v_fst_5316_; lean_object* v___x_5317_; 
v_v_5315_ = lean_array_uget(v_bs_5312_, v_i_5311_);
v_fst_5316_ = lean_ctor_get(v_v_5315_, 0);
v___x_5317_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Build_Usage_Answer_0__Lake_Usage_holdersIn_spec__1___redArg(v_wasAt_5309_, v_fst_5316_);
if (lean_obj_tag(v___x_5317_) == 0)
{
lean_object* v___x_5318_; 
lean_dec(v_v_5315_);
lean_dec_ref(v_bs_5312_);
v___x_5318_ = lean_box(0);
return v___x_5318_;
}
else
{
lean_object* v_val_5319_; lean_object* v___x_5320_; lean_object* v_bs_x27_5321_; lean_object* v___x_5322_; size_t v___x_5323_; size_t v___x_5324_; lean_object* v___x_5325_; 
v_val_5319_ = lean_ctor_get(v___x_5317_, 0);
lean_inc(v_val_5319_);
lean_dec_ref_known(v___x_5317_, 1);
v___x_5320_ = lean_unsigned_to_nat(0u);
v_bs_x27_5321_ = lean_array_uset(v_bs_5312_, v_i_5311_, v___x_5320_);
v___x_5322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5322_, 0, v_val_5319_);
lean_ctor_set(v___x_5322_, 1, v_v_5315_);
v___x_5323_ = ((size_t)1ULL);
v___x_5324_ = lean_usize_add(v_i_5311_, v___x_5323_);
v___x_5325_ = lean_array_uset(v_bs_x27_5321_, v_i_5311_, v___x_5322_);
v_i_5311_ = v___x_5324_;
v_bs_5312_ = v___x_5325_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__0___boxed(lean_object* v_wasAt_5327_, lean_object* v_sz_5328_, lean_object* v_i_5329_, lean_object* v_bs_5330_){
_start:
{
size_t v_sz_boxed_5331_; size_t v_i_boxed_5332_; lean_object* v_res_5333_; 
v_sz_boxed_5331_ = lean_unbox_usize(v_sz_5328_);
lean_dec(v_sz_5328_);
v_i_boxed_5332_ = lean_unbox_usize(v_i_5329_);
lean_dec(v_i_5329_);
v_res_5333_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__0(v_wasAt_5327_, v_sz_boxed_5331_, v_i_boxed_5332_, v_bs_5330_);
lean_dec_ref(v_wasAt_5327_);
return v_res_5333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg(lean_object* v_val_5334_, lean_object* v_i_5335_, lean_object* v_range_5336_, lean_object* v_b_5337_, lean_object* v_i_5338_){
_start:
{
lean_object* v_stop_5340_; lean_object* v_step_5341_; lean_object* v_a_5343_; uint8_t v___x_5346_; 
v_stop_5340_ = lean_ctor_get(v_range_5336_, 1);
v_step_5341_ = lean_ctor_get(v_range_5336_, 2);
v___x_5346_ = lean_nat_dec_lt(v_i_5338_, v_stop_5340_);
if (v___x_5346_ == 0)
{
lean_dec(v_i_5338_);
return v_b_5337_;
}
else
{
lean_object* v___x_5347_; lean_object* v_fst_5348_; lean_object* v_snd_5349_; lean_object* v___x_5350_; lean_object* v_fst_5351_; lean_object* v_snd_5352_; uint8_t v___x_5353_; 
v___x_5347_ = lean_array_fget_borrowed(v_val_5334_, v_i_5338_);
v_fst_5348_ = lean_ctor_get(v___x_5347_, 0);
v_snd_5349_ = lean_ctor_get(v___x_5347_, 1);
lean_inc(v_snd_5349_);
v___x_5350_ = lean_array_fget_borrowed(v_val_5334_, v_i_5335_);
v_fst_5351_ = lean_ctor_get(v___x_5350_, 0);
v_snd_5352_ = lean_ctor_get(v___x_5350_, 1);
v___x_5353_ = lean_nat_dec_lt(v_fst_5348_, v_fst_5351_);
if (v___x_5353_ == 0)
{
lean_dec(v_snd_5349_);
v_a_5343_ = v_b_5337_;
goto v___jp_5342_;
}
else
{
lean_object* v_fst_5354_; lean_object* v_fst_5355_; lean_object* v___x_5357_; uint8_t v_isShared_5358_; uint8_t v_isSharedCheck_5363_; 
v_fst_5354_ = lean_ctor_get(v_snd_5352_, 0);
v_fst_5355_ = lean_ctor_get(v_snd_5349_, 0);
v_isSharedCheck_5363_ = !lean_is_exclusive(v_snd_5349_);
if (v_isSharedCheck_5363_ == 0)
{
lean_object* v_unused_5364_; 
v_unused_5364_ = lean_ctor_get(v_snd_5349_, 1);
lean_dec(v_unused_5364_);
v___x_5357_ = v_snd_5349_;
v_isShared_5358_ = v_isSharedCheck_5363_;
goto v_resetjp_5356_;
}
else
{
lean_inc(v_fst_5355_);
lean_dec(v_snd_5349_);
v___x_5357_ = lean_box(0);
v_isShared_5358_ = v_isSharedCheck_5363_;
goto v_resetjp_5356_;
}
v_resetjp_5356_:
{
lean_object* v___x_5360_; 
lean_inc(v_fst_5354_);
if (v_isShared_5358_ == 0)
{
lean_ctor_set(v___x_5357_, 1, v_fst_5355_);
lean_ctor_set(v___x_5357_, 0, v_fst_5354_);
v___x_5360_ = v___x_5357_;
goto v_reusejp_5359_;
}
else
{
lean_object* v_reuseFailAlloc_5362_; 
v_reuseFailAlloc_5362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5362_, 0, v_fst_5354_);
lean_ctor_set(v_reuseFailAlloc_5362_, 1, v_fst_5355_);
v___x_5360_ = v_reuseFailAlloc_5362_;
goto v_reusejp_5359_;
}
v_reusejp_5359_:
{
lean_object* v___x_5361_; 
v___x_5361_ = lean_array_push(v_b_5337_, v___x_5360_);
v_a_5343_ = v___x_5361_;
goto v___jp_5342_;
}
}
}
}
v___jp_5342_:
{
lean_object* v___x_5344_; 
v___x_5344_ = lean_nat_add(v_i_5338_, v_step_5341_);
lean_dec(v_i_5338_);
v_b_5337_ = v_a_5343_;
v_i_5338_ = v___x_5344_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg___boxed(lean_object* v_val_5365_, lean_object* v_i_5366_, lean_object* v_range_5367_, lean_object* v_b_5368_, lean_object* v_i_5369_, lean_object* v___y_5370_){
_start:
{
lean_object* v_res_5371_; 
v_res_5371_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg(v_val_5365_, v_i_5366_, v_range_5367_, v_b_5368_, v_i_5369_);
lean_dec_ref(v_range_5367_);
lean_dec(v_i_5366_);
lean_dec_ref(v_val_5365_);
return v_res_5371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg(lean_object* v___x_5372_, lean_object* v_val_5373_, lean_object* v_range_5374_, lean_object* v_b_5375_, lean_object* v_i_5376_){
_start:
{
lean_object* v_stop_5378_; lean_object* v_step_5379_; uint8_t v___x_5380_; 
v_stop_5378_ = lean_ctor_get(v_range_5374_, 1);
v_step_5379_ = lean_ctor_get(v_range_5374_, 2);
v___x_5380_ = lean_nat_dec_lt(v_i_5376_, v_stop_5378_);
if (v___x_5380_ == 0)
{
lean_dec(v_i_5376_);
lean_dec(v___x_5372_);
return v_b_5375_;
}
else
{
lean_object* v___x_5381_; lean_object* v___x_5382_; lean_object* v___x_5383_; lean_object* v___x_5384_; lean_object* v___x_5385_; 
v___x_5381_ = lean_unsigned_to_nat(1u);
v___x_5382_ = lean_nat_add(v_i_5376_, v___x_5381_);
lean_inc(v___x_5372_);
lean_inc(v___x_5382_);
v___x_5383_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5383_, 0, v___x_5382_);
lean_ctor_set(v___x_5383_, 1, v___x_5372_);
lean_ctor_set(v___x_5383_, 2, v___x_5381_);
v___x_5384_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg(v_val_5373_, v_i_5376_, v___x_5383_, v_b_5375_, v___x_5382_);
lean_dec_ref_known(v___x_5383_, 3);
v___x_5385_ = lean_nat_add(v_i_5376_, v_step_5379_);
lean_dec(v_i_5376_);
v_b_5375_ = v___x_5384_;
v_i_5376_ = v___x_5385_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg___boxed(lean_object* v___x_5387_, lean_object* v_val_5388_, lean_object* v_range_5389_, lean_object* v_b_5390_, lean_object* v_i_5391_, lean_object* v___y_5392_){
_start:
{
lean_object* v_res_5393_; 
v_res_5393_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg(v___x_5387_, v_val_5388_, v_range_5389_, v_b_5390_, v_i_5391_);
lean_dec_ref(v_range_5389_);
lean_dec_ref(v_val_5388_);
return v_res_5393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg(lean_object* v_val_5394_, lean_object* v___x_5395_, lean_object* v_range_5396_, lean_object* v_b_5397_, lean_object* v_i_5398_){
_start:
{
lean_object* v_stop_5400_; lean_object* v_step_5401_; uint8_t v___x_5402_; 
v_stop_5400_ = lean_ctor_get(v_range_5396_, 1);
v_step_5401_ = lean_ctor_get(v_range_5396_, 2);
v___x_5402_ = lean_nat_dec_lt(v_i_5398_, v_stop_5400_);
if (v___x_5402_ == 0)
{
lean_dec(v___x_5395_);
return v_b_5397_;
}
else
{
lean_object* v___x_5403_; lean_object* v___x_5404_; lean_object* v___x_5405_; lean_object* v___x_5406_; lean_object* v___x_5407_; lean_object* v___x_5408_; 
v___x_5403_ = lean_unsigned_to_nat(1u);
v___x_5404_ = lean_nat_add(v_i_5398_, v___x_5403_);
lean_inc(v___x_5395_);
lean_inc(v___x_5404_);
v___x_5405_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5405_, 0, v___x_5404_);
lean_ctor_set(v___x_5405_, 1, v___x_5395_);
lean_ctor_set(v___x_5405_, 2, v___x_5403_);
v___x_5406_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg(v_val_5394_, v_i_5398_, v___x_5405_, v_b_5397_, v___x_5404_);
lean_dec_ref_known(v___x_5405_, 3);
v___x_5407_ = lean_nat_add(v_i_5398_, v_step_5401_);
v___x_5408_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg(v___x_5395_, v_val_5394_, v_range_5396_, v___x_5406_, v___x_5407_);
return v___x_5408_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg___boxed(lean_object* v_val_5409_, lean_object* v___x_5410_, lean_object* v_range_5411_, lean_object* v_b_5412_, lean_object* v_i_5413_, lean_object* v___y_5414_){
_start:
{
lean_object* v_res_5415_; 
v_res_5415_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg(v_val_5409_, v___x_5410_, v_range_5411_, v_b_5412_, v_i_5413_);
lean_dec(v_i_5413_);
lean_dec_ref(v_range_5411_);
lean_dec_ref(v_val_5409_);
return v_res_5415_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0(lean_object* v_x1_5416_, lean_object* v_x2_5417_){
_start:
{
lean_object* v_fst_5418_; lean_object* v_fst_5419_; uint8_t v___x_5420_; 
v_fst_5418_ = lean_ctor_get(v_x1_5416_, 0);
v_fst_5419_ = lean_ctor_get(v_x2_5417_, 0);
v___x_5420_ = lean_nat_dec_lt(v_fst_5418_, v_fst_5419_);
return v___x_5420_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0___boxed(lean_object* v_x1_5421_, lean_object* v_x2_5422_){
_start:
{
uint8_t v_res_5423_; lean_object* v_r_5424_; 
v_res_5423_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0(v_x1_5421_, v_x2_5422_);
lean_dec_ref(v_x2_5422_);
lean_dec_ref(v_x1_5421_);
v_r_5424_ = lean_box(v_res_5423_);
return v_r_5424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg(lean_object* v_hi_5425_, lean_object* v_pivot_5426_, lean_object* v_as_5427_, lean_object* v_i_5428_, lean_object* v_k_5429_){
_start:
{
uint8_t v___x_5430_; 
v___x_5430_ = lean_nat_dec_lt(v_k_5429_, v_hi_5425_);
if (v___x_5430_ == 0)
{
lean_object* v___x_5431_; lean_object* v___x_5432_; 
lean_dec(v_k_5429_);
v___x_5431_ = lean_array_fswap(v_as_5427_, v_i_5428_, v_hi_5425_);
v___x_5432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5432_, 0, v_i_5428_);
lean_ctor_set(v___x_5432_, 1, v___x_5431_);
return v___x_5432_;
}
else
{
lean_object* v___x_5433_; lean_object* v_fst_5434_; lean_object* v_fst_5435_; uint8_t v___x_5436_; 
v___x_5433_ = lean_array_fget_borrowed(v_as_5427_, v_k_5429_);
v_fst_5434_ = lean_ctor_get(v___x_5433_, 0);
v_fst_5435_ = lean_ctor_get(v_pivot_5426_, 0);
v___x_5436_ = lean_nat_dec_lt(v_fst_5434_, v_fst_5435_);
if (v___x_5436_ == 0)
{
lean_object* v___x_5437_; lean_object* v___x_5438_; 
v___x_5437_ = lean_unsigned_to_nat(1u);
v___x_5438_ = lean_nat_add(v_k_5429_, v___x_5437_);
lean_dec(v_k_5429_);
v_k_5429_ = v___x_5438_;
goto _start;
}
else
{
lean_object* v___x_5440_; lean_object* v___x_5441_; lean_object* v___x_5442_; lean_object* v___x_5443_; 
v___x_5440_ = lean_array_fswap(v_as_5427_, v_i_5428_, v_k_5429_);
v___x_5441_ = lean_unsigned_to_nat(1u);
v___x_5442_ = lean_nat_add(v_i_5428_, v___x_5441_);
lean_dec(v_i_5428_);
v___x_5443_ = lean_nat_add(v_k_5429_, v___x_5441_);
lean_dec(v_k_5429_);
v_as_5427_ = v___x_5440_;
v_i_5428_ = v___x_5442_;
v_k_5429_ = v___x_5443_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg___boxed(lean_object* v_hi_5445_, lean_object* v_pivot_5446_, lean_object* v_as_5447_, lean_object* v_i_5448_, lean_object* v_k_5449_){
_start:
{
lean_object* v_res_5450_; 
v_res_5450_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg(v_hi_5445_, v_pivot_5446_, v_as_5447_, v_i_5448_, v_k_5449_);
lean_dec_ref(v_pivot_5446_);
lean_dec(v_hi_5445_);
return v_res_5450_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg(lean_object* v_n_5451_, lean_object* v_as_5452_, lean_object* v_lo_5453_, lean_object* v_hi_5454_){
_start:
{
lean_object* v___y_5456_; uint8_t v___x_5466_; 
v___x_5466_ = lean_nat_dec_lt(v_lo_5453_, v_hi_5454_);
if (v___x_5466_ == 0)
{
lean_dec(v_lo_5453_);
return v_as_5452_;
}
else
{
lean_object* v___x_5467_; lean_object* v___x_5468_; lean_object* v_mid_5469_; lean_object* v___y_5471_; lean_object* v___y_5477_; lean_object* v___x_5482_; lean_object* v___x_5483_; uint8_t v___x_5484_; 
v___x_5467_ = lean_nat_add(v_lo_5453_, v_hi_5454_);
v___x_5468_ = lean_unsigned_to_nat(1u);
v_mid_5469_ = lean_nat_shiftr(v___x_5467_, v___x_5468_);
lean_dec(v___x_5467_);
v___x_5482_ = lean_array_fget_borrowed(v_as_5452_, v_mid_5469_);
v___x_5483_ = lean_array_fget_borrowed(v_as_5452_, v_lo_5453_);
v___x_5484_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0(v___x_5482_, v___x_5483_);
if (v___x_5484_ == 0)
{
v___y_5477_ = v_as_5452_;
goto v___jp_5476_;
}
else
{
lean_object* v___x_5485_; 
v___x_5485_ = lean_array_fswap(v_as_5452_, v_lo_5453_, v_mid_5469_);
v___y_5477_ = v___x_5485_;
goto v___jp_5476_;
}
v___jp_5470_:
{
lean_object* v___x_5472_; lean_object* v___x_5473_; uint8_t v___x_5474_; 
v___x_5472_ = lean_array_fget_borrowed(v___y_5471_, v_mid_5469_);
v___x_5473_ = lean_array_fget_borrowed(v___y_5471_, v_hi_5454_);
v___x_5474_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0(v___x_5472_, v___x_5473_);
if (v___x_5474_ == 0)
{
lean_dec(v_mid_5469_);
v___y_5456_ = v___y_5471_;
goto v___jp_5455_;
}
else
{
lean_object* v___x_5475_; 
v___x_5475_ = lean_array_fswap(v___y_5471_, v_mid_5469_, v_hi_5454_);
lean_dec(v_mid_5469_);
v___y_5456_ = v___x_5475_;
goto v___jp_5455_;
}
}
v___jp_5476_:
{
lean_object* v___x_5478_; lean_object* v___x_5479_; uint8_t v___x_5480_; 
v___x_5478_ = lean_array_fget_borrowed(v___y_5477_, v_hi_5454_);
v___x_5479_ = lean_array_fget_borrowed(v___y_5477_, v_lo_5453_);
v___x_5480_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___lam__0(v___x_5478_, v___x_5479_);
if (v___x_5480_ == 0)
{
v___y_5471_ = v___y_5477_;
goto v___jp_5470_;
}
else
{
lean_object* v___x_5481_; 
v___x_5481_ = lean_array_fswap(v___y_5477_, v_lo_5453_, v_hi_5454_);
v___y_5471_ = v___x_5481_;
goto v___jp_5470_;
}
}
}
v___jp_5455_:
{
lean_object* v_pivot_5457_; lean_object* v___x_5458_; lean_object* v_fst_5459_; lean_object* v_snd_5460_; uint8_t v___x_5461_; 
v_pivot_5457_ = lean_array_fget(v___y_5456_, v_hi_5454_);
lean_inc_n(v_lo_5453_, 2);
v___x_5458_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg(v_hi_5454_, v_pivot_5457_, v___y_5456_, v_lo_5453_, v_lo_5453_);
lean_dec(v_pivot_5457_);
v_fst_5459_ = lean_ctor_get(v___x_5458_, 0);
lean_inc(v_fst_5459_);
v_snd_5460_ = lean_ctor_get(v___x_5458_, 1);
lean_inc(v_snd_5460_);
lean_dec_ref(v___x_5458_);
v___x_5461_ = lean_nat_dec_le(v_hi_5454_, v_fst_5459_);
if (v___x_5461_ == 0)
{
lean_object* v___x_5462_; lean_object* v___x_5463_; lean_object* v___x_5464_; 
v___x_5462_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg(v_n_5451_, v_snd_5460_, v_lo_5453_, v_fst_5459_);
v___x_5463_ = lean_unsigned_to_nat(1u);
v___x_5464_ = lean_nat_add(v_fst_5459_, v___x_5463_);
lean_dec(v_fst_5459_);
v_as_5452_ = v___x_5462_;
v_lo_5453_ = v___x_5464_;
goto _start;
}
else
{
lean_dec(v_fst_5459_);
lean_dec(v_lo_5453_);
return v_snd_5460_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg___boxed(lean_object* v_n_5486_, lean_object* v_as_5487_, lean_object* v_lo_5488_, lean_object* v_hi_5489_){
_start:
{
lean_object* v_res_5490_; 
v_res_5490_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg(v_n_5486_, v_as_5487_, v_lo_5488_, v_hi_5489_);
lean_dec(v_hi_5489_);
lean_dec(v_n_5486_);
return v_res_5490_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg(lean_object* v_a_5505_, lean_object* v_q_5506_, lean_object* v_d_5507_, lean_object* v_wasAt_5508_){
_start:
{
lean_object* v___x_5512_; 
lean_inc_ref(v_q_5506_);
v___x_5512_ = l_Lake_Usage_reads(v_q_5506_);
if (lean_obj_tag(v___x_5512_) == 1)
{
lean_object* v_r_5513_; lean_object* v_declarer_x3f_5514_; 
v_r_5513_ = lean_ctor_get(v___x_5512_, 0);
lean_inc_ref(v_r_5513_);
lean_dec_ref_known(v___x_5512_, 1);
v_declarer_x3f_5514_ = lean_ctor_get(v_r_5513_, 1);
if (lean_obj_tag(v_declarer_x3f_5514_) == 0)
{
lean_object* v_support_x3f_5515_; 
v_support_x3f_5515_ = lean_ctor_get(v_r_5513_, 2);
if (lean_obj_tag(v_support_x3f_5515_) == 0)
{
lean_object* v_item_5516_; lean_object* v___x_5517_; size_t v_sz_5518_; size_t v___x_5519_; lean_object* v___x_5520_; 
v_item_5516_ = lean_ctor_get(v_r_5513_, 0);
lean_inc_ref(v_item_5516_);
lean_dec_ref(v_r_5513_);
lean_inc_ref(v_a_5505_);
v___x_5517_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_holdersKinds(v_a_5505_, v_item_5516_);
v_sz_5518_ = lean_array_size(v___x_5517_);
v___x_5519_ = ((size_t)0ULL);
v___x_5520_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__0(v_wasAt_5508_, v_sz_5518_, v___x_5519_, v___x_5517_);
if (lean_obj_tag(v___x_5520_) == 1)
{
lean_object* v_val_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; lean_object* v___y_5526_; lean_object* v___y_5539_; lean_object* v___y_5540_; uint8_t v___x_5542_; 
v_val_5521_ = lean_ctor_get(v___x_5520_, 0);
lean_inc(v_val_5521_);
lean_dec_ref_known(v___x_5520_, 1);
v___x_5522_ = lean_unsigned_to_nat(0u);
v___x_5523_ = lean_array_get_size(v_val_5521_);
v___x_5524_ = lean_unsigned_to_nat(1u);
v___x_5542_ = lean_nat_dec_eq(v___x_5523_, v___x_5522_);
if (v___x_5542_ == 0)
{
lean_object* v___x_5543_; lean_object* v___y_5545_; uint8_t v___x_5547_; 
v___x_5543_ = lean_nat_sub(v___x_5523_, v___x_5524_);
v___x_5547_ = lean_nat_dec_le(v___x_5522_, v___x_5543_);
if (v___x_5547_ == 0)
{
lean_inc(v___x_5543_);
v___y_5545_ = v___x_5543_;
goto v___jp_5544_;
}
else
{
v___y_5545_ = v___x_5522_;
goto v___jp_5544_;
}
v___jp_5544_:
{
uint8_t v___x_5546_; 
v___x_5546_ = lean_nat_dec_le(v___y_5545_, v___x_5543_);
if (v___x_5546_ == 0)
{
lean_dec(v___x_5543_);
lean_inc(v___y_5545_);
v___y_5539_ = v___y_5545_;
v___y_5540_ = v___y_5545_;
goto v___jp_5538_;
}
else
{
v___y_5539_ = v___y_5545_;
v___y_5540_ = v___x_5543_;
goto v___jp_5538_;
}
}
}
else
{
lean_inc(v_val_5521_);
v___y_5526_ = v_val_5521_;
goto v___jp_5525_;
}
v___jp_5525_:
{
lean_object* v_outside_x3f_5527_; size_t v_sz_5528_; lean_object* v___x_5529_; lean_object* v___x_5530_; lean_object* v___x_5531_; uint8_t v___x_5532_; 
v_outside_x3f_5527_ = lean_ctor_get(v_a_5505_, 5);
v_sz_5528_ = lean_array_size(v___y_5526_);
v___x_5529_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__2(v_sz_5528_, v___x_5519_, v___y_5526_);
v___x_5530_ = l_Lean_ModuleUsage_Question_combine(v_q_5506_, v___x_5529_);
v___x_5531_ = l_Lean_ModuleUsage_Answer_mixOutside(v___x_5530_, v_outside_x3f_5527_);
lean_dec_ref(v___x_5530_);
v___x_5532_ = l_Lean_ModuleUsage_Digest_vouchedEq(v___x_5531_, v_d_5507_);
lean_dec_ref(v___x_5531_);
if (v___x_5532_ == 0)
{
lean_object* v___x_5533_; 
lean_dec(v_val_5521_);
lean_dec_ref(v_q_5506_);
lean_dec_ref(v_a_5505_);
v___x_5533_ = ((lean_object*)(l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__3));
return v___x_5533_;
}
else
{
lean_object* v___x_5534_; lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v___x_5537_; 
v___x_5534_ = ((lean_object*)(l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__4));
v___x_5535_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5535_, 0, v___x_5522_);
lean_ctor_set(v___x_5535_, 1, v___x_5523_);
lean_ctor_set(v___x_5535_, 2, v___x_5524_);
v___x_5536_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg(v_val_5521_, v___x_5523_, v___x_5535_, v___x_5534_, v___x_5522_);
lean_dec_ref_known(v___x_5535_, 3);
lean_dec(v_val_5521_);
v___x_5537_ = l___private_Lake_Build_Usage_Answer_0__Lake_Usage_Answerer_orderRuleFault_x3f___redArg(v_a_5505_, v_q_5506_, v___x_5536_);
lean_dec_ref(v___x_5536_);
lean_dec_ref(v_q_5506_);
lean_dec_ref(v_a_5505_);
return v___x_5537_;
}
}
v___jp_5538_:
{
lean_object* v___x_5541_; 
lean_inc(v_val_5521_);
v___x_5541_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg(v___x_5523_, v_val_5521_, v___y_5539_, v___y_5540_);
lean_dec(v___y_5540_);
v___y_5526_ = v___x_5541_;
goto v___jp_5525_;
}
}
else
{
lean_object* v___x_5548_; 
lean_dec(v___x_5520_);
lean_dec_ref(v_q_5506_);
lean_dec_ref(v_a_5505_);
v___x_5548_ = ((lean_object*)(l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__6));
return v___x_5548_;
}
}
else
{
lean_dec_ref(v_r_5513_);
lean_dec_ref(v_q_5506_);
lean_dec_ref(v_a_5505_);
goto v___jp_5510_;
}
}
else
{
lean_dec_ref(v_r_5513_);
lean_dec_ref(v_q_5506_);
lean_dec_ref(v_a_5505_);
goto v___jp_5510_;
}
}
else
{
lean_object* v___x_5549_; 
lean_dec(v___x_5512_);
lean_dec_ref(v_q_5506_);
lean_dec_ref(v_a_5505_);
v___x_5549_ = ((lean_object*)(l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__8));
return v___x_5549_;
}
v___jp_5510_:
{
lean_object* v___x_5511_; 
v___x_5511_ = ((lean_object*)(l_Lake_Usage_Answerer_reorderFault_x3f___redArg___closed__1));
return v___x_5511_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___redArg___boxed(lean_object* v_a_5550_, lean_object* v_q_5551_, lean_object* v_d_5552_, lean_object* v_wasAt_5553_, lean_object* v_a_5554_){
_start:
{
lean_object* v_res_5555_; 
v_res_5555_ = l_Lake_Usage_Answerer_reorderFault_x3f___redArg(v_a_5550_, v_q_5551_, v_d_5552_, v_wasAt_5553_);
lean_dec_ref(v_wasAt_5553_);
lean_dec_ref(v_d_5552_);
return v_res_5555_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f(lean_object* v_a_5556_, lean_object* v_q_5557_, lean_object* v_rule_5558_, lean_object* v_d_5559_, lean_object* v_wasAt_5560_){
_start:
{
lean_object* v___x_5562_; 
v___x_5562_ = l_Lake_Usage_Answerer_reorderFault_x3f___redArg(v_a_5556_, v_q_5557_, v_d_5559_, v_wasAt_5560_);
return v___x_5562_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Answerer_reorderFault_x3f___boxed(lean_object* v_a_5563_, lean_object* v_q_5564_, lean_object* v_rule_5565_, lean_object* v_d_5566_, lean_object* v_wasAt_5567_, lean_object* v_a_5568_){
_start:
{
lean_object* v_res_5569_; 
v_res_5569_ = l_Lake_Usage_Answerer_reorderFault_x3f(v_a_5563_, v_q_5564_, v_rule_5565_, v_d_5566_, v_wasAt_5567_);
lean_dec_ref(v_wasAt_5567_);
lean_dec_ref(v_d_5566_);
return v_res_5569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1(lean_object* v_val_5570_, lean_object* v_i_5571_, lean_object* v_range_5572_, lean_object* v_b_5573_, lean_object* v_i_5574_, lean_object* v_hs_5575_, lean_object* v_hl_5576_){
_start:
{
lean_object* v___x_5578_; 
v___x_5578_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___redArg(v_val_5570_, v_i_5571_, v_range_5572_, v_b_5573_, v_i_5574_);
return v___x_5578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1___boxed(lean_object* v_val_5579_, lean_object* v_i_5580_, lean_object* v_range_5581_, lean_object* v_b_5582_, lean_object* v_i_5583_, lean_object* v_hs_5584_, lean_object* v_hl_5585_, lean_object* v___y_5586_){
_start:
{
lean_object* v_res_5587_; 
v_res_5587_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__1(v_val_5579_, v_i_5580_, v_range_5581_, v_b_5582_, v_i_5583_, v_hs_5584_, v_hl_5585_);
lean_dec_ref(v_range_5581_);
lean_dec(v_i_5580_);
lean_dec_ref(v_val_5579_);
return v_res_5587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3(lean_object* v_val_5588_, lean_object* v___x_5589_, lean_object* v_range_5590_, lean_object* v_b_5591_, lean_object* v_i_5592_, lean_object* v_hs_5593_, lean_object* v_hl_5594_){
_start:
{
lean_object* v___x_5596_; 
v___x_5596_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___redArg(v_val_5588_, v___x_5589_, v_range_5590_, v_b_5591_, v_i_5592_);
return v___x_5596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3___boxed(lean_object* v_val_5597_, lean_object* v___x_5598_, lean_object* v_range_5599_, lean_object* v_b_5600_, lean_object* v_i_5601_, lean_object* v_hs_5602_, lean_object* v_hl_5603_, lean_object* v___y_5604_){
_start:
{
lean_object* v_res_5605_; 
v_res_5605_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3(v_val_5597_, v___x_5598_, v_range_5599_, v_b_5600_, v_i_5601_, v_hs_5602_, v_hl_5603_);
lean_dec(v_i_5601_);
lean_dec_ref(v_range_5599_);
lean_dec_ref(v_val_5597_);
return v_res_5605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4(lean_object* v_n_5606_, lean_object* v_as_5607_, lean_object* v_lo_5608_, lean_object* v_hi_5609_, lean_object* v_w_5610_, lean_object* v_hlo_5611_, lean_object* v_hhi_5612_){
_start:
{
lean_object* v___x_5613_; 
v___x_5613_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___redArg(v_n_5606_, v_as_5607_, v_lo_5608_, v_hi_5609_);
return v___x_5613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4___boxed(lean_object* v_n_5614_, lean_object* v_as_5615_, lean_object* v_lo_5616_, lean_object* v_hi_5617_, lean_object* v_w_5618_, lean_object* v_hlo_5619_, lean_object* v_hhi_5620_){
_start:
{
lean_object* v_res_5621_; 
v_res_5621_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4(v_n_5614_, v_as_5615_, v_lo_5616_, v_hi_5617_, v_w_5618_, v_hlo_5619_, v_hhi_5620_);
lean_dec(v_hi_5617_);
lean_dec(v_n_5614_);
return v_res_5621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3(lean_object* v___x_5622_, lean_object* v_val_5623_, lean_object* v_range_5624_, lean_object* v_b_5625_, lean_object* v_i_5626_, lean_object* v_hs_5627_, lean_object* v_hl_5628_){
_start:
{
lean_object* v___x_5630_; 
v___x_5630_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___redArg(v___x_5622_, v_val_5623_, v_range_5624_, v_b_5625_, v_i_5626_);
return v___x_5630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3___boxed(lean_object* v___x_5631_, lean_object* v_val_5632_, lean_object* v_range_5633_, lean_object* v_b_5634_, lean_object* v_i_5635_, lean_object* v_hs_5636_, lean_object* v_hl_5637_, lean_object* v___y_5638_){
_start:
{
lean_object* v_res_5639_; 
v_res_5639_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__3_spec__3(v___x_5631_, v_val_5632_, v_range_5633_, v_b_5634_, v_i_5635_, v_hs_5636_, v_hl_5637_);
lean_dec_ref(v_range_5633_);
lean_dec_ref(v_val_5632_);
return v_res_5639_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5(lean_object* v_n_5640_, lean_object* v_lo_5641_, lean_object* v_hi_5642_, lean_object* v_hhi_5643_, lean_object* v_pivot_5644_, lean_object* v_as_5645_, lean_object* v_i_5646_, lean_object* v_k_5647_, lean_object* v_ilo_5648_, lean_object* v_ik_5649_, lean_object* v_w_5650_){
_start:
{
lean_object* v___x_5651_; 
v___x_5651_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___redArg(v_hi_5642_, v_pivot_5644_, v_as_5645_, v_i_5646_, v_k_5647_);
return v___x_5651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5___boxed(lean_object* v_n_5652_, lean_object* v_lo_5653_, lean_object* v_hi_5654_, lean_object* v_hhi_5655_, lean_object* v_pivot_5656_, lean_object* v_as_5657_, lean_object* v_i_5658_, lean_object* v_k_5659_, lean_object* v_ilo_5660_, lean_object* v_ik_5661_, lean_object* v_w_5662_){
_start:
{
lean_object* v_res_5663_; 
v_res_5663_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Usage_Answerer_reorderFault_x3f_spec__4_spec__5(v_n_5652_, v_lo_5653_, v_hi_5654_, v_hhi_5655_, v_pivot_5656_, v_as_5657_, v_i_5658_, v_k_5659_, v_ilo_5660_, v_ik_5661_, v_w_5662_);
lean_dec_ref(v_pivot_5656_);
lean_dec(v_hi_5654_);
lean_dec(v_lo_5653_);
lean_dec(v_n_5652_);
return v_res_5663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0(lean_object* v_answer_5667_, lean_object* v_as_5668_, size_t v_sz_5669_, size_t v_i_5670_, lean_object* v_b_5671_){
_start:
{
uint8_t v___x_5672_; 
v___x_5672_ = lean_usize_dec_lt(v_i_5670_, v_sz_5669_);
if (v___x_5672_ == 0)
{
lean_dec_ref(v_answer_5667_);
lean_inc_ref(v_b_5671_);
return v_b_5671_;
}
else
{
lean_object* v_a_5673_; lean_object* v_fst_5674_; lean_object* v_snd_5675_; lean_object* v___x_5677_; uint8_t v_isShared_5678_; uint8_t v_isSharedCheck_5694_; 
v_a_5673_ = lean_array_uget(v_as_5668_, v_i_5670_);
v_fst_5674_ = lean_ctor_get(v_a_5673_, 0);
v_snd_5675_ = lean_ctor_get(v_a_5673_, 1);
v_isSharedCheck_5694_ = !lean_is_exclusive(v_a_5673_);
if (v_isSharedCheck_5694_ == 0)
{
v___x_5677_ = v_a_5673_;
v_isShared_5678_ = v_isSharedCheck_5694_;
goto v_resetjp_5676_;
}
else
{
lean_inc(v_snd_5675_);
lean_inc(v_fst_5674_);
lean_dec(v_a_5673_);
v___x_5677_ = lean_box(0);
v_isShared_5678_ = v_isSharedCheck_5694_;
goto v_resetjp_5676_;
}
v_resetjp_5676_:
{
lean_object* v___x_5679_; lean_object* v_new_5680_; uint8_t v___x_5681_; 
v___x_5679_ = lean_box(0);
lean_inc_ref(v_answer_5667_);
lean_inc(v_fst_5674_);
v_new_5680_ = lean_apply_1(v_answer_5667_, v_fst_5674_);
v___x_5681_ = l_Lake_Usage_Answer_holds(v_new_5680_, v_snd_5675_);
if (v___x_5681_ == 0)
{
lean_object* v___x_5682_; lean_object* v___x_5684_; 
lean_dec_ref(v_answer_5667_);
lean_inc(v_fst_5674_);
v___x_5682_ = l_Lake_Usage_Answer_ofRecorded(v_fst_5674_, v_snd_5675_);
if (v_isShared_5678_ == 0)
{
lean_ctor_set(v___x_5677_, 1, v_new_5680_);
lean_ctor_set(v___x_5677_, 0, v___x_5682_);
v___x_5684_ = v___x_5677_;
goto v_reusejp_5683_;
}
else
{
lean_object* v_reuseFailAlloc_5689_; 
v_reuseFailAlloc_5689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5689_, 0, v___x_5682_);
lean_ctor_set(v_reuseFailAlloc_5689_, 1, v_new_5680_);
v___x_5684_ = v_reuseFailAlloc_5689_;
goto v_reusejp_5683_;
}
v_reusejp_5683_:
{
lean_object* v___x_5685_; lean_object* v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; 
v___x_5685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5685_, 0, v_fst_5674_);
lean_ctor_set(v___x_5685_, 1, v___x_5684_);
v___x_5686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5686_, 0, v___x_5685_);
v___x_5687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5687_, 0, v___x_5686_);
v___x_5688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5688_, 0, v___x_5687_);
lean_ctor_set(v___x_5688_, 1, v___x_5679_);
return v___x_5688_;
}
}
else
{
lean_object* v___x_5690_; size_t v___x_5691_; size_t v___x_5692_; 
lean_dec_ref(v_new_5680_);
lean_del_object(v___x_5677_);
lean_dec(v_snd_5675_);
lean_dec(v_fst_5674_);
v___x_5690_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___closed__0));
v___x_5691_ = ((size_t)1ULL);
v___x_5692_ = lean_usize_add(v_i_5670_, v___x_5691_);
v_i_5670_ = v___x_5692_;
v_b_5671_ = v___x_5690_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___boxed(lean_object* v_answer_5695_, lean_object* v_as_5696_, lean_object* v_sz_5697_, lean_object* v_i_5698_, lean_object* v_b_5699_){
_start:
{
size_t v_sz_boxed_5700_; size_t v_i_boxed_5701_; lean_object* v_res_5702_; 
v_sz_boxed_5700_ = lean_unbox_usize(v_sz_5697_);
lean_dec(v_sz_5697_);
v_i_boxed_5701_ = lean_unbox_usize(v_i_5698_);
lean_dec(v_i_5698_);
v_res_5702_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0(v_answer_5695_, v_as_5696_, v_sz_boxed_5700_, v_i_boxed_5701_, v_b_5699_);
lean_dec_ref(v_b_5699_);
lean_dec_ref(v_as_5696_);
return v_res_5702_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_firstChanged(lean_object* v_t_5703_, lean_object* v_answer_5704_){
_start:
{
lean_object* v_questions_5705_; lean_object* v___x_5706_; lean_object* v___x_5707_; size_t v_sz_5708_; size_t v___x_5709_; lean_object* v___x_5710_; lean_object* v_fst_5711_; 
v_questions_5705_ = lean_ctor_get(v_t_5703_, 7);
v___x_5706_ = lean_box(0);
v___x_5707_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0___closed__0));
v_sz_5708_ = lean_array_size(v_questions_5705_);
v___x_5709_ = ((size_t)0ULL);
v___x_5710_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstChanged_spec__0(v_answer_5704_, v_questions_5705_, v_sz_5708_, v___x_5709_, v___x_5707_);
v_fst_5711_ = lean_ctor_get(v___x_5710_, 0);
lean_inc(v_fst_5711_);
lean_dec_ref(v___x_5710_);
if (lean_obj_tag(v_fst_5711_) == 0)
{
return v___x_5706_;
}
else
{
lean_object* v_val_5712_; 
v_val_5712_ = lean_ctor_get(v_fst_5711_, 0);
lean_inc(v_val_5712_);
lean_dec_ref_known(v_fst_5711_, 1);
return v_val_5712_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_firstChanged___boxed(lean_object* v_t_5713_, lean_object* v_answer_5714_){
_start:
{
lean_object* v_res_5715_; 
v_res_5715_ = l_Lake_Usage_firstChanged(v_t_5713_, v_answer_5714_);
lean_dec_ref(v_t_5713_);
return v_res_5715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0(lean_object* v_answer_5719_, lean_object* v_as_5720_, size_t v_sz_5721_, size_t v_i_5722_, lean_object* v_b_5723_){
_start:
{
uint8_t v___x_5724_; 
v___x_5724_ = lean_usize_dec_lt(v_i_5722_, v_sz_5721_);
if (v___x_5724_ == 0)
{
lean_dec_ref(v_answer_5719_);
lean_inc_ref(v_b_5723_);
return v_b_5723_;
}
else
{
lean_object* v_a_5725_; lean_object* v_fst_5726_; lean_object* v___x_5728_; uint8_t v_isShared_5729_; uint8_t v_isSharedCheck_5750_; 
v_a_5725_ = lean_array_uget(v_as_5720_, v_i_5722_);
v_fst_5726_ = lean_ctor_get(v_a_5725_, 0);
v_isSharedCheck_5750_ = !lean_is_exclusive(v_a_5725_);
if (v_isSharedCheck_5750_ == 0)
{
lean_object* v_unused_5751_; 
v_unused_5751_ = lean_ctor_get(v_a_5725_, 1);
lean_dec(v_unused_5751_);
v___x_5728_ = v_a_5725_;
v_isShared_5729_ = v_isSharedCheck_5750_;
goto v_resetjp_5727_;
}
else
{
lean_inc(v_fst_5726_);
lean_dec(v_a_5725_);
v___x_5728_ = lean_box(0);
v_isShared_5729_ = v_isSharedCheck_5750_;
goto v_resetjp_5727_;
}
v_resetjp_5727_:
{
lean_object* v___x_5730_; lean_object* v_ambiguous_x3f_5731_; lean_object* v___x_5732_; 
lean_inc_ref(v_answer_5719_);
lean_inc(v_fst_5726_);
v___x_5730_ = lean_apply_1(v_answer_5719_, v_fst_5726_);
v_ambiguous_x3f_5731_ = lean_ctor_get(v___x_5730_, 3);
lean_inc(v_ambiguous_x3f_5731_);
lean_dec_ref(v___x_5730_);
v___x_5732_ = lean_box(0);
if (lean_obj_tag(v_ambiguous_x3f_5731_) == 0)
{
lean_object* v___x_5733_; size_t v___x_5734_; size_t v___x_5735_; 
lean_del_object(v___x_5728_);
lean_dec(v_fst_5726_);
v___x_5733_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___closed__0));
v___x_5734_ = ((size_t)1ULL);
v___x_5735_ = lean_usize_add(v_i_5722_, v___x_5734_);
v_i_5722_ = v___x_5735_;
v_b_5723_ = v___x_5733_;
goto _start;
}
else
{
lean_object* v_val_5737_; lean_object* v___x_5739_; uint8_t v_isShared_5740_; uint8_t v_isSharedCheck_5749_; 
lean_dec_ref(v_answer_5719_);
v_val_5737_ = lean_ctor_get(v_ambiguous_x3f_5731_, 0);
v_isSharedCheck_5749_ = !lean_is_exclusive(v_ambiguous_x3f_5731_);
if (v_isSharedCheck_5749_ == 0)
{
v___x_5739_ = v_ambiguous_x3f_5731_;
v_isShared_5740_ = v_isSharedCheck_5749_;
goto v_resetjp_5738_;
}
else
{
lean_inc(v_val_5737_);
lean_dec(v_ambiguous_x3f_5731_);
v___x_5739_ = lean_box(0);
v_isShared_5740_ = v_isSharedCheck_5749_;
goto v_resetjp_5738_;
}
v_resetjp_5738_:
{
lean_object* v___x_5742_; 
if (v_isShared_5729_ == 0)
{
lean_ctor_set(v___x_5728_, 1, v_val_5737_);
v___x_5742_ = v___x_5728_;
goto v_reusejp_5741_;
}
else
{
lean_object* v_reuseFailAlloc_5748_; 
v_reuseFailAlloc_5748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5748_, 0, v_fst_5726_);
lean_ctor_set(v_reuseFailAlloc_5748_, 1, v_val_5737_);
v___x_5742_ = v_reuseFailAlloc_5748_;
goto v_reusejp_5741_;
}
v_reusejp_5741_:
{
lean_object* v___x_5744_; 
if (v_isShared_5740_ == 0)
{
lean_ctor_set(v___x_5739_, 0, v___x_5742_);
v___x_5744_ = v___x_5739_;
goto v_reusejp_5743_;
}
else
{
lean_object* v_reuseFailAlloc_5747_; 
v_reuseFailAlloc_5747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5747_, 0, v___x_5742_);
v___x_5744_ = v_reuseFailAlloc_5747_;
goto v_reusejp_5743_;
}
v_reusejp_5743_:
{
lean_object* v___x_5745_; lean_object* v___x_5746_; 
v___x_5745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5745_, 0, v___x_5744_);
v___x_5746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5746_, 0, v___x_5745_);
lean_ctor_set(v___x_5746_, 1, v___x_5732_);
return v___x_5746_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___boxed(lean_object* v_answer_5752_, lean_object* v_as_5753_, lean_object* v_sz_5754_, lean_object* v_i_5755_, lean_object* v_b_5756_){
_start:
{
size_t v_sz_boxed_5757_; size_t v_i_boxed_5758_; lean_object* v_res_5759_; 
v_sz_boxed_5757_ = lean_unbox_usize(v_sz_5754_);
lean_dec(v_sz_5754_);
v_i_boxed_5758_ = lean_unbox_usize(v_i_5755_);
lean_dec(v_i_5755_);
v_res_5759_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0(v_answer_5752_, v_as_5753_, v_sz_boxed_5757_, v_i_boxed_5758_, v_b_5756_);
lean_dec_ref(v_b_5756_);
lean_dec_ref(v_as_5753_);
return v_res_5759_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_firstAmbiguous(lean_object* v_t_5760_, lean_object* v_answer_5761_){
_start:
{
lean_object* v_questions_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; size_t v_sz_5765_; size_t v___x_5766_; lean_object* v___x_5767_; lean_object* v_fst_5768_; 
v_questions_5762_ = lean_ctor_get(v_t_5760_, 7);
v___x_5763_ = lean_box(0);
v___x_5764_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0___closed__0));
v_sz_5765_ = lean_array_size(v_questions_5762_);
v___x_5766_ = ((size_t)0ULL);
v___x_5767_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_firstAmbiguous_spec__0(v_answer_5761_, v_questions_5762_, v_sz_5765_, v___x_5766_, v___x_5764_);
v_fst_5768_ = lean_ctor_get(v___x_5767_, 0);
lean_inc(v_fst_5768_);
lean_dec_ref(v___x_5767_);
if (lean_obj_tag(v_fst_5768_) == 0)
{
return v___x_5763_;
}
else
{
lean_object* v_val_5769_; 
v_val_5769_ = lean_ctor_get(v_fst_5768_, 0);
lean_inc(v_val_5769_);
lean_dec_ref_known(v_fst_5768_, 1);
return v_val_5769_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_firstAmbiguous___boxed(lean_object* v_t_5770_, lean_object* v_answer_5771_){
_start:
{
lean_object* v_res_5772_; 
v_res_5772_ = l_Lake_Usage_firstAmbiguous(v_t_5770_, v_answer_5771_);
lean_dec_ref(v_t_5770_);
return v_res_5772_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Closure(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Answer(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys = _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys();
lean_mark_persistent(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_itemsKeys);
l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys = _init_l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys();
lean_mark_persistent(l___private_Lake_Build_Usage_Answer_0__Lake_Usage_initsKeys);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Answer(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Closure(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Answer(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Closure(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Answer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Answer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Answer(builtin);
}
#ifdef __cplusplus
}
#endif
