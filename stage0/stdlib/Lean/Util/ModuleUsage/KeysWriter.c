// Lean compiler output
// Module: Lean.Util.ModuleUsage.KeysWriter
// Imports: public import Lean.Util.ModuleUsage.Keys public import Lean.Util.ModuleUsage.Writer import all Lean.Util.ModuleUsage.Writer import all Lean.Util.ModuleUsage import all Lean.Namespace import Lean.Util.ModuleUsage.TreeRegistry import Lean.Compiler.IR.CompilerM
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
lean_object* l_Lean_ModuleUsage_Answer_visibility(uint8_t);
extern lean_object* l_Lean_ModuleUsage_Digest_absent;
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint8_t l_Lean_ModuleUsage_instBEqKeyShape_beq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_thunk(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_uint8_to_nat(uint8_t);
uint8_t l_instBEqOption_beq___at___00__private_Lean_Util_SCC_0__Lean_SCC_sccAux___at___00Lean_SCC_scc___at___00__private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_computeWith_spec__10_spec__15_spec__20(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_internal_is_stage0(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_instInhabitedKeyShape_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_QKind_tag(uint8_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_Field_tag(uint8_t);
uint8_t l_Lean_ModuleUsage_Selector_tag(uint8_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
uint64_t l_Lean_ModuleUsage_instHashableKeyShape_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Question_sectionKey(lean_object*);
extern lean_object* l_Lean_ModuleUsage_derivedSuffixes;
lean_object* lean_array_mk(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Array_range(lean_object*);
uint64_t l_Lean_ModuleUsage_keyAt(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_keyBytes(lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_answer(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__4_spec__4___redArg(uint64_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__4_spec__5___redArg(lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceFlags(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_ByteArray_isEmpty(lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
extern lean_object* l_Lean_persistentEnvExtensionsRef;
lean_object* lean_st_ref_get(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__7(lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_ModuleUsage_indexedExtensions();
lean_object* lean_io_getenv(lean_object*);
extern lean_object* l___private_Lean_Namespace_0__Lean_namespacesExt;
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(lean_object*, lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_askWithoutReads(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__25___redArg(lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_state(lean_object*);
uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Specialize_0__Lean_Compiler_LCNF_Specialize_updateLocalSpecParamInfo_spec__0(lean_object*, size_t, size_t);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_declarers(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t l_Array_contains___at___00Lean_ModuleUsage_sealedReadsOf_spec__0(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_irArrayQuestions(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_usagePolicy___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_entryKey_x3f___redArg(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqField_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_indirectModUseExt;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lean_ModuleUsage_Keys_encode(lean_object*);
lean_object* lean_io_write_file_replacing(lean_object*, lean_object*);
lean_object* lean_usage_keys_stop();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_stopKeysNative___boxed(lean_object*);
lean_object* lean_usage_keys_hashes(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyHashes___boxed(lean_object*, lean_object*);
lean_object* lean_usage_keys_names(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyNames___boxed(lean_object*, lean_object*);
lean_object* lean_usage_keys_groups(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyGroups___boxed(lean_object*, lean_object*);
lean_object* lean_usage_keys_pairs(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyPairs___boxed(lean_object*, lean_object*);
lean_object* lean_usage_keys_seconds(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySeconds___boxed(lean_object*, lean_object*, lean_object*);
uint64_t lean_usage_keys_flags();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyFlags___boxed(lean_object*);
lean_object* lean_usage_keys_tree_wholes();
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyTreeWholes___boxed(lean_object*);
lean_object* lean_usage_keys_add_names(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_addKeyNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_keys_add_prefixes(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_addKeyPrefixes___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_stopKeys___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_ModuleUsage_stopKeys___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stopKeys();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stopKeys___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteDeclConst;
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteMention;
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodeRoot;
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodePrefix;
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteTermPrefix;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*19, .m_other = 0, .m_tag = 246}, .m_size = 19, .m_capacity = 19, .m_data = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1)),((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)(((size_t)(12) << 1) | 1)),((lean_object*)(((size_t)(14) << 1) | 1)),((lean_object*)(((size_t)(17) << 1) | 1)),((lean_object*)(((size_t)(18) << 1) | 1)),((lean_object*)(((size_t)(19) << 1) | 1)),((lean_object*)(((size_t)(20) << 1) | 1)),((lean_object*)(((size_t)(21) << 1) | 1)),((lean_object*)(((size_t)(22) << 1) | 1)),((lean_object*)(((size_t)(29) << 1) | 1)),((lean_object*)(((size_t)(33) << 1) | 1)),((lean_object*)(((size_t)(34) << 1) | 1)),((lean_object*)(((size_t)(35) << 1) | 1)),((lean_object*)(((size_t)(36) << 1) | 1)),((lean_object*)(((size_t)(43) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds___closed__0_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)(((size_t)(6) << 1) | 1)),((lean_object*)(((size_t)(28) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds___closed__0_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 246}, .m_size = 7, .m_capacity = 7, .m_data = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1)),((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)(((size_t)(24) << 1) | 1)),((lean_object*)(((size_t)(30) << 1) | 1)),((lean_object*)(((size_t)(44) << 1) | 1)),((lean_object*)(((size_t)(45) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds___closed__0_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds___closed__0_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 246}, .m_size = 5, .m_capacity = 5, .m_data = {((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1)),((lean_object*)(((size_t)(13) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1)),((lean_object*)(((size_t)(23) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(21) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(22) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__3;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__1;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__2_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 3, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__3_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__4;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__5;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__6;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__7;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__8;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 1, 2, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__9 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__9_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__11;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__12;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 4, 2, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__13 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__13_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__14;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__15;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__16;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites;
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeyShape_cmp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeyShape_cmp___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2(uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__0;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__1(lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__3___boxed(lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__5___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__6(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__6___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__0_value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__1_value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__2_value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__3_value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__4_value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__5___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__5_value;
static const lean_closure_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__6___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__6_value;
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__7 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__7_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__8;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__9;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__10;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__11;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__12;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___lam__0(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__1;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__2;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__0_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__1;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__0_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__10(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__10___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1(lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__0;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__1;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0_value),((lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__15(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14_spec__20(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20_spec__29(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20_spec__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2_spec__3(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "no providers answer:"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "key"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__1_value),LEAN_SCALAR_PTR_LITERAL(201, 51, 230, 61, 118, 209, 124, 3)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__3;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__4;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18_spec__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19_spec__27(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19_spec__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11_spec__15(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "unknown tree tag:"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3_spec__5(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "LEAN_USAGE_KEYS_DROP_TEST"};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ns"};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__1_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__2_value;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__4;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__6;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__8;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__10;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__12;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__14;
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_writeKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "write"};
static const lean_object* l_Lean_ModuleUsage_writeKeys___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_writeKeys___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_writeKeys___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_writeKeys___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_writeKeys___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_writeKeys___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeKeys___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_stopKeysNative___boxed(lean_object* v_a_00___x40___internal___hyg_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = lean_usage_keys_stop();
return v_res_3_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyHashes___boxed(lean_object* v_kind_6_, lean_object* v_a_00___x40___internal___hyg_7_){
_start:
{
uint8_t v_kind_boxed_8_; lean_object* v_res_9_; 
v_kind_boxed_8_ = lean_unbox(v_kind_6_);
v_res_9_ = lean_usage_keys_hashes(v_kind_boxed_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyNames___boxed(lean_object* v_kind_12_, lean_object* v_a_00___x40___internal___hyg_13_){
_start:
{
uint8_t v_kind_boxed_14_; lean_object* v_res_15_; 
v_kind_boxed_14_ = lean_unbox(v_kind_12_);
v_res_15_ = lean_usage_keys_names(v_kind_boxed_14_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyGroups___boxed(lean_object* v_kind_18_, lean_object* v_a_00___x40___internal___hyg_19_){
_start:
{
uint8_t v_kind_boxed_20_; lean_object* v_res_21_; 
v_kind_boxed_20_ = lean_unbox(v_kind_18_);
v_res_21_ = lean_usage_keys_groups(v_kind_boxed_20_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyPairs___boxed(lean_object* v_kind_24_, lean_object* v_a_00___x40___internal___hyg_25_){
_start:
{
uint8_t v_kind_boxed_26_; lean_object* v_res_27_; 
v_kind_boxed_26_ = lean_unbox(v_kind_24_);
v_res_27_ = lean_usage_keys_pairs(v_kind_boxed_26_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySeconds___boxed(lean_object* v_kind_31_, lean_object* v_first_32_, lean_object* v_a_00___x40___internal___hyg_33_){
_start:
{
uint8_t v_kind_boxed_34_; lean_object* v_res_35_; 
v_kind_boxed_34_ = lean_unbox(v_kind_31_);
v_res_35_ = lean_usage_keys_seconds(v_kind_boxed_34_, v_first_32_);
lean_dec(v_first_32_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyFlags___boxed(lean_object* v_a_00___x40___internal___hyg_37_){
_start:
{
uint64_t v_res_38_; lean_object* v_r_39_; 
v_res_38_ = lean_usage_keys_flags();
v_r_39_ = lean_box_uint64(v_res_38_);
return v_r_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keyTreeWholes___boxed(lean_object* v_a_00___x40___internal___hyg_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = lean_usage_keys_tree_wholes();
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_addKeyNames___boxed(lean_object* v_kind_47_, lean_object* v_except_48_, lean_object* v_names_49_, lean_object* v_a_00___x40___internal___hyg_50_){
_start:
{
uint8_t v_kind_boxed_51_; uint8_t v_except_boxed_52_; lean_object* v_res_53_; 
v_kind_boxed_51_ = lean_unbox(v_kind_47_);
v_except_boxed_52_ = lean_unbox(v_except_48_);
v_res_53_ = lean_usage_keys_add_names(v_kind_boxed_51_, v_except_boxed_52_, v_names_49_);
lean_dec_ref(v_names_49_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_addKeyPrefixes___boxed(lean_object* v_kind_58_, lean_object* v_except_59_, lean_object* v_source_60_, lean_object* v_a_00___x40___internal___hyg_61_){
_start:
{
uint8_t v_kind_boxed_62_; uint8_t v_except_boxed_63_; uint8_t v_source_boxed_64_; lean_object* v_res_65_; 
v_kind_boxed_62_ = lean_unbox(v_kind_58_);
v_except_boxed_63_ = lean_unbox(v_except_59_);
v_source_boxed_64_ = lean_unbox(v_source_60_);
v_res_65_ = lean_usage_keys_add_prefixes(v_kind_boxed_62_, v_except_boxed_63_, v_source_boxed_64_);
return v_res_65_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_stopKeys___closed__0(void){
_start:
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_box(0);
v___x_67_ = lean_internal_is_stage0(v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stopKeys(){
_start:
{
lean_object* v___x_69_; uint8_t v___x_70_; 
v___x_69_ = lean_box(0);
v___x_70_ = lean_uint8_once(&l_Lean_ModuleUsage_stopKeys___closed__0, &l_Lean_ModuleUsage_stopKeys___closed__0_once, _init_l_Lean_ModuleUsage_stopKeys___closed__0);
if (v___x_70_ == 0)
{
lean_object* v___x_71_; 
v___x_71_ = lean_usage_keys_stop();
return v___x_71_;
}
else
{
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stopKeys___boxed(lean_object* v_a_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l_Lean_ModuleUsage_stopKeys();
return v_res_73_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteDeclConst(void){
_start:
{
uint8_t v___x_74_; 
v___x_74_ = 47;
return v___x_74_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteMention(void){
_start:
{
uint8_t v___x_75_; 
v___x_75_ = 48;
return v___x_75_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodeRoot(void){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = 49;
return v___x_76_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodePrefix(void){
_start:
{
uint8_t v___x_77_; 
v___x_77_ = 50;
return v___x_77_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteTermPrefix(void){
_start:
{
uint8_t v___x_78_; 
v___x_78_ = 51;
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf(uint8_t v_x_208_){
_start:
{
uint8_t v___x_215_; uint8_t v___x_216_; 
v___x_215_ = 1;
v___x_216_ = lean_uint8_dec_eq(v_x_208_, v___x_215_);
if (v___x_216_ == 0)
{
uint8_t v___x_217_; uint8_t v___x_218_; 
v___x_217_ = 20;
v___x_218_ = lean_uint8_dec_eq(v_x_208_, v___x_217_);
if (v___x_218_ == 0)
{
uint8_t v___x_219_; uint8_t v___x_220_; 
v___x_219_ = 35;
v___x_220_ = lean_uint8_dec_eq(v_x_208_, v___x_219_);
if (v___x_220_ == 0)
{
uint8_t v___x_221_; uint8_t v___x_222_; 
v___x_221_ = 36;
v___x_222_ = lean_uint8_dec_eq(v_x_208_, v___x_221_);
if (v___x_222_ == 0)
{
uint8_t v___x_223_; uint8_t v___x_224_; 
v___x_223_ = 18;
v___x_224_ = lean_uint8_dec_eq(v_x_208_, v___x_223_);
if (v___x_224_ == 0)
{
uint8_t v___x_225_; uint8_t v___x_226_; 
v___x_225_ = 33;
v___x_226_ = lean_uint8_dec_eq(v_x_208_, v___x_225_);
if (v___x_226_ == 0)
{
uint8_t v___x_227_; uint8_t v___x_228_; 
v___x_227_ = 19;
v___x_228_ = lean_uint8_dec_eq(v_x_208_, v___x_227_);
if (v___x_228_ == 0)
{
uint8_t v___x_229_; uint8_t v___x_230_; 
v___x_229_ = 34;
v___x_230_ = lean_uint8_dec_eq(v_x_208_, v___x_229_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; 
v___x_231_ = lean_box(0);
return v___x_231_;
}
else
{
goto v___jp_213_;
}
}
else
{
goto v___jp_213_;
}
}
else
{
goto v___jp_211_;
}
}
else
{
goto v___jp_211_;
}
}
else
{
goto v___jp_209_;
}
}
else
{
goto v___jp_209_;
}
}
else
{
goto v___jp_209_;
}
}
else
{
goto v___jp_209_;
}
v___jp_209_:
{
lean_object* v___x_210_; 
v___x_210_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__0));
return v___x_210_;
}
v___jp_211_:
{
lean_object* v___x_212_; 
v___x_212_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__1));
return v___x_212_;
}
v___jp_213_:
{
lean_object* v___x_214_; 
v___x_214_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___closed__2));
return v___x_214_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf___boxed(lean_object* v_x_232_){
_start:
{
uint8_t v_x_205__boxed_233_; lean_object* v_res_234_; 
v_x_205__boxed_233_ = lean_unbox(v_x_232_);
v_res_234_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf(v_x_205__boxed_233_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0(uint8_t v_field_236_, size_t v_sz_237_, size_t v_i_238_, lean_object* v_bs_239_){
_start:
{
uint8_t v___x_240_; 
v___x_240_ = lean_usize_dec_lt(v_i_238_, v_sz_237_);
if (v___x_240_ == 0)
{
return v_bs_239_;
}
else
{
lean_object* v_v_241_; lean_object* v___x_242_; lean_object* v_bs_x27_243_; uint8_t v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; uint8_t v___x_247_; size_t v___x_248_; size_t v___x_249_; lean_object* v___x_250_; 
v_v_241_ = lean_array_uget(v_bs_239_, v_i_238_);
v___x_242_ = lean_unsigned_to_nat(0u);
v_bs_x27_243_ = lean_array_uset(v_bs_239_, v_i_238_, v___x_242_);
v___x_244_ = 0;
v___x_245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0));
v___x_246_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_246_, 0, v___x_245_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1, v___x_244_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1 + 1, v_field_236_);
v___x_247_ = lean_unbox(v_v_241_);
lean_dec(v_v_241_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1 + 2, v___x_247_);
v___x_248_ = ((size_t)1ULL);
v___x_249_ = lean_usize_add(v_i_238_, v___x_248_);
v___x_250_ = lean_array_uset(v_bs_x27_243_, v_i_238_, v___x_246_);
v_i_238_ = v___x_249_;
v_bs_239_ = v___x_250_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___boxed(lean_object* v_field_252_, lean_object* v_sz_253_, lean_object* v_i_254_, lean_object* v_bs_255_){
_start:
{
uint8_t v_field_boxed_256_; size_t v_sz_boxed_257_; size_t v_i_boxed_258_; lean_object* v_res_259_; 
v_field_boxed_256_ = lean_unbox(v_field_252_);
v_sz_boxed_257_ = lean_unbox_usize(v_sz_253_);
lean_dec(v_sz_253_);
v_i_boxed_258_ = lean_unbox_usize(v_i_254_);
lean_dec(v_i_254_);
v_res_259_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0(v_field_boxed_256_, v_sz_boxed_257_, v_i_boxed_258_, v_bs_255_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__1(uint8_t v_field_260_, lean_object* v_as_261_, size_t v_i_262_, size_t v_stop_263_, lean_object* v_b_264_){
_start:
{
uint8_t v___x_265_; 
v___x_265_ = lean_usize_dec_eq(v_i_262_, v_stop_263_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; uint8_t v___x_267_; uint8_t v___x_268_; uint8_t v___x_269_; lean_object* v___x_270_; uint8_t v___x_271_; uint8_t v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; size_t v___x_279_; size_t v___x_280_; 
v___x_266_ = lean_array_uget_borrowed(v_as_261_, v_i_262_);
v___x_267_ = 1;
v___x_268_ = 0;
v___x_269_ = 3;
lean_inc_n(v___x_266_, 2);
v___x_270_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_270_, 0, v___x_266_);
lean_ctor_set_uint8(v___x_270_, sizeof(void*)*1, v___x_267_);
lean_ctor_set_uint8(v___x_270_, sizeof(void*)*1 + 1, v___x_268_);
lean_ctor_set_uint8(v___x_270_, sizeof(void*)*1 + 2, v___x_269_);
v___x_271_ = 0;
v___x_272_ = 2;
v___x_273_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_273_, 0, v___x_266_);
lean_ctor_set_uint8(v___x_273_, sizeof(void*)*1, v___x_271_);
lean_ctor_set_uint8(v___x_273_, sizeof(void*)*1 + 1, v_field_260_);
lean_ctor_set_uint8(v___x_273_, sizeof(void*)*1 + 2, v___x_272_);
v___x_274_ = lean_unsigned_to_nat(2u);
v___x_275_ = lean_mk_empty_array_with_capacity(v___x_274_);
v___x_276_ = lean_array_push(v___x_275_, v___x_270_);
v___x_277_ = lean_array_push(v___x_276_, v___x_273_);
v___x_278_ = l_Array_append___redArg(v_b_264_, v___x_277_);
lean_dec_ref(v___x_277_);
v___x_279_ = ((size_t)1ULL);
v___x_280_ = lean_usize_add(v_i_262_, v___x_279_);
v_i_262_ = v___x_280_;
v_b_264_ = v___x_278_;
goto _start;
}
else
{
return v_b_264_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__1___boxed(lean_object* v_field_282_, lean_object* v_as_283_, lean_object* v_i_284_, lean_object* v_stop_285_, lean_object* v_b_286_){
_start:
{
uint8_t v_field_boxed_287_; size_t v_i_boxed_288_; size_t v_stop_boxed_289_; lean_object* v_res_290_; 
v_field_boxed_287_ = lean_unbox(v_field_282_);
v_i_boxed_288_ = lean_unbox_usize(v_i_284_);
lean_dec(v_i_284_);
v_stop_boxed_289_ = lean_unbox_usize(v_stop_285_);
lean_dec(v_stop_285_);
v_res_290_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__1(v_field_boxed_287_, v_as_283_, v_i_boxed_288_, v_stop_boxed_289_, v_b_286_);
lean_dec_ref(v_as_283_);
return v_res_290_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0(void){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_291_ = l_Lean_ModuleUsage_derivedSuffixes;
v___x_292_ = lean_array_mk(v___x_291_);
return v___x_292_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2(void){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_295_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0);
v___x_296_ = lean_array_get_size(v___x_295_);
return v___x_296_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__3(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_297_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2);
v___x_298_ = lean_unsigned_to_nat(0u);
v___x_299_ = lean_nat_dec_lt(v___x_298_, v___x_297_);
return v___x_299_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__4(void){
_start:
{
lean_object* v___x_300_; size_t v___x_301_; 
v___x_300_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__2);
v___x_301_ = lean_usize_of_nat(v___x_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes(uint8_t v_field_302_, lean_object* v_selectors_303_){
_start:
{
size_t v_sz_304_; size_t v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; uint8_t v___x_309_; 
v_sz_304_ = lean_array_size(v_selectors_303_);
v___x_305_ = ((size_t)0ULL);
v___x_306_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0(v_field_302_, v_sz_304_, v___x_305_, v_selectors_303_);
v___x_307_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__0);
v___x_308_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__1));
v___x_309_ = lean_uint8_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__3, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__3_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__3);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; 
v___x_310_ = l_Array_append___redArg(v___x_306_, v___x_308_);
return v___x_310_;
}
else
{
size_t v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_311_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__4, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__4_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___closed__4);
v___x_312_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__1(v_field_302_, v___x_307_, v___x_305_, v___x_311_, v___x_308_);
v___x_313_ = l_Array_append___redArg(v___x_306_, v___x_312_);
lean_dec_ref(v___x_312_);
return v___x_313_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes___boxed(lean_object* v_field_314_, lean_object* v_selectors_315_){
_start:
{
uint8_t v_field_boxed_316_; lean_object* v_res_317_; 
v_field_boxed_316_ = lean_unbox(v_field_314_);
v_res_317_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes(v_field_boxed_316_, v_selectors_315_);
return v_res_317_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__1(void){
_start:
{
lean_object* v___x_323_; uint8_t v___x_324_; lean_object* v___x_325_; 
v___x_323_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__0));
v___x_324_ = 4;
v___x_325_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes(v___x_324_, v___x_323_);
return v___x_325_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__4(void){
_start:
{
lean_object* v___x_339_; uint8_t v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; 
v___x_339_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__1, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__1_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__1);
v___x_340_ = 47;
v___x_341_ = lean_box(v___x_340_);
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_341_);
lean_ctor_set(v___x_342_, 1, v___x_339_);
return v___x_342_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__5(void){
_start:
{
lean_object* v___x_343_; uint8_t v___x_344_; lean_object* v___x_345_; 
v___x_343_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__2));
v___x_344_ = 4;
v___x_345_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes(v___x_344_, v___x_343_);
return v___x_345_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__6(void){
_start:
{
lean_object* v___x_346_; uint8_t v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_346_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__5, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__5_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__5);
v___x_347_ = 48;
v___x_348_ = lean_box(v___x_347_);
v___x_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_348_);
lean_ctor_set(v___x_349_, 1, v___x_346_);
return v___x_349_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__7(void){
_start:
{
lean_object* v___x_350_; uint8_t v___x_351_; lean_object* v___x_352_; 
v___x_350_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__0));
v___x_351_ = 1;
v___x_352_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes(v___x_351_, v___x_350_);
return v___x_352_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__8(void){
_start:
{
lean_object* v___x_353_; uint8_t v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_353_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__7, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__7_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__7);
v___x_354_ = 49;
v___x_355_ = lean_box(v___x_354_);
v___x_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
lean_ctor_set(v___x_356_, 1, v___x_353_);
return v___x_356_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_362_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__3));
v___x_363_ = lean_unsigned_to_nat(2u);
v___x_364_ = lean_mk_empty_array_with_capacity(v___x_363_);
v___x_365_ = lean_array_push(v___x_364_, v___x_362_);
return v___x_365_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__11(void){
_start:
{
lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_366_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__9));
v___x_367_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10);
v___x_368_ = lean_array_push(v___x_367_, v___x_366_);
return v___x_368_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__12(void){
_start:
{
lean_object* v___x_369_; uint8_t v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_369_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__11, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__11_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__11);
v___x_370_ = 50;
v___x_371_ = lean_box(v___x_370_);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
lean_ctor_set(v___x_372_, 1, v___x_369_);
return v___x_372_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__14(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_378_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__13));
v___x_379_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__10);
v___x_380_ = lean_array_push(v___x_379_, v___x_378_);
return v___x_380_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__15(void){
_start:
{
lean_object* v___x_381_; uint8_t v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_381_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__14, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__14_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__14);
v___x_382_ = 51;
v___x_383_ = lean_box(v___x_382_);
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
lean_ctor_set(v___x_384_, 1, v___x_381_);
return v___x_384_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__16(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_385_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__15, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__15_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__15);
v___x_386_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__12, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__12_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__12);
v___x_387_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__8, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__8_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__8);
v___x_388_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__6, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__6_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__6);
v___x_389_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__4, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__4_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__4);
v___x_390_ = lean_unsigned_to_nat(5u);
v___x_391_ = lean_mk_empty_array_with_capacity(v___x_390_);
v___x_392_ = lean_array_push(v___x_391_, v___x_389_);
v___x_393_ = lean_array_push(v___x_392_, v___x_388_);
v___x_394_ = lean_array_push(v___x_393_, v___x_387_);
v___x_395_ = lean_array_push(v___x_394_, v___x_386_);
v___x_396_ = lean_array_push(v___x_395_, v___x_385_);
return v___x_396_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites(void){
_start:
{
lean_object* v___x_397_; 
v___x_397_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__16, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__16_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites___closed__16);
return v___x_397_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeyShape_cmp(lean_object* v_a_398_, lean_object* v_b_399_){
_start:
{
uint8_t v_kind_400_; uint8_t v_field_401_; uint8_t v_selector_402_; lean_object* v_suffix_403_; uint8_t v_kind_404_; uint8_t v_field_405_; uint8_t v_selector_406_; lean_object* v_suffix_407_; uint8_t v___x_408_; uint8_t v___x_409_; uint8_t v___x_410_; 
v_kind_400_ = lean_ctor_get_uint8(v_a_398_, sizeof(void*)*1);
v_field_401_ = lean_ctor_get_uint8(v_a_398_, sizeof(void*)*1 + 1);
v_selector_402_ = lean_ctor_get_uint8(v_a_398_, sizeof(void*)*1 + 2);
v_suffix_403_ = lean_ctor_get(v_a_398_, 0);
v_kind_404_ = lean_ctor_get_uint8(v_b_399_, sizeof(void*)*1);
v_field_405_ = lean_ctor_get_uint8(v_b_399_, sizeof(void*)*1 + 1);
v_selector_406_ = lean_ctor_get_uint8(v_b_399_, sizeof(void*)*1 + 2);
v_suffix_407_ = lean_ctor_get(v_b_399_, 0);
v___x_408_ = l_Lean_ModuleUsage_QKind_tag(v_kind_400_);
v___x_409_ = l_Lean_ModuleUsage_QKind_tag(v_kind_404_);
v___x_410_ = lean_uint8_dec_lt(v___x_408_, v___x_409_);
if (v___x_410_ == 0)
{
uint8_t v___x_411_; 
v___x_411_ = lean_uint8_dec_eq(v___x_408_, v___x_409_);
if (v___x_411_ == 0)
{
uint8_t v___x_412_; 
v___x_412_ = 2;
return v___x_412_;
}
else
{
uint8_t v___x_413_; uint8_t v___x_414_; uint8_t v___x_415_; 
v___x_413_ = l_Lean_ModuleUsage_Field_tag(v_field_401_);
v___x_414_ = l_Lean_ModuleUsage_Field_tag(v_field_405_);
v___x_415_ = lean_uint8_dec_lt(v___x_413_, v___x_414_);
if (v___x_415_ == 0)
{
uint8_t v___x_416_; 
v___x_416_ = lean_uint8_dec_eq(v___x_413_, v___x_414_);
if (v___x_416_ == 0)
{
uint8_t v___x_417_; 
v___x_417_ = 2;
return v___x_417_;
}
else
{
uint8_t v___x_418_; uint8_t v___x_419_; uint8_t v___x_420_; 
v___x_418_ = l_Lean_ModuleUsage_Selector_tag(v_selector_402_);
v___x_419_ = l_Lean_ModuleUsage_Selector_tag(v_selector_406_);
v___x_420_ = lean_uint8_dec_lt(v___x_418_, v___x_419_);
if (v___x_420_ == 0)
{
uint8_t v___x_421_; 
v___x_421_ = lean_uint8_dec_eq(v___x_418_, v___x_419_);
if (v___x_421_ == 0)
{
uint8_t v___x_422_; 
v___x_422_ = 2;
return v___x_422_;
}
else
{
uint8_t v___x_423_; 
v___x_423_ = lean_string_compare(v_suffix_403_, v_suffix_407_);
return v___x_423_;
}
}
else
{
uint8_t v___x_424_; 
v___x_424_ = 0;
return v___x_424_;
}
}
}
else
{
uint8_t v___x_425_; 
v___x_425_ = 0;
return v___x_425_;
}
}
}
else
{
uint8_t v___x_426_; 
v___x_426_ = 0;
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeyShape_cmp___boxed(lean_object* v_a_427_, lean_object* v_b_428_){
_start:
{
uint8_t v_res_429_; lean_object* v_r_430_; 
v_res_429_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeyShape_cmp(v_a_427_, v_b_428_);
lean_dec_ref(v_b_428_);
lean_dec_ref(v_a_427_);
v_r_430_ = lean_box(v_res_429_);
return v_r_430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg(lean_object* v_a_434_, lean_object* v_b_435_, lean_object* v_range_436_, lean_object* v_b_437_, lean_object* v_i_438_){
_start:
{
lean_object* v_stop_439_; lean_object* v_step_440_; uint8_t v___x_441_; 
v_stop_439_ = lean_ctor_get(v_range_436_, 1);
v_step_440_ = lean_ctor_get(v_range_436_, 2);
v___x_441_ = lean_nat_dec_lt(v_i_438_, v_stop_439_);
if (v___x_441_ == 0)
{
lean_dec(v_i_438_);
lean_inc_ref(v_b_437_);
return v_b_437_;
}
else
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; uint8_t v___x_446_; 
v___x_442_ = l_Lean_ModuleUsage_instInhabitedKeyShape_default;
v___x_443_ = lean_box(0);
v___x_444_ = lean_array_get_borrowed(v___x_442_, v_a_434_, v_i_438_);
v___x_445_ = lean_array_get_borrowed(v___x_442_, v_b_435_, v_i_438_);
v___x_446_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeyShape_cmp(v___x_444_, v___x_445_);
if (v___x_446_ == 1)
{
lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_447_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___closed__0));
v___x_448_ = lean_nat_add(v_i_438_, v_step_440_);
lean_dec(v_i_438_);
v_b_437_ = v___x_447_;
v_i_438_ = v___x_448_;
goto _start;
}
else
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
lean_dec(v_i_438_);
v___x_450_ = lean_box(v___x_446_);
v___x_451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
v___x_452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
lean_ctor_set(v___x_452_, 1, v___x_443_);
return v___x_452_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___boxed(lean_object* v_a_453_, lean_object* v_b_454_, lean_object* v_range_455_, lean_object* v_b_456_, lean_object* v_i_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg(v_a_453_, v_b_454_, v_range_455_, v_b_456_, v_i_457_);
lean_dec_ref(v_b_456_);
lean_dec_ref(v_range_455_);
lean_dec_ref(v_b_454_);
lean_dec_ref(v_a_453_);
return v_res_458_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0(lean_object* v_a_459_, lean_object* v_b_460_){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___y_465_; uint8_t v___x_478_; 
v___x_461_ = lean_unsigned_to_nat(0u);
v___x_462_ = lean_array_get_size(v_a_459_);
v___x_463_ = lean_array_get_size(v_b_460_);
v___x_478_ = lean_nat_dec_le(v___x_462_, v___x_463_);
if (v___x_478_ == 0)
{
v___y_465_ = v___x_463_;
goto v___jp_464_;
}
else
{
v___y_465_ = v___x_462_;
goto v___jp_464_;
}
v___jp_464_:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v_fst_470_; 
v___x_466_ = lean_unsigned_to_nat(1u);
v___x_467_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_467_, 0, v___x_461_);
lean_ctor_set(v___x_467_, 1, v___y_465_);
lean_ctor_set(v___x_467_, 2, v___x_466_);
v___x_468_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg___closed__0));
v___x_469_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg(v_a_459_, v_b_460_, v___x_467_, v___x_468_, v___x_461_);
lean_dec_ref_known(v___x_467_, 3);
v_fst_470_ = lean_ctor_get(v___x_469_, 0);
lean_inc(v_fst_470_);
lean_dec_ref(v___x_469_);
if (lean_obj_tag(v_fst_470_) == 0)
{
uint8_t v___x_471_; 
v___x_471_ = lean_nat_dec_lt(v___x_462_, v___x_463_);
if (v___x_471_ == 0)
{
uint8_t v___x_472_; 
v___x_472_ = lean_nat_dec_eq(v___x_462_, v___x_463_);
if (v___x_472_ == 0)
{
uint8_t v___x_473_; 
v___x_473_ = 2;
return v___x_473_;
}
else
{
uint8_t v___x_474_; 
v___x_474_ = 1;
return v___x_474_;
}
}
else
{
uint8_t v___x_475_; 
v___x_475_ = 0;
return v___x_475_;
}
}
else
{
lean_object* v_val_476_; uint8_t v___x_477_; 
v_val_476_ = lean_ctor_get(v_fst_470_, 0);
lean_inc(v_val_476_);
lean_dec_ref_known(v_fst_470_, 1);
v___x_477_ = lean_unbox(v_val_476_);
lean_dec(v_val_476_);
return v___x_477_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0___boxed(lean_object* v_a_479_, lean_object* v_b_480_){
_start:
{
uint8_t v_res_481_; lean_object* v_r_482_; 
v_res_481_ = l_Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0(v_a_479_, v_b_480_);
lean_dec_ref(v_b_480_);
lean_dec_ref(v_a_479_);
v_r_482_ = lean_box(v_res_481_);
return v_r_482_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp(lean_object* v_a_483_, lean_object* v_b_484_){
_start:
{
lean_object* v_shapes_485_; lean_object* v_ext_486_; lean_object* v_shapes_487_; lean_object* v_ext_488_; uint8_t v___x_489_; 
v_shapes_485_ = lean_ctor_get(v_a_483_, 0);
v_ext_486_ = lean_ctor_get(v_a_483_, 1);
v_shapes_487_ = lean_ctor_get(v_b_484_, 0);
v_ext_488_ = lean_ctor_get(v_b_484_, 1);
v___x_489_ = l_Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0(v_shapes_485_, v_shapes_487_);
if (v___x_489_ == 1)
{
uint8_t v___x_490_; 
v___x_490_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_ext_486_, v_ext_488_);
return v___x_490_;
}
else
{
return v___x_489_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp___boxed(lean_object* v_a_491_, lean_object* v_b_492_){
_start:
{
uint8_t v_res_493_; lean_object* v_r_494_; 
v_res_493_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp(v_a_491_, v_b_492_);
lean_dec_ref(v_b_492_);
lean_dec_ref(v_a_491_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0(lean_object* v_a_495_, lean_object* v_b_496_, lean_object* v_range_497_, lean_object* v_b_498_, lean_object* v_i_499_, lean_object* v_hs_500_, lean_object* v_hl_501_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___redArg(v_a_495_, v_b_496_, v_range_497_, v_b_498_, v_i_499_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0___boxed(lean_object* v_a_503_, lean_object* v_b_504_, lean_object* v_range_505_, lean_object* v_b_506_, lean_object* v_i_507_, lean_object* v_hs_508_, lean_object* v_hl_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp_spec__0_spec__0(v_a_503_, v_b_504_, v_range_505_, v_b_506_, v_i_507_, v_hs_508_, v_hl_509_);
lean_dec_ref(v_b_506_);
lean_dec_ref(v_range_505_);
lean_dec_ref(v_b_504_);
lean_dec_ref(v_a_503_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__3(lean_object* v_as_511_, size_t v_i_512_, size_t v_stop_513_, lean_object* v_b_514_){
_start:
{
lean_object* v___y_516_; uint8_t v___x_520_; 
v___x_520_ = lean_usize_dec_eq(v_i_512_, v_stop_513_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; lean_object* v_keys_522_; uint8_t v___x_523_; 
v___x_521_ = lean_array_uget_borrowed(v_as_511_, v_i_512_);
v_keys_522_ = lean_ctor_get(v___x_521_, 2);
v___x_523_ = l_ByteArray_isEmpty(v_keys_522_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; 
lean_inc(v___x_521_);
v___x_524_ = lean_array_push(v_b_514_, v___x_521_);
v___y_516_ = v___x_524_;
goto v___jp_515_;
}
else
{
v___y_516_ = v_b_514_;
goto v___jp_515_;
}
}
else
{
return v_b_514_;
}
v___jp_515_:
{
size_t v___x_517_; size_t v___x_518_; 
v___x_517_ = ((size_t)1ULL);
v___x_518_ = lean_usize_add(v_i_512_, v___x_517_);
v_i_512_ = v___x_518_;
v_b_514_ = v___y_516_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__3___boxed(lean_object* v_as_525_, lean_object* v_i_526_, lean_object* v_stop_527_, lean_object* v_b_528_){
_start:
{
size_t v_i_boxed_529_; size_t v_stop_boxed_530_; lean_object* v_res_531_; 
v_i_boxed_529_ = lean_unbox_usize(v_i_526_);
lean_dec(v_i_526_);
v_stop_boxed_530_ = lean_unbox_usize(v_stop_527_);
lean_dec(v_stop_527_);
v_res_531_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__3(v_as_525_, v_i_boxed_529_, v_stop_boxed_530_, v_b_528_);
lean_dec_ref(v_as_525_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__0(lean_object* v_keys_532_, size_t v_sz_533_, size_t v_i_534_, lean_object* v_bs_535_){
_start:
{
uint8_t v___x_536_; 
v___x_536_ = lean_usize_dec_lt(v_i_534_, v_sz_533_);
if (v___x_536_ == 0)
{
return v_bs_535_;
}
else
{
lean_object* v_v_537_; lean_object* v___x_538_; lean_object* v_bs_x27_539_; uint64_t v___x_540_; size_t v___x_541_; size_t v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_v_537_ = lean_array_uget(v_bs_535_, v_i_534_);
v___x_538_ = lean_unsigned_to_nat(0u);
v_bs_x27_539_ = lean_array_uset(v_bs_535_, v_i_534_, v___x_538_);
v___x_540_ = l_Lean_ModuleUsage_keyAt(v_keys_532_, v_v_537_);
lean_dec(v_v_537_);
v___x_541_ = ((size_t)1ULL);
v___x_542_ = lean_usize_add(v_i_534_, v___x_541_);
v___x_543_ = lean_box_uint64(v___x_540_);
v___x_544_ = lean_array_uset(v_bs_x27_539_, v_i_534_, v___x_543_);
v_i_534_ = v___x_542_;
v_bs_535_ = v___x_544_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__0___boxed(lean_object* v_keys_546_, lean_object* v_sz_547_, lean_object* v_i_548_, lean_object* v_bs_549_){
_start:
{
size_t v_sz_boxed_550_; size_t v_i_boxed_551_; lean_object* v_res_552_; 
v_sz_boxed_550_ = lean_unbox_usize(v_sz_547_);
lean_dec(v_sz_547_);
v_i_boxed_551_ = lean_unbox_usize(v_i_548_);
lean_dec(v_i_548_);
v_res_552_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__0(v_keys_546_, v_sz_boxed_550_, v_i_boxed_551_, v_bs_549_);
lean_dec_ref(v_keys_546_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0(lean_object* v_keys_553_){
_start:
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; size_t v_sz_558_; size_t v___x_559_; lean_object* v___x_560_; 
v___x_554_ = lean_byte_array_size(v_keys_553_);
v___x_555_ = lean_unsigned_to_nat(3u);
v___x_556_ = lean_nat_shiftr(v___x_554_, v___x_555_);
v___x_557_ = l_Array_range(v___x_556_);
v_sz_558_ = lean_array_size(v___x_557_);
v___x_559_ = ((size_t)0ULL);
v___x_560_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__0(v_keys_553_, v_sz_558_, v___x_559_, v___x_557_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0___boxed(lean_object* v_keys_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0(v_keys_561_);
lean_dec_ref(v_keys_561_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1(lean_object* v_as_563_, size_t v_sz_564_, size_t v_i_565_, lean_object* v_b_566_){
_start:
{
lean_object* v_a_568_; uint8_t v___x_572_; 
v___x_572_ = lean_usize_dec_lt(v_i_565_, v_sz_564_);
if (v___x_572_ == 0)
{
return v_b_566_;
}
else
{
lean_object* v_a_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; uint8_t v___x_577_; 
v_a_573_ = lean_array_uget(v_as_563_, v_i_565_);
v___x_574_ = lean_array_get_size(v_b_566_);
v___x_575_ = lean_unsigned_to_nat(1u);
v___x_576_ = lean_nat_sub(v___x_574_, v___x_575_);
v___x_577_ = lean_nat_dec_lt(v___x_576_, v___x_574_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; 
lean_dec(v___x_576_);
v___x_578_ = lean_array_push(v_b_566_, v_a_573_);
v_a_568_ = v___x_578_;
goto v___jp_567_;
}
else
{
lean_object* v___x_579_; uint8_t v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; uint8_t v___x_583_; 
v___x_579_ = lean_array_fget_borrowed(v_b_566_, v___x_576_);
lean_dec(v___x_576_);
v___x_580_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp(v___x_579_, v_a_573_);
v___x_581_ = lean_box(v___x_580_);
v___x_582_ = lean_obj_tag_nat(v___x_581_);
lean_dec(v___x_581_);
v___x_583_ = lean_nat_dec_eq(v___x_582_, v___x_575_);
if (v___x_583_ == 0)
{
lean_object* v___x_584_; 
v___x_584_ = lean_array_push(v_b_566_, v_a_573_);
v_a_568_ = v___x_584_;
goto v___jp_567_;
}
else
{
lean_object* v_shapes_585_; lean_object* v_ext_586_; lean_object* v_keys_587_; lean_object* v_keys_588_; lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_601_; 
v_shapes_585_ = lean_ctor_get(v___x_579_, 0);
lean_inc_ref(v_shapes_585_);
v_ext_586_ = lean_ctor_get(v___x_579_, 1);
lean_inc(v_ext_586_);
v_keys_587_ = lean_ctor_get(v___x_579_, 2);
lean_inc_ref(v_keys_587_);
v_keys_588_ = lean_ctor_get(v_a_573_, 2);
v_isSharedCheck_601_ = !lean_is_exclusive(v_a_573_);
if (v_isSharedCheck_601_ == 0)
{
lean_object* v_unused_602_; lean_object* v_unused_603_; 
v_unused_602_ = lean_ctor_get(v_a_573_, 1);
lean_dec(v_unused_602_);
v_unused_603_ = lean_ctor_get(v_a_573_, 0);
lean_dec(v_unused_603_);
v___x_590_ = v_a_573_;
v_isShared_591_ = v_isSharedCheck_601_;
goto v_resetjp_589_;
}
else
{
lean_inc(v_keys_588_);
lean_dec(v_a_573_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_601_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_598_; 
v___x_592_ = lean_array_pop(v_b_566_);
v___x_593_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0(v_keys_587_);
lean_dec_ref(v_keys_587_);
v___x_594_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___lam__0(v_keys_588_);
lean_dec_ref(v_keys_588_);
v___x_595_ = l_Array_append___redArg(v___x_593_, v___x_594_);
lean_dec_ref(v___x_594_);
v___x_596_ = l_Lean_ModuleUsage_keyBytes(v___x_595_);
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 2, v___x_596_);
lean_ctor_set(v___x_590_, 1, v_ext_586_);
lean_ctor_set(v___x_590_, 0, v_shapes_585_);
v___x_598_ = v___x_590_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_shapes_585_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v_ext_586_);
lean_ctor_set(v_reuseFailAlloc_600_, 2, v___x_596_);
v___x_598_ = v_reuseFailAlloc_600_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
lean_object* v___x_599_; 
v___x_599_ = lean_array_push(v___x_592_, v___x_598_);
v_a_568_ = v___x_599_;
goto v___jp_567_;
}
}
}
}
}
v___jp_567_:
{
size_t v___x_569_; size_t v___x_570_; 
v___x_569_ = ((size_t)1ULL);
v___x_570_ = lean_usize_add(v_i_565_, v___x_569_);
v_i_565_ = v___x_570_;
v_b_566_ = v_a_568_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1___boxed(lean_object* v_as_604_, lean_object* v_sz_605_, lean_object* v_i_606_, lean_object* v_b_607_){
_start:
{
size_t v_sz_boxed_608_; size_t v_i_boxed_609_; lean_object* v_res_610_; 
v_sz_boxed_608_ = lean_unbox_usize(v_sz_605_);
lean_dec(v_sz_605_);
v_i_boxed_609_ = lean_unbox_usize(v_i_606_);
lean_dec(v_i_606_);
v_res_610_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1(v_as_604_, v_sz_boxed_608_, v_i_boxed_609_, v_b_607_);
lean_dec_ref(v_as_604_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg(lean_object* v_hi_611_, lean_object* v_pivot_612_, lean_object* v_as_613_, lean_object* v_i_614_, lean_object* v_k_615_){
_start:
{
uint8_t v___x_616_; 
v___x_616_ = lean_nat_dec_lt(v_k_615_, v_hi_611_);
if (v___x_616_ == 0)
{
lean_object* v___x_617_; lean_object* v___x_618_; 
lean_dec(v_k_615_);
v___x_617_ = lean_array_fswap(v_as_613_, v_i_614_, v_hi_611_);
v___x_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_618_, 0, v_i_614_);
lean_ctor_set(v___x_618_, 1, v___x_617_);
return v___x_618_;
}
else
{
lean_object* v___x_619_; uint8_t v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_619_ = lean_array_fget_borrowed(v_as_613_, v_k_615_);
v___x_620_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp(v___x_619_, v_pivot_612_);
v___x_621_ = lean_box(v___x_620_);
v___x_622_ = lean_obj_tag_nat(v___x_621_);
lean_dec(v___x_621_);
v___x_623_ = lean_unsigned_to_nat(0u);
v___x_624_ = lean_nat_dec_eq(v___x_622_, v___x_623_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_unsigned_to_nat(1u);
v___x_626_ = lean_nat_add(v_k_615_, v___x_625_);
lean_dec(v_k_615_);
v_k_615_ = v___x_626_;
goto _start;
}
else
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_628_ = lean_array_fswap(v_as_613_, v_i_614_, v_k_615_);
v___x_629_ = lean_unsigned_to_nat(1u);
v___x_630_ = lean_nat_add(v_i_614_, v___x_629_);
lean_dec(v_i_614_);
v___x_631_ = lean_nat_add(v_k_615_, v___x_629_);
lean_dec(v_k_615_);
v_as_613_ = v___x_628_;
v_i_614_ = v___x_630_;
v_k_615_ = v___x_631_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg___boxed(lean_object* v_hi_633_, lean_object* v_pivot_634_, lean_object* v_as_635_, lean_object* v_i_636_, lean_object* v_k_637_){
_start:
{
lean_object* v_res_638_; 
v_res_638_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg(v_hi_633_, v_pivot_634_, v_as_635_, v_i_636_, v_k_637_);
lean_dec_ref(v_pivot_634_);
lean_dec(v_hi_633_);
return v_res_638_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0(lean_object* v_x1_639_, lean_object* v_x2_640_){
_start:
{
uint8_t v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; uint8_t v___x_645_; 
v___x_641_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_KeySection_cmp(v_x1_639_, v_x2_640_);
v___x_642_ = lean_box(v___x_641_);
v___x_643_ = lean_obj_tag_nat(v___x_642_);
lean_dec(v___x_642_);
v___x_644_ = lean_unsigned_to_nat(0u);
v___x_645_ = lean_nat_dec_eq(v___x_643_, v___x_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0___boxed(lean_object* v_x1_646_, lean_object* v_x2_647_){
_start:
{
uint8_t v_res_648_; lean_object* v_r_649_; 
v_res_648_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0(v_x1_646_, v_x2_647_);
lean_dec_ref(v_x2_647_);
lean_dec_ref(v_x1_646_);
v_r_649_ = lean_box(v_res_648_);
return v_r_649_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg(lean_object* v_n_650_, lean_object* v_as_651_, lean_object* v_lo_652_, lean_object* v_hi_653_){
_start:
{
lean_object* v___y_655_; uint8_t v___x_665_; 
v___x_665_ = lean_nat_dec_lt(v_lo_652_, v_hi_653_);
if (v___x_665_ == 0)
{
lean_dec(v_lo_652_);
return v_as_651_;
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v_mid_668_; lean_object* v___y_670_; lean_object* v___y_676_; lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v___x_666_ = lean_nat_add(v_lo_652_, v_hi_653_);
v___x_667_ = lean_unsigned_to_nat(1u);
v_mid_668_ = lean_nat_shiftr(v___x_666_, v___x_667_);
lean_dec(v___x_666_);
v___x_681_ = lean_array_fget_borrowed(v_as_651_, v_mid_668_);
v___x_682_ = lean_array_fget_borrowed(v_as_651_, v_lo_652_);
v___x_683_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0(v___x_681_, v___x_682_);
if (v___x_683_ == 0)
{
v___y_676_ = v_as_651_;
goto v___jp_675_;
}
else
{
lean_object* v___x_684_; 
v___x_684_ = lean_array_fswap(v_as_651_, v_lo_652_, v_mid_668_);
v___y_676_ = v___x_684_;
goto v___jp_675_;
}
v___jp_669_:
{
lean_object* v___x_671_; lean_object* v___x_672_; uint8_t v___x_673_; 
v___x_671_ = lean_array_fget_borrowed(v___y_670_, v_mid_668_);
v___x_672_ = lean_array_fget_borrowed(v___y_670_, v_hi_653_);
v___x_673_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0(v___x_671_, v___x_672_);
if (v___x_673_ == 0)
{
lean_dec(v_mid_668_);
v___y_655_ = v___y_670_;
goto v___jp_654_;
}
else
{
lean_object* v___x_674_; 
v___x_674_ = lean_array_fswap(v___y_670_, v_mid_668_, v_hi_653_);
lean_dec(v_mid_668_);
v___y_655_ = v___x_674_;
goto v___jp_654_;
}
}
v___jp_675_:
{
lean_object* v___x_677_; lean_object* v___x_678_; uint8_t v___x_679_; 
v___x_677_ = lean_array_fget_borrowed(v___y_676_, v_hi_653_);
v___x_678_ = lean_array_fget_borrowed(v___y_676_, v_lo_652_);
v___x_679_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___lam__0(v___x_677_, v___x_678_);
if (v___x_679_ == 0)
{
v___y_670_ = v___y_676_;
goto v___jp_669_;
}
else
{
lean_object* v___x_680_; 
v___x_680_ = lean_array_fswap(v___y_676_, v_lo_652_, v_hi_653_);
v___y_670_ = v___x_680_;
goto v___jp_669_;
}
}
}
v___jp_654_:
{
lean_object* v_pivot_656_; lean_object* v___x_657_; lean_object* v_fst_658_; lean_object* v_snd_659_; uint8_t v___x_660_; 
v_pivot_656_ = lean_array_fget(v___y_655_, v_hi_653_);
lean_inc_n(v_lo_652_, 2);
v___x_657_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg(v_hi_653_, v_pivot_656_, v___y_655_, v_lo_652_, v_lo_652_);
lean_dec(v_pivot_656_);
v_fst_658_ = lean_ctor_get(v___x_657_, 0);
lean_inc(v_fst_658_);
v_snd_659_ = lean_ctor_get(v___x_657_, 1);
lean_inc(v_snd_659_);
lean_dec_ref(v___x_657_);
v___x_660_ = lean_nat_dec_le(v_hi_653_, v_fst_658_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; 
v___x_661_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg(v_n_650_, v_snd_659_, v_lo_652_, v_fst_658_);
v___x_662_ = lean_unsigned_to_nat(1u);
v___x_663_ = lean_nat_add(v_fst_658_, v___x_662_);
lean_dec(v_fst_658_);
v_as_651_ = v___x_661_;
v_lo_652_ = v___x_663_;
goto _start;
}
else
{
lean_dec(v_fst_658_);
lean_dec(v_lo_652_);
return v_snd_659_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg___boxed(lean_object* v_n_685_, lean_object* v_as_686_, lean_object* v_lo_687_, lean_object* v_hi_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg(v_n_685_, v_as_686_, v_lo_687_, v_hi_688_);
lean_dec(v_hi_688_);
lean_dec(v_n_685_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections(lean_object* v_sections_692_){
_start:
{
lean_object* v___x_693_; lean_object* v_out_694_; lean_object* v___y_696_; lean_object* v___y_701_; lean_object* v___y_702_; lean_object* v___y_703_; lean_object* v___y_704_; lean_object* v___y_707_; lean_object* v___y_708_; lean_object* v___y_709_; lean_object* v___y_710_; lean_object* v___y_713_; lean_object* v___x_719_; uint8_t v___x_720_; 
v___x_693_ = lean_unsigned_to_nat(0u);
v_out_694_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___closed__0));
v___x_719_ = lean_array_get_size(v_sections_692_);
v___x_720_ = lean_nat_dec_lt(v___x_693_, v___x_719_);
if (v___x_720_ == 0)
{
v___y_713_ = v_out_694_;
goto v___jp_712_;
}
else
{
size_t v___x_721_; size_t v___x_722_; lean_object* v___x_723_; 
v___x_721_ = ((size_t)0ULL);
v___x_722_ = lean_usize_of_nat(v___x_719_);
v___x_723_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__3(v_sections_692_, v___x_721_, v___x_722_, v_out_694_);
v___y_713_ = v___x_723_;
goto v___jp_712_;
}
v___jp_695_:
{
size_t v_sz_697_; size_t v___x_698_; lean_object* v___x_699_; 
v_sz_697_ = lean_array_size(v___y_696_);
v___x_698_ = ((size_t)0ULL);
v___x_699_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__1(v___y_696_, v_sz_697_, v___x_698_, v_out_694_);
lean_dec_ref(v___y_696_);
return v___x_699_;
}
v___jp_700_:
{
lean_object* v___x_705_; 
v___x_705_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg(v___y_701_, v___y_702_, v___y_703_, v___y_704_);
lean_dec(v___y_704_);
lean_dec(v___y_701_);
v___y_696_ = v___x_705_;
goto v___jp_695_;
}
v___jp_706_:
{
uint8_t v___x_711_; 
v___x_711_ = lean_nat_dec_le(v___y_710_, v___y_709_);
if (v___x_711_ == 0)
{
lean_dec(v___y_709_);
lean_inc(v___y_710_);
v___y_701_ = v___y_707_;
v___y_702_ = v___y_708_;
v___y_703_ = v___y_710_;
v___y_704_ = v___y_710_;
goto v___jp_700_;
}
else
{
v___y_701_ = v___y_707_;
v___y_702_ = v___y_708_;
v___y_703_ = v___y_710_;
v___y_704_ = v___y_709_;
goto v___jp_700_;
}
}
v___jp_712_:
{
lean_object* v___x_714_; uint8_t v___x_715_; 
v___x_714_ = lean_array_get_size(v___y_713_);
v___x_715_ = lean_nat_dec_eq(v___x_714_, v___x_693_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; lean_object* v___x_717_; uint8_t v___x_718_; 
v___x_716_ = lean_unsigned_to_nat(1u);
v___x_717_ = lean_nat_sub(v___x_714_, v___x_716_);
v___x_718_ = lean_nat_dec_le(v___x_693_, v___x_717_);
if (v___x_718_ == 0)
{
lean_inc(v___x_717_);
v___y_707_ = v___x_714_;
v___y_708_ = v___y_713_;
v___y_709_ = v___x_717_;
v___y_710_ = v___x_717_;
goto v___jp_706_;
}
else
{
v___y_707_ = v___x_714_;
v___y_708_ = v___y_713_;
v___y_709_ = v___x_717_;
v___y_710_ = v___x_693_;
goto v___jp_706_;
}
}
else
{
v___y_696_ = v___y_713_;
goto v___jp_695_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___boxed(lean_object* v_sections_724_){
_start:
{
lean_object* v_res_725_; 
v_res_725_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections(v_sections_724_);
lean_dec_ref(v_sections_724_);
return v_res_725_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2(lean_object* v_n_726_, lean_object* v_as_727_, lean_object* v_lo_728_, lean_object* v_hi_729_, lean_object* v_w_730_, lean_object* v_hlo_731_, lean_object* v_hhi_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___redArg(v_n_726_, v_as_727_, v_lo_728_, v_hi_729_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2___boxed(lean_object* v_n_734_, lean_object* v_as_735_, lean_object* v_lo_736_, lean_object* v_hi_737_, lean_object* v_w_738_, lean_object* v_hlo_739_, lean_object* v_hhi_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2(v_n_734_, v_as_735_, v_lo_736_, v_hi_737_, v_w_738_, v_hlo_739_, v_hhi_740_);
lean_dec(v_hi_737_);
lean_dec(v_n_734_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2(lean_object* v_n_742_, lean_object* v_lo_743_, lean_object* v_hi_744_, lean_object* v_hhi_745_, lean_object* v_pivot_746_, lean_object* v_as_747_, lean_object* v_i_748_, lean_object* v_k_749_, lean_object* v_ilo_750_, lean_object* v_ik_751_, lean_object* v_w_752_){
_start:
{
lean_object* v___x_753_; 
v___x_753_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___redArg(v_hi_744_, v_pivot_746_, v_as_747_, v_i_748_, v_k_749_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2___boxed(lean_object* v_n_754_, lean_object* v_lo_755_, lean_object* v_hi_756_, lean_object* v_hhi_757_, lean_object* v_pivot_758_, lean_object* v_as_759_, lean_object* v_i_760_, lean_object* v_k_761_, lean_object* v_ilo_762_, lean_object* v_ik_763_, lean_object* v_w_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections_spec__2_spec__2(v_n_754_, v_lo_755_, v_hi_756_, v_hhi_757_, v_pivot_758_, v_as_759_, v_i_760_, v_k_761_, v_ilo_762_, v_ik_763_, v_w_764_);
lean_dec_ref(v_pivot_758_);
lean_dec(v_hi_756_);
lean_dec(v_lo_755_);
lean_dec(v_n_754_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__0(lean_object* v_x_766_, lean_object* v_x_767_){
_start:
{
if (lean_obj_tag(v_x_767_) == 0)
{
return v_x_766_;
}
else
{
lean_object* v_key_768_; lean_object* v_value_769_; lean_object* v_tail_770_; lean_object* v___x_772_; uint8_t v_isShared_773_; uint8_t v_isSharedCheck_785_; 
v_key_768_ = lean_ctor_get(v_x_767_, 0);
v_value_769_ = lean_ctor_get(v_x_767_, 1);
v_tail_770_ = lean_ctor_get(v_x_767_, 2);
v_isSharedCheck_785_ = !lean_is_exclusive(v_x_767_);
if (v_isSharedCheck_785_ == 0)
{
v___x_772_ = v_x_767_;
v_isShared_773_ = v_isSharedCheck_785_;
goto v_resetjp_771_;
}
else
{
lean_inc(v_tail_770_);
lean_inc(v_value_769_);
lean_inc(v_key_768_);
lean_dec(v_x_767_);
v___x_772_ = lean_box(0);
v_isShared_773_ = v_isSharedCheck_785_;
goto v_resetjp_771_;
}
v_resetjp_771_:
{
lean_object* v_fst_774_; lean_object* v_snd_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_781_; 
v_fst_774_ = lean_ctor_get(v_key_768_, 0);
lean_inc(v_fst_774_);
v_snd_775_ = lean_ctor_get(v_key_768_, 1);
lean_inc(v_snd_775_);
lean_dec(v_key_768_);
v___x_776_ = lean_unsigned_to_nat(1u);
v___x_777_ = lean_mk_empty_array_with_capacity(v___x_776_);
v___x_778_ = lean_array_push(v___x_777_, v_fst_774_);
v___x_779_ = l_Lean_ModuleUsage_keyBytes(v_value_769_);
if (v_isShared_773_ == 0)
{
lean_ctor_set_tag(v___x_772_, 0);
lean_ctor_set(v___x_772_, 2, v___x_779_);
lean_ctor_set(v___x_772_, 1, v_snd_775_);
lean_ctor_set(v___x_772_, 0, v___x_778_);
v___x_781_ = v___x_772_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_778_);
lean_ctor_set(v_reuseFailAlloc_784_, 1, v_snd_775_);
lean_ctor_set(v_reuseFailAlloc_784_, 2, v___x_779_);
v___x_781_ = v_reuseFailAlloc_784_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_782_; 
v___x_782_ = lean_array_push(v_x_766_, v___x_781_);
v_x_766_ = v___x_782_;
v_x_767_ = v_tail_770_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__1(lean_object* v_as_786_, size_t v_i_787_, size_t v_stop_788_, lean_object* v_b_789_){
_start:
{
uint8_t v___x_790_; 
v___x_790_ = lean_usize_dec_eq(v_i_787_, v_stop_788_);
if (v___x_790_ == 0)
{
lean_object* v___x_791_; lean_object* v___x_792_; size_t v___x_793_; size_t v___x_794_; 
v___x_791_ = lean_array_uget_borrowed(v_as_786_, v_i_787_);
lean_inc(v___x_791_);
v___x_792_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__0(v_b_789_, v___x_791_);
v___x_793_ = ((size_t)1ULL);
v___x_794_ = lean_usize_add(v_i_787_, v___x_793_);
v_i_787_ = v___x_794_;
v_b_789_ = v___x_792_;
goto _start;
}
else
{
return v_b_789_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__1___boxed(lean_object* v_as_796_, lean_object* v_i_797_, lean_object* v_stop_798_, lean_object* v_b_799_){
_start:
{
size_t v_i_boxed_800_; size_t v_stop_boxed_801_; lean_object* v_res_802_; 
v_i_boxed_800_ = lean_unbox_usize(v_i_797_);
lean_dec(v_i_797_);
v_stop_boxed_801_ = lean_unbox_usize(v_stop_798_);
lean_dec(v_stop_798_);
v_res_802_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__1(v_as_796_, v_i_boxed_800_, v_stop_boxed_801_, v_b_799_);
lean_dec_ref(v_as_796_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0(uint64_t v_snd_805_, lean_object* v_hs_x3f_806_){
_start:
{
lean_object* v___y_808_; 
if (lean_obj_tag(v_hs_x3f_806_) == 0)
{
lean_object* v___x_812_; 
v___x_812_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0));
v___y_808_ = v___x_812_;
goto v___jp_807_;
}
else
{
lean_object* v_val_813_; 
v_val_813_ = lean_ctor_get(v_hs_x3f_806_, 0);
lean_inc(v_val_813_);
lean_dec_ref_known(v_hs_x3f_806_, 1);
v___y_808_ = v_val_813_;
goto v___jp_807_;
}
v___jp_807_:
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_809_ = lean_box_uint64(v_snd_805_);
v___x_810_ = lean_array_push(v___y_808_, v___x_809_);
v___x_811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
return v___x_811_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___boxed(lean_object* v_snd_814_, lean_object* v_hs_x3f_815_){
_start:
{
uint64_t v_snd_1308__boxed_816_; lean_object* v_res_817_; 
v_snd_1308__boxed_816_ = lean_unbox_uint64(v_snd_814_);
lean_dec_ref(v_snd_814_);
v_res_817_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0(v_snd_1308__boxed_816_, v_hs_x3f_815_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4(uint64_t v_snd_818_, lean_object* v_a_819_, lean_object* v_x_820_){
_start:
{
if (lean_obj_tag(v_x_820_) == 0)
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v_val_823_; lean_object* v___x_824_; 
v___x_821_ = lean_box(0);
v___x_822_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0(v_snd_818_, v___x_821_);
v_val_823_ = lean_ctor_get(v___x_822_, 0);
lean_inc(v_val_823_);
lean_dec(v___x_822_);
v___x_824_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_824_, 0, v_a_819_);
lean_ctor_set(v___x_824_, 1, v_val_823_);
lean_ctor_set(v___x_824_, 2, v_x_820_);
return v___x_824_;
}
else
{
lean_object* v_key_825_; lean_object* v_value_826_; lean_object* v_tail_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_846_; 
v_key_825_ = lean_ctor_get(v_x_820_, 0);
v_value_826_ = lean_ctor_get(v_x_820_, 1);
v_tail_827_ = lean_ctor_get(v_x_820_, 2);
v_isSharedCheck_846_ = !lean_is_exclusive(v_x_820_);
if (v_isSharedCheck_846_ == 0)
{
v___x_829_ = v_x_820_;
v_isShared_830_ = v_isSharedCheck_846_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_tail_827_);
lean_inc(v_value_826_);
lean_inc(v_key_825_);
lean_dec(v_x_820_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_846_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v_fst_836_; lean_object* v_snd_837_; lean_object* v_fst_838_; lean_object* v_snd_839_; uint8_t v___x_840_; 
v_fst_836_ = lean_ctor_get(v_key_825_, 0);
v_snd_837_ = lean_ctor_get(v_key_825_, 1);
v_fst_838_ = lean_ctor_get(v_a_819_, 0);
v_snd_839_ = lean_ctor_get(v_a_819_, 1);
v___x_840_ = l_Lean_ModuleUsage_instBEqKeyShape_beq(v_fst_836_, v_fst_838_);
if (v___x_840_ == 0)
{
goto v___jp_831_;
}
else
{
uint8_t v___x_841_; 
v___x_841_ = lean_name_eq(v_snd_837_, v_snd_839_);
if (v___x_841_ == 0)
{
goto v___jp_831_;
}
else
{
lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v_val_844_; lean_object* v___x_845_; 
lean_del_object(v___x_829_);
lean_dec(v_key_825_);
v___x_842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_842_, 0, v_value_826_);
v___x_843_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0(v_snd_818_, v___x_842_);
v_val_844_ = lean_ctor_get(v___x_843_, 0);
lean_inc(v_val_844_);
lean_dec(v___x_843_);
v___x_845_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_845_, 0, v_a_819_);
lean_ctor_set(v___x_845_, 1, v_val_844_);
lean_ctor_set(v___x_845_, 2, v_tail_827_);
return v___x_845_;
}
}
v___jp_831_:
{
lean_object* v_tail_832_; lean_object* v___x_834_; 
v_tail_832_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4(v_snd_818_, v_a_819_, v_tail_827_);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 2, v_tail_832_);
v___x_834_ = v___x_829_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v_key_825_);
lean_ctor_set(v_reuseFailAlloc_835_, 1, v_value_826_);
lean_ctor_set(v_reuseFailAlloc_835_, 2, v_tail_832_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___boxed(lean_object* v_snd_847_, lean_object* v_a_848_, lean_object* v_x_849_){
_start:
{
uint64_t v_snd_1327__boxed_850_; lean_object* v_res_851_; 
v_snd_1327__boxed_850_ = lean_unbox_uint64(v_snd_847_);
lean_dec_ref(v_snd_847_);
v_res_851_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4(v_snd_1327__boxed_850_, v_a_848_, v_x_849_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4_spec__6___redArg(lean_object* v_x_852_, lean_object* v_x_853_){
_start:
{
if (lean_obj_tag(v_x_853_) == 0)
{
return v_x_852_;
}
else
{
lean_object* v_key_854_; lean_object* v_value_855_; lean_object* v_tail_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_886_; 
v_key_854_ = lean_ctor_get(v_x_853_, 0);
v_value_855_ = lean_ctor_get(v_x_853_, 1);
v_tail_856_ = lean_ctor_get(v_x_853_, 2);
v_isSharedCheck_886_ = !lean_is_exclusive(v_x_853_);
if (v_isSharedCheck_886_ == 0)
{
v___x_858_ = v_x_853_;
v_isShared_859_ = v_isSharedCheck_886_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_tail_856_);
lean_inc(v_value_855_);
lean_inc(v_key_854_);
lean_dec(v_x_853_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_886_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v_fst_860_; lean_object* v_snd_861_; lean_object* v___x_862_; uint64_t v___x_863_; uint64_t v___y_865_; 
v_fst_860_ = lean_ctor_get(v_key_854_, 0);
v_snd_861_ = lean_ctor_get(v_key_854_, 1);
v___x_862_ = lean_array_get_size(v_x_852_);
v___x_863_ = l_Lean_ModuleUsage_instHashableKeyShape_hash(v_fst_860_);
if (lean_obj_tag(v_snd_861_) == 0)
{
uint64_t v___x_884_; 
v___x_884_ = 1723ULL;
v___y_865_ = v___x_884_;
goto v___jp_864_;
}
else
{
uint64_t v_hash_885_; 
v_hash_885_ = lean_ctor_get_uint64(v_snd_861_, sizeof(void*)*2);
v___y_865_ = v_hash_885_;
goto v___jp_864_;
}
v___jp_864_:
{
uint64_t v___x_866_; uint64_t v___x_867_; uint64_t v___x_868_; uint64_t v_fold_869_; uint64_t v___x_870_; uint64_t v___x_871_; uint64_t v___x_872_; size_t v___x_873_; size_t v___x_874_; size_t v___x_875_; size_t v___x_876_; size_t v___x_877_; lean_object* v___x_878_; lean_object* v___x_880_; 
v___x_866_ = lean_uint64_mix_hash(v___x_863_, v___y_865_);
v___x_867_ = 32ULL;
v___x_868_ = lean_uint64_shift_right(v___x_866_, v___x_867_);
v_fold_869_ = lean_uint64_xor(v___x_866_, v___x_868_);
v___x_870_ = 16ULL;
v___x_871_ = lean_uint64_shift_right(v_fold_869_, v___x_870_);
v___x_872_ = lean_uint64_xor(v_fold_869_, v___x_871_);
v___x_873_ = lean_uint64_to_usize(v___x_872_);
v___x_874_ = lean_usize_of_nat(v___x_862_);
v___x_875_ = ((size_t)1ULL);
v___x_876_ = lean_usize_sub(v___x_874_, v___x_875_);
v___x_877_ = lean_usize_land(v___x_873_, v___x_876_);
v___x_878_ = lean_array_uget_borrowed(v_x_852_, v___x_877_);
lean_inc(v___x_878_);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 2, v___x_878_);
v___x_880_ = v___x_858_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v_key_854_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v_value_855_);
lean_ctor_set(v_reuseFailAlloc_883_, 2, v___x_878_);
v___x_880_ = v_reuseFailAlloc_883_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
lean_object* v___x_881_; 
v___x_881_ = lean_array_uset(v_x_852_, v___x_877_, v___x_880_);
v_x_852_ = v___x_881_;
v_x_853_ = v_tail_856_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4___redArg(lean_object* v_i_887_, lean_object* v_source_888_, lean_object* v_target_889_){
_start:
{
lean_object* v___x_890_; uint8_t v___x_891_; 
v___x_890_ = lean_array_get_size(v_source_888_);
v___x_891_ = lean_nat_dec_lt(v_i_887_, v___x_890_);
if (v___x_891_ == 0)
{
lean_dec_ref(v_source_888_);
lean_dec(v_i_887_);
return v_target_889_;
}
else
{
lean_object* v_es_892_; lean_object* v___x_893_; lean_object* v_source_894_; lean_object* v_target_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v_es_892_ = lean_array_fget(v_source_888_, v_i_887_);
v___x_893_ = lean_box(0);
v_source_894_ = lean_array_fset(v_source_888_, v_i_887_, v___x_893_);
v_target_895_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4_spec__6___redArg(v_target_889_, v_es_892_);
v___x_896_ = lean_unsigned_to_nat(1u);
v___x_897_ = lean_nat_add(v_i_887_, v___x_896_);
lean_dec(v_i_887_);
v_i_887_ = v___x_897_;
v_source_888_ = v_source_894_;
v_target_889_ = v_target_895_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3___redArg(lean_object* v_data_899_){
_start:
{
lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v_nbuckets_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
v___x_900_ = lean_array_get_size(v_data_899_);
v___x_901_ = lean_unsigned_to_nat(2u);
v_nbuckets_902_ = lean_nat_mul(v___x_900_, v___x_901_);
v___x_903_ = lean_unsigned_to_nat(0u);
v___x_904_ = lean_box(0);
v___x_905_ = lean_mk_array(v_nbuckets_902_, v___x_904_);
v___x_906_ = lean_array_propagate_mark(v_data_899_, v___x_905_);
v___x_907_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4___redArg(v___x_903_, v_data_899_, v___x_906_);
return v___x_907_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg(lean_object* v_a_908_, lean_object* v_x_909_){
_start:
{
if (lean_obj_tag(v_x_909_) == 0)
{
uint8_t v___x_910_; 
v___x_910_ = 0;
return v___x_910_;
}
else
{
lean_object* v_key_911_; lean_object* v_tail_912_; lean_object* v_fst_913_; lean_object* v_snd_914_; lean_object* v_fst_915_; lean_object* v_snd_916_; uint8_t v___x_917_; 
v_key_911_ = lean_ctor_get(v_x_909_, 0);
v_tail_912_ = lean_ctor_get(v_x_909_, 2);
v_fst_913_ = lean_ctor_get(v_key_911_, 0);
v_snd_914_ = lean_ctor_get(v_key_911_, 1);
v_fst_915_ = lean_ctor_get(v_a_908_, 0);
v_snd_916_ = lean_ctor_get(v_a_908_, 1);
v___x_917_ = l_Lean_ModuleUsage_instBEqKeyShape_beq(v_fst_913_, v_fst_915_);
if (v___x_917_ == 0)
{
v_x_909_ = v_tail_912_;
goto _start;
}
else
{
uint8_t v___x_919_; 
v___x_919_ = lean_name_eq(v_snd_914_, v_snd_916_);
if (v___x_919_ == 0)
{
v_x_909_ = v_tail_912_;
goto _start;
}
else
{
return v___x_919_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg___boxed(lean_object* v_a_921_, lean_object* v_x_922_){
_start:
{
uint8_t v_res_923_; lean_object* v_r_924_; 
v_res_923_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg(v_a_921_, v_x_922_);
lean_dec(v_x_922_);
lean_dec_ref(v_a_921_);
v_r_924_ = lean_box(v_res_923_);
return v_r_924_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2(uint64_t v_snd_925_, lean_object* v_m_926_, lean_object* v_a_927_){
_start:
{
lean_object* v___y_929_; lean_object* v___y_930_; size_t v___y_931_; lean_object* v___y_932_; lean_object* v_size_935_; lean_object* v_buckets_936_; lean_object* v___x_938_; uint8_t v_isShared_939_; uint8_t v_isSharedCheck_988_; 
v_size_935_ = lean_ctor_get(v_m_926_, 0);
v_buckets_936_ = lean_ctor_get(v_m_926_, 1);
v_isSharedCheck_988_ = !lean_is_exclusive(v_m_926_);
if (v_isSharedCheck_988_ == 0)
{
v___x_938_ = v_m_926_;
v_isShared_939_ = v_isSharedCheck_988_;
goto v_resetjp_937_;
}
else
{
lean_inc(v_buckets_936_);
lean_inc(v_size_935_);
lean_dec(v_m_926_);
v___x_938_ = lean_box(0);
v_isShared_939_ = v_isSharedCheck_988_;
goto v_resetjp_937_;
}
v___jp_928_:
{
lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_933_ = lean_array_uset(v___y_930_, v___y_931_, v___y_929_);
v___x_934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_934_, 0, v___y_932_);
lean_ctor_set(v___x_934_, 1, v___x_933_);
return v___x_934_;
}
v_resetjp_937_:
{
lean_object* v_fst_940_; lean_object* v_snd_941_; lean_object* v___x_942_; uint64_t v___x_943_; uint64_t v___y_945_; 
v_fst_940_ = lean_ctor_get(v_a_927_, 0);
v_snd_941_ = lean_ctor_get(v_a_927_, 1);
v___x_942_ = lean_array_get_size(v_buckets_936_);
v___x_943_ = l_Lean_ModuleUsage_instHashableKeyShape_hash(v_fst_940_);
if (lean_obj_tag(v_snd_941_) == 0)
{
uint64_t v___x_986_; 
v___x_986_ = 1723ULL;
v___y_945_ = v___x_986_;
goto v___jp_944_;
}
else
{
uint64_t v_hash_987_; 
v_hash_987_ = lean_ctor_get_uint64(v_snd_941_, sizeof(void*)*2);
v___y_945_ = v_hash_987_;
goto v___jp_944_;
}
v___jp_944_:
{
uint64_t v___x_946_; uint64_t v___x_947_; uint64_t v___x_948_; uint64_t v_fold_949_; uint64_t v___x_950_; uint64_t v___x_951_; uint64_t v___x_952_; size_t v___x_953_; size_t v___x_954_; size_t v___x_955_; size_t v___x_956_; size_t v___x_957_; lean_object* v_bkt_958_; uint8_t v___x_959_; 
v___x_946_ = lean_uint64_mix_hash(v___x_943_, v___y_945_);
v___x_947_ = 32ULL;
v___x_948_ = lean_uint64_shift_right(v___x_946_, v___x_947_);
v_fold_949_ = lean_uint64_xor(v___x_946_, v___x_948_);
v___x_950_ = 16ULL;
v___x_951_ = lean_uint64_shift_right(v_fold_949_, v___x_950_);
v___x_952_ = lean_uint64_xor(v_fold_949_, v___x_951_);
v___x_953_ = lean_uint64_to_usize(v___x_952_);
v___x_954_ = lean_usize_of_nat(v___x_942_);
v___x_955_ = ((size_t)1ULL);
v___x_956_ = lean_usize_sub(v___x_954_, v___x_955_);
v___x_957_ = lean_usize_land(v___x_953_, v___x_956_);
v_bkt_958_ = lean_array_uget_borrowed(v_buckets_936_, v___x_957_);
v___x_959_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg(v_a_927_, v_bkt_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v_size_x27_964_; lean_object* v___x_965_; lean_object* v_buckets_x27_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; uint8_t v___x_972_; 
v___x_960_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0));
v___x_961_ = lean_box_uint64(v_snd_925_);
v___x_962_ = lean_array_push(v___x_960_, v___x_961_);
v___x_963_ = lean_unsigned_to_nat(1u);
v_size_x27_964_ = lean_nat_add(v_size_935_, v___x_963_);
lean_dec(v_size_935_);
lean_inc(v_bkt_958_);
v___x_965_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_965_, 0, v_a_927_);
lean_ctor_set(v___x_965_, 1, v___x_962_);
lean_ctor_set(v___x_965_, 2, v_bkt_958_);
v_buckets_x27_966_ = lean_array_uset(v_buckets_936_, v___x_957_, v___x_965_);
v___x_967_ = lean_unsigned_to_nat(4u);
v___x_968_ = lean_nat_mul(v_size_x27_964_, v___x_967_);
v___x_969_ = lean_unsigned_to_nat(3u);
v___x_970_ = lean_nat_div(v___x_968_, v___x_969_);
lean_dec(v___x_968_);
v___x_971_ = lean_array_get_size(v_buckets_x27_966_);
v___x_972_ = lean_nat_dec_le(v___x_970_, v___x_971_);
lean_dec(v___x_970_);
if (v___x_972_ == 0)
{
lean_object* v_val_973_; lean_object* v___x_975_; 
v_val_973_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3___redArg(v_buckets_x27_966_);
if (v_isShared_939_ == 0)
{
lean_ctor_set(v___x_938_, 1, v_val_973_);
lean_ctor_set(v___x_938_, 0, v_size_x27_964_);
v___x_975_ = v___x_938_;
goto v_reusejp_974_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_size_x27_964_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v_val_973_);
v___x_975_ = v_reuseFailAlloc_976_;
goto v_reusejp_974_;
}
v_reusejp_974_:
{
return v___x_975_;
}
}
else
{
lean_object* v___x_978_; 
if (v_isShared_939_ == 0)
{
lean_ctor_set(v___x_938_, 1, v_buckets_x27_966_);
lean_ctor_set(v___x_938_, 0, v_size_x27_964_);
v___x_978_ = v___x_938_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v_size_x27_964_);
lean_ctor_set(v_reuseFailAlloc_979_, 1, v_buckets_x27_966_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
}
}
}
else
{
lean_object* v___x_980_; lean_object* v_buckets_x27_981_; lean_object* v_bkt_x27_982_; uint8_t v___x_983_; 
lean_inc(v_bkt_958_);
lean_del_object(v___x_938_);
v___x_980_ = lean_box(0);
v_buckets_x27_981_ = lean_array_uset(v_buckets_936_, v___x_957_, v___x_980_);
lean_inc_ref(v_a_927_);
v_bkt_x27_982_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4(v_snd_925_, v_a_927_, v_bkt_958_);
v___x_983_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg(v_a_927_, v_bkt_x27_982_);
lean_dec_ref(v_a_927_);
if (v___x_983_ == 0)
{
lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_984_ = lean_unsigned_to_nat(1u);
v___x_985_ = lean_nat_sub(v_size_935_, v___x_984_);
lean_dec(v_size_935_);
v___y_929_ = v_bkt_x27_982_;
v___y_930_ = v_buckets_x27_981_;
v___y_931_ = v___x_957_;
v___y_932_ = v___x_985_;
goto v___jp_928_;
}
else
{
v___y_929_ = v_bkt_x27_982_;
v___y_930_ = v_buckets_x27_981_;
v___y_931_ = v___x_957_;
v___y_932_ = v_size_935_;
goto v___jp_928_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2___boxed(lean_object* v_snd_989_, lean_object* v_m_990_, lean_object* v_a_991_){
_start:
{
uint64_t v_snd_1502__boxed_992_; lean_object* v_res_993_; 
v_snd_1502__boxed_992_ = lean_unbox_uint64(v_snd_989_);
lean_dec_ref(v_snd_989_);
v_res_993_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2(v_snd_1502__boxed_992_, v_m_990_, v_a_991_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__3(lean_object* v_as_994_, size_t v_i_995_, size_t v_stop_996_, lean_object* v_b_997_){
_start:
{
uint8_t v___x_998_; 
v___x_998_ = lean_usize_dec_eq(v_i_995_, v_stop_996_);
if (v___x_998_ == 0)
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v_fst_1001_; lean_object* v_snd_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1019_; 
v___x_999_ = lean_array_uget_borrowed(v_as_994_, v_i_995_);
v___x_1000_ = l_Lean_ModuleUsage_Question_sectionKey(v___x_999_);
v_fst_1001_ = lean_ctor_get(v___x_1000_, 0);
v_snd_1002_ = lean_ctor_get(v___x_1000_, 1);
v_isSharedCheck_1019_ = !lean_is_exclusive(v___x_1000_);
if (v_isSharedCheck_1019_ == 0)
{
v___x_1004_ = v___x_1000_;
v_isShared_1005_ = v_isSharedCheck_1019_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_snd_1002_);
lean_inc(v_fst_1001_);
lean_dec(v___x_1000_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1019_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
uint8_t v_kind_1006_; uint8_t v_selector_1007_; uint8_t v_field_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1012_; 
v_kind_1006_ = lean_ctor_get_uint8(v___x_999_, sizeof(void*)*2);
v_selector_1007_ = lean_ctor_get_uint8(v___x_999_, sizeof(void*)*2 + 1);
v_field_1008_ = lean_ctor_get_uint8(v___x_999_, sizeof(void*)*2 + 2);
v___x_1009_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0));
v___x_1010_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_1010_, 0, v___x_1009_);
lean_ctor_set_uint8(v___x_1010_, sizeof(void*)*1, v_kind_1006_);
lean_ctor_set_uint8(v___x_1010_, sizeof(void*)*1 + 1, v_field_1008_);
lean_ctor_set_uint8(v___x_1010_, sizeof(void*)*1 + 2, v_selector_1007_);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 1, v_fst_1001_);
lean_ctor_set(v___x_1004_, 0, v___x_1010_);
v___x_1012_ = v___x_1004_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v_fst_1001_);
v___x_1012_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
uint64_t v___x_1013_; lean_object* v___x_1014_; size_t v___x_1015_; size_t v___x_1016_; 
v___x_1013_ = lean_unbox_uint64(v_snd_1002_);
lean_dec(v_snd_1002_);
v___x_1014_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2(v___x_1013_, v_b_997_, v___x_1012_);
v___x_1015_ = ((size_t)1ULL);
v___x_1016_ = lean_usize_add(v_i_995_, v___x_1015_);
v_i_995_ = v___x_1016_;
v_b_997_ = v___x_1014_;
goto _start;
}
}
}
else
{
return v_b_997_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__3___boxed(lean_object* v_as_1020_, lean_object* v_i_1021_, lean_object* v_stop_1022_, lean_object* v_b_1023_){
_start:
{
size_t v_i_boxed_1024_; size_t v_stop_boxed_1025_; lean_object* v_res_1026_; 
v_i_boxed_1024_ = lean_unbox_usize(v_i_1021_);
lean_dec(v_i_1021_);
v_stop_boxed_1025_ = lean_unbox_usize(v_stop_1022_);
lean_dec(v_stop_1022_);
v_res_1026_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__3(v_as_1020_, v_i_boxed_1024_, v_stop_boxed_1025_, v_b_1023_);
lean_dec_ref(v_as_1020_);
return v_res_1026_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0(void){
_start:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1027_ = lean_box(0);
v___x_1028_ = lean_unsigned_to_nat(16u);
v___x_1029_ = lean_mk_array(v___x_1028_, v___x_1027_);
return v___x_1029_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__1(void){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v___x_1030_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0);
v___x_1031_ = lean_unsigned_to_nat(0u);
v___x_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1031_);
lean_ctor_set(v___x_1032_, 1, v___x_1030_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf(lean_object* v_qs_1033_){
_start:
{
lean_object* v_buckets_1035_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; uint8_t v___x_1046_; 
v___x_1043_ = lean_unsigned_to_nat(0u);
v___x_1044_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__0);
v___x_1045_ = lean_array_get_size(v_qs_1033_);
v___x_1046_ = lean_nat_dec_lt(v___x_1043_, v___x_1045_);
if (v___x_1046_ == 0)
{
v_buckets_1035_ = v___x_1044_;
goto v___jp_1034_;
}
else
{
lean_object* v___x_1047_; size_t v___x_1048_; size_t v___x_1049_; lean_object* v___x_1050_; lean_object* v_buckets_1051_; 
v___x_1047_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__1, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__1_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___closed__1);
v___x_1048_ = ((size_t)0ULL);
v___x_1049_ = lean_usize_of_nat(v___x_1045_);
v___x_1050_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__3(v_qs_1033_, v___x_1048_, v___x_1049_, v___x_1047_);
v_buckets_1051_ = lean_ctor_get(v___x_1050_, 1);
lean_inc_ref(v_buckets_1051_);
lean_dec_ref(v___x_1050_);
v_buckets_1035_ = v_buckets_1051_;
goto v___jp_1034_;
}
v___jp_1034_:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; uint8_t v___x_1039_; 
v___x_1036_ = lean_unsigned_to_nat(0u);
v___x_1037_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections___closed__0));
v___x_1038_ = lean_array_get_size(v_buckets_1035_);
v___x_1039_ = lean_nat_dec_lt(v___x_1036_, v___x_1038_);
if (v___x_1039_ == 0)
{
lean_dec_ref(v_buckets_1035_);
return v___x_1037_;
}
else
{
size_t v___x_1040_; size_t v___x_1041_; lean_object* v___x_1042_; 
v___x_1040_ = ((size_t)0ULL);
v___x_1041_ = lean_usize_of_nat(v___x_1038_);
v___x_1042_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__1(v_buckets_1035_, v___x_1040_, v___x_1041_, v___x_1037_);
lean_dec_ref(v_buckets_1035_);
return v___x_1042_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf___boxed(lean_object* v_qs_1052_){
_start:
{
lean_object* v_res_1053_; 
v_res_1053_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf(v_qs_1052_);
lean_dec_ref(v_qs_1052_);
return v_res_1053_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2(lean_object* v_00_u03b2_1054_, lean_object* v_a_1055_, lean_object* v_x_1056_){
_start:
{
uint8_t v___x_1057_; 
v___x_1057_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___redArg(v_a_1055_, v_x_1056_);
return v___x_1057_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2___boxed(lean_object* v_00_u03b2_1058_, lean_object* v_a_1059_, lean_object* v_x_1060_){
_start:
{
uint8_t v_res_1061_; lean_object* v_r_1062_; 
v_res_1061_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__2(v_00_u03b2_1058_, v_a_1059_, v_x_1060_);
lean_dec(v_x_1060_);
lean_dec_ref(v_a_1059_);
v_r_1062_ = lean_box(v_res_1061_);
return v_r_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3(lean_object* v_00_u03b2_1063_, lean_object* v_data_1064_){
_start:
{
lean_object* v___x_1065_; 
v___x_1065_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3___redArg(v_data_1064_);
return v___x_1065_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_1066_, lean_object* v_i_1067_, lean_object* v_source_1068_, lean_object* v_target_1069_){
_start:
{
lean_object* v___x_1070_; 
v___x_1070_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4___redArg(v_i_1067_, v_source_1068_, v_target_1069_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_1071_, lean_object* v_x_1072_, lean_object* v_x_1073_){
_start:
{
lean_object* v___x_1074_; 
v___x_1074_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__3_spec__4_spec__6___redArg(v_x_1072_, v_x_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule(lean_object* v_x_1075_){
_start:
{
lean_object* v_ext_1076_; lean_object* v_p_1077_; uint8_t v_declKeyed_1078_; uint8_t v_moduleEntries_1079_; uint8_t v_keyedEntries_1080_; 
v_ext_1076_ = lean_ctor_get(v_x_1075_, 0);
lean_inc_ref_n(v_ext_1076_, 2);
lean_dec_ref(v_x_1075_);
v_p_1077_ = l_Lean_PersistentEnvExtension_usagePolicy___redArg(v_ext_1076_);
v_declKeyed_1078_ = lean_ctor_get_uint8(v_p_1077_, sizeof(void*)*1);
v_moduleEntries_1079_ = lean_ctor_get_uint8(v_p_1077_, sizeof(void*)*1 + 4);
v_keyedEntries_1080_ = lean_ctor_get_uint8(v_p_1077_, sizeof(void*)*1 + 6);
lean_dec_ref(v_p_1077_);
if (v_declKeyed_1078_ == 0)
{
if (v_keyedEntries_1080_ == 0)
{
lean_dec_ref(v_ext_1076_);
return v_moduleEntries_1079_;
}
else
{
goto v___jp_1081_;
}
}
else
{
goto v___jp_1081_;
}
v___jp_1081_:
{
lean_object* v___x_1082_; 
v___x_1082_ = l_Lean_PersistentEnvExtension_entryKey_x3f___redArg(v_ext_1076_);
if (lean_obj_tag(v___x_1082_) == 0)
{
return v_moduleEntries_1079_;
}
else
{
uint8_t v___x_1083_; 
lean_dec_ref_known(v___x_1082_, 1);
v___x_1083_ = 0;
return v___x_1083_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule___boxed(lean_object* v_x_1084_){
_start:
{
uint8_t v_res_1085_; lean_object* v_r_1086_; 
v_res_1085_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule(v_x_1084_);
v_r_1086_ = lean_box(v_res_1085_);
return v_r_1086_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1087_ = lean_box(0);
v___x_1088_ = lean_unsigned_to_nat(16u);
v___x_1089_ = lean_mk_array(v___x_1088_, v___x_1087_);
return v___x_1089_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1090_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__0, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__0);
v___x_1091_ = lean_unsigned_to_nat(0u);
v___x_1092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1091_);
lean_ctor_set(v___x_1092_, 1, v___x_1090_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0(lean_object* v_x_1093_){
_start:
{
lean_object* v___x_1094_; 
v___x_1094_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__1, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__1_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__0___closed__1);
return v___x_1094_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__1(lean_object* v_x_1095_){
_start:
{
lean_object* v___x_1096_; 
v___x_1096_ = lean_box(1);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2(lean_object* v_x_1099_){
_start:
{
lean_object* v___x_1100_; 
v___x_1100_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__2___closed__0));
return v___x_1100_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__3(lean_object* v_x_1101_){
_start:
{
lean_object* v___x_1102_; 
v___x_1102_ = lean_box(0);
return v___x_1102_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__3___boxed(lean_object* v_x_1103_){
_start:
{
lean_object* v_res_1104_; 
v_res_1104_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__3(v_x_1103_);
lean_dec(v_x_1103_);
return v_res_1104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4(lean_object* v_x_1107_){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___closed__0));
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4___boxed(lean_object* v_x_1109_){
_start:
{
lean_object* v_res_1110_; 
v_res_1110_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__4(v_x_1109_);
lean_dec(v_x_1109_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__5(lean_object* v_x_1111_){
_start:
{
lean_object* v___x_1112_; 
v___x_1112_ = lean_box(0);
return v___x_1112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__5___boxed(lean_object* v_x_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__5(v_x_1113_);
lean_dec(v_x_1113_);
return v_res_1114_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__6(uint8_t v___x_1115_, lean_object* v_x_1116_){
_start:
{
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__6___boxed(lean_object* v___x_1117_, lean_object* v_x_1118_){
_start:
{
uint8_t v___x_141__boxed_1119_; uint8_t v_res_1120_; lean_object* v_r_1121_; 
v___x_141__boxed_1119_ = lean_unbox(v___x_1117_);
v_res_1120_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___lam__6(v___x_141__boxed_1119_, v_x_1118_);
lean_dec(v_x_1118_);
v_r_1121_ = lean_box(v_res_1120_);
return v_r_1121_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__8(void){
_start:
{
lean_object* v___f_1133_; lean_object* v___x_1134_; 
v___f_1133_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__0));
v___x_1134_ = lean_mk_thunk(v___f_1133_);
return v___x_1134_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__9(void){
_start:
{
lean_object* v___x_1135_; lean_object* v___f_1136_; lean_object* v___f_1137_; lean_object* v___f_1138_; lean_object* v___f_1139_; lean_object* v___x_1140_; uint8_t v___x_1141_; uint8_t v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___x_1135_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__8, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__8_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__8);
v___f_1136_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__3));
v___f_1137_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__4));
v___f_1138_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__6));
v___f_1139_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__5));
v___x_1140_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__7));
v___x_1141_ = 0;
v___x_1142_ = 0;
v___x_1143_ = lean_box(0);
v___x_1144_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_1144_, 0, v___x_1143_);
lean_ctor_set(v___x_1144_, 1, v___x_1140_);
lean_ctor_set(v___x_1144_, 2, v___x_1140_);
lean_ctor_set(v___x_1144_, 3, v___x_1140_);
lean_ctor_set(v___x_1144_, 4, v___f_1139_);
lean_ctor_set(v___x_1144_, 5, v___f_1138_);
lean_ctor_set(v___x_1144_, 6, v___f_1137_);
lean_ctor_set(v___x_1144_, 7, v___f_1136_);
lean_ctor_set(v___x_1144_, 8, v___x_1135_);
lean_ctor_set_uint8(v___x_1144_, sizeof(void*)*9, v___x_1142_);
lean_ctor_set_uint8(v___x_1144_, sizeof(void*)*9 + 1, v___x_1141_);
return v___x_1144_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__10(void){
_start:
{
lean_object* v___f_1145_; lean_object* v___x_1146_; 
v___f_1145_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__2));
v___x_1146_ = lean_mk_thunk(v___f_1145_);
return v___x_1146_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__11(void){
_start:
{
lean_object* v___f_1147_; lean_object* v___x_1148_; 
v___f_1147_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__1));
v___x_1148_ = lean_mk_thunk(v___f_1147_);
return v___x_1148_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__12(void){
_start:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1149_ = lean_box(0);
v___x_1150_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__11, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__11_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__11);
v___x_1151_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__10, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__10_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__10);
v___x_1152_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__9, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__9_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__9);
v___x_1153_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1152_);
lean_ctor_set(v___x_1153_, 1, v___x_1151_);
lean_ctor_set(v___x_1153_, 2, v___x_1150_);
lean_ctor_set(v___x_1153_, 3, v___x_1149_);
return v___x_1153_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData(void){
_start:
{
lean_object* v___x_1154_; 
v___x_1154_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__12, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__12_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData___closed__12);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg(lean_object* v_isModule_1155_, size_t v_sz_1156_, size_t v_i_1157_, lean_object* v_bs_1158_){
_start:
{
uint8_t v___x_1159_; 
v___x_1159_ = lean_usize_dec_lt(v_i_1157_, v_sz_1156_);
if (v___x_1159_ == 0)
{
return v_bs_1158_;
}
else
{
lean_object* v_v_1160_; lean_object* v_toImport_1161_; uint8_t v_irPhases_1162_; uint8_t v_hasData_1163_; uint8_t v_hasIR_1164_; lean_object* v_module_1165_; uint8_t v_importAll_1166_; uint8_t v_isExported_1167_; uint8_t v_isMeta_1168_; lean_object* v___x_1169_; lean_object* v_bs_x27_1170_; uint8_t v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; uint8_t v___x_1176_; size_t v___x_1177_; size_t v___x_1178_; lean_object* v___x_1179_; 
v_v_1160_ = lean_array_uget_borrowed(v_bs_1158_, v_i_1157_);
v_toImport_1161_ = lean_ctor_get(v_v_1160_, 0);
v_irPhases_1162_ = lean_ctor_get_uint8(v_v_1160_, sizeof(void*)*1);
v_hasData_1163_ = lean_ctor_get_uint8(v_v_1160_, sizeof(void*)*1 + 1);
v_hasIR_1164_ = lean_ctor_get_uint8(v_v_1160_, sizeof(void*)*1 + 2);
v_module_1165_ = lean_ctor_get(v_toImport_1161_, 0);
lean_inc(v_module_1165_);
v_importAll_1166_ = lean_ctor_get_uint8(v_toImport_1161_, sizeof(void*)*1);
v_isExported_1167_ = lean_ctor_get_uint8(v_toImport_1161_, sizeof(void*)*1 + 1);
v_isMeta_1168_ = lean_ctor_get_uint8(v_toImport_1161_, sizeof(void*)*1 + 2);
v___x_1169_ = lean_unsigned_to_nat(0u);
v_bs_x27_1170_ = lean_array_uset(v_bs_1158_, v_i_1157_, v___x_1169_);
v___x_1171_ = 0;
v___x_1172_ = lean_usize_to_nat(v_i_1157_);
v___x_1173_ = lean_box(v___x_1171_);
v___x_1174_ = lean_array_get(v___x_1173_, v_isModule_1155_, v___x_1172_);
lean_dec(v___x_1172_);
lean_dec(v___x_1173_);
v___x_1175_ = lean_alloc_ctor(0, 1, 7);
lean_ctor_set(v___x_1175_, 0, v_module_1165_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1, v_importAll_1166_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1 + 1, v_isExported_1167_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1 + 2, v_isMeta_1168_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1 + 3, v_irPhases_1162_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1 + 4, v_hasData_1163_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1 + 5, v_hasIR_1164_);
v___x_1176_ = lean_unbox(v___x_1174_);
lean_dec(v___x_1174_);
lean_ctor_set_uint8(v___x_1175_, sizeof(void*)*1 + 6, v___x_1176_);
v___x_1177_ = ((size_t)1ULL);
v___x_1178_ = lean_usize_add(v_i_1157_, v___x_1177_);
v___x_1179_ = lean_array_uset(v_bs_x27_1170_, v_i_1157_, v___x_1175_);
v_i_1157_ = v___x_1178_;
v_bs_1158_ = v___x_1179_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg___boxed(lean_object* v_isModule_1181_, lean_object* v_sz_1182_, lean_object* v_i_1183_, lean_object* v_bs_1184_){
_start:
{
size_t v_sz_boxed_1185_; size_t v_i_boxed_1186_; lean_object* v_res_1187_; 
v_sz_boxed_1185_ = lean_unbox_usize(v_sz_1182_);
lean_dec(v_sz_1182_);
v_i_boxed_1186_ = lean_unbox_usize(v_i_1183_);
lean_dec(v_i_1183_);
v_res_1187_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg(v_isModule_1181_, v_sz_boxed_1185_, v_i_boxed_1186_, v_bs_1184_);
lean_dec_ref(v_isModule_1181_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___lam__0(lean_object* v_x_1188_){
_start:
{
lean_object* v___x_1189_; 
v___x_1189_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData;
return v___x_1189_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__1(void){
_start:
{
lean_object* v___f_1191_; lean_object* v___x_1192_; 
v___f_1191_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__0));
v___x_1192_ = lean_mk_thunk(v___f_1191_);
return v___x_1192_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__2(void){
_start:
{
lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1193_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__1);
v___x_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1194_, 0, v___x_1193_);
return v___x_1194_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1(lean_object* v_isToolchain_1195_, size_t v_sz_1196_, size_t v_i_1197_, lean_object* v_bs_1198_){
_start:
{
uint8_t v___x_1199_; 
v___x_1199_ = lean_usize_dec_lt(v_i_1197_, v_sz_1196_);
if (v___x_1199_ == 0)
{
lean_dec_ref(v_isToolchain_1195_);
return v_bs_1198_;
}
else
{
lean_object* v_v_1200_; lean_object* v_toImport_1201_; lean_object* v_module_1202_; lean_object* v___x_1203_; lean_object* v_bs_x27_1204_; lean_object* v___y_1206_; lean_object* v___x_1211_; uint8_t v___x_1212_; 
v_v_1200_ = lean_array_uget_borrowed(v_bs_1198_, v_i_1197_);
v_toImport_1201_ = lean_ctor_get(v_v_1200_, 0);
v_module_1202_ = lean_ctor_get(v_toImport_1201_, 0);
lean_inc(v_module_1202_);
v___x_1203_ = lean_unsigned_to_nat(0u);
v_bs_x27_1204_ = lean_array_uset(v_bs_1198_, v_i_1197_, v___x_1203_);
lean_inc_ref(v_isToolchain_1195_);
v___x_1211_ = lean_apply_1(v_isToolchain_1195_, v_module_1202_);
v___x_1212_ = lean_unbox(v___x_1211_);
if (v___x_1212_ == 0)
{
lean_object* v___x_1213_; 
v___x_1213_ = lean_box(0);
v___y_1206_ = v___x_1213_;
goto v___jp_1205_;
}
else
{
lean_object* v___x_1214_; 
v___x_1214_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__2, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___closed__2);
v___y_1206_ = v___x_1214_;
goto v___jp_1205_;
}
v___jp_1205_:
{
size_t v___x_1207_; size_t v___x_1208_; lean_object* v___x_1209_; 
v___x_1207_ = ((size_t)1ULL);
v___x_1208_ = lean_usize_add(v_i_1197_, v___x_1207_);
lean_inc(v___y_1206_);
v___x_1209_ = lean_array_uset(v_bs_x27_1204_, v_i_1197_, v___y_1206_);
v_i_1197_ = v___x_1208_;
v_bs_1198_ = v___x_1209_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1___boxed(lean_object* v_isToolchain_1215_, lean_object* v_sz_1216_, lean_object* v_i_1217_, lean_object* v_bs_1218_){
_start:
{
size_t v_sz_boxed_1219_; size_t v_i_boxed_1220_; lean_object* v_res_1221_; 
v_sz_boxed_1219_ = lean_unbox_usize(v_sz_1216_);
lean_dec(v_sz_1216_);
v_i_boxed_1220_ = lean_unbox_usize(v_i_1217_);
lean_dec(v_i_1217_);
v_res_1221_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1(v_isToolchain_1215_, v_sz_boxed_1219_, v_i_boxed_1220_, v_bs_1218_);
return v_res_1221_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__1(void){
_start:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1224_ = lean_box(0);
v___x_1225_ = lean_unsigned_to_nat(16u);
v___x_1226_ = lean_mk_array(v___x_1225_, v___x_1224_);
return v___x_1226_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__2(void){
_start:
{
lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1227_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__1, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__1_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__1);
v___x_1228_ = lean_unsigned_to_nat(0u);
v___x_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1229_, 0, v___x_1228_);
lean_ctor_set(v___x_1229_, 1, v___x_1227_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure(lean_object* v_env_1230_, lean_object* v_exts_1231_, lean_object* v_isToolchain_1232_){
_start:
{
lean_object* v___x_1233_; lean_object* v_modulesRaw_1234_; lean_object* v_moduleDataSealed_1235_; size_t v_sz_1236_; size_t v___x_1237_; lean_object* v_isModule_1238_; lean_object* v_entries_1239_; lean_object* v_own_1240_; lean_object* v___x_1241_; uint8_t v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1233_ = l_Lean_Environment_header(v_env_1230_);
v_modulesRaw_1234_ = lean_ctor_get(v___x_1233_, 3);
lean_inc_ref_n(v_modulesRaw_1234_, 3);
v_moduleDataSealed_1235_ = lean_ctor_get(v___x_1233_, 7);
lean_inc(v_moduleDataSealed_1235_);
lean_dec_ref(v___x_1233_);
v_sz_1236_ = lean_array_size(v_modulesRaw_1234_);
v___x_1237_ = ((size_t)0ULL);
v_isModule_1238_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__25___redArg(v_moduleDataSealed_1235_, v_sz_1236_, v___x_1237_, v_modulesRaw_1234_);
lean_dec(v_moduleDataSealed_1235_);
v_entries_1239_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg(v_isModule_1238_, v_sz_1236_, v___x_1237_, v_modulesRaw_1234_);
v_own_1240_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__1(v_isToolchain_1232_, v_sz_1236_, v___x_1237_, v_modulesRaw_1234_);
lean_inc_ref(v_env_1230_);
v___x_1241_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_state(v_env_1230_);
v___x_1242_ = 0;
v___x_1243_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__0));
v___x_1244_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__2, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__2_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure___closed__2);
v___x_1245_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_1245_, 0, v_env_1230_);
lean_ctor_set(v___x_1245_, 1, v___x_1241_);
lean_ctor_set(v___x_1245_, 2, v_entries_1239_);
lean_ctor_set(v___x_1245_, 3, v_isModule_1238_);
lean_ctor_set(v___x_1245_, 4, v_exts_1231_);
lean_ctor_set(v___x_1245_, 5, v_own_1240_);
lean_ctor_set(v___x_1245_, 6, v___x_1243_);
lean_ctor_set(v___x_1245_, 7, v___x_1244_);
lean_ctor_set(v___x_1245_, 8, v___x_1244_);
lean_ctor_set(v___x_1245_, 9, v___x_1244_);
lean_ctor_set_uint8(v___x_1245_, sizeof(void*)*10, v___x_1242_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0(lean_object* v_isModule_1246_, lean_object* v_as_1247_, size_t v_sz_1248_, size_t v_i_1249_, lean_object* v_bs_1250_){
_start:
{
lean_object* v___x_1251_; 
v___x_1251_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___redArg(v_isModule_1246_, v_sz_1248_, v_i_1249_, v_bs_1250_);
return v___x_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0___boxed(lean_object* v_isModule_1252_, lean_object* v_as_1253_, lean_object* v_sz_1254_, lean_object* v_i_1255_, lean_object* v_bs_1256_){
_start:
{
size_t v_sz_boxed_1257_; size_t v_i_boxed_1258_; lean_object* v_res_1259_; 
v_sz_boxed_1257_ = lean_unbox_usize(v_sz_1254_);
lean_dec(v_sz_1254_);
v_i_boxed_1258_ = lean_unbox_usize(v_i_1255_);
lean_dec(v_i_1255_);
v_res_1259_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure_spec__0(v_isModule_1252_, v_as_1253_, v_sz_boxed_1257_, v_i_boxed_1258_, v_bs_1256_);
lean_dec_ref(v_as_1253_);
lean_dec_ref(v_isModule_1252_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__2(lean_object* v_a_1260_, lean_object* v___y_1261_, lean_object* v_as_1262_, size_t v_sz_1263_, size_t v_i_1264_, lean_object* v_b_1265_){
_start:
{
lean_object* v_a_1268_; uint8_t v___x_1272_; 
v___x_1272_ = lean_usize_dec_lt(v_i_1264_, v_sz_1263_);
if (v___x_1272_ == 0)
{
lean_dec(v___y_1261_);
return v_b_1265_;
}
else
{
lean_object* v_a_1273_; uint8_t v_kind_1274_; uint8_t v_field_1275_; uint8_t v_selector_1276_; lean_object* v_suffix_1277_; uint8_t v___x_1278_; 
v_a_1273_ = lean_array_uget_borrowed(v_as_1262_, v_i_1264_);
v_kind_1274_ = lean_ctor_get_uint8(v_a_1273_, sizeof(void*)*1);
v_field_1275_ = lean_ctor_get_uint8(v_a_1273_, sizeof(void*)*1 + 1);
v_selector_1276_ = lean_ctor_get_uint8(v_a_1273_, sizeof(void*)*1 + 2);
v_suffix_1277_ = lean_ctor_get(v_a_1273_, 0);
v___x_1278_ = lean_string_dec_eq(v_suffix_1277_, v_a_1260_);
if (v___x_1278_ == 0)
{
v_a_1268_ = v_b_1265_;
goto v___jp_1267_;
}
else
{
lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___x_1279_ = lean_unsigned_to_nat(1u);
v___x_1280_ = lean_mk_empty_array_with_capacity(v___x_1279_);
lean_inc(v___y_1261_);
v___x_1281_ = lean_array_push(v___x_1280_, v___y_1261_);
v___x_1282_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0));
v___x_1283_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_1283_, 0, v___x_1281_);
lean_ctor_set(v___x_1283_, 1, v___x_1282_);
lean_ctor_set_uint8(v___x_1283_, sizeof(void*)*2, v_kind_1274_);
lean_ctor_set_uint8(v___x_1283_, sizeof(void*)*2 + 1, v_selector_1276_);
lean_ctor_set_uint8(v___x_1283_, sizeof(void*)*2 + 2, v_field_1275_);
v___x_1284_ = lean_array_push(v_b_1265_, v___x_1283_);
v_a_1268_ = v___x_1284_;
goto v___jp_1267_;
}
}
v___jp_1267_:
{
size_t v___x_1269_; size_t v___x_1270_; 
v___x_1269_ = ((size_t)1ULL);
v___x_1270_ = lean_usize_add(v_i_1264_, v___x_1269_);
v_i_1264_ = v___x_1270_;
v_b_1265_ = v_a_1268_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__2___boxed(lean_object* v_a_1285_, lean_object* v___y_1286_, lean_object* v_as_1287_, lean_object* v_sz_1288_, lean_object* v_i_1289_, lean_object* v_b_1290_, lean_object* v___y_1291_){
_start:
{
size_t v_sz_boxed_1292_; size_t v_i_boxed_1293_; lean_object* v_res_1294_; 
v_sz_boxed_1292_ = lean_unbox_usize(v_sz_1288_);
lean_dec(v_sz_1288_);
v_i_boxed_1293_ = lean_unbox_usize(v_i_1289_);
lean_dec(v_i_1289_);
v_res_1294_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__2(v_a_1285_, v___y_1286_, v_as_1287_, v_sz_boxed_1292_, v_i_boxed_1293_, v_b_1290_);
lean_dec_ref(v_as_1287_);
lean_dec_ref(v_a_1285_);
return v_res_1294_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__1(lean_object* v_mayAsk_1295_, lean_object* v_as_1296_, size_t v_i_1297_, size_t v_stop_1298_){
_start:
{
uint8_t v___x_1299_; 
v___x_1299_ = lean_usize_dec_eq(v_i_1297_, v_stop_1298_);
if (v___x_1299_ == 0)
{
lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; 
v___x_1300_ = lean_array_uget_borrowed(v_as_1296_, v_i_1297_);
v___x_1301_ = lean_box(v___x_1299_);
v___x_1302_ = lean_array_get(v___x_1301_, v_mayAsk_1295_, v___x_1300_);
lean_dec(v___x_1301_);
v___x_1303_ = lean_unbox(v___x_1302_);
if (v___x_1303_ == 0)
{
size_t v___x_1304_; size_t v___x_1305_; 
lean_dec(v___x_1302_);
v___x_1304_ = ((size_t)1ULL);
v___x_1305_ = lean_usize_add(v_i_1297_, v___x_1304_);
v_i_1297_ = v___x_1305_;
goto _start;
}
else
{
uint8_t v___x_1307_; 
v___x_1307_ = lean_unbox(v___x_1302_);
lean_dec(v___x_1302_);
return v___x_1307_;
}
}
else
{
uint8_t v___x_1308_; 
v___x_1308_ = 0;
return v___x_1308_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__1___boxed(lean_object* v_mayAsk_1309_, lean_object* v_as_1310_, lean_object* v_i_1311_, lean_object* v_stop_1312_){
_start:
{
size_t v_i_boxed_1313_; size_t v_stop_boxed_1314_; uint8_t v_res_1315_; lean_object* v_r_1316_; 
v_i_boxed_1313_ = lean_unbox_usize(v_i_1311_);
lean_dec(v_i_1311_);
v_stop_boxed_1314_ = lean_unbox_usize(v_stop_1312_);
lean_dec(v_stop_1312_);
v_res_1315_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__1(v_mayAsk_1309_, v_as_1310_, v_i_boxed_1313_, v_stop_boxed_1314_);
lean_dec_ref(v_as_1310_);
lean_dec_ref(v_mayAsk_1309_);
v_r_1316_ = lean_box(v_res_1315_);
return v_r_1316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3(lean_object* v_c_1317_, lean_object* v_mayAsk_1318_, lean_object* v___y_1319_, lean_object* v_a_1320_, lean_object* v_as_1321_, size_t v_sz_1322_, size_t v_i_1323_, lean_object* v_b_1324_){
_start:
{
lean_object* v_a_1327_; uint8_t v___x_1331_; 
v___x_1331_ = lean_usize_dec_lt(v_i_1323_, v_sz_1322_);
if (v___x_1331_ == 0)
{
lean_dec(v_a_1320_);
return v_b_1324_;
}
else
{
lean_object* v___x_1332_; lean_object* v_a_1333_; lean_object* v___y_1335_; lean_object* v___x_1344_; uint8_t v___x_1345_; 
v___x_1332_ = lean_unsigned_to_nat(0u);
v_a_1333_ = lean_array_uget_borrowed(v_as_1321_, v_i_1323_);
v___x_1344_ = lean_string_utf8_byte_size(v_a_1333_);
v___x_1345_ = lean_nat_dec_eq(v___x_1344_, v___x_1332_);
if (v___x_1345_ == 0)
{
lean_object* v___x_1346_; 
lean_inc(v_a_1333_);
lean_inc(v_a_1320_);
v___x_1346_ = l_Lean_Name_str___override(v_a_1320_, v_a_1333_);
v___y_1335_ = v___x_1346_;
goto v___jp_1334_;
}
else
{
lean_inc(v_a_1320_);
v___y_1335_ = v_a_1320_;
goto v___jp_1334_;
}
v___jp_1334_:
{
lean_object* v___x_1336_; lean_object* v___x_1337_; uint8_t v___x_1338_; 
lean_inc(v___y_1335_);
v___x_1336_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_declarers(v_c_1317_, v___y_1335_);
v___x_1337_ = lean_array_get_size(v___x_1336_);
v___x_1338_ = lean_nat_dec_lt(v___x_1332_, v___x_1337_);
if (v___x_1338_ == 0)
{
lean_dec_ref(v___x_1336_);
lean_dec(v___y_1335_);
v_a_1327_ = v_b_1324_;
goto v___jp_1326_;
}
else
{
if (v___x_1338_ == 0)
{
lean_dec_ref(v___x_1336_);
lean_dec(v___y_1335_);
v_a_1327_ = v_b_1324_;
goto v___jp_1326_;
}
else
{
size_t v___x_1339_; size_t v___x_1340_; uint8_t v___x_1341_; 
v___x_1339_ = ((size_t)0ULL);
v___x_1340_ = lean_usize_of_nat(v___x_1337_);
v___x_1341_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__1(v_mayAsk_1318_, v___x_1336_, v___x_1339_, v___x_1340_);
lean_dec_ref(v___x_1336_);
if (v___x_1341_ == 0)
{
lean_dec(v___y_1335_);
v_a_1327_ = v_b_1324_;
goto v___jp_1326_;
}
else
{
size_t v_sz_1342_; lean_object* v___x_1343_; 
v_sz_1342_ = lean_array_size(v___y_1319_);
v___x_1343_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__2(v_a_1333_, v___y_1335_, v___y_1319_, v_sz_1342_, v___x_1339_, v_b_1324_);
v_a_1327_ = v___x_1343_;
goto v___jp_1326_;
}
}
}
}
}
v___jp_1326_:
{
size_t v___x_1328_; size_t v___x_1329_; 
v___x_1328_ = ((size_t)1ULL);
v___x_1329_ = lean_usize_add(v_i_1323_, v___x_1328_);
v_i_1323_ = v___x_1329_;
v_b_1324_ = v_a_1327_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3___boxed(lean_object* v_c_1347_, lean_object* v_mayAsk_1348_, lean_object* v___y_1349_, lean_object* v_a_1350_, lean_object* v_as_1351_, lean_object* v_sz_1352_, lean_object* v_i_1353_, lean_object* v_b_1354_, lean_object* v___y_1355_){
_start:
{
size_t v_sz_boxed_1356_; size_t v_i_boxed_1357_; lean_object* v_res_1358_; 
v_sz_boxed_1356_ = lean_unbox_usize(v_sz_1352_);
lean_dec(v_sz_1352_);
v_i_boxed_1357_ = lean_unbox_usize(v_i_1353_);
lean_dec(v_i_1353_);
v_res_1358_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3(v_c_1347_, v_mayAsk_1348_, v___y_1349_, v_a_1350_, v_as_1351_, v_sz_boxed_1356_, v_i_boxed_1357_, v_b_1354_);
lean_dec_ref(v_as_1351_);
lean_dec_ref(v___y_1349_);
lean_dec_ref(v_mayAsk_1348_);
lean_dec_ref(v_c_1347_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4_spec__4(lean_object* v___y_1359_, lean_object* v_c_1360_, lean_object* v_mayAsk_1361_, lean_object* v___y_1362_, lean_object* v_as_1363_, size_t v_sz_1364_, size_t v_i_1365_, lean_object* v_b_1366_){
_start:
{
uint8_t v___x_1368_; 
v___x_1368_ = lean_usize_dec_lt(v_i_1365_, v_sz_1364_);
if (v___x_1368_ == 0)
{
return v_b_1366_;
}
else
{
lean_object* v_a_1369_; size_t v_sz_1370_; size_t v___x_1371_; lean_object* v___x_1372_; size_t v___x_1373_; size_t v___x_1374_; 
v_a_1369_ = lean_array_uget_borrowed(v_as_1363_, v_i_1365_);
v_sz_1370_ = lean_array_size(v___y_1359_);
v___x_1371_ = ((size_t)0ULL);
lean_inc(v_a_1369_);
v___x_1372_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3(v_c_1360_, v_mayAsk_1361_, v___y_1362_, v_a_1369_, v___y_1359_, v_sz_1370_, v___x_1371_, v_b_1366_);
v___x_1373_ = ((size_t)1ULL);
v___x_1374_ = lean_usize_add(v_i_1365_, v___x_1373_);
v_i_1365_ = v___x_1374_;
v_b_1366_ = v___x_1372_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4_spec__4___boxed(lean_object* v___y_1376_, lean_object* v_c_1377_, lean_object* v_mayAsk_1378_, lean_object* v___y_1379_, lean_object* v_as_1380_, lean_object* v_sz_1381_, lean_object* v_i_1382_, lean_object* v_b_1383_, lean_object* v___y_1384_){
_start:
{
size_t v_sz_boxed_1385_; size_t v_i_boxed_1386_; lean_object* v_res_1387_; 
v_sz_boxed_1385_ = lean_unbox_usize(v_sz_1381_);
lean_dec(v_sz_1381_);
v_i_boxed_1386_ = lean_unbox_usize(v_i_1382_);
lean_dec(v_i_1382_);
v_res_1387_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4_spec__4(v___y_1376_, v_c_1377_, v_mayAsk_1378_, v___y_1379_, v_as_1380_, v_sz_boxed_1385_, v_i_boxed_1386_, v_b_1383_);
lean_dec_ref(v_as_1380_);
lean_dec_ref(v___y_1379_);
lean_dec_ref(v_mayAsk_1378_);
lean_dec_ref(v_c_1377_);
lean_dec_ref(v___y_1376_);
return v_res_1387_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4(lean_object* v_c_1388_, lean_object* v_mayAsk_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v_as_1392_, size_t v_sz_1393_, size_t v_i_1394_, lean_object* v_b_1395_){
_start:
{
uint8_t v___x_1397_; 
v___x_1397_ = lean_usize_dec_lt(v_i_1394_, v_sz_1393_);
if (v___x_1397_ == 0)
{
return v_b_1395_;
}
else
{
lean_object* v_a_1398_; size_t v_sz_1399_; size_t v___x_1400_; lean_object* v___x_1401_; size_t v___x_1402_; size_t v___x_1403_; lean_object* v___x_1404_; 
v_a_1398_ = lean_array_uget_borrowed(v_as_1392_, v_i_1394_);
v_sz_1399_ = lean_array_size(v___y_1391_);
v___x_1400_ = ((size_t)0ULL);
lean_inc(v_a_1398_);
v___x_1401_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__3(v_c_1388_, v_mayAsk_1389_, v___y_1390_, v_a_1398_, v___y_1391_, v_sz_1399_, v___x_1400_, v_b_1395_);
v___x_1402_ = ((size_t)1ULL);
v___x_1403_ = lean_usize_add(v_i_1394_, v___x_1402_);
v___x_1404_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4_spec__4(v___y_1391_, v_c_1388_, v_mayAsk_1389_, v___y_1390_, v_as_1392_, v_sz_1393_, v___x_1403_, v___x_1401_);
return v___x_1404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4___boxed(lean_object* v_c_1405_, lean_object* v_mayAsk_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v_as_1409_, lean_object* v_sz_1410_, lean_object* v_i_1411_, lean_object* v_b_1412_, lean_object* v___y_1413_){
_start:
{
size_t v_sz_boxed_1414_; size_t v_i_boxed_1415_; lean_object* v_res_1416_; 
v_sz_boxed_1414_ = lean_unbox_usize(v_sz_1410_);
lean_dec(v_sz_1410_);
v_i_boxed_1415_ = lean_unbox_usize(v_i_1411_);
lean_dec(v_i_1411_);
v_res_1416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4(v_c_1405_, v_mayAsk_1406_, v___y_1407_, v___y_1408_, v_as_1409_, v_sz_boxed_1414_, v_i_boxed_1415_, v_b_1412_);
lean_dec_ref(v_as_1409_);
lean_dec_ref(v___y_1408_);
lean_dec_ref(v___y_1407_);
lean_dec_ref(v_mayAsk_1406_);
lean_dec_ref(v_c_1405_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__6(lean_object* v_as_1417_, size_t v_i_1418_, size_t v_stop_1419_, lean_object* v_b_1420_){
_start:
{
lean_object* v___y_1422_; uint8_t v___x_1426_; 
v___x_1426_ = lean_usize_dec_eq(v_i_1418_, v_stop_1419_);
if (v___x_1426_ == 0)
{
lean_object* v___x_1427_; uint8_t v___x_1428_; 
v___x_1427_ = lean_array_uget_borrowed(v_as_1417_, v_i_1418_);
v___x_1428_ = l_Array_contains___at___00Lean_ModuleUsage_sealedReadsOf_spec__0(v_b_1420_, v___x_1427_);
if (v___x_1428_ == 0)
{
lean_object* v___x_1429_; 
lean_inc(v___x_1427_);
v___x_1429_ = lean_array_push(v_b_1420_, v___x_1427_);
v___y_1422_ = v___x_1429_;
goto v___jp_1421_;
}
else
{
v___y_1422_ = v_b_1420_;
goto v___jp_1421_;
}
}
else
{
return v_b_1420_;
}
v___jp_1421_:
{
size_t v___x_1423_; size_t v___x_1424_; 
v___x_1423_ = ((size_t)1ULL);
v___x_1424_ = lean_usize_add(v_i_1418_, v___x_1423_);
v_i_1418_ = v___x_1424_;
v_b_1420_ = v___y_1422_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__6___boxed(lean_object* v_as_1430_, lean_object* v_i_1431_, lean_object* v_stop_1432_, lean_object* v_b_1433_){
_start:
{
size_t v_i_boxed_1434_; size_t v_stop_boxed_1435_; lean_object* v_res_1436_; 
v_i_boxed_1434_ = lean_unbox_usize(v_i_1431_);
lean_dec(v_i_1431_);
v_stop_boxed_1435_ = lean_unbox_usize(v_stop_1432_);
lean_dec(v_stop_1432_);
v_res_1436_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__6(v_as_1430_, v_i_boxed_1434_, v_stop_boxed_1435_, v_b_1433_);
lean_dec_ref(v_as_1430_);
return v_res_1436_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__7(lean_object* v_as_1437_, size_t v_i_1438_, size_t v_stop_1439_, lean_object* v_b_1440_){
_start:
{
lean_object* v___y_1442_; uint8_t v___x_1446_; 
v___x_1446_ = lean_usize_dec_eq(v_i_1438_, v_stop_1439_);
if (v___x_1446_ == 0)
{
lean_object* v___x_1447_; uint8_t v_kind_1448_; uint8_t v___x_1449_; uint8_t v___x_1450_; 
v___x_1447_ = lean_array_uget_borrowed(v_as_1437_, v_i_1438_);
v_kind_1448_ = lean_ctor_get_uint8(v___x_1447_, sizeof(void*)*1);
v___x_1449_ = 0;
v___x_1450_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_1448_, v___x_1449_);
if (v___x_1450_ == 0)
{
uint8_t v___x_1451_; uint8_t v___x_1452_; 
v___x_1451_ = 1;
v___x_1452_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_1448_, v___x_1451_);
if (v___x_1452_ == 0)
{
v___y_1442_ = v_b_1440_;
goto v___jp_1441_;
}
else
{
lean_object* v___x_1453_; 
lean_inc(v___x_1447_);
v___x_1453_ = lean_array_push(v_b_1440_, v___x_1447_);
v___y_1442_ = v___x_1453_;
goto v___jp_1441_;
}
}
else
{
lean_object* v___x_1454_; 
lean_inc(v___x_1447_);
v___x_1454_ = lean_array_push(v_b_1440_, v___x_1447_);
v___y_1442_ = v___x_1454_;
goto v___jp_1441_;
}
}
else
{
return v_b_1440_;
}
v___jp_1441_:
{
size_t v___x_1443_; size_t v___x_1444_; 
v___x_1443_ = ((size_t)1ULL);
v___x_1444_ = lean_usize_add(v_i_1438_, v___x_1443_);
v_i_1438_ = v___x_1444_;
v_b_1440_ = v___y_1442_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__7___boxed(lean_object* v_as_1455_, lean_object* v_i_1456_, lean_object* v_stop_1457_, lean_object* v_b_1458_){
_start:
{
size_t v_i_boxed_1459_; size_t v_stop_boxed_1460_; lean_object* v_res_1461_; 
v_i_boxed_1459_ = lean_unbox_usize(v_i_1456_);
lean_dec(v_i_1456_);
v_stop_boxed_1460_ = lean_unbox_usize(v_stop_1457_);
lean_dec(v_stop_1457_);
v_res_1461_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__7(v_as_1455_, v_i_boxed_1459_, v_stop_boxed_1460_, v_b_1458_);
lean_dec_ref(v_as_1455_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__5(size_t v_sz_1462_, size_t v_i_1463_, lean_object* v_bs_1464_){
_start:
{
uint8_t v___x_1465_; 
v___x_1465_ = lean_usize_dec_lt(v_i_1463_, v_sz_1462_);
if (v___x_1465_ == 0)
{
return v_bs_1464_;
}
else
{
lean_object* v_v_1466_; lean_object* v_suffix_1467_; lean_object* v___x_1468_; lean_object* v_bs_x27_1469_; size_t v___x_1470_; size_t v___x_1471_; lean_object* v___x_1472_; 
v_v_1466_ = lean_array_uget_borrowed(v_bs_1464_, v_i_1463_);
v_suffix_1467_ = lean_ctor_get(v_v_1466_, 0);
lean_inc_ref(v_suffix_1467_);
v___x_1468_ = lean_unsigned_to_nat(0u);
v_bs_x27_1469_ = lean_array_uset(v_bs_1464_, v_i_1463_, v___x_1468_);
v___x_1470_ = ((size_t)1ULL);
v___x_1471_ = lean_usize_add(v_i_1463_, v___x_1470_);
v___x_1472_ = lean_array_uset(v_bs_x27_1469_, v_i_1463_, v_suffix_1467_);
v_i_1463_ = v___x_1471_;
v_bs_1464_ = v___x_1472_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__5___boxed(lean_object* v_sz_1474_, lean_object* v_i_1475_, lean_object* v_bs_1476_){
_start:
{
size_t v_sz_boxed_1477_; size_t v_i_boxed_1478_; lean_object* v_res_1479_; 
v_sz_boxed_1477_ = lean_unbox_usize(v_sz_1474_);
lean_dec(v_sz_1474_);
v_i_boxed_1478_ = lean_unbox_usize(v_i_1475_);
lean_dec(v_i_1475_);
v_res_1479_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__5(v_sz_boxed_1477_, v_i_boxed_1478_, v_bs_1476_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8(lean_object* v_c_1484_, lean_object* v_mayAsk_1485_, lean_object* v_as_1486_, size_t v_sz_1487_, size_t v_i_1488_, lean_object* v_b_1489_){
_start:
{
lean_object* v_a_1492_; uint8_t v___x_1496_; 
v___x_1496_ = lean_usize_dec_lt(v_i_1488_, v_sz_1487_);
if (v___x_1496_ == 0)
{
return v_b_1489_;
}
else
{
lean_object* v_a_1497_; lean_object* v_fst_1498_; lean_object* v_snd_1499_; lean_object* v___x_1500_; lean_object* v___y_1502_; lean_object* v___y_1503_; lean_object* v___y_1512_; lean_object* v___x_1521_; lean_object* v___x_1522_; uint8_t v___x_1523_; 
v_a_1497_ = lean_array_uget_borrowed(v_as_1486_, v_i_1488_);
v_fst_1498_ = lean_ctor_get(v_a_1497_, 0);
v_snd_1499_ = lean_ctor_get(v_a_1497_, 1);
v___x_1500_ = lean_unsigned_to_nat(0u);
v___x_1521_ = lean_array_get_size(v_snd_1499_);
v___x_1522_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__1));
v___x_1523_ = lean_nat_dec_lt(v___x_1500_, v___x_1521_);
if (v___x_1523_ == 0)
{
v___y_1512_ = v___x_1522_;
goto v___jp_1511_;
}
else
{
size_t v___x_1524_; size_t v___x_1525_; lean_object* v___x_1526_; 
v___x_1524_ = ((size_t)0ULL);
v___x_1525_ = lean_usize_of_nat(v___x_1521_);
v___x_1526_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__7(v_snd_1499_, v___x_1524_, v___x_1525_, v___x_1522_);
v___y_1512_ = v___x_1526_;
goto v___jp_1511_;
}
v___jp_1501_:
{
lean_object* v___x_1504_; uint8_t v___x_1505_; 
v___x_1504_ = lean_array_get_size(v___y_1503_);
v___x_1505_ = lean_nat_dec_eq(v___x_1504_, v___x_1500_);
if (v___x_1505_ == 0)
{
uint8_t v___x_1506_; lean_object* v___x_1507_; size_t v_sz_1508_; size_t v___x_1509_; lean_object* v___x_1510_; 
v___x_1506_ = lean_unbox(v_fst_1498_);
v___x_1507_ = lean_usage_keys_names(v___x_1506_);
v_sz_1508_ = lean_array_size(v___x_1507_);
v___x_1509_ = ((size_t)0ULL);
v___x_1510_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__4(v_c_1484_, v_mayAsk_1485_, v___y_1502_, v___y_1503_, v___x_1507_, v_sz_1508_, v___x_1509_, v_b_1489_);
lean_dec_ref(v___x_1507_);
lean_dec_ref(v___y_1503_);
lean_dec_ref(v___y_1502_);
v_a_1492_ = v___x_1510_;
goto v___jp_1491_;
}
else
{
lean_dec_ref(v___y_1503_);
lean_dec_ref(v___y_1502_);
v_a_1492_ = v_b_1489_;
goto v___jp_1491_;
}
}
v___jp_1511_:
{
lean_object* v___x_1513_; size_t v_sz_1514_; size_t v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; uint8_t v___x_1518_; 
v___x_1513_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__0));
v_sz_1514_ = lean_array_size(v___y_1512_);
v___x_1515_ = ((size_t)0ULL);
lean_inc_ref(v___y_1512_);
v___x_1516_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__5(v_sz_1514_, v___x_1515_, v___y_1512_);
v___x_1517_ = lean_array_get_size(v___x_1516_);
v___x_1518_ = lean_nat_dec_lt(v___x_1500_, v___x_1517_);
if (v___x_1518_ == 0)
{
lean_dec_ref(v___x_1516_);
v___y_1502_ = v___y_1512_;
v___y_1503_ = v___x_1513_;
goto v___jp_1501_;
}
else
{
size_t v___x_1519_; lean_object* v___x_1520_; 
v___x_1519_ = lean_usize_of_nat(v___x_1517_);
v___x_1520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__6(v___x_1516_, v___x_1515_, v___x_1519_, v___x_1513_);
lean_dec_ref(v___x_1516_);
v___y_1502_ = v___y_1512_;
v___y_1503_ = v___x_1520_;
goto v___jp_1501_;
}
}
}
v___jp_1491_:
{
size_t v___x_1493_; size_t v___x_1494_; 
v___x_1493_ = ((size_t)1ULL);
v___x_1494_ = lean_usize_add(v_i_1488_, v___x_1493_);
v_i_1488_ = v___x_1494_;
v_b_1489_ = v_a_1492_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___boxed(lean_object* v_c_1527_, lean_object* v_mayAsk_1528_, lean_object* v_as_1529_, lean_object* v_sz_1530_, lean_object* v_i_1531_, lean_object* v_b_1532_, lean_object* v___y_1533_){
_start:
{
size_t v_sz_boxed_1534_; size_t v_i_boxed_1535_; lean_object* v_res_1536_; 
v_sz_boxed_1534_ = lean_unbox_usize(v_sz_1530_);
lean_dec(v_sz_1530_);
v_i_boxed_1535_ = lean_unbox_usize(v_i_1531_);
lean_dec(v_i_1531_);
v_res_1536_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8(v_c_1527_, v_mayAsk_1528_, v_as_1529_, v_sz_boxed_1534_, v_i_boxed_1535_, v_b_1532_);
lean_dec_ref(v_as_1529_);
lean_dec_ref(v_mayAsk_1528_);
lean_dec_ref(v_c_1527_);
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg(lean_object* v_c_1537_, size_t v_sz_1538_, size_t v_i_1539_, lean_object* v_bs_1540_){
_start:
{
uint8_t v___x_1541_; 
v___x_1541_ = lean_usize_dec_lt(v_i_1539_, v_sz_1538_);
if (v___x_1541_ == 0)
{
return v_bs_1540_;
}
else
{
lean_object* v_v_1542_; uint8_t v_hasIR_1543_; lean_object* v___x_1544_; lean_object* v_bs_x27_1545_; uint8_t v___y_1547_; 
v_v_1542_ = lean_array_uget_borrowed(v_bs_1540_, v_i_1539_);
v_hasIR_1543_ = lean_ctor_get_uint8(v_v_1542_, sizeof(void*)*1 + 5);
v___x_1544_ = lean_unsigned_to_nat(0u);
v_bs_x27_1545_ = lean_array_uset(v_bs_1540_, v_i_1539_, v___x_1544_);
if (v_hasIR_1543_ == 0)
{
v___y_1547_ = v_hasIR_1543_;
goto v___jp_1546_;
}
else
{
lean_object* v_own_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
v_own_1553_ = lean_ctor_get(v_c_1537_, 5);
v___x_1554_ = lean_box(0);
v___x_1555_ = lean_usize_to_nat(v_i_1539_);
v___x_1556_ = lean_array_get_borrowed(v___x_1554_, v_own_1553_, v___x_1555_);
lean_dec(v___x_1555_);
if (lean_obj_tag(v___x_1556_) == 0)
{
v___y_1547_ = v_hasIR_1543_;
goto v___jp_1546_;
}
else
{
uint8_t v___x_1557_; 
v___x_1557_ = 0;
v___y_1547_ = v___x_1557_;
goto v___jp_1546_;
}
}
v___jp_1546_:
{
size_t v___x_1548_; size_t v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1548_ = ((size_t)1ULL);
v___x_1549_ = lean_usize_add(v_i_1539_, v___x_1548_);
v___x_1550_ = lean_box(v___y_1547_);
v___x_1551_ = lean_array_uset(v_bs_x27_1545_, v_i_1539_, v___x_1550_);
v_i_1539_ = v___x_1549_;
v_bs_1540_ = v___x_1551_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg___boxed(lean_object* v_c_1558_, lean_object* v_sz_1559_, lean_object* v_i_1560_, lean_object* v_bs_1561_){
_start:
{
size_t v_sz_boxed_1562_; size_t v_i_boxed_1563_; lean_object* v_res_1564_; 
v_sz_boxed_1562_ = lean_unbox_usize(v_sz_1559_);
lean_dec(v_sz_1559_);
v_i_boxed_1563_ = lean_unbox_usize(v_i_1560_);
lean_dec(v_i_1560_);
v_res_1564_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg(v_c_1558_, v_sz_boxed_1562_, v_i_boxed_1563_, v_bs_1561_);
lean_dec_ref(v_c_1558_);
return v_res_1564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__9(size_t v_sz_1565_, size_t v_i_1566_, lean_object* v_bs_1567_){
_start:
{
uint8_t v___x_1568_; 
v___x_1568_ = lean_usize_dec_lt(v_i_1566_, v_sz_1565_);
if (v___x_1568_ == 0)
{
return v_bs_1567_;
}
else
{
lean_object* v___x_1569_; lean_object* v_bs_x27_1570_; lean_object* v___x_1571_; size_t v___x_1572_; size_t v___x_1573_; lean_object* v___x_1574_; 
v___x_1569_ = lean_unsigned_to_nat(0u);
v_bs_x27_1570_ = lean_array_uset(v_bs_1567_, v_i_1566_, v___x_1569_);
v___x_1571_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0));
v___x_1572_ = ((size_t)1ULL);
v___x_1573_ = lean_usize_add(v_i_1566_, v___x_1572_);
v___x_1574_ = lean_array_uset(v_bs_x27_1570_, v_i_1566_, v___x_1571_);
v_i_1566_ = v___x_1573_;
v_bs_1567_ = v___x_1574_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__9___boxed(lean_object* v_sz_1576_, lean_object* v_i_1577_, lean_object* v_bs_1578_){
_start:
{
size_t v_sz_boxed_1579_; size_t v_i_boxed_1580_; lean_object* v_res_1581_; 
v_sz_boxed_1579_ = lean_unbox_usize(v_sz_1576_);
lean_dec(v_sz_1576_);
v_i_boxed_1580_ = lean_unbox_usize(v_i_1577_);
lean_dec(v_i_1577_);
v_res_1581_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__9(v_sz_boxed_1579_, v_i_boxed_1580_, v_bs_1578_);
return v_res_1581_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__10(size_t v_sz_1582_, size_t v_i_1583_, lean_object* v_bs_1584_){
_start:
{
uint8_t v___x_1585_; 
v___x_1585_ = lean_usize_dec_lt(v_i_1583_, v_sz_1582_);
if (v___x_1585_ == 0)
{
return v_bs_1584_;
}
else
{
lean_object* v_v_1586_; lean_object* v_fst_1587_; lean_object* v___x_1588_; lean_object* v_bs_x27_1589_; size_t v___x_1590_; size_t v___x_1591_; lean_object* v___x_1592_; 
v_v_1586_ = lean_array_uget_borrowed(v_bs_1584_, v_i_1583_);
v_fst_1587_ = lean_ctor_get(v_v_1586_, 0);
lean_inc(v_fst_1587_);
v___x_1588_ = lean_unsigned_to_nat(0u);
v_bs_x27_1589_ = lean_array_uset(v_bs_1584_, v_i_1583_, v___x_1588_);
v___x_1590_ = ((size_t)1ULL);
v___x_1591_ = lean_usize_add(v_i_1583_, v___x_1590_);
v___x_1592_ = lean_array_uset(v_bs_x27_1589_, v_i_1583_, v_fst_1587_);
v_i_1583_ = v___x_1591_;
v_bs_1584_ = v___x_1592_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__10___boxed(lean_object* v_sz_1594_, lean_object* v_i_1595_, lean_object* v_bs_1596_){
_start:
{
size_t v_sz_boxed_1597_; size_t v_i_boxed_1598_; lean_object* v_res_1599_; 
v_sz_boxed_1597_ = lean_unbox_usize(v_sz_1594_);
lean_dec(v_sz_1594_);
v_i_boxed_1598_ = lean_unbox_usize(v_i_1595_);
lean_dec(v_i_1595_);
v_res_1599_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__10(v_sz_boxed_1597_, v_i_boxed_1598_, v_bs_1596_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys(lean_object* v_c_1602_, lean_object* v_interpreted_1603_, lean_object* v_sites_1604_, lean_object* v_asked_1605_){
_start:
{
lean_object* v_entries_1609_; size_t v_sz_1610_; size_t v___x_1611_; lean_object* v_mayAsk_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; uint8_t v___x_1615_; 
v_entries_1609_ = lean_ctor_get(v_c_1602_, 2);
v_sz_1610_ = lean_array_size(v_entries_1609_);
v___x_1611_ = ((size_t)0ULL);
lean_inc_ref(v_entries_1609_);
v_mayAsk_1612_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg(v_c_1602_, v_sz_1610_, v___x_1611_, v_entries_1609_);
v___x_1613_ = lean_unsigned_to_nat(0u);
v___x_1614_ = lean_array_get_size(v_mayAsk_1612_);
v___x_1615_ = lean_nat_dec_lt(v___x_1613_, v___x_1614_);
if (v___x_1615_ == 0)
{
lean_dec_ref(v_mayAsk_1612_);
lean_dec_ref(v_asked_1605_);
lean_dec_ref(v_c_1602_);
goto v___jp_1607_;
}
else
{
if (v___x_1615_ == 0)
{
lean_dec_ref(v_mayAsk_1612_);
lean_dec_ref(v_asked_1605_);
lean_dec_ref(v_c_1602_);
goto v___jp_1607_;
}
else
{
size_t v___x_1616_; uint8_t v___x_1617_; 
v___x_1616_ = lean_usize_of_nat(v___x_1614_);
v___x_1617_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Specialize_0__Lean_Compiler_LCNF_Specialize_updateLocalSpecParamInfo_spec__0(v_mayAsk_1612_, v___x_1611_, v___x_1616_);
if (v___x_1617_ == 0)
{
lean_dec_ref(v_mayAsk_1612_);
lean_dec_ref(v_asked_1605_);
lean_dec_ref(v_c_1602_);
goto v___jp_1607_;
}
else
{
size_t v_sz_1618_; lean_object* v___x_1619_; size_t v_sz_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; size_t v_sz_1623_; lean_object* v___x_1624_; 
v_sz_1618_ = lean_array_size(v_sites_1604_);
v___x_1619_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8(v_c_1602_, v_mayAsk_1612_, v_sites_1604_, v_sz_1618_, v___x_1611_, v_asked_1605_);
lean_dec_ref(v_mayAsk_1612_);
v_sz_1620_ = lean_array_size(v___x_1619_);
lean_inc_ref(v___x_1619_);
v___x_1621_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__9(v_sz_1620_, v___x_1611_, v___x_1619_);
v___x_1622_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_irArrayQuestions(v_c_1602_, v_interpreted_1603_, v___x_1619_, v___x_1621_);
lean_dec_ref(v___x_1621_);
lean_dec_ref(v_c_1602_);
v_sz_1623_ = lean_array_size(v___x_1622_);
v___x_1624_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__10(v_sz_1623_, v___x_1611_, v___x_1622_);
return v___x_1624_;
}
}
}
v___jp_1607_:
{
lean_object* v___x_1608_; 
v___x_1608_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___closed__0));
return v___x_1608_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___boxed(lean_object* v_c_1625_, lean_object* v_interpreted_1626_, lean_object* v_sites_1627_, lean_object* v_asked_1628_, lean_object* v_a_1629_){
_start:
{
lean_object* v_res_1630_; 
v_res_1630_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys(v_c_1625_, v_interpreted_1626_, v_sites_1627_, v_asked_1628_);
lean_dec_ref(v_sites_1627_);
lean_dec(v_interpreted_1626_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0(lean_object* v_c_1631_, lean_object* v_as_1632_, size_t v_sz_1633_, size_t v_i_1634_, lean_object* v_bs_1635_){
_start:
{
lean_object* v___x_1636_; 
v___x_1636_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___redArg(v_c_1631_, v_sz_1633_, v_i_1634_, v_bs_1635_);
return v___x_1636_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0___boxed(lean_object* v_c_1637_, lean_object* v_as_1638_, lean_object* v_sz_1639_, lean_object* v_i_1640_, lean_object* v_bs_1641_){
_start:
{
size_t v_sz_boxed_1642_; size_t v_i_boxed_1643_; lean_object* v_res_1644_; 
v_sz_boxed_1642_ = lean_unbox_usize(v_sz_1639_);
lean_dec(v_sz_1639_);
v_i_boxed_1643_ = lean_unbox_usize(v_i_1640_);
lean_dec(v_i_1640_);
v_res_1644_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__0(v_c_1637_, v_as_1638_, v_sz_boxed_1642_, v_i_boxed_1643_, v_bs_1641_);
lean_dec_ref(v_as_1638_);
lean_dec_ref(v_c_1637_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__0(lean_object* v_a_1645_, lean_object* v_a_1646_){
_start:
{
if (lean_obj_tag(v_a_1645_) == 0)
{
lean_object* v___x_1647_; 
v___x_1647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1647_, 0, v_a_1646_);
return v___x_1647_;
}
else
{
lean_object* v_value_1648_; lean_object* v_snd_1649_; lean_object* v_key_1650_; lean_object* v_tail_1651_; lean_object* v_fst_1652_; lean_object* v_fst_1653_; lean_object* v_snd_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1694_; 
v_value_1648_ = lean_ctor_get(v_a_1645_, 1);
lean_inc(v_value_1648_);
v_snd_1649_ = lean_ctor_get(v_value_1648_, 1);
lean_inc(v_snd_1649_);
v_key_1650_ = lean_ctor_get(v_a_1645_, 0);
lean_inc(v_key_1650_);
v_tail_1651_ = lean_ctor_get(v_a_1645_, 2);
lean_inc(v_tail_1651_);
lean_dec_ref_known(v_a_1645_, 3);
v_fst_1652_ = lean_ctor_get(v_value_1648_, 0);
lean_inc(v_fst_1652_);
lean_dec(v_value_1648_);
v_fst_1653_ = lean_ctor_get(v_snd_1649_, 0);
v_snd_1654_ = lean_ctor_get(v_snd_1649_, 1);
v_isSharedCheck_1694_ = !lean_is_exclusive(v_snd_1649_);
if (v_isSharedCheck_1694_ == 0)
{
v___x_1656_ = v_snd_1649_;
v_isShared_1657_ = v_isSharedCheck_1694_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_snd_1654_);
lean_inc(v_fst_1653_);
lean_dec(v_snd_1649_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1694_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v_fst_1658_; lean_object* v_snd_1659_; lean_object* v___x_1661_; uint8_t v_isShared_1662_; uint8_t v_isSharedCheck_1693_; 
v_fst_1658_ = lean_ctor_get(v_a_1646_, 0);
v_snd_1659_ = lean_ctor_get(v_a_1646_, 1);
v_isSharedCheck_1693_ = !lean_is_exclusive(v_a_1646_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1661_ = v_a_1646_;
v_isShared_1662_ = v_isSharedCheck_1693_;
goto v_resetjp_1660_;
}
else
{
lean_inc(v_snd_1659_);
lean_inc(v_fst_1658_);
lean_dec(v_a_1646_);
v___x_1661_ = lean_box(0);
v_isShared_1662_ = v_isSharedCheck_1693_;
goto v_resetjp_1660_;
}
v_resetjp_1660_:
{
lean_object* v___y_1664_; uint8_t v___y_1671_; lean_object* v_pubs_1672_; uint8_t v___y_1679_; uint8_t v___y_1682_; uint8_t v___x_1690_; 
v___x_1690_ = lean_unbox(v_fst_1652_);
if (v___x_1690_ == 0)
{
goto v___jp_1684_;
}
else
{
uint8_t v___x_1691_; 
v___x_1691_ = lean_unbox(v_fst_1653_);
if (v___x_1691_ == 0)
{
goto v___jp_1684_;
}
else
{
uint8_t v___x_1692_; 
lean_dec(v_snd_1654_);
v___x_1692_ = lean_unbox(v_fst_1653_);
v___y_1682_ = v___x_1692_;
goto v___jp_1681_;
}
}
v___jp_1663_:
{
lean_object* v___x_1665_; lean_object* v___x_1667_; 
v___x_1665_ = lean_array_push(v_snd_1659_, v_key_1650_);
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 1, v___x_1665_);
lean_ctor_set(v___x_1661_, 0, v___y_1664_);
v___x_1667_ = v___x_1661_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v___y_1664_);
lean_ctor_set(v_reuseFailAlloc_1669_, 1, v___x_1665_);
v___x_1667_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
v_a_1645_ = v_tail_1651_;
v_a_1646_ = v___x_1667_;
goto _start;
}
}
v___jp_1670_:
{
uint8_t v___x_1673_; 
v___x_1673_ = lean_unbox(v_fst_1653_);
lean_dec(v_fst_1653_);
if (v___x_1673_ == 0)
{
if (v___y_1671_ == 0)
{
lean_object* v___x_1675_; 
lean_del_object(v___x_1661_);
lean_dec(v_key_1650_);
if (v_isShared_1657_ == 0)
{
lean_ctor_set(v___x_1656_, 1, v_snd_1659_);
lean_ctor_set(v___x_1656_, 0, v_pubs_1672_);
v___x_1675_ = v___x_1656_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v_pubs_1672_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_snd_1659_);
v___x_1675_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
v_a_1645_ = v_tail_1651_;
v_a_1646_ = v___x_1675_;
goto _start;
}
}
else
{
lean_del_object(v___x_1656_);
v___y_1664_ = v_pubs_1672_;
goto v___jp_1663_;
}
}
else
{
lean_del_object(v___x_1656_);
v___y_1664_ = v_pubs_1672_;
goto v___jp_1663_;
}
}
v___jp_1678_:
{
lean_object* v___x_1680_; 
lean_inc(v_key_1650_);
v___x_1680_ = lean_array_push(v_fst_1658_, v_key_1650_);
v___y_1671_ = v___y_1679_;
v_pubs_1672_ = v___x_1680_;
goto v___jp_1670_;
}
v___jp_1681_:
{
uint8_t v___x_1683_; 
v___x_1683_ = lean_unbox(v_fst_1652_);
lean_dec(v_fst_1652_);
if (v___x_1683_ == 0)
{
if (v___y_1682_ == 0)
{
v___y_1671_ = v___y_1682_;
v_pubs_1672_ = v_fst_1658_;
goto v___jp_1670_;
}
else
{
v___y_1679_ = v___y_1682_;
goto v___jp_1678_;
}
}
else
{
v___y_1679_ = v___y_1682_;
goto v___jp_1678_;
}
}
v___jp_1684_:
{
uint8_t v___x_1685_; 
v___x_1685_ = lean_unbox(v_snd_1654_);
if (v___x_1685_ == 0)
{
uint8_t v___x_1686_; 
v___x_1686_ = lean_unbox(v_snd_1654_);
lean_dec(v_snd_1654_);
v___y_1682_ = v___x_1686_;
goto v___jp_1681_;
}
else
{
uint8_t v___x_1687_; 
lean_dec(v_snd_1654_);
v___x_1687_ = lean_unbox(v_fst_1652_);
if (v___x_1687_ == 0)
{
uint8_t v___x_1688_; 
v___x_1688_ = lean_unbox(v_fst_1653_);
v___y_1682_ = v___x_1688_;
goto v___jp_1681_;
}
else
{
uint8_t v___x_1689_; 
v___x_1689_ = lean_unbox(v_fst_1652_);
v___y_1682_ = v___x_1689_;
goto v___jp_1681_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__3(lean_object* v_as_1695_, size_t v_sz_1696_, size_t v_i_1697_, lean_object* v_b_1698_){
_start:
{
uint8_t v___x_1699_; 
v___x_1699_ = lean_usize_dec_lt(v_i_1697_, v_sz_1696_);
if (v___x_1699_ == 0)
{
return v_b_1698_;
}
else
{
lean_object* v_a_1700_; lean_object* v___x_1701_; 
v_a_1700_ = lean_array_uget_borrowed(v_as_1695_, v_i_1697_);
lean_inc(v_a_1700_);
v___x_1701_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__0(v_a_1700_, v_b_1698_);
if (lean_obj_tag(v___x_1701_) == 0)
{
lean_object* v_a_1702_; 
v_a_1702_ = lean_ctor_get(v___x_1701_, 0);
lean_inc(v_a_1702_);
lean_dec_ref_known(v___x_1701_, 1);
return v_a_1702_;
}
else
{
lean_object* v_a_1703_; size_t v___x_1704_; size_t v___x_1705_; 
v_a_1703_ = lean_ctor_get(v___x_1701_, 0);
lean_inc(v_a_1703_);
lean_dec_ref_known(v___x_1701_, 1);
v___x_1704_ = ((size_t)1ULL);
v___x_1705_ = lean_usize_add(v_i_1697_, v___x_1704_);
v_i_1697_ = v___x_1705_;
v_b_1698_ = v_a_1703_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__3___boxed(lean_object* v_as_1707_, lean_object* v_sz_1708_, lean_object* v_i_1709_, lean_object* v_b_1710_){
_start:
{
size_t v_sz_boxed_1711_; size_t v_i_boxed_1712_; lean_object* v_res_1713_; 
v_sz_boxed_1711_ = lean_unbox_usize(v_sz_1708_);
lean_dec(v_sz_1708_);
v_i_boxed_1712_ = lean_unbox_usize(v_i_1709_);
lean_dec(v_i_1709_);
v_res_1713_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__3(v_as_1707_, v_sz_boxed_1711_, v_i_boxed_1712_, v_b_1710_);
lean_dec_ref(v_as_1707_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0(lean_object* v___x_1714_, lean_object* v_isPrivate_1715_, lean_object* v_isPublic_1716_, lean_object* v_s_x3f_1717_){
_start:
{
uint8_t v___y_1719_; uint8_t v___y_1720_; uint8_t v___y_1721_; uint8_t v___y_1729_; uint8_t v___y_1730_; uint8_t v___y_1731_; uint8_t v___y_1735_; uint8_t v___y_1736_; uint8_t v___y_1737_; uint8_t v_fst_1740_; uint8_t v_snd_1741_; 
if (lean_obj_tag(v_s_x3f_1717_) == 0)
{
uint8_t v___x_1743_; 
v___x_1743_ = 0;
v_fst_1740_ = v___x_1743_;
v_snd_1741_ = v___x_1743_;
goto v___jp_1739_;
}
else
{
lean_object* v_val_1744_; lean_object* v_snd_1745_; lean_object* v_fst_1746_; uint8_t v___x_1747_; 
v_val_1744_ = lean_ctor_get(v_s_x3f_1717_, 0);
v_snd_1745_ = lean_ctor_get(v_val_1744_, 1);
v_fst_1746_ = lean_ctor_get(v_val_1744_, 0);
v___x_1747_ = lean_unbox(v_fst_1746_);
if (v___x_1747_ == 0)
{
lean_object* v_fst_1748_; lean_object* v_snd_1749_; uint8_t v___x_1750_; uint8_t v___x_1751_; 
v_fst_1748_ = lean_ctor_get(v_snd_1745_, 0);
v_snd_1749_ = lean_ctor_get(v_snd_1745_, 1);
v___x_1750_ = lean_unbox(v_fst_1748_);
v___x_1751_ = lean_unbox(v_snd_1749_);
v_fst_1740_ = v___x_1750_;
v_snd_1741_ = v___x_1751_;
goto v___jp_1739_;
}
else
{
lean_object* v_fst_1752_; lean_object* v_snd_1753_; uint8_t v___x_1754_; uint8_t v___x_1755_; uint8_t v___x_1756_; 
v_fst_1752_ = lean_ctor_get(v_snd_1745_, 0);
v_snd_1753_ = lean_ctor_get(v_snd_1745_, 1);
v___x_1754_ = lean_unbox(v_fst_1752_);
v___x_1755_ = lean_unbox(v_snd_1753_);
v___x_1756_ = lean_unbox(v_fst_1746_);
v___y_1735_ = v___x_1754_;
v___y_1736_ = v___x_1755_;
v___y_1737_ = v___x_1756_;
goto v___jp_1734_;
}
}
v___jp_1718_:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1722_ = lean_box(v___y_1719_);
v___x_1723_ = lean_box(v___y_1721_);
v___x_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1722_);
lean_ctor_set(v___x_1724_, 1, v___x_1723_);
v___x_1725_ = lean_box(v___y_1720_);
v___x_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
lean_ctor_set(v___x_1726_, 1, v___x_1724_);
v___x_1727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1727_, 0, v___x_1726_);
return v___x_1727_;
}
v___jp_1728_:
{
if (v___y_1730_ == 0)
{
lean_object* v___x_1732_; uint8_t v___x_1733_; 
v___x_1732_ = l_Lean_ModuleUsage_Digest_absent;
v___x_1733_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_1714_, v___x_1732_);
v___y_1719_ = v___y_1731_;
v___y_1720_ = v___y_1729_;
v___y_1721_ = v___x_1733_;
goto v___jp_1718_;
}
else
{
v___y_1719_ = v___y_1731_;
v___y_1720_ = v___y_1729_;
v___y_1721_ = v___y_1730_;
goto v___jp_1718_;
}
}
v___jp_1734_:
{
if (v___y_1735_ == 0)
{
uint8_t v___x_1738_; 
v___x_1738_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_1714_, v_isPrivate_1715_);
v___y_1729_ = v___y_1737_;
v___y_1730_ = v___y_1736_;
v___y_1731_ = v___x_1738_;
goto v___jp_1728_;
}
else
{
v___y_1729_ = v___y_1737_;
v___y_1730_ = v___y_1736_;
v___y_1731_ = v___y_1735_;
goto v___jp_1728_;
}
}
v___jp_1739_:
{
uint8_t v___x_1742_; 
v___x_1742_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_1714_, v_isPublic_1716_);
v___y_1735_ = v_fst_1740_;
v___y_1736_ = v_snd_1741_;
v___y_1737_ = v___x_1742_;
goto v___jp_1734_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0___boxed(lean_object* v___x_1757_, lean_object* v_isPrivate_1758_, lean_object* v_isPublic_1759_, lean_object* v_s_x3f_1760_){
_start:
{
lean_object* v_res_1761_; 
v_res_1761_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0(v___x_1757_, v_isPrivate_1758_, v_isPublic_1759_, v_s_x3f_1760_);
lean_dec(v_s_x3f_1760_);
lean_dec_ref(v_isPublic_1759_);
lean_dec_ref(v_isPrivate_1758_);
lean_dec_ref(v___x_1757_);
return v_res_1761_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0(void){
_start:
{
uint8_t v___x_1762_; lean_object* v_isPrivate_1763_; 
v___x_1762_ = 0;
v_isPrivate_1763_ = l_Lean_ModuleUsage_Answer_visibility(v___x_1762_);
return v_isPrivate_1763_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1(void){
_start:
{
uint8_t v___x_1764_; lean_object* v_isPublic_1765_; 
v___x_1764_ = 1;
v_isPublic_1765_ = l_Lean_ModuleUsage_Answer_visibility(v___x_1764_);
return v_isPublic_1765_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1(lean_object* v___x_1766_, uint64_t v_a_1767_, lean_object* v_x_1768_){
_start:
{
lean_object* v_isPrivate_1769_; lean_object* v_isPublic_1770_; 
v_isPrivate_1769_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0, &l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0_once, _init_l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0);
v_isPublic_1770_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1, &l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1_once, _init_l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1);
if (lean_obj_tag(v_x_1768_) == 0)
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v_val_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
v___x_1771_ = lean_box(0);
v___x_1772_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0(v___x_1766_, v_isPrivate_1769_, v_isPublic_1770_, v___x_1771_);
v_val_1773_ = lean_ctor_get(v___x_1772_, 0);
lean_inc(v_val_1773_);
lean_dec(v___x_1772_);
v___x_1774_ = lean_box_uint64(v_a_1767_);
v___x_1775_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1774_);
lean_ctor_set(v___x_1775_, 1, v_val_1773_);
lean_ctor_set(v___x_1775_, 2, v_x_1768_);
return v___x_1775_;
}
else
{
lean_object* v_key_1776_; lean_object* v_value_1777_; lean_object* v_tail_1778_; lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1795_; 
v_key_1776_ = lean_ctor_get(v_x_1768_, 0);
v_value_1777_ = lean_ctor_get(v_x_1768_, 1);
v_tail_1778_ = lean_ctor_get(v_x_1768_, 2);
v_isSharedCheck_1795_ = !lean_is_exclusive(v_x_1768_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1780_ = v_x_1768_;
v_isShared_1781_ = v_isSharedCheck_1795_;
goto v_resetjp_1779_;
}
else
{
lean_inc(v_tail_1778_);
lean_inc(v_value_1777_);
lean_inc(v_key_1776_);
lean_dec(v_x_1768_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1795_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
uint64_t v___x_1782_; uint8_t v___x_1783_; 
v___x_1782_ = lean_unbox_uint64(v_key_1776_);
v___x_1783_ = lean_uint64_dec_eq(v___x_1782_, v_a_1767_);
if (v___x_1783_ == 0)
{
lean_object* v_tail_1784_; lean_object* v___x_1786_; 
v_tail_1784_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1(v___x_1766_, v_a_1767_, v_tail_1778_);
if (v_isShared_1781_ == 0)
{
lean_ctor_set(v___x_1780_, 2, v_tail_1784_);
v___x_1786_ = v___x_1780_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v_key_1776_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v_value_1777_);
lean_ctor_set(v_reuseFailAlloc_1787_, 2, v_tail_1784_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v_val_1790_; lean_object* v___x_1791_; lean_object* v___x_1793_; 
lean_dec(v_key_1776_);
v___x_1788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1788_, 0, v_value_1777_);
v___x_1789_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___lam__0(v___x_1766_, v_isPrivate_1769_, v_isPublic_1770_, v___x_1788_);
lean_dec_ref_known(v___x_1788_, 1);
v_val_1790_ = lean_ctor_get(v___x_1789_, 0);
lean_inc(v_val_1790_);
lean_dec(v___x_1789_);
v___x_1791_ = lean_box_uint64(v_a_1767_);
if (v_isShared_1781_ == 0)
{
lean_ctor_set(v___x_1780_, 1, v_val_1790_);
lean_ctor_set(v___x_1780_, 0, v___x_1791_);
v___x_1793_ = v___x_1780_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1791_);
lean_ctor_set(v_reuseFailAlloc_1794_, 1, v_val_1790_);
lean_ctor_set(v_reuseFailAlloc_1794_, 2, v_tail_1778_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___boxed(lean_object* v___x_1796_, lean_object* v_a_1797_, lean_object* v_x_1798_){
_start:
{
uint64_t v_a_boxed_1799_; lean_object* v_res_1800_; 
v_a_boxed_1799_ = lean_unbox_uint64(v_a_1797_);
lean_dec_ref(v_a_1797_);
v_res_1800_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1(v___x_1796_, v_a_boxed_1799_, v_x_1798_);
lean_dec_ref(v___x_1796_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1(lean_object* v___x_1801_, lean_object* v_m_1802_, uint64_t v_a_1803_){
_start:
{
lean_object* v_size_1804_; lean_object* v_buckets_1805_; lean_object* v___x_1807_; uint8_t v_isShared_1808_; uint8_t v_isSharedCheck_1864_; 
v_size_1804_ = lean_ctor_get(v_m_1802_, 0);
v_buckets_1805_ = lean_ctor_get(v_m_1802_, 1);
v_isSharedCheck_1864_ = !lean_is_exclusive(v_m_1802_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1807_ = v_m_1802_;
v_isShared_1808_ = v_isSharedCheck_1864_;
goto v_resetjp_1806_;
}
else
{
lean_inc(v_buckets_1805_);
lean_inc(v_size_1804_);
lean_dec(v_m_1802_);
v___x_1807_ = lean_box(0);
v_isShared_1808_ = v_isSharedCheck_1864_;
goto v_resetjp_1806_;
}
v_resetjp_1806_:
{
lean_object* v___x_1809_; uint64_t v___x_1810_; uint64_t v___x_1811_; uint64_t v_fold_1812_; uint64_t v___x_1813_; uint64_t v___x_1814_; uint64_t v___x_1815_; size_t v___x_1816_; size_t v___x_1817_; size_t v___x_1818_; size_t v___x_1819_; size_t v___x_1820_; lean_object* v_bkt_1821_; uint8_t v___x_1822_; 
v___x_1809_ = lean_array_get_size(v_buckets_1805_);
v___x_1810_ = 32ULL;
v___x_1811_ = lean_uint64_shift_right(v_a_1803_, v___x_1810_);
v_fold_1812_ = lean_uint64_xor(v_a_1803_, v___x_1811_);
v___x_1813_ = 16ULL;
v___x_1814_ = lean_uint64_shift_right(v_fold_1812_, v___x_1813_);
v___x_1815_ = lean_uint64_xor(v_fold_1812_, v___x_1814_);
v___x_1816_ = lean_uint64_to_usize(v___x_1815_);
v___x_1817_ = lean_usize_of_nat(v___x_1809_);
v___x_1818_ = ((size_t)1ULL);
v___x_1819_ = lean_usize_sub(v___x_1817_, v___x_1818_);
v___x_1820_ = lean_usize_land(v___x_1816_, v___x_1819_);
v_bkt_1821_ = lean_array_uget_borrowed(v_buckets_1805_, v___x_1820_);
v___x_1822_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__4_spec__4___redArg(v_a_1803_, v_bkt_1821_);
if (v___x_1822_ == 0)
{
lean_object* v_isPrivate_1823_; lean_object* v_isPublic_1824_; uint8_t v___x_1825_; uint8_t v___x_1826_; lean_object* v___x_1827_; uint8_t v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v_size_x27_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v_buckets_x27_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; uint8_t v___x_1844_; 
v_isPrivate_1823_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0, &l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0_once, _init_l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__0);
v_isPublic_1824_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1, &l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1_once, _init_l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1___closed__1);
v___x_1825_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_1801_, v_isPublic_1824_);
v___x_1826_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_1801_, v_isPrivate_1823_);
v___x_1827_ = l_Lean_ModuleUsage_Digest_absent;
v___x_1828_ = l_Lean_ModuleUsage_instBEqDigest_beq(v___x_1801_, v___x_1827_);
v___x_1829_ = lean_box(v___x_1826_);
v___x_1830_ = lean_box(v___x_1828_);
v___x_1831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1831_, 0, v___x_1829_);
lean_ctor_set(v___x_1831_, 1, v___x_1830_);
v___x_1832_ = lean_box(v___x_1825_);
v___x_1833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1833_, 0, v___x_1832_);
lean_ctor_set(v___x_1833_, 1, v___x_1831_);
v___x_1834_ = lean_unsigned_to_nat(1u);
v_size_x27_1835_ = lean_nat_add(v_size_1804_, v___x_1834_);
lean_dec(v_size_1804_);
v___x_1836_ = lean_box_uint64(v_a_1803_);
lean_inc(v_bkt_1821_);
v___x_1837_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1837_, 0, v___x_1836_);
lean_ctor_set(v___x_1837_, 1, v___x_1833_);
lean_ctor_set(v___x_1837_, 2, v_bkt_1821_);
v_buckets_x27_1838_ = lean_array_uset(v_buckets_1805_, v___x_1820_, v___x_1837_);
v___x_1839_ = lean_unsigned_to_nat(4u);
v___x_1840_ = lean_nat_mul(v_size_x27_1835_, v___x_1839_);
v___x_1841_ = lean_unsigned_to_nat(3u);
v___x_1842_ = lean_nat_div(v___x_1840_, v___x_1841_);
lean_dec(v___x_1840_);
v___x_1843_ = lean_array_get_size(v_buckets_x27_1838_);
v___x_1844_ = lean_nat_dec_le(v___x_1842_, v___x_1843_);
lean_dec(v___x_1842_);
if (v___x_1844_ == 0)
{
lean_object* v_val_1845_; lean_object* v___x_1847_; 
v_val_1845_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__4_spec__5___redArg(v_buckets_x27_1838_);
if (v_isShared_1808_ == 0)
{
lean_ctor_set(v___x_1807_, 1, v_val_1845_);
lean_ctor_set(v___x_1807_, 0, v_size_x27_1835_);
v___x_1847_ = v___x_1807_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v_size_x27_1835_);
lean_ctor_set(v_reuseFailAlloc_1848_, 1, v_val_1845_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
else
{
lean_object* v___x_1850_; 
if (v_isShared_1808_ == 0)
{
lean_ctor_set(v___x_1807_, 1, v_buckets_x27_1838_);
lean_ctor_set(v___x_1807_, 0, v_size_x27_1835_);
v___x_1850_ = v___x_1807_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v_size_x27_1835_);
lean_ctor_set(v_reuseFailAlloc_1851_, 1, v_buckets_x27_1838_);
v___x_1850_ = v_reuseFailAlloc_1851_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
return v___x_1850_;
}
}
}
else
{
lean_object* v___x_1852_; lean_object* v_buckets_x27_1853_; lean_object* v_bkt_x27_1854_; lean_object* v___y_1856_; uint8_t v___x_1861_; 
lean_inc(v_bkt_1821_);
v___x_1852_ = lean_box(0);
v_buckets_x27_1853_ = lean_array_uset(v_buckets_1805_, v___x_1820_, v___x_1852_);
v_bkt_x27_1854_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1_spec__1(v___x_1801_, v_a_1803_, v_bkt_1821_);
v___x_1861_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__4_spec__4___redArg(v_a_1803_, v_bkt_x27_1854_);
if (v___x_1861_ == 0)
{
lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1862_ = lean_unsigned_to_nat(1u);
v___x_1863_ = lean_nat_sub(v_size_1804_, v___x_1862_);
lean_dec(v_size_1804_);
v___y_1856_ = v___x_1863_;
goto v___jp_1855_;
}
else
{
v___y_1856_ = v_size_1804_;
goto v___jp_1855_;
}
v___jp_1855_:
{
lean_object* v___x_1857_; lean_object* v___x_1859_; 
v___x_1857_ = lean_array_uset(v_buckets_x27_1853_, v___x_1820_, v_bkt_x27_1854_);
if (v_isShared_1808_ == 0)
{
lean_ctor_set(v___x_1807_, 1, v___x_1857_);
lean_ctor_set(v___x_1807_, 0, v___y_1856_);
v___x_1859_ = v___x_1807_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v___y_1856_);
lean_ctor_set(v_reuseFailAlloc_1860_, 1, v___x_1857_);
v___x_1859_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
return v___x_1859_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1___boxed(lean_object* v___x_1865_, lean_object* v_m_1866_, lean_object* v_a_1867_){
_start:
{
uint64_t v_a_boxed_1868_; lean_object* v_res_1869_; 
v_a_boxed_1868_ = lean_unbox_uint64(v_a_1867_);
lean_dec_ref(v_a_1867_);
v_res_1869_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1(v___x_1865_, v_m_1866_, v_a_boxed_1868_);
lean_dec_ref(v___x_1865_);
return v_res_1869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__2(lean_object* v_c_1870_, lean_object* v_as_1871_, size_t v_sz_1872_, size_t v_i_1873_, lean_object* v_b_1874_){
_start:
{
uint8_t v___x_1875_; 
v___x_1875_ = lean_usize_dec_lt(v_i_1873_, v_sz_1872_);
if (v___x_1875_ == 0)
{
lean_dec_ref(v_c_1870_);
return v_b_1874_;
}
else
{
lean_object* v_a_1876_; uint8_t v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; uint8_t v___x_1882_; uint8_t v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v_fst_1887_; uint64_t v___y_1889_; 
v_a_1876_ = lean_array_uget_borrowed(v_as_1871_, v_i_1873_);
v___x_1877_ = 2;
v___x_1878_ = lean_unsigned_to_nat(1u);
v___x_1879_ = lean_mk_empty_array_with_capacity(v___x_1878_);
lean_inc(v_a_1876_);
v___x_1880_ = lean_array_push(v___x_1879_, v_a_1876_);
v___x_1881_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf_spec__2_spec__4___lam__0___closed__0));
v___x_1882_ = 0;
v___x_1883_ = 0;
v___x_1884_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_1884_, 0, v___x_1880_);
lean_ctor_set(v___x_1884_, 1, v___x_1881_);
lean_ctor_set_uint8(v___x_1884_, sizeof(void*)*2, v___x_1877_);
lean_ctor_set_uint8(v___x_1884_, sizeof(void*)*2 + 1, v___x_1882_);
lean_ctor_set_uint8(v___x_1884_, sizeof(void*)*2 + 2, v___x_1883_);
v___x_1885_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0));
lean_inc_ref(v_c_1870_);
v___x_1886_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_answer(v_c_1870_, v___x_1884_, v___x_1885_, v___x_1881_);
lean_dec_ref_known(v___x_1884_, 2);
v_fst_1887_ = lean_ctor_get(v___x_1886_, 0);
lean_inc(v_fst_1887_);
lean_dec_ref(v___x_1886_);
if (lean_obj_tag(v_a_1876_) == 0)
{
uint64_t v___x_1894_; 
v___x_1894_ = 1723ULL;
v___y_1889_ = v___x_1894_;
goto v___jp_1888_;
}
else
{
uint64_t v_hash_1895_; 
v_hash_1895_ = lean_ctor_get_uint64(v_a_1876_, sizeof(void*)*2);
v___y_1889_ = v_hash_1895_;
goto v___jp_1888_;
}
v___jp_1888_:
{
lean_object* v___x_1890_; size_t v___x_1891_; size_t v___x_1892_; 
v___x_1890_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__1(v_fst_1887_, v_b_1874_, v___y_1889_);
lean_dec(v_fst_1887_);
v___x_1891_ = ((size_t)1ULL);
v___x_1892_ = lean_usize_add(v_i_1873_, v___x_1891_);
v_i_1873_ = v___x_1892_;
v_b_1874_ = v___x_1890_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__2___boxed(lean_object* v_c_1896_, lean_object* v_as_1897_, lean_object* v_sz_1898_, lean_object* v_i_1899_, lean_object* v_b_1900_){
_start:
{
size_t v_sz_boxed_1901_; size_t v_i_boxed_1902_; lean_object* v_res_1903_; 
v_sz_boxed_1901_ = lean_unbox_usize(v_sz_1898_);
lean_dec(v_sz_1898_);
v_i_boxed_1902_ = lean_unbox_usize(v_i_1899_);
lean_dec(v_i_1899_);
v_res_1903_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__2(v_c_1896_, v_as_1897_, v_sz_boxed_1901_, v_i_boxed_1902_, v_b_1900_);
lean_dec_ref(v_as_1897_);
return v_res_1903_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__0(void){
_start:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; 
v___x_1904_ = lean_box(0);
v___x_1905_ = lean_unsigned_to_nat(16u);
v___x_1906_ = lean_mk_array(v___x_1905_, v___x_1904_);
return v___x_1906_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__1(void){
_start:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v_seen_1909_; 
v___x_1907_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__0, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__0);
v___x_1908_ = lean_unsigned_to_nat(0u);
v_seen_1909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_seen_1909_, 0, v___x_1908_);
lean_ctor_set(v_seen_1909_, 1, v___x_1907_);
return v_seen_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers(lean_object* v_c_1912_, lean_object* v_ns_1913_){
_start:
{
lean_object* v_seen_1914_; size_t v_sz_1915_; size_t v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v_buckets_1919_; size_t v_sz_1920_; lean_object* v___x_1921_; lean_object* v_fst_1922_; lean_object* v_snd_1923_; lean_object* v___x_1925_; uint8_t v_isShared_1926_; uint8_t v_isSharedCheck_1932_; 
v_seen_1914_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__1, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__1_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__1);
v_sz_1915_ = lean_array_size(v_ns_1913_);
v___x_1916_ = ((size_t)0ULL);
v___x_1917_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__2(v_c_1912_, v_ns_1913_, v_sz_1915_, v___x_1916_, v_seen_1914_);
v___x_1918_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___closed__2));
v_buckets_1919_ = lean_ctor_get(v___x_1917_, 1);
lean_inc_ref(v_buckets_1919_);
lean_dec_ref(v___x_1917_);
v_sz_1920_ = lean_array_size(v_buckets_1919_);
v___x_1921_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers_spec__3(v_buckets_1919_, v_sz_1920_, v___x_1916_, v___x_1918_);
lean_dec_ref(v_buckets_1919_);
v_fst_1922_ = lean_ctor_get(v___x_1921_, 0);
v_snd_1923_ = lean_ctor_get(v___x_1921_, 1);
v_isSharedCheck_1932_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1925_ = v___x_1921_;
v_isShared_1926_ = v_isSharedCheck_1932_;
goto v_resetjp_1924_;
}
else
{
lean_inc(v_snd_1923_);
lean_inc(v_fst_1922_);
lean_dec(v___x_1921_);
v___x_1925_ = lean_box(0);
v_isShared_1926_ = v_isSharedCheck_1932_;
goto v_resetjp_1924_;
}
v_resetjp_1924_:
{
lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1930_; 
v___x_1927_ = l_Lean_ModuleUsage_keyBytes(v_fst_1922_);
v___x_1928_ = l_Lean_ModuleUsage_keyBytes(v_snd_1923_);
if (v_isShared_1926_ == 0)
{
lean_ctor_set(v___x_1925_, 1, v___x_1928_);
lean_ctor_set(v___x_1925_, 0, v___x_1927_);
v___x_1930_ = v___x_1925_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1927_);
lean_ctor_set(v_reuseFailAlloc_1931_, 1, v___x_1928_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers___boxed(lean_object* v_c_1933_, lean_object* v_ns_1934_){
_start:
{
lean_object* v_res_1935_; 
v_res_1935_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers(v_c_1933_, v_ns_1934_);
lean_dec_ref(v_ns_1934_);
return v_res_1935_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16(lean_object* v_x_1936_, lean_object* v_x_1937_){
_start:
{
if (lean_obj_tag(v_x_1936_) == 0)
{
if (lean_obj_tag(v_x_1937_) == 0)
{
uint8_t v___x_1938_; 
v___x_1938_ = 1;
return v___x_1938_;
}
else
{
uint8_t v___x_1939_; 
v___x_1939_ = 0;
return v___x_1939_;
}
}
else
{
if (lean_obj_tag(v_x_1937_) == 0)
{
uint8_t v___x_1940_; 
v___x_1940_ = 0;
return v___x_1940_;
}
else
{
lean_object* v_val_1941_; lean_object* v_val_1942_; uint8_t v___x_1943_; 
v_val_1941_ = lean_ctor_get(v_x_1936_, 0);
v_val_1942_ = lean_ctor_get(v_x_1937_, 0);
v___x_1943_ = lean_string_dec_eq(v_val_1941_, v_val_1942_);
return v___x_1943_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16___boxed(lean_object* v_x_1944_, lean_object* v_x_1945_){
_start:
{
uint8_t v_res_1946_; lean_object* v_r_1947_; 
v_res_1946_ = l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16(v_x_1944_, v_x_1945_);
lean_dec(v_x_1945_);
lean_dec(v_x_1944_);
v_r_1947_ = lean_box(v_res_1946_);
return v_r_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__15(lean_object* v_as_1948_, size_t v_sz_1949_, size_t v_i_1950_, lean_object* v_b_1951_){
_start:
{
uint8_t v___x_1953_; 
v___x_1953_ = lean_usize_dec_lt(v_i_1950_, v_sz_1949_);
if (v___x_1953_ == 0)
{
lean_object* v___x_1954_; 
v___x_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1954_, 0, v_b_1951_);
return v___x_1954_;
}
else
{
lean_object* v_a_1955_; lean_object* v_fst_1956_; lean_object* v_snd_1957_; uint8_t v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; size_t v___x_1963_; size_t v___x_1964_; 
v_a_1955_ = lean_array_uget_borrowed(v_as_1948_, v_i_1950_);
v_fst_1956_ = lean_ctor_get(v_a_1955_, 0);
v_snd_1957_ = lean_ctor_get(v_a_1955_, 1);
v___x_1958_ = lean_unbox(v_fst_1956_);
v___x_1959_ = lean_usage_keys_hashes(v___x_1958_);
v___x_1960_ = lean_box(0);
lean_inc(v_snd_1957_);
v___x_1961_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1961_, 0, v_snd_1957_);
lean_ctor_set(v___x_1961_, 1, v___x_1960_);
lean_ctor_set(v___x_1961_, 2, v___x_1959_);
v___x_1962_ = lean_array_push(v_b_1951_, v___x_1961_);
v___x_1963_ = ((size_t)1ULL);
v___x_1964_ = lean_usize_add(v_i_1950_, v___x_1963_);
v_i_1950_ = v___x_1964_;
v_b_1951_ = v___x_1962_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__15___boxed(lean_object* v_as_1966_, lean_object* v_sz_1967_, lean_object* v_i_1968_, lean_object* v_b_1969_, lean_object* v___y_1970_){
_start:
{
size_t v_sz_boxed_1971_; size_t v_i_boxed_1972_; lean_object* v_res_1973_; 
v_sz_boxed_1971_ = lean_unbox_usize(v_sz_1967_);
lean_dec(v_sz_1967_);
v_i_boxed_1972_ = lean_unbox_usize(v_i_1968_);
lean_dec(v_i_1968_);
v_res_1973_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__15(v_as_1966_, v_sz_boxed_1971_, v_i_boxed_1972_, v_b_1969_);
lean_dec_ref(v_as_1966_);
return v_res_1973_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14_spec__20(lean_object* v_as_1974_, size_t v_sz_1975_, size_t v_i_1976_, lean_object* v_b_1977_){
_start:
{
uint8_t v___x_1979_; 
v___x_1979_ = lean_usize_dec_lt(v_i_1976_, v_sz_1975_);
if (v___x_1979_ == 0)
{
lean_object* v___x_1980_; 
v___x_1980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1980_, 0, v_b_1977_);
return v___x_1980_;
}
else
{
lean_object* v___x_1981_; lean_object* v_a_1982_; uint8_t v___x_1983_; lean_object* v___y_1985_; 
v___x_1981_ = lean_box(0);
v_a_1982_ = lean_array_uget_borrowed(v_as_1974_, v_i_1976_);
v___x_1983_ = 48;
if (lean_obj_tag(v_a_1982_) == 0)
{
lean_object* v_size_1992_; 
v_size_1992_ = lean_ctor_get(v_a_1982_, 0);
lean_inc(v_size_1992_);
v___y_1985_ = v_size_1992_;
goto v___jp_1984_;
}
else
{
lean_object* v___x_1993_; 
v___x_1993_ = lean_unsigned_to_nat(0u);
v___y_1985_ = v___x_1993_;
goto v___jp_1984_;
}
v___jp_1984_:
{
lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; size_t v___x_1989_; size_t v___x_1990_; 
v___x_1986_ = lean_mk_empty_array_with_capacity(v___y_1985_);
lean_dec(v___y_1985_);
lean_inc(v_a_1982_);
v___x_1987_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(v___x_1986_, v_a_1982_);
v___x_1988_ = lean_usage_keys_add_names(v___x_1983_, v___x_1983_, v___x_1987_);
lean_dec_ref(v___x_1987_);
v___x_1989_ = ((size_t)1ULL);
v___x_1990_ = lean_usize_add(v_i_1976_, v___x_1989_);
v_i_1976_ = v___x_1990_;
v_b_1977_ = v___x_1981_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14_spec__20___boxed(lean_object* v_as_1994_, lean_object* v_sz_1995_, lean_object* v_i_1996_, lean_object* v_b_1997_, lean_object* v___y_1998_){
_start:
{
size_t v_sz_boxed_1999_; size_t v_i_boxed_2000_; lean_object* v_res_2001_; 
v_sz_boxed_1999_ = lean_unbox_usize(v_sz_1995_);
lean_dec(v_sz_1995_);
v_i_boxed_2000_ = lean_unbox_usize(v_i_1996_);
lean_dec(v_i_1996_);
v_res_2001_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14_spec__20(v_as_1994_, v_sz_boxed_1999_, v_i_boxed_2000_, v_b_1997_);
lean_dec_ref(v_as_1994_);
return v_res_2001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14(lean_object* v_as_2002_, size_t v_sz_2003_, size_t v_i_2004_, lean_object* v_b_2005_){
_start:
{
uint8_t v___x_2007_; 
v___x_2007_ = lean_usize_dec_lt(v_i_2004_, v_sz_2003_);
if (v___x_2007_ == 0)
{
lean_object* v___x_2008_; 
v___x_2008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2008_, 0, v_b_2005_);
return v___x_2008_;
}
else
{
lean_object* v___x_2009_; lean_object* v_a_2010_; uint8_t v___x_2011_; lean_object* v___y_2013_; 
v___x_2009_ = lean_box(0);
v_a_2010_ = lean_array_uget_borrowed(v_as_2002_, v_i_2004_);
v___x_2011_ = 48;
if (lean_obj_tag(v_a_2010_) == 0)
{
lean_object* v_size_2020_; 
v_size_2020_ = lean_ctor_get(v_a_2010_, 0);
lean_inc(v_size_2020_);
v___y_2013_ = v_size_2020_;
goto v___jp_2012_;
}
else
{
lean_object* v___x_2021_; 
v___x_2021_ = lean_unsigned_to_nat(0u);
v___y_2013_ = v___x_2021_;
goto v___jp_2012_;
}
v___jp_2012_:
{
lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; size_t v___x_2017_; size_t v___x_2018_; lean_object* v___x_2019_; 
v___x_2014_ = lean_mk_empty_array_with_capacity(v___y_2013_);
lean_dec(v___y_2013_);
lean_inc(v_a_2010_);
v___x_2015_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(v___x_2014_, v_a_2010_);
v___x_2016_ = lean_usage_keys_add_names(v___x_2011_, v___x_2011_, v___x_2015_);
lean_dec_ref(v___x_2015_);
v___x_2017_ = ((size_t)1ULL);
v___x_2018_ = lean_usize_add(v_i_2004_, v___x_2017_);
v___x_2019_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14_spec__20(v_as_2002_, v_sz_2003_, v___x_2018_, v___x_2009_);
return v___x_2019_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14___boxed(lean_object* v_as_2022_, lean_object* v_sz_2023_, lean_object* v_i_2024_, lean_object* v_b_2025_, lean_object* v___y_2026_){
_start:
{
size_t v_sz_boxed_2027_; size_t v_i_boxed_2028_; lean_object* v_res_2029_; 
v_sz_boxed_2027_ = lean_unbox_usize(v_sz_2023_);
lean_dec(v_sz_2023_);
v_i_boxed_2028_ = lean_unbox_usize(v_i_2024_);
lean_dec(v_i_2024_);
v_res_2029_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14(v_as_2022_, v_sz_boxed_2027_, v_i_boxed_2028_, v_b_2025_);
lean_dec_ref(v_as_2022_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20_spec__29(lean_object* v___y_2030_, lean_object* v_as_2031_, size_t v_i_2032_, size_t v_stop_2033_, lean_object* v_b_2034_){
_start:
{
lean_object* v___y_2036_; uint8_t v___x_2040_; 
v___x_2040_ = lean_usize_dec_eq(v_i_2032_, v_stop_2033_);
if (v___x_2040_ == 0)
{
lean_object* v___x_2041_; lean_object* v_fst_2042_; uint8_t v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; uint8_t v___x_2046_; 
v___x_2041_ = lean_array_uget_borrowed(v_as_2031_, v_i_2032_);
v_fst_2042_ = lean_ctor_get(v___x_2041_, 0);
v___x_2043_ = lean_unbox(v_fst_2042_);
v___x_2044_ = lean_uint8_to_nat(v___x_2043_);
v___x_2045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2045_, 0, v___x_2044_);
v___x_2046_ = l_instBEqOption_beq___at___00__private_Lean_Util_SCC_0__Lean_SCC_sccAux___at___00Lean_SCC_scc___at___00__private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_computeWith_spec__10_spec__15_spec__20(v___y_2030_, v___x_2045_);
lean_dec_ref_known(v___x_2045_, 1);
if (v___x_2046_ == 0)
{
lean_object* v___x_2047_; 
lean_inc(v___x_2041_);
v___x_2047_ = lean_array_push(v_b_2034_, v___x_2041_);
v___y_2036_ = v___x_2047_;
goto v___jp_2035_;
}
else
{
v___y_2036_ = v_b_2034_;
goto v___jp_2035_;
}
}
else
{
return v_b_2034_;
}
v___jp_2035_:
{
size_t v___x_2037_; size_t v___x_2038_; 
v___x_2037_ = ((size_t)1ULL);
v___x_2038_ = lean_usize_add(v_i_2032_, v___x_2037_);
v_i_2032_ = v___x_2038_;
v_b_2034_ = v___y_2036_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20_spec__29___boxed(lean_object* v___y_2048_, lean_object* v_as_2049_, lean_object* v_i_2050_, lean_object* v_stop_2051_, lean_object* v_b_2052_){
_start:
{
size_t v_i_boxed_2053_; size_t v_stop_boxed_2054_; lean_object* v_res_2055_; 
v_i_boxed_2053_ = lean_unbox_usize(v_i_2050_);
lean_dec(v_i_2050_);
v_stop_boxed_2054_ = lean_unbox_usize(v_stop_2051_);
lean_dec(v_stop_2051_);
v_res_2055_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20_spec__29(v___y_2048_, v_as_2049_, v_i_boxed_2053_, v_stop_boxed_2054_, v_b_2052_);
lean_dec_ref(v_as_2049_);
lean_dec(v___y_2048_);
return v_res_2055_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20(lean_object* v___y_2056_, lean_object* v_as_2057_, size_t v_i_2058_, size_t v_stop_2059_, lean_object* v_b_2060_){
_start:
{
lean_object* v___y_2062_; uint8_t v___x_2066_; 
v___x_2066_ = lean_usize_dec_eq(v_i_2058_, v_stop_2059_);
if (v___x_2066_ == 0)
{
lean_object* v___x_2067_; lean_object* v_fst_2068_; uint8_t v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; uint8_t v___x_2072_; 
v___x_2067_ = lean_array_uget_borrowed(v_as_2057_, v_i_2058_);
v_fst_2068_ = lean_ctor_get(v___x_2067_, 0);
v___x_2069_ = lean_unbox(v_fst_2068_);
v___x_2070_ = lean_uint8_to_nat(v___x_2069_);
v___x_2071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2070_);
v___x_2072_ = l_instBEqOption_beq___at___00__private_Lean_Util_SCC_0__Lean_SCC_sccAux___at___00Lean_SCC_scc___at___00__private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_computeWith_spec__10_spec__15_spec__20(v___y_2056_, v___x_2071_);
lean_dec_ref_known(v___x_2071_, 1);
if (v___x_2072_ == 0)
{
lean_object* v___x_2073_; 
lean_inc(v___x_2067_);
v___x_2073_ = lean_array_push(v_b_2060_, v___x_2067_);
v___y_2062_ = v___x_2073_;
goto v___jp_2061_;
}
else
{
v___y_2062_ = v_b_2060_;
goto v___jp_2061_;
}
}
else
{
return v_b_2060_;
}
v___jp_2061_:
{
size_t v___x_2063_; size_t v___x_2064_; lean_object* v___x_2065_; 
v___x_2063_ = ((size_t)1ULL);
v___x_2064_ = lean_usize_add(v_i_2058_, v___x_2063_);
v___x_2065_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20_spec__29(v___y_2056_, v_as_2057_, v___x_2064_, v_stop_2059_, v___y_2062_);
return v___x_2065_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20___boxed(lean_object* v___y_2074_, lean_object* v_as_2075_, lean_object* v_i_2076_, lean_object* v_stop_2077_, lean_object* v_b_2078_){
_start:
{
size_t v_i_boxed_2079_; size_t v_stop_boxed_2080_; lean_object* v_res_2081_; 
v_i_boxed_2079_ = lean_unbox_usize(v_i_2076_);
lean_dec(v_i_2076_);
v_stop_boxed_2080_ = lean_unbox_usize(v_stop_2077_);
lean_dec(v_stop_2077_);
v_res_2081_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20(v___y_2074_, v_as_2075_, v_i_boxed_2079_, v_stop_boxed_2080_, v_b_2078_);
lean_dec_ref(v_as_2075_);
lean_dec(v___y_2074_);
return v_res_2081_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2_spec__3(uint8_t v_a_2082_, lean_object* v_env_2083_, lean_object* v_a_2084_, lean_object* v_val_2085_, lean_object* v_as_2086_, size_t v_sz_2087_, size_t v_i_2088_, lean_object* v_b_2089_){
_start:
{
uint8_t v___x_2091_; 
v___x_2091_ = lean_usize_dec_lt(v_i_2088_, v_sz_2087_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; 
lean_dec(v_a_2084_);
v___x_2092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2092_, 0, v_b_2089_);
return v___x_2092_;
}
else
{
lean_object* v_a_2093_; lean_object* v___x_2094_; uint64_t v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; size_t v___x_2098_; size_t v___x_2099_; 
v_a_2093_ = lean_array_uget_borrowed(v_as_2086_, v_i_2088_);
v___x_2094_ = lean_box(0);
v___x_2095_ = 1ULL;
lean_inc(v_a_2093_);
v___x_2096_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2096_, 0, v_a_2093_);
lean_ctor_set(v___x_2096_, 1, v___x_2094_);
lean_ctor_set_uint64(v___x_2096_, sizeof(void*)*2, v___x_2095_);
lean_ctor_set_uint8(v___x_2096_, sizeof(void*)*2 + 8, v_a_2082_);
lean_inc(v_a_2084_);
v___x_2097_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2083_, v_a_2084_, v_val_2085_, v___x_2096_, v_b_2089_);
v___x_2098_ = ((size_t)1ULL);
v___x_2099_ = lean_usize_add(v_i_2088_, v___x_2098_);
v_i_2088_ = v___x_2099_;
v_b_2089_ = v___x_2097_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2_spec__3___boxed(lean_object* v_a_2101_, lean_object* v_env_2102_, lean_object* v_a_2103_, lean_object* v_val_2104_, lean_object* v_as_2105_, lean_object* v_sz_2106_, lean_object* v_i_2107_, lean_object* v_b_2108_, lean_object* v___y_2109_){
_start:
{
uint8_t v_a_boxed_2110_; size_t v_sz_boxed_2111_; size_t v_i_boxed_2112_; lean_object* v_res_2113_; 
v_a_boxed_2110_ = lean_unbox(v_a_2101_);
v_sz_boxed_2111_ = lean_unbox_usize(v_sz_2106_);
lean_dec(v_sz_2106_);
v_i_boxed_2112_ = lean_unbox_usize(v_i_2107_);
lean_dec(v_i_2107_);
v_res_2113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2_spec__3(v_a_boxed_2110_, v_env_2102_, v_a_2103_, v_val_2104_, v_as_2105_, v_sz_boxed_2111_, v_i_boxed_2112_, v_b_2108_);
lean_dec_ref(v_as_2105_);
lean_dec_ref(v_val_2104_);
lean_dec_ref(v_env_2102_);
return v_res_2113_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2(lean_object* v_env_2114_, lean_object* v_a_2115_, lean_object* v_val_2116_, uint8_t v_a_2117_, lean_object* v_as_2118_, size_t v_sz_2119_, size_t v_i_2120_, lean_object* v_b_2121_){
_start:
{
uint8_t v___x_2123_; 
v___x_2123_ = lean_usize_dec_lt(v_i_2120_, v_sz_2119_);
if (v___x_2123_ == 0)
{
lean_object* v___x_2124_; 
lean_dec(v_a_2115_);
v___x_2124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2124_, 0, v_b_2121_);
return v___x_2124_;
}
else
{
lean_object* v_a_2125_; lean_object* v___x_2126_; uint64_t v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; size_t v___x_2130_; size_t v___x_2131_; lean_object* v___x_2132_; 
v_a_2125_ = lean_array_uget_borrowed(v_as_2118_, v_i_2120_);
v___x_2126_ = lean_box(0);
v___x_2127_ = 1ULL;
lean_inc(v_a_2125_);
v___x_2128_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2128_, 0, v_a_2125_);
lean_ctor_set(v___x_2128_, 1, v___x_2126_);
lean_ctor_set_uint64(v___x_2128_, sizeof(void*)*2, v___x_2127_);
lean_ctor_set_uint8(v___x_2128_, sizeof(void*)*2 + 8, v_a_2117_);
lean_inc(v_a_2115_);
v___x_2129_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2114_, v_a_2115_, v_val_2116_, v___x_2128_, v_b_2121_);
v___x_2130_ = ((size_t)1ULL);
v___x_2131_ = lean_usize_add(v_i_2120_, v___x_2130_);
v___x_2132_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2_spec__3(v_a_2117_, v_env_2114_, v_a_2115_, v_val_2116_, v_as_2118_, v_sz_2119_, v___x_2131_, v___x_2129_);
return v___x_2132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2___boxed(lean_object* v_env_2133_, lean_object* v_a_2134_, lean_object* v_val_2135_, lean_object* v_a_2136_, lean_object* v_as_2137_, lean_object* v_sz_2138_, lean_object* v_i_2139_, lean_object* v_b_2140_, lean_object* v___y_2141_){
_start:
{
uint8_t v_a_boxed_2142_; size_t v_sz_boxed_2143_; size_t v_i_boxed_2144_; lean_object* v_res_2145_; 
v_a_boxed_2142_ = lean_unbox(v_a_2136_);
v_sz_boxed_2143_ = lean_unbox_usize(v_sz_2138_);
lean_dec(v_sz_2138_);
v_i_boxed_2144_ = lean_unbox_usize(v_i_2139_);
lean_dec(v_i_2139_);
v_res_2145_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2(v_env_2133_, v_a_2134_, v_val_2135_, v_a_boxed_2142_, v_as_2137_, v_sz_boxed_2143_, v_i_boxed_2144_, v_b_2140_);
lean_dec_ref(v_as_2137_);
lean_dec_ref(v_val_2135_);
lean_dec_ref(v_env_2133_);
return v_res_2145_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__9(lean_object* v_env_2146_, lean_object* v_a_2147_, lean_object* v_val_2148_, lean_object* v_as_2149_, size_t v_sz_2150_, size_t v_i_2151_, lean_object* v_b_2152_){
_start:
{
uint8_t v___x_2154_; 
v___x_2154_ = lean_usize_dec_lt(v_i_2151_, v_sz_2150_);
if (v___x_2154_ == 0)
{
lean_object* v___x_2155_; 
lean_dec(v_a_2147_);
v___x_2155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2155_, 0, v_b_2152_);
return v___x_2155_;
}
else
{
lean_object* v_a_2156_; uint8_t v___x_2157_; lean_object* v___x_2158_; size_t v_sz_2159_; size_t v___x_2160_; uint8_t v___x_2161_; lean_object* v___x_2162_; 
v_a_2156_ = lean_array_uget_borrowed(v_as_2149_, v_i_2151_);
v___x_2157_ = lean_unbox(v_a_2156_);
v___x_2158_ = lean_usage_keys_names(v___x_2157_);
v_sz_2159_ = lean_array_size(v___x_2158_);
v___x_2160_ = ((size_t)0ULL);
v___x_2161_ = lean_unbox(v_a_2156_);
lean_inc(v_a_2147_);
v___x_2162_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__2(v_env_2146_, v_a_2147_, v_val_2148_, v___x_2161_, v___x_2158_, v_sz_2159_, v___x_2160_, v_b_2152_);
lean_dec_ref(v___x_2158_);
if (lean_obj_tag(v___x_2162_) == 0)
{
lean_object* v_a_2163_; size_t v___x_2164_; size_t v___x_2165_; 
v_a_2163_ = lean_ctor_get(v___x_2162_, 0);
lean_inc(v_a_2163_);
lean_dec_ref_known(v___x_2162_, 1);
v___x_2164_ = ((size_t)1ULL);
v___x_2165_ = lean_usize_add(v_i_2151_, v___x_2164_);
v_i_2151_ = v___x_2165_;
v_b_2152_ = v_a_2163_;
goto _start;
}
else
{
lean_dec(v_a_2147_);
return v___x_2162_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__9___boxed(lean_object* v_env_2167_, lean_object* v_a_2168_, lean_object* v_val_2169_, lean_object* v_as_2170_, lean_object* v_sz_2171_, lean_object* v_i_2172_, lean_object* v_b_2173_, lean_object* v___y_2174_){
_start:
{
size_t v_sz_boxed_2175_; size_t v_i_boxed_2176_; lean_object* v_res_2177_; 
v_sz_boxed_2175_ = lean_unbox_usize(v_sz_2171_);
lean_dec(v_sz_2171_);
v_i_boxed_2176_ = lean_unbox_usize(v_i_2172_);
lean_dec(v_i_2172_);
v_res_2177_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__9(v_env_2167_, v_a_2168_, v_val_2169_, v_as_2170_, v_sz_boxed_2175_, v_i_boxed_2176_, v_b_2173_);
lean_dec_ref(v_as_2170_);
lean_dec_ref(v_val_2169_);
lean_dec_ref(v_env_2167_);
return v_res_2177_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17(lean_object* v___x_2180_, lean_object* v_as_2181_, size_t v_i_2182_, size_t v_stop_2183_, lean_object* v_b_2184_){
_start:
{
lean_object* v___y_2186_; uint8_t v___x_2190_; 
v___x_2190_ = lean_usize_dec_eq(v_i_2182_, v_stop_2183_);
if (v___x_2190_ == 0)
{
lean_object* v___x_2191_; uint8_t v_kind_2192_; uint8_t v___x_2193_; uint8_t v___x_2194_; 
v___x_2191_ = lean_array_uget_borrowed(v_as_2181_, v_i_2182_);
v_kind_2192_ = lean_ctor_get_uint8(v___x_2191_, sizeof(void*)*2);
v___x_2193_ = 16;
v___x_2194_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_2192_, v___x_2193_);
if (v___x_2194_ == 0)
{
lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2195_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys_spec__8___closed__0));
v___x_2196_ = l_Array_append___redArg(v_b_2184_, v___x_2195_);
v___y_2186_ = v___x_2196_;
goto v___jp_2185_;
}
else
{
lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v_snd_2200_; lean_object* v___x_2201_; 
v___x_2197_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0));
v___x_2198_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17___closed__0));
lean_inc_ref(v___x_2180_);
v___x_2199_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_Closure_answer(v___x_2180_, v___x_2191_, v___x_2197_, v___x_2198_);
v_snd_2200_ = lean_ctor_get(v___x_2199_, 1);
lean_inc(v_snd_2200_);
lean_dec_ref(v___x_2199_);
v___x_2201_ = l_Array_append___redArg(v_b_2184_, v_snd_2200_);
lean_dec(v_snd_2200_);
v___y_2186_ = v___x_2201_;
goto v___jp_2185_;
}
}
else
{
lean_dec_ref(v___x_2180_);
return v_b_2184_;
}
v___jp_2185_:
{
size_t v___x_2187_; size_t v___x_2188_; 
v___x_2187_ = ((size_t)1ULL);
v___x_2188_ = lean_usize_add(v_i_2182_, v___x_2187_);
v_i_2182_ = v___x_2188_;
v_b_2184_ = v___y_2186_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17___boxed(lean_object* v___x_2202_, lean_object* v_as_2203_, lean_object* v_i_2204_, lean_object* v_stop_2205_, lean_object* v_b_2206_){
_start:
{
size_t v_i_boxed_2207_; size_t v_stop_boxed_2208_; lean_object* v_res_2209_; 
v_i_boxed_2207_ = lean_unbox_usize(v_i_2204_);
lean_dec(v_i_2204_);
v_stop_boxed_2208_ = lean_unbox_usize(v_stop_2205_);
lean_dec(v_stop_2205_);
v_res_2209_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17(v___x_2202_, v_as_2203_, v_i_boxed_2207_, v_stop_boxed_2208_, v_b_2206_);
lean_dec_ref(v_as_2203_);
return v_res_2209_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6(lean_object* v_as_2210_, size_t v_i_2211_, size_t v_stop_2212_){
_start:
{
uint8_t v___x_2213_; 
v___x_2213_ = lean_usize_dec_eq(v_i_2211_, v_stop_2212_);
if (v___x_2213_ == 0)
{
lean_object* v___x_2214_; uint8_t v_field_2215_; uint8_t v___x_2216_; uint8_t v___x_2217_; 
v___x_2214_ = lean_array_uget_borrowed(v_as_2210_, v_i_2211_);
v_field_2215_ = lean_ctor_get_uint8(v___x_2214_, sizeof(void*)*2 + 2);
v___x_2216_ = 9;
v___x_2217_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_2215_, v___x_2216_);
if (v___x_2217_ == 0)
{
size_t v___x_2218_; size_t v___x_2219_; 
v___x_2218_ = ((size_t)1ULL);
v___x_2219_ = lean_usize_add(v_i_2211_, v___x_2218_);
v_i_2211_ = v___x_2219_;
goto _start;
}
else
{
return v___x_2217_;
}
}
else
{
uint8_t v___x_2221_; 
v___x_2221_ = 0;
return v___x_2221_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6___boxed(lean_object* v_as_2222_, lean_object* v_i_2223_, lean_object* v_stop_2224_){
_start:
{
size_t v_i_boxed_2225_; size_t v_stop_boxed_2226_; uint8_t v_res_2227_; lean_object* v_r_2228_; 
v_i_boxed_2225_ = lean_unbox_usize(v_i_2223_);
lean_dec(v_i_2223_);
v_stop_boxed_2226_ = lean_unbox_usize(v_stop_2224_);
lean_dec(v_stop_2224_);
v_res_2227_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6(v_as_2222_, v_i_boxed_2225_, v_stop_boxed_2226_);
lean_dec_ref(v_as_2222_);
v_r_2228_ = lean_box(v_res_2227_);
return v_r_2228_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5(lean_object* v_snd_2229_, lean_object* v_as_2230_, size_t v_sz_2231_, size_t v_i_2232_, lean_object* v_b_2233_){
_start:
{
uint8_t v___x_2235_; 
v___x_2235_ = lean_usize_dec_lt(v_i_2232_, v_sz_2231_);
if (v___x_2235_ == 0)
{
lean_object* v___x_2236_; 
lean_dec_ref(v_snd_2229_);
v___x_2236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2236_, 0, v_b_2233_);
return v___x_2236_;
}
else
{
lean_object* v_a_2237_; uint8_t v_kind_2238_; uint8_t v_selector_2239_; uint8_t v_field_2240_; lean_object* v___x_2241_; lean_object* v_fst_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; size_t v___x_2250_; size_t v___x_2251_; 
v_a_2237_ = lean_array_uget_borrowed(v_as_2230_, v_i_2232_);
v_kind_2238_ = lean_ctor_get_uint8(v_a_2237_, sizeof(void*)*2);
v_selector_2239_ = lean_ctor_get_uint8(v_a_2237_, sizeof(void*)*2 + 1);
v_field_2240_ = lean_ctor_get_uint8(v_a_2237_, sizeof(void*)*2 + 2);
v___x_2241_ = l_Lean_ModuleUsage_Question_sectionKey(v_a_2237_);
v_fst_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_fst_2242_);
lean_dec_ref(v___x_2241_);
v___x_2243_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0));
v___x_2244_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_2244_, 0, v___x_2243_);
lean_ctor_set_uint8(v___x_2244_, sizeof(void*)*1, v_kind_2238_);
lean_ctor_set_uint8(v___x_2244_, sizeof(void*)*1 + 1, v_field_2240_);
lean_ctor_set_uint8(v___x_2244_, sizeof(void*)*1 + 2, v_selector_2239_);
v___x_2245_ = lean_unsigned_to_nat(1u);
v___x_2246_ = lean_mk_empty_array_with_capacity(v___x_2245_);
v___x_2247_ = lean_array_push(v___x_2246_, v___x_2244_);
lean_inc_ref(v_snd_2229_);
v___x_2248_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2248_, 0, v___x_2247_);
lean_ctor_set(v___x_2248_, 1, v_fst_2242_);
lean_ctor_set(v___x_2248_, 2, v_snd_2229_);
v___x_2249_ = lean_array_push(v_b_2233_, v___x_2248_);
v___x_2250_ = ((size_t)1ULL);
v___x_2251_ = lean_usize_add(v_i_2232_, v___x_2250_);
v_i_2232_ = v___x_2251_;
v_b_2233_ = v___x_2249_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5___boxed(lean_object* v_snd_2253_, lean_object* v_as_2254_, lean_object* v_sz_2255_, lean_object* v_i_2256_, lean_object* v_b_2257_, lean_object* v___y_2258_){
_start:
{
size_t v_sz_boxed_2259_; size_t v_i_boxed_2260_; lean_object* v_res_2261_; 
v_sz_boxed_2259_ = lean_unbox_usize(v_sz_2255_);
lean_dec(v_sz_2255_);
v_i_boxed_2260_ = lean_unbox_usize(v_i_2256_);
lean_dec(v_i_2256_);
v_res_2261_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5(v_snd_2253_, v_as_2254_, v_sz_boxed_2259_, v_i_boxed_2260_, v_b_2257_);
lean_dec_ref(v_as_2254_);
return v_res_2261_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__3(void){
_start:
{
lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2266_ = lean_box(0);
v___x_2267_ = lean_unsigned_to_nat(16u);
v___x_2268_ = lean_mk_array(v___x_2267_, v___x_2266_);
return v___x_2268_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__4(void){
_start:
{
lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v___x_2269_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__3);
v___x_2270_ = lean_unsigned_to_nat(0u);
v___x_2271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2271_, 0, v___x_2270_);
lean_ctor_set(v___x_2271_, 1, v___x_2269_);
return v___x_2271_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5(void){
_start:
{
lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v___x_2272_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___closed__0));
v___x_2273_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__4);
v___x_2274_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2274_, 0, v___x_2273_);
lean_ctor_set(v___x_2274_, 1, v___x_2272_);
lean_ctor_set(v___x_2274_, 2, v___x_2272_);
lean_ctor_set(v___x_2274_, 3, v___x_2272_);
lean_ctor_set(v___x_2274_, 4, v___x_2272_);
return v___x_2274_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10(uint8_t v_a_2275_, lean_object* v_env_2276_, lean_object* v_a_2277_, lean_object* v_val_2278_, lean_object* v_as_2279_, size_t v_sz_2280_, size_t v_i_2281_, lean_object* v_b_2282_){
_start:
{
lean_object* v_a_2285_; uint8_t v___x_2289_; 
v___x_2289_ = lean_usize_dec_lt(v_i_2281_, v_sz_2280_);
if (v___x_2289_ == 0)
{
lean_object* v___x_2290_; 
lean_dec(v_a_2277_);
v___x_2290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2290_, 0, v_b_2282_);
return v___x_2290_;
}
else
{
lean_object* v_a_2291_; lean_object* v_snd_2292_; lean_object* v_fst_2293_; lean_object* v_snd_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2405_; 
v_a_2291_ = lean_array_uget(v_as_2279_, v_i_2281_);
v_snd_2292_ = lean_ctor_get(v_b_2282_, 1);
lean_inc(v_snd_2292_);
v_fst_2293_ = lean_ctor_get(v_a_2291_, 0);
v_snd_2294_ = lean_ctor_get(v_a_2291_, 1);
v_isSharedCheck_2405_ = !lean_is_exclusive(v_a_2291_);
if (v_isSharedCheck_2405_ == 0)
{
v___x_2296_ = v_a_2291_;
v_isShared_2297_ = v_isSharedCheck_2405_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_snd_2294_);
lean_inc(v_fst_2293_);
lean_dec(v_a_2291_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2405_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v_fst_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2403_; 
v_fst_2298_ = lean_ctor_get(v_b_2282_, 0);
v_isSharedCheck_2403_ = !lean_is_exclusive(v_b_2282_);
if (v_isSharedCheck_2403_ == 0)
{
lean_object* v_unused_2404_; 
v_unused_2404_ = lean_ctor_get(v_b_2282_, 1);
lean_dec(v_unused_2404_);
v___x_2300_ = v_b_2282_;
v_isShared_2301_ = v_isSharedCheck_2403_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_fst_2298_);
lean_dec(v_b_2282_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2403_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v_fst_2302_; lean_object* v_snd_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2402_; 
v_fst_2302_ = lean_ctor_get(v_snd_2292_, 0);
v_snd_2303_ = lean_ctor_get(v_snd_2292_, 1);
v_isSharedCheck_2402_ = !lean_is_exclusive(v_snd_2292_);
if (v_isSharedCheck_2402_ == 0)
{
v___x_2305_ = v_snd_2292_;
v_isShared_2306_ = v_isSharedCheck_2402_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_snd_2303_);
lean_inc(v_fst_2302_);
lean_dec(v_snd_2292_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2402_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v_questions_2308_; lean_object* v_asked_2309_; lean_object* v___y_2329_; lean_object* v_asked_2330_; lean_object* v___y_2333_; lean_object* v___y_2334_; lean_object* v___y_2335_; lean_object* v___y_2336_; lean_object* v___y_2337_; lean_object* v___y_2338_; uint8_t v___y_2339_; lean_object* v___y_2346_; lean_object* v___y_2347_; lean_object* v___y_2348_; lean_object* v___y_2349_; lean_object* v___y_2350_; lean_object* v___y_2351_; lean_object* v___y_2352_; uint8_t v___y_2353_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; uint8_t v___y_2364_; uint8_t v___x_2391_; uint8_t v___x_2392_; 
v___x_2360_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__2));
v___x_2361_ = lean_unsigned_to_nat(0u);
v___x_2362_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5);
v___x_2391_ = 3;
v___x_2392_ = lean_uint8_dec_eq(v_a_2275_, v___x_2391_);
if (v___x_2392_ == 0)
{
lean_del_object(v___x_2296_);
v___y_2364_ = v___x_2392_;
goto v___jp_2363_;
}
else
{
lean_object* v___x_2393_; 
v___x_2393_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_2277_, v_fst_2293_);
if (lean_obj_tag(v___x_2393_) == 0)
{
uint8_t v___x_2394_; 
lean_del_object(v___x_2296_);
v___x_2394_ = 0;
v___y_2364_ = v___x_2394_;
goto v___jp_2363_;
}
else
{
lean_object* v_val_2395_; uint8_t v___x_2396_; 
v_val_2395_ = lean_ctor_get(v___x_2393_, 0);
lean_inc(v_val_2395_);
lean_dec_ref_known(v___x_2393_, 1);
v___x_2396_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule(v_val_2395_);
if (v___x_2396_ == 0)
{
lean_del_object(v___x_2296_);
v___y_2364_ = v___x_2396_;
goto v___jp_2363_;
}
else
{
lean_object* v___x_2397_; lean_object* v___x_2399_; 
lean_del_object(v___x_2305_);
lean_del_object(v___x_2300_);
lean_dec(v_snd_2294_);
v___x_2397_ = l_Lean_NameSet_insert(v_snd_2303_, v_fst_2293_);
if (v_isShared_2297_ == 0)
{
lean_ctor_set(v___x_2296_, 1, v___x_2397_);
lean_ctor_set(v___x_2296_, 0, v_fst_2302_);
v___x_2399_ = v___x_2296_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v_fst_2302_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v___x_2397_);
v___x_2399_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2400_, 0, v_fst_2298_);
lean_ctor_set(v___x_2400_, 1, v___x_2399_);
v_a_2285_ = v___x_2400_;
goto v___jp_2284_;
}
}
}
}
v___jp_2307_:
{
size_t v_sz_2310_; size_t v___x_2311_; lean_object* v___x_2312_; 
v_sz_2310_ = lean_array_size(v_questions_2308_);
v___x_2311_ = ((size_t)0ULL);
v___x_2312_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5(v_snd_2294_, v_questions_2308_, v_sz_2310_, v___x_2311_, v_fst_2302_);
lean_dec_ref(v_questions_2308_);
if (lean_obj_tag(v___x_2312_) == 0)
{
lean_object* v_a_2313_; lean_object* v___x_2315_; 
v_a_2313_ = lean_ctor_get(v___x_2312_, 0);
lean_inc(v_a_2313_);
lean_dec_ref_known(v___x_2312_, 1);
if (v_isShared_2306_ == 0)
{
lean_ctor_set(v___x_2305_, 0, v_a_2313_);
v___x_2315_ = v___x_2305_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v_a_2313_);
lean_ctor_set(v_reuseFailAlloc_2319_, 1, v_snd_2303_);
v___x_2315_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v___x_2317_; 
if (v_isShared_2301_ == 0)
{
lean_ctor_set(v___x_2300_, 1, v___x_2315_);
lean_ctor_set(v___x_2300_, 0, v_asked_2309_);
v___x_2317_ = v___x_2300_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v_asked_2309_);
lean_ctor_set(v_reuseFailAlloc_2318_, 1, v___x_2315_);
v___x_2317_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
v_a_2285_ = v___x_2317_;
goto v___jp_2284_;
}
}
}
else
{
lean_object* v_a_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2327_; 
lean_dec_ref(v_asked_2309_);
lean_del_object(v___x_2305_);
lean_dec(v_snd_2303_);
lean_del_object(v___x_2300_);
lean_dec(v_a_2277_);
v_a_2320_ = lean_ctor_get(v___x_2312_, 0);
v_isSharedCheck_2327_ = !lean_is_exclusive(v___x_2312_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2322_ = v___x_2312_;
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_a_2320_);
lean_dec(v___x_2312_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v___x_2325_; 
if (v_isShared_2323_ == 0)
{
v___x_2325_ = v___x_2322_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_a_2320_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
return v___x_2325_;
}
}
}
}
v___jp_2328_:
{
lean_object* v_questions_2331_; 
v_questions_2331_ = lean_ctor_get(v___y_2329_, 1);
lean_inc_ref(v_questions_2331_);
lean_dec_ref(v___y_2329_);
v_questions_2308_ = v_questions_2331_;
v_asked_2309_ = v_asked_2330_;
goto v___jp_2307_;
}
v___jp_2332_:
{
lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2340_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__0));
v___x_2341_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2293_, v___y_2339_);
v___x_2342_ = lean_string_append(v___x_2340_, v___x_2341_);
lean_dec_ref(v___x_2341_);
v___x_2343_ = lean_array_push(v___y_2336_, v___x_2342_);
v___x_2344_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2344_, 0, v___y_2338_);
lean_ctor_set(v___x_2344_, 1, v___y_2334_);
lean_ctor_set(v___x_2344_, 2, v___y_2333_);
lean_ctor_set(v___x_2344_, 3, v___y_2335_);
lean_ctor_set(v___x_2344_, 4, v___x_2343_);
v___y_2329_ = v___y_2337_;
v_asked_2330_ = v___x_2344_;
goto v___jp_2328_;
}
v___jp_2345_:
{
lean_object* v___x_2354_; 
v___x_2354_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_2277_, v_fst_2293_);
if (lean_obj_tag(v___x_2354_) == 0)
{
lean_dec_ref(v___y_2348_);
v___y_2333_ = v___y_2346_;
v___y_2334_ = v___y_2347_;
v___y_2335_ = v___y_2350_;
v___y_2336_ = v___y_2349_;
v___y_2337_ = v___y_2351_;
v___y_2338_ = v___y_2352_;
v___y_2339_ = v___y_2353_;
goto v___jp_2332_;
}
else
{
lean_object* v_val_2355_; lean_object* v_ext_2356_; lean_object* v___x_2357_; uint8_t v_keyedEntries_2358_; 
v_val_2355_ = lean_ctor_get(v___x_2354_, 0);
lean_inc(v_val_2355_);
lean_dec_ref_known(v___x_2354_, 1);
v_ext_2356_ = lean_ctor_get(v_val_2355_, 0);
lean_inc_ref_n(v_ext_2356_, 2);
lean_dec(v_val_2355_);
v___x_2357_ = l_Lean_PersistentEnvExtension_usagePolicy___redArg(v_ext_2356_);
v_keyedEntries_2358_ = lean_ctor_get_uint8(v___x_2357_, sizeof(void*)*1 + 6);
lean_dec_ref(v___x_2357_);
if (v_keyedEntries_2358_ == 0)
{
lean_dec_ref(v_ext_2356_);
lean_dec_ref(v___y_2348_);
v___y_2333_ = v___y_2346_;
v___y_2334_ = v___y_2347_;
v___y_2335_ = v___y_2350_;
v___y_2336_ = v___y_2349_;
v___y_2337_ = v___y_2351_;
v___y_2338_ = v___y_2352_;
v___y_2339_ = v___y_2353_;
goto v___jp_2332_;
}
else
{
lean_object* v___x_2359_; 
v___x_2359_ = l_Lean_PersistentEnvExtension_entryKey_x3f___redArg(v_ext_2356_);
if (lean_obj_tag(v___x_2359_) == 0)
{
lean_dec_ref(v___y_2348_);
v___y_2333_ = v___y_2346_;
v___y_2334_ = v___y_2347_;
v___y_2335_ = v___y_2350_;
v___y_2336_ = v___y_2349_;
v___y_2337_ = v___y_2351_;
v___y_2338_ = v___y_2352_;
v___y_2339_ = v___y_2353_;
goto v___jp_2332_;
}
else
{
lean_dec_ref_known(v___x_2359_, 1);
lean_dec_ref(v___y_2352_);
lean_dec_ref(v___y_2350_);
lean_dec_ref(v___y_2349_);
lean_dec_ref(v___y_2347_);
lean_dec_ref(v___y_2346_);
lean_dec(v_fst_2293_);
v___y_2329_ = v___y_2351_;
v_asked_2330_ = v___y_2348_;
goto v___jp_2328_;
}
}
}
}
v___jp_2363_:
{
lean_object* v_ids_2365_; lean_object* v_questions_2366_; lean_object* v_attributions_2367_; lean_object* v_classes_2368_; lean_object* v_io_2369_; lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2390_; 
v_ids_2365_ = lean_ctor_get(v_fst_2298_, 0);
v_questions_2366_ = lean_ctor_get(v_fst_2298_, 1);
v_attributions_2367_ = lean_ctor_get(v_fst_2298_, 2);
v_classes_2368_ = lean_ctor_get(v_fst_2298_, 3);
v_io_2369_ = lean_ctor_get(v_fst_2298_, 4);
v_isSharedCheck_2390_ = !lean_is_exclusive(v_fst_2298_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2371_ = v_fst_2298_;
v_isShared_2372_ = v_isSharedCheck_2390_;
goto v_resetjp_2370_;
}
else
{
lean_inc(v_io_2369_);
lean_inc(v_classes_2368_);
lean_inc(v_attributions_2367_);
lean_inc(v_questions_2366_);
lean_inc(v_ids_2365_);
lean_dec(v_fst_2298_);
v___x_2371_ = lean_box(0);
v_isShared_2372_ = v_isSharedCheck_2390_;
goto v_resetjp_2370_;
}
v_resetjp_2370_:
{
uint64_t v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v_questions_2376_; lean_object* v_io_2377_; lean_object* v___x_2378_; lean_object* v___x_2380_; 
v___x_2373_ = 1ULL;
lean_inc(v_fst_2293_);
v___x_2374_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2374_, 0, v_fst_2293_);
lean_ctor_set(v___x_2374_, 1, v___x_2360_);
lean_ctor_set_uint64(v___x_2374_, sizeof(void*)*2, v___x_2373_);
lean_ctor_set_uint8(v___x_2374_, sizeof(void*)*2 + 8, v_a_2275_);
lean_inc(v_a_2277_);
v___x_2375_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2276_, v_a_2277_, v_val_2278_, v___x_2374_, v___x_2362_);
v_questions_2376_ = lean_ctor_get(v___x_2375_, 1);
v_io_2377_ = lean_ctor_get(v___x_2375_, 4);
v___x_2378_ = l_Array_append___redArg(v_io_2369_, v_io_2377_);
lean_inc_ref(v___x_2378_);
lean_inc_ref(v_classes_2368_);
lean_inc_ref(v_attributions_2367_);
lean_inc_ref(v_questions_2366_);
lean_inc_ref(v_ids_2365_);
if (v_isShared_2372_ == 0)
{
lean_ctor_set(v___x_2371_, 4, v___x_2378_);
v___x_2380_ = v___x_2371_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2389_; 
v_reuseFailAlloc_2389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2389_, 0, v_ids_2365_);
lean_ctor_set(v_reuseFailAlloc_2389_, 1, v_questions_2366_);
lean_ctor_set(v_reuseFailAlloc_2389_, 2, v_attributions_2367_);
lean_ctor_set(v_reuseFailAlloc_2389_, 3, v_classes_2368_);
lean_ctor_set(v_reuseFailAlloc_2389_, 4, v___x_2378_);
v___x_2380_ = v_reuseFailAlloc_2389_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
lean_object* v___x_2381_; uint8_t v___x_2382_; 
v___x_2381_ = lean_array_get_size(v_questions_2376_);
v___x_2382_ = lean_nat_dec_lt(v___x_2361_, v___x_2381_);
if (v___x_2382_ == 0)
{
lean_inc_ref(v_questions_2376_);
lean_dec_ref(v___x_2378_);
lean_dec_ref(v___x_2375_);
lean_dec_ref(v_classes_2368_);
lean_dec_ref(v_attributions_2367_);
lean_dec_ref(v_questions_2366_);
lean_dec_ref(v_ids_2365_);
lean_dec(v_fst_2293_);
v_questions_2308_ = v_questions_2376_;
v_asked_2309_ = v___x_2380_;
goto v___jp_2307_;
}
else
{
if (v___x_2382_ == 0)
{
lean_inc_ref(v_questions_2376_);
lean_dec_ref(v___x_2378_);
lean_dec_ref(v___x_2375_);
lean_dec_ref(v_classes_2368_);
lean_dec_ref(v_attributions_2367_);
lean_dec_ref(v_questions_2366_);
lean_dec_ref(v_ids_2365_);
lean_dec(v_fst_2293_);
v_questions_2308_ = v_questions_2376_;
v_asked_2309_ = v___x_2380_;
goto v___jp_2307_;
}
else
{
size_t v___x_2383_; size_t v___x_2384_; uint8_t v___x_2385_; 
v___x_2383_ = ((size_t)0ULL);
v___x_2384_ = lean_usize_of_nat(v___x_2381_);
v___x_2385_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6(v_questions_2376_, v___x_2383_, v___x_2384_);
if (v___x_2385_ == 0)
{
lean_inc_ref(v_questions_2376_);
lean_dec_ref(v___x_2378_);
lean_dec_ref(v___x_2375_);
lean_dec_ref(v_classes_2368_);
lean_dec_ref(v_attributions_2367_);
lean_dec_ref(v_questions_2366_);
lean_dec_ref(v_ids_2365_);
lean_dec(v_fst_2293_);
v_questions_2308_ = v_questions_2376_;
v_asked_2309_ = v___x_2380_;
goto v___jp_2307_;
}
else
{
lean_object* v___x_2386_; lean_object* v_name_2387_; uint8_t v___x_2388_; 
v___x_2386_ = l_Lean_indirectModUseExt;
v_name_2387_ = lean_ctor_get(v___x_2386_, 1);
v___x_2388_ = lean_name_eq(v_fst_2293_, v_name_2387_);
if (v___x_2388_ == 0)
{
v___y_2346_ = v_attributions_2367_;
v___y_2347_ = v_questions_2366_;
v___y_2348_ = v___x_2380_;
v___y_2349_ = v___x_2378_;
v___y_2350_ = v_classes_2368_;
v___y_2351_ = v___x_2375_;
v___y_2352_ = v_ids_2365_;
v___y_2353_ = v___x_2385_;
goto v___jp_2345_;
}
else
{
if (v___y_2364_ == 0)
{
lean_inc_ref(v_questions_2376_);
lean_dec_ref(v___x_2378_);
lean_dec_ref(v___x_2375_);
lean_dec_ref(v_classes_2368_);
lean_dec_ref(v_attributions_2367_);
lean_dec_ref(v_questions_2366_);
lean_dec_ref(v_ids_2365_);
lean_dec(v_fst_2293_);
v_questions_2308_ = v_questions_2376_;
v_asked_2309_ = v___x_2380_;
goto v___jp_2307_;
}
else
{
v___y_2346_ = v_attributions_2367_;
v___y_2347_ = v_questions_2366_;
v___y_2348_ = v___x_2380_;
v___y_2349_ = v___x_2378_;
v___y_2350_ = v_classes_2368_;
v___y_2351_ = v___x_2375_;
v___y_2352_ = v_ids_2365_;
v___y_2353_ = v___y_2364_;
goto v___jp_2345_;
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
v___jp_2284_:
{
size_t v___x_2286_; size_t v___x_2287_; 
v___x_2286_ = ((size_t)1ULL);
v___x_2287_ = lean_usize_add(v_i_2281_, v___x_2286_);
v_i_2281_ = v___x_2287_;
v_b_2282_ = v_a_2285_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___boxed(lean_object* v_a_2406_, lean_object* v_env_2407_, lean_object* v_a_2408_, lean_object* v_val_2409_, lean_object* v_as_2410_, lean_object* v_sz_2411_, lean_object* v_i_2412_, lean_object* v_b_2413_, lean_object* v___y_2414_){
_start:
{
uint8_t v_a_boxed_2415_; size_t v_sz_boxed_2416_; size_t v_i_boxed_2417_; lean_object* v_res_2418_; 
v_a_boxed_2415_ = lean_unbox(v_a_2406_);
v_sz_boxed_2416_ = lean_unbox_usize(v_sz_2411_);
lean_dec(v_sz_2411_);
v_i_boxed_2417_ = lean_unbox_usize(v_i_2412_);
lean_dec(v_i_2412_);
v_res_2418_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10(v_a_boxed_2415_, v_env_2407_, v_a_2408_, v_val_2409_, v_as_2410_, v_sz_boxed_2416_, v_i_boxed_2417_, v_b_2413_);
lean_dec_ref(v_as_2410_);
lean_dec_ref(v_val_2409_);
lean_dec_ref(v_env_2407_);
return v_res_2418_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7(lean_object* v_env_2419_, lean_object* v_a_2420_, lean_object* v_val_2421_, uint8_t v_a_2422_, lean_object* v_as_2423_, size_t v_sz_2424_, size_t v_i_2425_, lean_object* v_b_2426_){
_start:
{
lean_object* v_a_2429_; uint8_t v___x_2433_; 
v___x_2433_ = lean_usize_dec_lt(v_i_2425_, v_sz_2424_);
if (v___x_2433_ == 0)
{
lean_object* v___x_2434_; 
lean_dec(v_a_2420_);
v___x_2434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2434_, 0, v_b_2426_);
return v___x_2434_;
}
else
{
lean_object* v_a_2435_; lean_object* v_snd_2436_; lean_object* v_fst_2437_; lean_object* v_snd_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2549_; 
v_a_2435_ = lean_array_uget(v_as_2423_, v_i_2425_);
v_snd_2436_ = lean_ctor_get(v_b_2426_, 1);
lean_inc(v_snd_2436_);
v_fst_2437_ = lean_ctor_get(v_a_2435_, 0);
v_snd_2438_ = lean_ctor_get(v_a_2435_, 1);
v_isSharedCheck_2549_ = !lean_is_exclusive(v_a_2435_);
if (v_isSharedCheck_2549_ == 0)
{
v___x_2440_ = v_a_2435_;
v_isShared_2441_ = v_isSharedCheck_2549_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_snd_2438_);
lean_inc(v_fst_2437_);
lean_dec(v_a_2435_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2549_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v_fst_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2547_; 
v_fst_2442_ = lean_ctor_get(v_b_2426_, 0);
v_isSharedCheck_2547_ = !lean_is_exclusive(v_b_2426_);
if (v_isSharedCheck_2547_ == 0)
{
lean_object* v_unused_2548_; 
v_unused_2548_ = lean_ctor_get(v_b_2426_, 1);
lean_dec(v_unused_2548_);
v___x_2444_ = v_b_2426_;
v_isShared_2445_ = v_isSharedCheck_2547_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_fst_2442_);
lean_dec(v_b_2426_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2547_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v_fst_2446_; lean_object* v_snd_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2546_; 
v_fst_2446_ = lean_ctor_get(v_snd_2436_, 0);
v_snd_2447_ = lean_ctor_get(v_snd_2436_, 1);
v_isSharedCheck_2546_ = !lean_is_exclusive(v_snd_2436_);
if (v_isSharedCheck_2546_ == 0)
{
v___x_2449_ = v_snd_2436_;
v_isShared_2450_ = v_isSharedCheck_2546_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_snd_2447_);
lean_inc(v_fst_2446_);
lean_dec(v_snd_2436_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2546_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
lean_object* v_questions_2452_; lean_object* v_asked_2453_; lean_object* v___y_2473_; lean_object* v_asked_2474_; lean_object* v___y_2477_; lean_object* v___y_2478_; lean_object* v___y_2479_; lean_object* v___y_2480_; lean_object* v___y_2481_; lean_object* v___y_2482_; uint8_t v___y_2483_; lean_object* v___y_2490_; lean_object* v___y_2491_; lean_object* v___y_2492_; lean_object* v___y_2493_; lean_object* v___y_2494_; lean_object* v___y_2495_; lean_object* v___y_2496_; uint8_t v___y_2497_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; uint8_t v___y_2508_; uint8_t v___x_2535_; uint8_t v___x_2536_; 
v___x_2504_ = lean_unsigned_to_nat(0u);
v___x_2505_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5);
v___x_2506_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__2));
v___x_2535_ = 3;
v___x_2536_ = lean_uint8_dec_eq(v_a_2422_, v___x_2535_);
if (v___x_2536_ == 0)
{
lean_del_object(v___x_2440_);
v___y_2508_ = v___x_2536_;
goto v___jp_2507_;
}
else
{
lean_object* v___x_2537_; 
v___x_2537_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_2420_, v_fst_2437_);
if (lean_obj_tag(v___x_2537_) == 0)
{
uint8_t v___x_2538_; 
lean_del_object(v___x_2440_);
v___x_2538_ = 0;
v___y_2508_ = v___x_2538_;
goto v___jp_2507_;
}
else
{
lean_object* v_val_2539_; uint8_t v___x_2540_; 
v_val_2539_ = lean_ctor_get(v___x_2537_, 0);
lean_inc(v_val_2539_);
lean_dec_ref_known(v___x_2537_, 1);
v___x_2540_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_declReadByModule(v_val_2539_);
if (v___x_2540_ == 0)
{
lean_del_object(v___x_2440_);
v___y_2508_ = v___x_2540_;
goto v___jp_2507_;
}
else
{
lean_object* v___x_2541_; lean_object* v___x_2543_; 
lean_del_object(v___x_2449_);
lean_del_object(v___x_2444_);
lean_dec(v_snd_2438_);
v___x_2541_ = l_Lean_NameSet_insert(v_snd_2447_, v_fst_2437_);
if (v_isShared_2441_ == 0)
{
lean_ctor_set(v___x_2440_, 1, v___x_2541_);
lean_ctor_set(v___x_2440_, 0, v_fst_2446_);
v___x_2543_ = v___x_2440_;
goto v_reusejp_2542_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v_fst_2446_);
lean_ctor_set(v_reuseFailAlloc_2545_, 1, v___x_2541_);
v___x_2543_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2542_;
}
v_reusejp_2542_:
{
lean_object* v___x_2544_; 
v___x_2544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2544_, 0, v_fst_2442_);
lean_ctor_set(v___x_2544_, 1, v___x_2543_);
v_a_2429_ = v___x_2544_;
goto v___jp_2428_;
}
}
}
}
v___jp_2451_:
{
size_t v_sz_2454_; size_t v___x_2455_; lean_object* v___x_2456_; 
v_sz_2454_ = lean_array_size(v_questions_2452_);
v___x_2455_ = ((size_t)0ULL);
v___x_2456_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__5(v_snd_2438_, v_questions_2452_, v_sz_2454_, v___x_2455_, v_fst_2446_);
lean_dec_ref(v_questions_2452_);
if (lean_obj_tag(v___x_2456_) == 0)
{
lean_object* v_a_2457_; lean_object* v___x_2459_; 
v_a_2457_ = lean_ctor_get(v___x_2456_, 0);
lean_inc(v_a_2457_);
lean_dec_ref_known(v___x_2456_, 1);
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 0, v_a_2457_);
v___x_2459_ = v___x_2449_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v_a_2457_);
lean_ctor_set(v_reuseFailAlloc_2463_, 1, v_snd_2447_);
v___x_2459_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
lean_object* v___x_2461_; 
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 1, v___x_2459_);
lean_ctor_set(v___x_2444_, 0, v_asked_2453_);
v___x_2461_ = v___x_2444_;
goto v_reusejp_2460_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v_asked_2453_);
lean_ctor_set(v_reuseFailAlloc_2462_, 1, v___x_2459_);
v___x_2461_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2460_;
}
v_reusejp_2460_:
{
v_a_2429_ = v___x_2461_;
goto v___jp_2428_;
}
}
}
else
{
lean_object* v_a_2464_; lean_object* v___x_2466_; uint8_t v_isShared_2467_; uint8_t v_isSharedCheck_2471_; 
lean_dec_ref(v_asked_2453_);
lean_del_object(v___x_2449_);
lean_dec(v_snd_2447_);
lean_del_object(v___x_2444_);
lean_dec(v_a_2420_);
v_a_2464_ = lean_ctor_get(v___x_2456_, 0);
v_isSharedCheck_2471_ = !lean_is_exclusive(v___x_2456_);
if (v_isSharedCheck_2471_ == 0)
{
v___x_2466_ = v___x_2456_;
v_isShared_2467_ = v_isSharedCheck_2471_;
goto v_resetjp_2465_;
}
else
{
lean_inc(v_a_2464_);
lean_dec(v___x_2456_);
v___x_2466_ = lean_box(0);
v_isShared_2467_ = v_isSharedCheck_2471_;
goto v_resetjp_2465_;
}
v_resetjp_2465_:
{
lean_object* v___x_2469_; 
if (v_isShared_2467_ == 0)
{
v___x_2469_ = v___x_2466_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v_a_2464_);
v___x_2469_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
return v___x_2469_;
}
}
}
}
v___jp_2472_:
{
lean_object* v_questions_2475_; 
v_questions_2475_ = lean_ctor_get(v___y_2473_, 1);
lean_inc_ref(v_questions_2475_);
lean_dec_ref(v___y_2473_);
v_questions_2452_ = v_questions_2475_;
v_asked_2453_ = v_asked_2474_;
goto v___jp_2451_;
}
v___jp_2476_:
{
lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; 
v___x_2484_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__0));
v___x_2485_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2437_, v___y_2483_);
v___x_2486_ = lean_string_append(v___x_2484_, v___x_2485_);
lean_dec_ref(v___x_2485_);
v___x_2487_ = lean_array_push(v___y_2479_, v___x_2486_);
v___x_2488_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2488_, 0, v___y_2478_);
lean_ctor_set(v___x_2488_, 1, v___y_2480_);
lean_ctor_set(v___x_2488_, 2, v___y_2482_);
lean_ctor_set(v___x_2488_, 3, v___y_2481_);
lean_ctor_set(v___x_2488_, 4, v___x_2487_);
v___y_2473_ = v___y_2477_;
v_asked_2474_ = v___x_2488_;
goto v___jp_2472_;
}
v___jp_2489_:
{
lean_object* v___x_2498_; 
v___x_2498_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_2420_, v_fst_2437_);
if (lean_obj_tag(v___x_2498_) == 0)
{
lean_dec_ref(v___y_2494_);
v___y_2477_ = v___y_2490_;
v___y_2478_ = v___y_2491_;
v___y_2479_ = v___y_2492_;
v___y_2480_ = v___y_2493_;
v___y_2481_ = v___y_2495_;
v___y_2482_ = v___y_2496_;
v___y_2483_ = v___y_2497_;
goto v___jp_2476_;
}
else
{
lean_object* v_val_2499_; lean_object* v_ext_2500_; lean_object* v___x_2501_; uint8_t v_keyedEntries_2502_; 
v_val_2499_ = lean_ctor_get(v___x_2498_, 0);
lean_inc(v_val_2499_);
lean_dec_ref_known(v___x_2498_, 1);
v_ext_2500_ = lean_ctor_get(v_val_2499_, 0);
lean_inc_ref_n(v_ext_2500_, 2);
lean_dec(v_val_2499_);
v___x_2501_ = l_Lean_PersistentEnvExtension_usagePolicy___redArg(v_ext_2500_);
v_keyedEntries_2502_ = lean_ctor_get_uint8(v___x_2501_, sizeof(void*)*1 + 6);
lean_dec_ref(v___x_2501_);
if (v_keyedEntries_2502_ == 0)
{
lean_dec_ref(v_ext_2500_);
lean_dec_ref(v___y_2494_);
v___y_2477_ = v___y_2490_;
v___y_2478_ = v___y_2491_;
v___y_2479_ = v___y_2492_;
v___y_2480_ = v___y_2493_;
v___y_2481_ = v___y_2495_;
v___y_2482_ = v___y_2496_;
v___y_2483_ = v___y_2497_;
goto v___jp_2476_;
}
else
{
lean_object* v___x_2503_; 
v___x_2503_ = l_Lean_PersistentEnvExtension_entryKey_x3f___redArg(v_ext_2500_);
if (lean_obj_tag(v___x_2503_) == 0)
{
lean_dec_ref(v___y_2494_);
v___y_2477_ = v___y_2490_;
v___y_2478_ = v___y_2491_;
v___y_2479_ = v___y_2492_;
v___y_2480_ = v___y_2493_;
v___y_2481_ = v___y_2495_;
v___y_2482_ = v___y_2496_;
v___y_2483_ = v___y_2497_;
goto v___jp_2476_;
}
else
{
lean_dec_ref_known(v___x_2503_, 1);
lean_dec_ref(v___y_2496_);
lean_dec_ref(v___y_2495_);
lean_dec_ref(v___y_2493_);
lean_dec_ref(v___y_2492_);
lean_dec_ref(v___y_2491_);
lean_dec(v_fst_2437_);
v___y_2473_ = v___y_2490_;
v_asked_2474_ = v___y_2494_;
goto v___jp_2472_;
}
}
}
}
v___jp_2507_:
{
lean_object* v_ids_2509_; lean_object* v_questions_2510_; lean_object* v_attributions_2511_; lean_object* v_classes_2512_; lean_object* v_io_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2534_; 
v_ids_2509_ = lean_ctor_get(v_fst_2442_, 0);
v_questions_2510_ = lean_ctor_get(v_fst_2442_, 1);
v_attributions_2511_ = lean_ctor_get(v_fst_2442_, 2);
v_classes_2512_ = lean_ctor_get(v_fst_2442_, 3);
v_io_2513_ = lean_ctor_get(v_fst_2442_, 4);
v_isSharedCheck_2534_ = !lean_is_exclusive(v_fst_2442_);
if (v_isSharedCheck_2534_ == 0)
{
v___x_2515_ = v_fst_2442_;
v_isShared_2516_ = v_isSharedCheck_2534_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_io_2513_);
lean_inc(v_classes_2512_);
lean_inc(v_attributions_2511_);
lean_inc(v_questions_2510_);
lean_inc(v_ids_2509_);
lean_dec(v_fst_2442_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2534_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
uint64_t v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v_questions_2520_; lean_object* v_io_2521_; lean_object* v___x_2522_; lean_object* v___x_2524_; 
v___x_2517_ = 1ULL;
lean_inc(v_fst_2437_);
v___x_2518_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2518_, 0, v_fst_2437_);
lean_ctor_set(v___x_2518_, 1, v___x_2506_);
lean_ctor_set_uint64(v___x_2518_, sizeof(void*)*2, v___x_2517_);
lean_ctor_set_uint8(v___x_2518_, sizeof(void*)*2 + 8, v_a_2422_);
lean_inc(v_a_2420_);
v___x_2519_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2419_, v_a_2420_, v_val_2421_, v___x_2518_, v___x_2505_);
v_questions_2520_ = lean_ctor_get(v___x_2519_, 1);
v_io_2521_ = lean_ctor_get(v___x_2519_, 4);
v___x_2522_ = l_Array_append___redArg(v_io_2513_, v_io_2521_);
lean_inc_ref(v___x_2522_);
lean_inc_ref(v_classes_2512_);
lean_inc_ref(v_attributions_2511_);
lean_inc_ref(v_questions_2510_);
lean_inc_ref(v_ids_2509_);
if (v_isShared_2516_ == 0)
{
lean_ctor_set(v___x_2515_, 4, v___x_2522_);
v___x_2524_ = v___x_2515_;
goto v_reusejp_2523_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v_ids_2509_);
lean_ctor_set(v_reuseFailAlloc_2533_, 1, v_questions_2510_);
lean_ctor_set(v_reuseFailAlloc_2533_, 2, v_attributions_2511_);
lean_ctor_set(v_reuseFailAlloc_2533_, 3, v_classes_2512_);
lean_ctor_set(v_reuseFailAlloc_2533_, 4, v___x_2522_);
v___x_2524_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2523_;
}
v_reusejp_2523_:
{
lean_object* v___x_2525_; uint8_t v___x_2526_; 
v___x_2525_ = lean_array_get_size(v_questions_2520_);
v___x_2526_ = lean_nat_dec_lt(v___x_2504_, v___x_2525_);
if (v___x_2526_ == 0)
{
lean_inc_ref(v_questions_2520_);
lean_dec_ref(v___x_2522_);
lean_dec_ref(v___x_2519_);
lean_dec_ref(v_classes_2512_);
lean_dec_ref(v_attributions_2511_);
lean_dec_ref(v_questions_2510_);
lean_dec_ref(v_ids_2509_);
lean_dec(v_fst_2437_);
v_questions_2452_ = v_questions_2520_;
v_asked_2453_ = v___x_2524_;
goto v___jp_2451_;
}
else
{
if (v___x_2526_ == 0)
{
lean_inc_ref(v_questions_2520_);
lean_dec_ref(v___x_2522_);
lean_dec_ref(v___x_2519_);
lean_dec_ref(v_classes_2512_);
lean_dec_ref(v_attributions_2511_);
lean_dec_ref(v_questions_2510_);
lean_dec_ref(v_ids_2509_);
lean_dec(v_fst_2437_);
v_questions_2452_ = v_questions_2520_;
v_asked_2453_ = v___x_2524_;
goto v___jp_2451_;
}
else
{
size_t v___x_2527_; size_t v___x_2528_; uint8_t v___x_2529_; 
v___x_2527_ = ((size_t)0ULL);
v___x_2528_ = lean_usize_of_nat(v___x_2525_);
v___x_2529_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__6(v_questions_2520_, v___x_2527_, v___x_2528_);
if (v___x_2529_ == 0)
{
lean_inc_ref(v_questions_2520_);
lean_dec_ref(v___x_2522_);
lean_dec_ref(v___x_2519_);
lean_dec_ref(v_classes_2512_);
lean_dec_ref(v_attributions_2511_);
lean_dec_ref(v_questions_2510_);
lean_dec_ref(v_ids_2509_);
lean_dec(v_fst_2437_);
v_questions_2452_ = v_questions_2520_;
v_asked_2453_ = v___x_2524_;
goto v___jp_2451_;
}
else
{
lean_object* v___x_2530_; lean_object* v_name_2531_; uint8_t v___x_2532_; 
v___x_2530_ = l_Lean_indirectModUseExt;
v_name_2531_ = lean_ctor_get(v___x_2530_, 1);
v___x_2532_ = lean_name_eq(v_fst_2437_, v_name_2531_);
if (v___x_2532_ == 0)
{
v___y_2490_ = v___x_2519_;
v___y_2491_ = v_ids_2509_;
v___y_2492_ = v___x_2522_;
v___y_2493_ = v_questions_2510_;
v___y_2494_ = v___x_2524_;
v___y_2495_ = v_classes_2512_;
v___y_2496_ = v_attributions_2511_;
v___y_2497_ = v___x_2529_;
goto v___jp_2489_;
}
else
{
if (v___y_2508_ == 0)
{
lean_inc_ref(v_questions_2520_);
lean_dec_ref(v___x_2522_);
lean_dec_ref(v___x_2519_);
lean_dec_ref(v_classes_2512_);
lean_dec_ref(v_attributions_2511_);
lean_dec_ref(v_questions_2510_);
lean_dec_ref(v_ids_2509_);
lean_dec(v_fst_2437_);
v_questions_2452_ = v_questions_2520_;
v_asked_2453_ = v___x_2524_;
goto v___jp_2451_;
}
else
{
v___y_2490_ = v___x_2519_;
v___y_2491_ = v_ids_2509_;
v___y_2492_ = v___x_2522_;
v___y_2493_ = v_questions_2510_;
v___y_2494_ = v___x_2524_;
v___y_2495_ = v_classes_2512_;
v___y_2496_ = v_attributions_2511_;
v___y_2497_ = v___y_2508_;
goto v___jp_2489_;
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
v___jp_2428_:
{
size_t v___x_2430_; size_t v___x_2431_; lean_object* v___x_2432_; 
v___x_2430_ = ((size_t)1ULL);
v___x_2431_ = lean_usize_add(v_i_2425_, v___x_2430_);
v___x_2432_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10(v_a_2422_, v_env_2419_, v_a_2420_, v_val_2421_, v_as_2423_, v_sz_2424_, v___x_2431_, v_a_2429_);
return v___x_2432_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7___boxed(lean_object* v_env_2550_, lean_object* v_a_2551_, lean_object* v_val_2552_, lean_object* v_a_2553_, lean_object* v_as_2554_, lean_object* v_sz_2555_, lean_object* v_i_2556_, lean_object* v_b_2557_, lean_object* v___y_2558_){
_start:
{
uint8_t v_a_boxed_2559_; size_t v_sz_boxed_2560_; size_t v_i_boxed_2561_; lean_object* v_res_2562_; 
v_a_boxed_2559_ = lean_unbox(v_a_2553_);
v_sz_boxed_2560_ = lean_unbox_usize(v_sz_2555_);
lean_dec(v_sz_2555_);
v_i_boxed_2561_ = lean_unbox_usize(v_i_2556_);
lean_dec(v_i_2556_);
v_res_2562_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7(v_env_2550_, v_a_2551_, v_val_2552_, v_a_boxed_2559_, v_as_2554_, v_sz_boxed_2560_, v_i_boxed_2561_, v_b_2557_);
lean_dec_ref(v_as_2554_);
lean_dec_ref(v_val_2552_);
lean_dec_ref(v_env_2550_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__12(lean_object* v_env_2563_, lean_object* v_a_2564_, lean_object* v_val_2565_, lean_object* v_as_2566_, size_t v_sz_2567_, size_t v_i_2568_, lean_object* v_b_2569_){
_start:
{
uint8_t v___x_2571_; 
v___x_2571_ = lean_usize_dec_lt(v_i_2568_, v_sz_2567_);
if (v___x_2571_ == 0)
{
lean_object* v___x_2572_; 
lean_dec(v_a_2564_);
v___x_2572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2572_, 0, v_b_2569_);
return v___x_2572_;
}
else
{
lean_object* v_snd_2573_; lean_object* v_fst_2574_; lean_object* v___x_2576_; uint8_t v_isShared_2577_; uint8_t v_isSharedCheck_2619_; 
v_snd_2573_ = lean_ctor_get(v_b_2569_, 1);
v_fst_2574_ = lean_ctor_get(v_b_2569_, 0);
v_isSharedCheck_2619_ = !lean_is_exclusive(v_b_2569_);
if (v_isSharedCheck_2619_ == 0)
{
v___x_2576_ = v_b_2569_;
v_isShared_2577_ = v_isSharedCheck_2619_;
goto v_resetjp_2575_;
}
else
{
lean_inc(v_snd_2573_);
lean_inc(v_fst_2574_);
lean_dec(v_b_2569_);
v___x_2576_ = lean_box(0);
v_isShared_2577_ = v_isSharedCheck_2619_;
goto v_resetjp_2575_;
}
v_resetjp_2575_:
{
lean_object* v_fst_2578_; lean_object* v_snd_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2618_; 
v_fst_2578_ = lean_ctor_get(v_snd_2573_, 0);
v_snd_2579_ = lean_ctor_get(v_snd_2573_, 1);
v_isSharedCheck_2618_ = !lean_is_exclusive(v_snd_2573_);
if (v_isSharedCheck_2618_ == 0)
{
v___x_2581_ = v_snd_2573_;
v_isShared_2582_ = v_isSharedCheck_2618_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_snd_2579_);
lean_inc(v_fst_2578_);
lean_dec(v_snd_2573_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2618_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
lean_object* v_a_2583_; uint8_t v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2587_; 
v_a_2583_ = lean_array_uget_borrowed(v_as_2566_, v_i_2568_);
v___x_2584_ = lean_unbox(v_a_2583_);
v___x_2585_ = lean_usage_keys_groups(v___x_2584_);
if (v_isShared_2582_ == 0)
{
v___x_2587_ = v___x_2581_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v_fst_2578_);
lean_ctor_set(v_reuseFailAlloc_2617_, 1, v_snd_2579_);
v___x_2587_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
lean_object* v___x_2589_; 
if (v_isShared_2577_ == 0)
{
lean_ctor_set(v___x_2576_, 1, v___x_2587_);
v___x_2589_ = v___x_2576_;
goto v_reusejp_2588_;
}
else
{
lean_object* v_reuseFailAlloc_2616_; 
v_reuseFailAlloc_2616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2616_, 0, v_fst_2574_);
lean_ctor_set(v_reuseFailAlloc_2616_, 1, v___x_2587_);
v___x_2589_ = v_reuseFailAlloc_2616_;
goto v_reusejp_2588_;
}
v_reusejp_2588_:
{
size_t v_sz_2590_; size_t v___x_2591_; uint8_t v___x_2592_; lean_object* v___x_2593_; 
v_sz_2590_ = lean_array_size(v___x_2585_);
v___x_2591_ = ((size_t)0ULL);
v___x_2592_ = lean_unbox(v_a_2583_);
lean_inc(v_a_2564_);
v___x_2593_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7(v_env_2563_, v_a_2564_, v_val_2565_, v___x_2592_, v___x_2585_, v_sz_2590_, v___x_2591_, v___x_2589_);
lean_dec_ref(v___x_2585_);
if (lean_obj_tag(v___x_2593_) == 0)
{
lean_object* v_a_2594_; lean_object* v_snd_2595_; lean_object* v_fst_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2615_; 
v_a_2594_ = lean_ctor_get(v___x_2593_, 0);
lean_inc(v_a_2594_);
lean_dec_ref_known(v___x_2593_, 1);
v_snd_2595_ = lean_ctor_get(v_a_2594_, 1);
v_fst_2596_ = lean_ctor_get(v_a_2594_, 0);
v_isSharedCheck_2615_ = !lean_is_exclusive(v_a_2594_);
if (v_isSharedCheck_2615_ == 0)
{
v___x_2598_ = v_a_2594_;
v_isShared_2599_ = v_isSharedCheck_2615_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_snd_2595_);
lean_inc(v_fst_2596_);
lean_dec(v_a_2594_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2615_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v_fst_2600_; lean_object* v_snd_2601_; lean_object* v___x_2603_; uint8_t v_isShared_2604_; uint8_t v_isSharedCheck_2614_; 
v_fst_2600_ = lean_ctor_get(v_snd_2595_, 0);
v_snd_2601_ = lean_ctor_get(v_snd_2595_, 1);
v_isSharedCheck_2614_ = !lean_is_exclusive(v_snd_2595_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2603_ = v_snd_2595_;
v_isShared_2604_ = v_isSharedCheck_2614_;
goto v_resetjp_2602_;
}
else
{
lean_inc(v_snd_2601_);
lean_inc(v_fst_2600_);
lean_dec(v_snd_2595_);
v___x_2603_ = lean_box(0);
v_isShared_2604_ = v_isSharedCheck_2614_;
goto v_resetjp_2602_;
}
v_resetjp_2602_:
{
lean_object* v___x_2606_; 
if (v_isShared_2604_ == 0)
{
v___x_2606_ = v___x_2603_;
goto v_reusejp_2605_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_fst_2600_);
lean_ctor_set(v_reuseFailAlloc_2613_, 1, v_snd_2601_);
v___x_2606_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2605_;
}
v_reusejp_2605_:
{
lean_object* v___x_2608_; 
if (v_isShared_2599_ == 0)
{
lean_ctor_set(v___x_2598_, 1, v___x_2606_);
v___x_2608_ = v___x_2598_;
goto v_reusejp_2607_;
}
else
{
lean_object* v_reuseFailAlloc_2612_; 
v_reuseFailAlloc_2612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2612_, 0, v_fst_2596_);
lean_ctor_set(v_reuseFailAlloc_2612_, 1, v___x_2606_);
v___x_2608_ = v_reuseFailAlloc_2612_;
goto v_reusejp_2607_;
}
v_reusejp_2607_:
{
size_t v___x_2609_; size_t v___x_2610_; 
v___x_2609_ = ((size_t)1ULL);
v___x_2610_ = lean_usize_add(v_i_2568_, v___x_2609_);
v_i_2568_ = v___x_2610_;
v_b_2569_ = v___x_2608_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_a_2564_);
return v___x_2593_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__12___boxed(lean_object* v_env_2620_, lean_object* v_a_2621_, lean_object* v_val_2622_, lean_object* v_as_2623_, lean_object* v_sz_2624_, lean_object* v_i_2625_, lean_object* v_b_2626_, lean_object* v___y_2627_){
_start:
{
size_t v_sz_boxed_2628_; size_t v_i_boxed_2629_; lean_object* v_res_2630_; 
v_sz_boxed_2628_ = lean_unbox_usize(v_sz_2624_);
lean_dec(v_sz_2624_);
v_i_boxed_2629_ = lean_unbox_usize(v_i_2625_);
lean_dec(v_i_2625_);
v_res_2630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__12(v_env_2620_, v_a_2621_, v_val_2622_, v_as_2623_, v_sz_boxed_2628_, v_i_boxed_2629_, v_b_2626_);
lean_dec_ref(v_as_2623_);
lean_dec_ref(v_val_2622_);
lean_dec_ref(v_env_2620_);
return v_res_2630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__4(size_t v_sz_2631_, size_t v_i_2632_, lean_object* v_bs_2633_){
_start:
{
uint8_t v___x_2634_; 
v___x_2634_ = lean_usize_dec_lt(v_i_2632_, v_sz_2631_);
if (v___x_2634_ == 0)
{
return v_bs_2633_;
}
else
{
lean_object* v_v_2635_; uint8_t v_kind_2636_; uint8_t v_selector_2637_; uint8_t v_field_2638_; lean_object* v___x_2639_; lean_object* v_bs_x27_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; size_t v___x_2643_; size_t v___x_2644_; lean_object* v___x_2645_; 
v_v_2635_ = lean_array_uget_borrowed(v_bs_2633_, v_i_2632_);
v_kind_2636_ = lean_ctor_get_uint8(v_v_2635_, sizeof(void*)*2);
v_selector_2637_ = lean_ctor_get_uint8(v_v_2635_, sizeof(void*)*2 + 1);
v_field_2638_ = lean_ctor_get_uint8(v_v_2635_, sizeof(void*)*2 + 2);
v___x_2639_ = lean_unsigned_to_nat(0u);
v_bs_x27_2640_ = lean_array_uset(v_bs_2633_, v_i_2632_, v___x_2639_);
v___x_2641_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_rootShapes_spec__0___closed__0));
v___x_2642_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_2642_, 0, v___x_2641_);
lean_ctor_set_uint8(v___x_2642_, sizeof(void*)*1, v_kind_2636_);
lean_ctor_set_uint8(v___x_2642_, sizeof(void*)*1 + 1, v_field_2638_);
lean_ctor_set_uint8(v___x_2642_, sizeof(void*)*1 + 2, v_selector_2637_);
v___x_2643_ = ((size_t)1ULL);
v___x_2644_ = lean_usize_add(v_i_2632_, v___x_2643_);
v___x_2645_ = lean_array_uset(v_bs_x27_2640_, v_i_2632_, v___x_2642_);
v_i_2632_ = v___x_2644_;
v_bs_2633_ = v___x_2645_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__4___boxed(lean_object* v_sz_2647_, lean_object* v_i_2648_, lean_object* v_bs_2649_){
_start:
{
size_t v_sz_boxed_2650_; size_t v_i_boxed_2651_; lean_object* v_res_2652_; 
v_sz_boxed_2650_ = lean_unbox_usize(v_sz_2647_);
lean_dec(v_sz_2647_);
v_i_boxed_2651_ = lean_unbox_usize(v_i_2648_);
lean_dec(v_i_2648_);
v_res_2652_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__4(v_sz_boxed_2650_, v_i_boxed_2651_, v_bs_2649_);
return v_res_2652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0(lean_object* v_env_2653_, lean_object* v_a_2654_, lean_object* v_val_2655_, lean_object* v_asked_2656_, uint8_t v_kind_2657_, lean_object* v_a_2658_, lean_object* v_b_2659_){
_start:
{
uint64_t v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; 
v___x_2660_ = 1ULL;
v___x_2661_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2661_, 0, v_a_2658_);
lean_ctor_set(v___x_2661_, 1, v_b_2659_);
lean_ctor_set_uint64(v___x_2661_, sizeof(void*)*2, v___x_2660_);
lean_ctor_set_uint8(v___x_2661_, sizeof(void*)*2 + 8, v_kind_2657_);
v___x_2662_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2653_, v_a_2654_, v_val_2655_, v___x_2661_, v_asked_2656_);
return v___x_2662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0___boxed(lean_object* v_env_2663_, lean_object* v_a_2664_, lean_object* v_val_2665_, lean_object* v_asked_2666_, lean_object* v_kind_2667_, lean_object* v_a_2668_, lean_object* v_b_2669_){
_start:
{
uint8_t v_kind_boxed_2670_; lean_object* v_res_2671_; 
v_kind_boxed_2670_ = lean_unbox(v_kind_2667_);
v_res_2671_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0(v_env_2663_, v_a_2664_, v_val_2665_, v_asked_2666_, v_kind_boxed_2670_, v_a_2668_, v_b_2669_);
lean_dec_ref(v_val_2665_);
lean_dec_ref(v_env_2663_);
return v_res_2671_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8(lean_object* v_env_2672_, lean_object* v_a_2673_, lean_object* v_val_2674_, lean_object* v_as_2675_, size_t v_sz_2676_, size_t v_i_2677_, lean_object* v_b_2678_){
_start:
{
uint8_t v___x_2680_; 
v___x_2680_ = lean_usize_dec_lt(v_i_2677_, v_sz_2676_);
if (v___x_2680_ == 0)
{
lean_object* v___x_2681_; 
lean_dec(v_a_2673_);
v___x_2681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2681_, 0, v_b_2678_);
return v___x_2681_;
}
else
{
lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v_a_2684_; lean_object* v___y_2686_; lean_object* v___x_2696_; uint8_t v___x_2697_; lean_object* v___x_2698_; uint8_t v___x_2699_; lean_object* v___x_2700_; 
v___x_2682_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5);
v___x_2683_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__2));
v_a_2684_ = lean_array_uget_borrowed(v_as_2675_, v_i_2677_);
v___x_2696_ = lean_box(0);
v___x_2697_ = lean_unbox(v_a_2684_);
lean_inc(v_a_2673_);
v___x_2698_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0(v_env_2672_, v_a_2673_, v_val_2674_, v___x_2682_, v___x_2697_, v___x_2683_, v___x_2696_);
v___x_2699_ = lean_unbox(v_a_2684_);
v___x_2700_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_lookupKindOf(v___x_2699_);
if (lean_obj_tag(v___x_2700_) == 0)
{
v___y_2686_ = v___x_2698_;
goto v___jp_2685_;
}
else
{
lean_object* v_val_2701_; uint8_t v___x_2702_; lean_object* v___x_2703_; 
v_val_2701_ = lean_ctor_get(v___x_2700_, 0);
lean_inc(v_val_2701_);
lean_dec_ref_known(v___x_2700_, 1);
v___x_2702_ = lean_unbox(v_val_2701_);
lean_dec(v_val_2701_);
lean_inc(v_a_2673_);
v___x_2703_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___lam__0(v_env_2672_, v_a_2673_, v_val_2674_, v___x_2698_, v___x_2702_, v___x_2683_, v___x_2696_);
v___y_2686_ = v___x_2703_;
goto v___jp_2685_;
}
v___jp_2685_:
{
lean_object* v_questions_2687_; size_t v_sz_2688_; size_t v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; size_t v___x_2693_; size_t v___x_2694_; 
v_questions_2687_ = lean_ctor_get(v___y_2686_, 1);
lean_inc_ref(v_questions_2687_);
lean_dec_ref(v___y_2686_);
v_sz_2688_ = lean_array_size(v_questions_2687_);
v___x_2689_ = ((size_t)0ULL);
v___x_2690_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__4(v_sz_2688_, v___x_2689_, v_questions_2687_);
lean_inc(v_a_2684_);
v___x_2691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2691_, 0, v_a_2684_);
lean_ctor_set(v___x_2691_, 1, v___x_2690_);
v___x_2692_ = lean_array_push(v_b_2678_, v___x_2691_);
v___x_2693_ = ((size_t)1ULL);
v___x_2694_ = lean_usize_add(v_i_2677_, v___x_2693_);
v_i_2677_ = v___x_2694_;
v_b_2678_ = v___x_2692_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8___boxed(lean_object* v_env_2704_, lean_object* v_a_2705_, lean_object* v_val_2706_, lean_object* v_as_2707_, lean_object* v_sz_2708_, lean_object* v_i_2709_, lean_object* v_b_2710_, lean_object* v___y_2711_){
_start:
{
size_t v_sz_boxed_2712_; size_t v_i_boxed_2713_; lean_object* v_res_2714_; 
v_sz_boxed_2712_ = lean_unbox_usize(v_sz_2708_);
lean_dec(v_sz_2708_);
v_i_boxed_2713_ = lean_unbox_usize(v_i_2709_);
lean_dec(v_i_2709_);
v_res_2714_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8(v_env_2704_, v_a_2705_, v_val_2706_, v_as_2707_, v_sz_boxed_2712_, v_i_boxed_2713_, v_b_2710_);
lean_dec_ref(v_as_2707_);
lean_dec_ref(v_val_2706_);
lean_dec_ref(v_env_2704_);
return v_res_2714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18_spec__25(lean_object* v___x_2715_, lean_object* v_env_2716_, lean_object* v_a_2717_, lean_object* v_val_2718_, lean_object* v_as_2719_, size_t v_sz_2720_, size_t v_i_2721_, lean_object* v_b_2722_){
_start:
{
lean_object* v_a_2725_; uint8_t v___x_2729_; 
v___x_2729_ = lean_usize_dec_lt(v_i_2721_, v_sz_2720_);
if (v___x_2729_ == 0)
{
lean_object* v___x_2730_; 
lean_dec(v_a_2717_);
v___x_2730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2730_, 0, v_b_2722_);
return v___x_2730_;
}
else
{
lean_object* v_a_2731_; lean_object* v_fst_2732_; lean_object* v_snd_2733_; uint8_t v___x_2734_; 
v_a_2731_ = lean_array_uget_borrowed(v_as_2719_, v_i_2721_);
v_fst_2732_ = lean_ctor_get(v_a_2731_, 0);
v_snd_2733_ = lean_ctor_get(v_a_2731_, 1);
v___x_2734_ = l_Lean_NameSet_contains(v___x_2715_, v_fst_2732_);
if (v___x_2734_ == 0)
{
v_a_2725_ = v_b_2722_;
goto v___jp_2724_;
}
else
{
uint8_t v___x_2735_; uint64_t v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2735_ = 3;
v___x_2736_ = 1ULL;
lean_inc(v_snd_2733_);
lean_inc(v_fst_2732_);
v___x_2737_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2737_, 0, v_fst_2732_);
lean_ctor_set(v___x_2737_, 1, v_snd_2733_);
lean_ctor_set_uint64(v___x_2737_, sizeof(void*)*2, v___x_2736_);
lean_ctor_set_uint8(v___x_2737_, sizeof(void*)*2 + 8, v___x_2735_);
lean_inc(v_a_2717_);
v___x_2738_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2716_, v_a_2717_, v_val_2718_, v___x_2737_, v_b_2722_);
v_a_2725_ = v___x_2738_;
goto v___jp_2724_;
}
}
v___jp_2724_:
{
size_t v___x_2726_; size_t v___x_2727_; 
v___x_2726_ = ((size_t)1ULL);
v___x_2727_ = lean_usize_add(v_i_2721_, v___x_2726_);
v_i_2721_ = v___x_2727_;
v_b_2722_ = v_a_2725_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18_spec__25___boxed(lean_object* v___x_2739_, lean_object* v_env_2740_, lean_object* v_a_2741_, lean_object* v_val_2742_, lean_object* v_as_2743_, lean_object* v_sz_2744_, lean_object* v_i_2745_, lean_object* v_b_2746_, lean_object* v___y_2747_){
_start:
{
size_t v_sz_boxed_2748_; size_t v_i_boxed_2749_; lean_object* v_res_2750_; 
v_sz_boxed_2748_ = lean_unbox_usize(v_sz_2744_);
lean_dec(v_sz_2744_);
v_i_boxed_2749_ = lean_unbox_usize(v_i_2745_);
lean_dec(v_i_2745_);
v_res_2750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18_spec__25(v___x_2739_, v_env_2740_, v_a_2741_, v_val_2742_, v_as_2743_, v_sz_boxed_2748_, v_i_boxed_2749_, v_b_2746_);
lean_dec_ref(v_as_2743_);
lean_dec_ref(v_val_2742_);
lean_dec_ref(v_env_2740_);
lean_dec(v___x_2739_);
return v_res_2750_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18(lean_object* v___x_2751_, lean_object* v_env_2752_, lean_object* v_a_2753_, lean_object* v_val_2754_, lean_object* v_as_2755_, size_t v_sz_2756_, size_t v_i_2757_, lean_object* v_b_2758_){
_start:
{
lean_object* v_a_2761_; uint8_t v___x_2765_; 
v___x_2765_ = lean_usize_dec_lt(v_i_2757_, v_sz_2756_);
if (v___x_2765_ == 0)
{
lean_object* v___x_2766_; 
lean_dec(v_a_2753_);
v___x_2766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2766_, 0, v_b_2758_);
return v___x_2766_;
}
else
{
lean_object* v_a_2767_; lean_object* v_fst_2768_; lean_object* v_snd_2769_; uint8_t v___x_2770_; 
v_a_2767_ = lean_array_uget_borrowed(v_as_2755_, v_i_2757_);
v_fst_2768_ = lean_ctor_get(v_a_2767_, 0);
v_snd_2769_ = lean_ctor_get(v_a_2767_, 1);
v___x_2770_ = l_Lean_NameSet_contains(v___x_2751_, v_fst_2768_);
if (v___x_2770_ == 0)
{
v_a_2761_ = v_b_2758_;
goto v___jp_2760_;
}
else
{
uint8_t v___x_2771_; uint64_t v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v___x_2771_ = 3;
v___x_2772_ = 1ULL;
lean_inc(v_snd_2769_);
lean_inc(v_fst_2768_);
v___x_2773_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2773_, 0, v_fst_2768_);
lean_ctor_set(v___x_2773_, 1, v_snd_2769_);
lean_ctor_set_uint64(v___x_2773_, sizeof(void*)*2, v___x_2772_);
lean_ctor_set_uint8(v___x_2773_, sizeof(void*)*2 + 8, v___x_2771_);
lean_inc(v_a_2753_);
v___x_2774_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2752_, v_a_2753_, v_val_2754_, v___x_2773_, v_b_2758_);
v_a_2761_ = v___x_2774_;
goto v___jp_2760_;
}
}
v___jp_2760_:
{
size_t v___x_2762_; size_t v___x_2763_; lean_object* v___x_2764_; 
v___x_2762_ = ((size_t)1ULL);
v___x_2763_ = lean_usize_add(v_i_2757_, v___x_2762_);
v___x_2764_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18_spec__25(v___x_2751_, v_env_2752_, v_a_2753_, v_val_2754_, v_as_2755_, v_sz_2756_, v___x_2763_, v_a_2761_);
return v___x_2764_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18___boxed(lean_object* v___x_2775_, lean_object* v_env_2776_, lean_object* v_a_2777_, lean_object* v_val_2778_, lean_object* v_as_2779_, lean_object* v_sz_2780_, lean_object* v_i_2781_, lean_object* v_b_2782_, lean_object* v___y_2783_){
_start:
{
size_t v_sz_boxed_2784_; size_t v_i_boxed_2785_; lean_object* v_res_2786_; 
v_sz_boxed_2784_ = lean_unbox_usize(v_sz_2780_);
lean_dec(v_sz_2780_);
v_i_boxed_2785_ = lean_unbox_usize(v_i_2781_);
lean_dec(v_i_2781_);
v_res_2786_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18(v___x_2775_, v_env_2776_, v_a_2777_, v_val_2778_, v_as_2779_, v_sz_boxed_2784_, v_i_boxed_2785_, v_b_2782_);
lean_dec_ref(v_as_2779_);
lean_dec_ref(v_val_2778_);
lean_dec_ref(v_env_2776_);
lean_dec(v___x_2775_);
return v_res_2786_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19_spec__27(lean_object* v___y_2787_, lean_object* v_as_2788_, size_t v_i_2789_, size_t v_stop_2790_, lean_object* v_b_2791_){
_start:
{
lean_object* v___y_2793_; uint8_t v___x_2797_; 
v___x_2797_ = lean_usize_dec_eq(v_i_2789_, v_stop_2790_);
if (v___x_2797_ == 0)
{
lean_object* v___x_2798_; uint8_t v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; uint8_t v___x_2802_; 
v___x_2798_ = lean_array_uget_borrowed(v_as_2788_, v_i_2789_);
v___x_2799_ = lean_unbox(v___x_2798_);
v___x_2800_ = lean_uint8_to_nat(v___x_2799_);
v___x_2801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2801_, 0, v___x_2800_);
v___x_2802_ = l_instBEqOption_beq___at___00__private_Lean_Util_SCC_0__Lean_SCC_sccAux___at___00Lean_SCC_scc___at___00__private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_computeWith_spec__10_spec__15_spec__20(v___y_2787_, v___x_2801_);
lean_dec_ref_known(v___x_2801_, 1);
if (v___x_2802_ == 0)
{
lean_object* v___x_2803_; 
lean_inc(v___x_2798_);
v___x_2803_ = lean_array_push(v_b_2791_, v___x_2798_);
v___y_2793_ = v___x_2803_;
goto v___jp_2792_;
}
else
{
v___y_2793_ = v_b_2791_;
goto v___jp_2792_;
}
}
else
{
return v_b_2791_;
}
v___jp_2792_:
{
size_t v___x_2794_; size_t v___x_2795_; 
v___x_2794_ = ((size_t)1ULL);
v___x_2795_ = lean_usize_add(v_i_2789_, v___x_2794_);
v_i_2789_ = v___x_2795_;
v_b_2791_ = v___y_2793_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19_spec__27___boxed(lean_object* v___y_2804_, lean_object* v_as_2805_, lean_object* v_i_2806_, lean_object* v_stop_2807_, lean_object* v_b_2808_){
_start:
{
size_t v_i_boxed_2809_; size_t v_stop_boxed_2810_; lean_object* v_res_2811_; 
v_i_boxed_2809_ = lean_unbox_usize(v_i_2806_);
lean_dec(v_i_2806_);
v_stop_boxed_2810_ = lean_unbox_usize(v_stop_2807_);
lean_dec(v_stop_2807_);
v_res_2811_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19_spec__27(v___y_2804_, v_as_2805_, v_i_boxed_2809_, v_stop_boxed_2810_, v_b_2808_);
lean_dec_ref(v_as_2805_);
lean_dec(v___y_2804_);
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(lean_object* v___y_2812_, lean_object* v_as_2813_, size_t v_i_2814_, size_t v_stop_2815_, lean_object* v_b_2816_){
_start:
{
lean_object* v___y_2818_; uint8_t v___x_2822_; 
v___x_2822_ = lean_usize_dec_eq(v_i_2814_, v_stop_2815_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; uint8_t v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; uint8_t v___x_2827_; 
v___x_2823_ = lean_array_uget_borrowed(v_as_2813_, v_i_2814_);
v___x_2824_ = lean_unbox(v___x_2823_);
v___x_2825_ = lean_uint8_to_nat(v___x_2824_);
v___x_2826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2826_, 0, v___x_2825_);
v___x_2827_ = l_instBEqOption_beq___at___00__private_Lean_Util_SCC_0__Lean_SCC_sccAux___at___00Lean_SCC_scc___at___00__private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_computeWith_spec__10_spec__15_spec__20(v___y_2812_, v___x_2826_);
lean_dec_ref_known(v___x_2826_, 1);
if (v___x_2827_ == 0)
{
lean_object* v___x_2828_; 
lean_inc(v___x_2823_);
v___x_2828_ = lean_array_push(v_b_2816_, v___x_2823_);
v___y_2818_ = v___x_2828_;
goto v___jp_2817_;
}
else
{
v___y_2818_ = v_b_2816_;
goto v___jp_2817_;
}
}
else
{
return v_b_2816_;
}
v___jp_2817_:
{
size_t v___x_2819_; size_t v___x_2820_; lean_object* v___x_2821_; 
v___x_2819_ = ((size_t)1ULL);
v___x_2820_ = lean_usize_add(v_i_2814_, v___x_2819_);
v___x_2821_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19_spec__27(v___y_2812_, v_as_2813_, v___x_2820_, v_stop_2815_, v___y_2818_);
return v___x_2821_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19___boxed(lean_object* v___y_2829_, lean_object* v_as_2830_, lean_object* v_i_2831_, lean_object* v_stop_2832_, lean_object* v_b_2833_){
_start:
{
size_t v_i_boxed_2834_; size_t v_stop_boxed_2835_; lean_object* v_res_2836_; 
v_i_boxed_2834_ = lean_unbox_usize(v_i_2831_);
lean_dec(v_i_2831_);
v_stop_boxed_2835_ = lean_unbox_usize(v_stop_2832_);
lean_dec(v_stop_2832_);
v_res_2836_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(v___y_2829_, v_as_2830_, v_i_boxed_2834_, v_stop_boxed_2835_, v_b_2833_);
lean_dec_ref(v_as_2830_);
lean_dec(v___y_2829_);
return v_res_2836_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11_spec__15(uint64_t v_val_2837_, lean_object* v_env_2838_, lean_object* v_a_2839_, lean_object* v_val_2840_, lean_object* v_as_2841_, size_t v_sz_2842_, size_t v_i_2843_, lean_object* v_b_2844_){
_start:
{
lean_object* v_a_2847_; uint8_t v___x_2851_; 
v___x_2851_ = lean_usize_dec_lt(v_i_2843_, v_sz_2842_);
if (v___x_2851_ == 0)
{
lean_object* v___x_2852_; 
lean_dec(v_a_2839_);
v___x_2852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2852_, 0, v_b_2844_);
return v___x_2852_;
}
else
{
lean_object* v_a_2853_; uint64_t v___x_2854_; uint8_t v___x_2855_; uint64_t v___x_2856_; uint64_t v___x_2857_; uint64_t v___x_2858_; uint64_t v___x_2859_; uint8_t v___x_2860_; 
v_a_2853_ = lean_array_uget_borrowed(v_as_2841_, v_i_2843_);
v___x_2854_ = 1ULL;
v___x_2855_ = lean_unbox(v_a_2853_);
v___x_2856_ = lean_uint8_to_uint64(v___x_2855_);
v___x_2857_ = lean_uint64_shift_left(v___x_2854_, v___x_2856_);
v___x_2858_ = lean_uint64_land(v_val_2837_, v___x_2857_);
v___x_2859_ = 0ULL;
v___x_2860_ = lean_uint64_dec_eq(v___x_2858_, v___x_2859_);
if (v___x_2860_ == 0)
{
lean_object* v___x_2861_; lean_object* v___x_2862_; uint8_t v___x_2863_; lean_object* v___x_2864_; 
v___x_2861_ = lean_box(0);
v___x_2862_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2862_, 0, v___x_2861_);
lean_ctor_set(v___x_2862_, 1, v___x_2861_);
lean_ctor_set_uint64(v___x_2862_, sizeof(void*)*2, v___x_2854_);
v___x_2863_ = lean_unbox(v_a_2853_);
lean_ctor_set_uint8(v___x_2862_, sizeof(void*)*2 + 8, v___x_2863_);
lean_inc(v_a_2839_);
v___x_2864_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2838_, v_a_2839_, v_val_2840_, v___x_2862_, v_b_2844_);
v_a_2847_ = v___x_2864_;
goto v___jp_2846_;
}
else
{
v_a_2847_ = v_b_2844_;
goto v___jp_2846_;
}
}
v___jp_2846_:
{
size_t v___x_2848_; size_t v___x_2849_; 
v___x_2848_ = ((size_t)1ULL);
v___x_2849_ = lean_usize_add(v_i_2843_, v___x_2848_);
v_i_2843_ = v___x_2849_;
v_b_2844_ = v_a_2847_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11_spec__15___boxed(lean_object* v_val_2865_, lean_object* v_env_2866_, lean_object* v_a_2867_, lean_object* v_val_2868_, lean_object* v_as_2869_, lean_object* v_sz_2870_, lean_object* v_i_2871_, lean_object* v_b_2872_, lean_object* v___y_2873_){
_start:
{
uint64_t v_val_19389__boxed_2874_; size_t v_sz_boxed_2875_; size_t v_i_boxed_2876_; lean_object* v_res_2877_; 
v_val_19389__boxed_2874_ = lean_unbox_uint64(v_val_2865_);
lean_dec_ref(v_val_2865_);
v_sz_boxed_2875_ = lean_unbox_usize(v_sz_2870_);
lean_dec(v_sz_2870_);
v_i_boxed_2876_ = lean_unbox_usize(v_i_2871_);
lean_dec(v_i_2871_);
v_res_2877_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11_spec__15(v_val_19389__boxed_2874_, v_env_2866_, v_a_2867_, v_val_2868_, v_as_2869_, v_sz_boxed_2875_, v_i_boxed_2876_, v_b_2872_);
lean_dec_ref(v_as_2869_);
lean_dec_ref(v_val_2868_);
lean_dec_ref(v_env_2866_);
return v_res_2877_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11(uint64_t v_val_2878_, lean_object* v_env_2879_, lean_object* v_a_2880_, lean_object* v_val_2881_, lean_object* v_as_2882_, size_t v_sz_2883_, size_t v_i_2884_, lean_object* v_b_2885_){
_start:
{
lean_object* v_a_2888_; uint8_t v___x_2892_; 
v___x_2892_ = lean_usize_dec_lt(v_i_2884_, v_sz_2883_);
if (v___x_2892_ == 0)
{
lean_object* v___x_2893_; 
lean_dec(v_a_2880_);
v___x_2893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2893_, 0, v_b_2885_);
return v___x_2893_;
}
else
{
lean_object* v_a_2894_; uint64_t v___x_2895_; uint8_t v___x_2896_; uint64_t v___x_2897_; uint64_t v___x_2898_; uint64_t v___x_2899_; uint64_t v___x_2900_; uint8_t v___x_2901_; 
v_a_2894_ = lean_array_uget_borrowed(v_as_2882_, v_i_2884_);
v___x_2895_ = 1ULL;
v___x_2896_ = lean_unbox(v_a_2894_);
v___x_2897_ = lean_uint8_to_uint64(v___x_2896_);
v___x_2898_ = lean_uint64_shift_left(v___x_2895_, v___x_2897_);
v___x_2899_ = lean_uint64_land(v_val_2878_, v___x_2898_);
v___x_2900_ = 0ULL;
v___x_2901_ = lean_uint64_dec_eq(v___x_2899_, v___x_2900_);
if (v___x_2901_ == 0)
{
lean_object* v___x_2902_; lean_object* v___x_2903_; uint8_t v___x_2904_; lean_object* v___x_2905_; 
v___x_2902_ = lean_box(0);
v___x_2903_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2903_, 0, v___x_2902_);
lean_ctor_set(v___x_2903_, 1, v___x_2902_);
lean_ctor_set_uint64(v___x_2903_, sizeof(void*)*2, v___x_2895_);
v___x_2904_ = lean_unbox(v_a_2894_);
lean_ctor_set_uint8(v___x_2903_, sizeof(void*)*2 + 8, v___x_2904_);
lean_inc(v_a_2880_);
v___x_2905_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2879_, v_a_2880_, v_val_2881_, v___x_2903_, v_b_2885_);
v_a_2888_ = v___x_2905_;
goto v___jp_2887_;
}
else
{
v_a_2888_ = v_b_2885_;
goto v___jp_2887_;
}
}
v___jp_2887_:
{
size_t v___x_2889_; size_t v___x_2890_; lean_object* v___x_2891_; 
v___x_2889_ = ((size_t)1ULL);
v___x_2890_ = lean_usize_add(v_i_2884_, v___x_2889_);
v___x_2891_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11_spec__15(v_val_2878_, v_env_2879_, v_a_2880_, v_val_2881_, v_as_2882_, v_sz_2883_, v___x_2890_, v_a_2888_);
return v___x_2891_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11___boxed(lean_object* v_val_2906_, lean_object* v_env_2907_, lean_object* v_a_2908_, lean_object* v_val_2909_, lean_object* v_as_2910_, lean_object* v_sz_2911_, lean_object* v_i_2912_, lean_object* v_b_2913_, lean_object* v___y_2914_){
_start:
{
uint64_t v_val_19437__boxed_2915_; size_t v_sz_boxed_2916_; size_t v_i_boxed_2917_; lean_object* v_res_2918_; 
v_val_19437__boxed_2915_ = lean_unbox_uint64(v_val_2906_);
lean_dec_ref(v_val_2906_);
v_sz_boxed_2916_ = lean_unbox_usize(v_sz_2911_);
lean_dec(v_sz_2911_);
v_i_boxed_2917_ = lean_unbox_usize(v_i_2912_);
lean_dec(v_i_2912_);
v_res_2918_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11(v_val_19437__boxed_2915_, v_env_2907_, v_a_2908_, v_val_2909_, v_as_2910_, v_sz_boxed_2916_, v_i_boxed_2917_, v_b_2913_);
lean_dec_ref(v_as_2910_);
lean_dec_ref(v_val_2909_);
lean_dec_ref(v_env_2907_);
return v_res_2918_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0(uint64_t v_a_2919_, lean_object* v_env_2920_, lean_object* v_a_2921_, lean_object* v_val_2922_, lean_object* v_a_2923_, lean_object* v_a_2924_){
_start:
{
if (lean_obj_tag(v_a_2923_) == 0)
{
lean_object* v___x_2926_; lean_object* v___x_2927_; 
lean_dec(v_a_2921_);
v___x_2926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2926_, 0, v_a_2924_);
v___x_2927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2927_, 0, v___x_2926_);
return v___x_2927_;
}
else
{
lean_object* v_key_2928_; lean_object* v_tail_2929_; lean_object* v_fst_2930_; lean_object* v_snd_2931_; lean_object* v___x_2933_; uint8_t v_isShared_2934_; uint8_t v_isSharedCheck_2959_; 
v_key_2928_ = lean_ctor_get(v_a_2923_, 0);
v_tail_2929_ = lean_ctor_get(v_a_2923_, 2);
v_fst_2930_ = lean_ctor_get(v_a_2924_, 0);
v_snd_2931_ = lean_ctor_get(v_a_2924_, 1);
v_isSharedCheck_2959_ = !lean_is_exclusive(v_a_2924_);
if (v_isSharedCheck_2959_ == 0)
{
v___x_2933_ = v_a_2924_;
v_isShared_2934_ = v_isSharedCheck_2959_;
goto v_resetjp_2932_;
}
else
{
lean_inc(v_snd_2931_);
lean_inc(v_fst_2930_);
lean_dec(v_a_2924_);
v___x_2933_ = lean_box(0);
v_isShared_2934_ = v_isSharedCheck_2959_;
goto v_resetjp_2932_;
}
v_resetjp_2932_:
{
uint64_t v___y_2936_; uint64_t v___y_2953_; 
if (lean_obj_tag(v_key_2928_) == 0)
{
uint64_t v___x_2957_; 
v___x_2957_ = 1723ULL;
v___y_2953_ = v___x_2957_;
goto v___jp_2952_;
}
else
{
uint64_t v_hash_2958_; 
v_hash_2958_ = lean_ctor_get_uint64(v_key_2928_, sizeof(void*)*2);
v___y_2953_ = v_hash_2958_;
goto v___jp_2952_;
}
v___jp_2935_:
{
uint8_t v___x_2937_; 
v___x_2937_ = lean_uint64_dec_eq(v___y_2936_, v_a_2919_);
if (v___x_2937_ == 0)
{
lean_object* v___x_2939_; 
if (v_isShared_2934_ == 0)
{
v___x_2939_ = v___x_2933_;
goto v_reusejp_2938_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v_fst_2930_);
lean_ctor_set(v_reuseFailAlloc_2941_, 1, v_snd_2931_);
v___x_2939_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2938_;
}
v_reusejp_2938_:
{
v_a_2923_ = v_tail_2929_;
v_a_2924_ = v___x_2939_;
goto _start;
}
}
else
{
uint8_t v___x_2942_; lean_object* v___x_2943_; uint64_t v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2949_; 
lean_dec(v_snd_2931_);
v___x_2942_ = 6;
v___x_2943_ = lean_box(0);
v___x_2944_ = 1ULL;
lean_inc(v_key_2928_);
v___x_2945_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2945_, 0, v_key_2928_);
lean_ctor_set(v___x_2945_, 1, v___x_2943_);
lean_ctor_set_uint64(v___x_2945_, sizeof(void*)*2, v___x_2944_);
lean_ctor_set_uint8(v___x_2945_, sizeof(void*)*2 + 8, v___x_2942_);
lean_inc(v_a_2921_);
v___x_2946_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2920_, v_a_2921_, v_val_2922_, v___x_2945_, v_fst_2930_);
v___x_2947_ = lean_box(v___x_2937_);
if (v_isShared_2934_ == 0)
{
lean_ctor_set(v___x_2933_, 1, v___x_2947_);
lean_ctor_set(v___x_2933_, 0, v___x_2946_);
v___x_2949_ = v___x_2933_;
goto v_reusejp_2948_;
}
else
{
lean_object* v_reuseFailAlloc_2951_; 
v_reuseFailAlloc_2951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2951_, 0, v___x_2946_);
lean_ctor_set(v_reuseFailAlloc_2951_, 1, v___x_2947_);
v___x_2949_ = v_reuseFailAlloc_2951_;
goto v_reusejp_2948_;
}
v_reusejp_2948_:
{
v_a_2923_ = v_tail_2929_;
v_a_2924_ = v___x_2949_;
goto _start;
}
}
}
v___jp_2952_:
{
uint64_t v___x_2954_; uint8_t v___x_2955_; 
v___x_2954_ = 0ULL;
v___x_2955_ = lean_uint64_dec_eq(v___y_2953_, v___x_2954_);
if (v___x_2955_ == 0)
{
v___y_2936_ = v___y_2953_;
goto v___jp_2935_;
}
else
{
uint64_t v___x_2956_; 
v___x_2956_ = 1ULL;
v___y_2936_ = v___x_2956_;
goto v___jp_2935_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0___boxed(lean_object* v_a_2960_, lean_object* v_env_2961_, lean_object* v_a_2962_, lean_object* v_val_2963_, lean_object* v_a_2964_, lean_object* v_a_2965_, lean_object* v___y_2966_){
_start:
{
uint64_t v_a_boxed_2967_; lean_object* v_res_2968_; 
v_a_boxed_2967_ = lean_unbox_uint64(v_a_2960_);
lean_dec_ref(v_a_2960_);
v_res_2968_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0(v_a_boxed_2967_, v_env_2961_, v_a_2962_, v_val_2963_, v_a_2964_, v_a_2965_);
lean_dec(v_a_2964_);
lean_dec_ref(v_val_2963_);
lean_dec_ref(v_env_2961_);
return v_res_2968_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0(uint64_t v_a_2969_, lean_object* v_env_2970_, lean_object* v_a_2971_, lean_object* v_val_2972_, lean_object* v_a_2973_, lean_object* v_a_2974_){
_start:
{
if (lean_obj_tag(v_a_2973_) == 0)
{
lean_object* v___x_2976_; lean_object* v___x_2977_; 
lean_dec(v_a_2971_);
v___x_2976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2976_, 0, v_a_2974_);
v___x_2977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2977_, 0, v___x_2976_);
return v___x_2977_;
}
else
{
lean_object* v_key_2978_; lean_object* v_tail_2979_; lean_object* v_fst_2980_; lean_object* v_snd_2981_; lean_object* v___x_2983_; uint8_t v_isShared_2984_; uint8_t v_isSharedCheck_3009_; 
v_key_2978_ = lean_ctor_get(v_a_2973_, 0);
v_tail_2979_ = lean_ctor_get(v_a_2973_, 2);
v_fst_2980_ = lean_ctor_get(v_a_2974_, 0);
v_snd_2981_ = lean_ctor_get(v_a_2974_, 1);
v_isSharedCheck_3009_ = !lean_is_exclusive(v_a_2974_);
if (v_isSharedCheck_3009_ == 0)
{
v___x_2983_ = v_a_2974_;
v_isShared_2984_ = v_isSharedCheck_3009_;
goto v_resetjp_2982_;
}
else
{
lean_inc(v_snd_2981_);
lean_inc(v_fst_2980_);
lean_dec(v_a_2974_);
v___x_2983_ = lean_box(0);
v_isShared_2984_ = v_isSharedCheck_3009_;
goto v_resetjp_2982_;
}
v_resetjp_2982_:
{
uint64_t v___y_2986_; uint64_t v___y_3003_; 
if (lean_obj_tag(v_key_2978_) == 0)
{
uint64_t v___x_3007_; 
v___x_3007_ = 1723ULL;
v___y_3003_ = v___x_3007_;
goto v___jp_3002_;
}
else
{
uint64_t v_hash_3008_; 
v_hash_3008_ = lean_ctor_get_uint64(v_key_2978_, sizeof(void*)*2);
v___y_3003_ = v_hash_3008_;
goto v___jp_3002_;
}
v___jp_2985_:
{
uint8_t v___x_2987_; 
v___x_2987_ = lean_uint64_dec_eq(v___y_2986_, v_a_2969_);
if (v___x_2987_ == 0)
{
lean_object* v___x_2989_; 
if (v_isShared_2984_ == 0)
{
v___x_2989_ = v___x_2983_;
goto v_reusejp_2988_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v_fst_2980_);
lean_ctor_set(v_reuseFailAlloc_2991_, 1, v_snd_2981_);
v___x_2989_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2988_;
}
v_reusejp_2988_:
{
lean_object* v___x_2990_; 
v___x_2990_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0(v_a_2969_, v_env_2970_, v_a_2971_, v_val_2972_, v_tail_2979_, v___x_2989_);
return v___x_2990_;
}
}
else
{
uint8_t v___x_2992_; lean_object* v___x_2993_; uint64_t v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2999_; 
lean_dec(v_snd_2981_);
v___x_2992_ = 6;
v___x_2993_ = lean_box(0);
v___x_2994_ = 1ULL;
lean_inc(v_key_2978_);
v___x_2995_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_2995_, 0, v_key_2978_);
lean_ctor_set(v___x_2995_, 1, v___x_2993_);
lean_ctor_set_uint64(v___x_2995_, sizeof(void*)*2, v___x_2994_);
lean_ctor_set_uint8(v___x_2995_, sizeof(void*)*2 + 8, v___x_2992_);
lean_inc(v_a_2971_);
v___x_2996_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_2970_, v_a_2971_, v_val_2972_, v___x_2995_, v_fst_2980_);
v___x_2997_ = lean_box(v___x_2987_);
if (v_isShared_2984_ == 0)
{
lean_ctor_set(v___x_2983_, 1, v___x_2997_);
lean_ctor_set(v___x_2983_, 0, v___x_2996_);
v___x_2999_ = v___x_2983_;
goto v_reusejp_2998_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v___x_2996_);
lean_ctor_set(v_reuseFailAlloc_3001_, 1, v___x_2997_);
v___x_2999_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2998_;
}
v_reusejp_2998_:
{
lean_object* v___x_3000_; 
v___x_3000_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0_spec__0(v_a_2969_, v_env_2970_, v_a_2971_, v_val_2972_, v_tail_2979_, v___x_2999_);
return v___x_3000_;
}
}
}
v___jp_3002_:
{
uint64_t v___x_3004_; uint8_t v___x_3005_; 
v___x_3004_ = 0ULL;
v___x_3005_ = lean_uint64_dec_eq(v___y_3003_, v___x_3004_);
if (v___x_3005_ == 0)
{
v___y_2986_ = v___y_3003_;
goto v___jp_2985_;
}
else
{
uint64_t v___x_3006_; 
v___x_3006_ = 1ULL;
v___y_2986_ = v___x_3006_;
goto v___jp_2985_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0___boxed(lean_object* v_a_3010_, lean_object* v_env_3011_, lean_object* v_a_3012_, lean_object* v_val_3013_, lean_object* v_a_3014_, lean_object* v_a_3015_, lean_object* v___y_3016_){
_start:
{
uint64_t v_a_boxed_3017_; lean_object* v_res_3018_; 
v_a_boxed_3017_ = lean_unbox_uint64(v_a_3010_);
lean_dec_ref(v_a_3010_);
v_res_3018_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0(v_a_boxed_3017_, v_env_3011_, v_a_3012_, v_val_3013_, v_a_3014_, v_a_3015_);
lean_dec(v_a_3014_);
lean_dec_ref(v_val_3013_);
lean_dec_ref(v_env_3011_);
return v_res_3018_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1(uint64_t v_a_3019_, lean_object* v_env_3020_, lean_object* v_a_3021_, lean_object* v_val_3022_, lean_object* v_as_3023_, size_t v_sz_3024_, size_t v_i_3025_, lean_object* v_b_3026_){
_start:
{
uint8_t v___x_3028_; 
v___x_3028_ = lean_usize_dec_lt(v_i_3025_, v_sz_3024_);
if (v___x_3028_ == 0)
{
lean_object* v___x_3029_; 
lean_dec(v_a_3021_);
v___x_3029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3029_, 0, v_b_3026_);
return v___x_3029_;
}
else
{
lean_object* v_a_3030_; lean_object* v___x_3031_; 
v_a_3030_ = lean_array_uget_borrowed(v_as_3023_, v_i_3025_);
lean_inc(v_a_3021_);
v___x_3031_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__0(v_a_3019_, v_env_3020_, v_a_3021_, v_val_3022_, v_a_3030_, v_b_3026_);
if (lean_obj_tag(v___x_3031_) == 0)
{
lean_object* v_a_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3044_; 
v_a_3032_ = lean_ctor_get(v___x_3031_, 0);
v_isSharedCheck_3044_ = !lean_is_exclusive(v___x_3031_);
if (v_isSharedCheck_3044_ == 0)
{
v___x_3034_ = v___x_3031_;
v_isShared_3035_ = v_isSharedCheck_3044_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_a_3032_);
lean_dec(v___x_3031_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3044_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
if (lean_obj_tag(v_a_3032_) == 0)
{
lean_object* v_a_3036_; lean_object* v___x_3038_; 
lean_dec(v_a_3021_);
v_a_3036_ = lean_ctor_get(v_a_3032_, 0);
lean_inc(v_a_3036_);
lean_dec_ref_known(v_a_3032_, 1);
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 0, v_a_3036_);
v___x_3038_ = v___x_3034_;
goto v_reusejp_3037_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v_a_3036_);
v___x_3038_ = v_reuseFailAlloc_3039_;
goto v_reusejp_3037_;
}
v_reusejp_3037_:
{
return v___x_3038_;
}
}
else
{
lean_object* v_a_3040_; size_t v___x_3041_; size_t v___x_3042_; 
lean_del_object(v___x_3034_);
v_a_3040_ = lean_ctor_get(v_a_3032_, 0);
lean_inc(v_a_3040_);
lean_dec_ref_known(v_a_3032_, 1);
v___x_3041_ = ((size_t)1ULL);
v___x_3042_ = lean_usize_add(v_i_3025_, v___x_3041_);
v_i_3025_ = v___x_3042_;
v_b_3026_ = v_a_3040_;
goto _start;
}
}
}
else
{
lean_object* v_a_3045_; lean_object* v___x_3047_; uint8_t v_isShared_3048_; uint8_t v_isSharedCheck_3052_; 
lean_dec(v_a_3021_);
v_a_3045_ = lean_ctor_get(v___x_3031_, 0);
v_isSharedCheck_3052_ = !lean_is_exclusive(v___x_3031_);
if (v_isSharedCheck_3052_ == 0)
{
v___x_3047_ = v___x_3031_;
v_isShared_3048_ = v_isSharedCheck_3052_;
goto v_resetjp_3046_;
}
else
{
lean_inc(v_a_3045_);
lean_dec(v___x_3031_);
v___x_3047_ = lean_box(0);
v_isShared_3048_ = v_isSharedCheck_3052_;
goto v_resetjp_3046_;
}
v_resetjp_3046_:
{
lean_object* v___x_3050_; 
if (v_isShared_3048_ == 0)
{
v___x_3050_ = v___x_3047_;
goto v_reusejp_3049_;
}
else
{
lean_object* v_reuseFailAlloc_3051_; 
v_reuseFailAlloc_3051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3051_, 0, v_a_3045_);
v___x_3050_ = v_reuseFailAlloc_3051_;
goto v_reusejp_3049_;
}
v_reusejp_3049_:
{
return v___x_3050_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1___boxed(lean_object* v_a_3053_, lean_object* v_env_3054_, lean_object* v_a_3055_, lean_object* v_val_3056_, lean_object* v_as_3057_, lean_object* v_sz_3058_, lean_object* v_i_3059_, lean_object* v_b_3060_, lean_object* v___y_3061_){
_start:
{
uint64_t v_a_boxed_3062_; size_t v_sz_boxed_3063_; size_t v_i_boxed_3064_; lean_object* v_res_3065_; 
v_a_boxed_3062_ = lean_unbox_uint64(v_a_3053_);
lean_dec_ref(v_a_3053_);
v_sz_boxed_3063_ = lean_unbox_usize(v_sz_3058_);
lean_dec(v_sz_3058_);
v_i_boxed_3064_ = lean_unbox_usize(v_i_3059_);
lean_dec(v_i_3059_);
v_res_3065_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1(v_a_boxed_3062_, v_env_3054_, v_a_3055_, v_val_3056_, v_as_3057_, v_sz_boxed_3063_, v_i_boxed_3064_, v_b_3060_);
lean_dec_ref(v_as_3057_);
lean_dec_ref(v_val_3056_);
lean_dec_ref(v_env_3054_);
return v_res_3065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18(lean_object* v_val_3067_, lean_object* v_env_3068_, lean_object* v_a_3069_, lean_object* v_as_3070_, size_t v_sz_3071_, size_t v_i_3072_, lean_object* v_b_3073_){
_start:
{
lean_object* v_a_3076_; uint8_t v___x_3080_; 
v___x_3080_ = lean_usize_dec_lt(v_i_3072_, v_sz_3071_);
if (v___x_3080_ == 0)
{
lean_object* v___x_3081_; 
lean_dec(v_a_3069_);
v___x_3081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3081_, 0, v_b_3073_);
return v___x_3081_;
}
else
{
lean_object* v_buckets_3082_; lean_object* v_a_3083_; uint8_t v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; size_t v_sz_3087_; size_t v___x_3088_; uint64_t v___x_3089_; lean_object* v___x_3090_; 
v_buckets_3082_ = lean_ctor_get(v_val_3067_, 1);
v_a_3083_ = lean_array_uget_borrowed(v_as_3070_, v_i_3072_);
v___x_3084_ = 0;
v___x_3085_ = lean_box(v___x_3084_);
v___x_3086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3086_, 0, v_b_3073_);
lean_ctor_set(v___x_3086_, 1, v___x_3085_);
v_sz_3087_ = lean_array_size(v_buckets_3082_);
v___x_3088_ = ((size_t)0ULL);
v___x_3089_ = lean_unbox_uint64(v_a_3083_);
lean_inc(v_a_3069_);
v___x_3090_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1(v___x_3089_, v_env_3068_, v_a_3069_, v_val_3067_, v_buckets_3082_, v_sz_3087_, v___x_3088_, v___x_3086_);
if (lean_obj_tag(v___x_3090_) == 0)
{
lean_object* v_a_3091_; lean_object* v_snd_3092_; uint8_t v___x_3093_; 
v_a_3091_ = lean_ctor_get(v___x_3090_, 0);
lean_inc(v_a_3091_);
lean_dec_ref_known(v___x_3090_, 1);
v_snd_3092_ = lean_ctor_get(v_a_3091_, 1);
v___x_3093_ = lean_unbox(v_snd_3092_);
if (v___x_3093_ == 0)
{
lean_object* v_fst_3094_; lean_object* v_ids_3095_; lean_object* v_questions_3096_; lean_object* v_attributions_3097_; lean_object* v_classes_3098_; lean_object* v_io_3099_; lean_object* v___x_3101_; uint8_t v_isShared_3102_; uint8_t v_isSharedCheck_3112_; 
v_fst_3094_ = lean_ctor_get(v_a_3091_, 0);
lean_inc(v_fst_3094_);
lean_dec(v_a_3091_);
v_ids_3095_ = lean_ctor_get(v_fst_3094_, 0);
v_questions_3096_ = lean_ctor_get(v_fst_3094_, 1);
v_attributions_3097_ = lean_ctor_get(v_fst_3094_, 2);
v_classes_3098_ = lean_ctor_get(v_fst_3094_, 3);
v_io_3099_ = lean_ctor_get(v_fst_3094_, 4);
v_isSharedCheck_3112_ = !lean_is_exclusive(v_fst_3094_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3101_ = v_fst_3094_;
v_isShared_3102_ = v_isSharedCheck_3112_;
goto v_resetjp_3100_;
}
else
{
lean_inc(v_io_3099_);
lean_inc(v_classes_3098_);
lean_inc(v_attributions_3097_);
lean_inc(v_questions_3096_);
lean_inc(v_ids_3095_);
lean_dec(v_fst_3094_);
v___x_3101_ = lean_box(0);
v_isShared_3102_ = v_isSharedCheck_3112_;
goto v_resetjp_3100_;
}
v_resetjp_3100_:
{
lean_object* v___x_3103_; uint64_t v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3110_; 
v___x_3103_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___closed__0));
v___x_3104_ = lean_unbox_uint64(v_a_3083_);
v___x_3105_ = lean_uint64_to_nat(v___x_3104_);
v___x_3106_ = l_Nat_reprFast(v___x_3105_);
v___x_3107_ = lean_string_append(v___x_3103_, v___x_3106_);
lean_dec_ref(v___x_3106_);
v___x_3108_ = lean_array_push(v_io_3099_, v___x_3107_);
if (v_isShared_3102_ == 0)
{
lean_ctor_set(v___x_3101_, 4, v___x_3108_);
v___x_3110_ = v___x_3101_;
goto v_reusejp_3109_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v_ids_3095_);
lean_ctor_set(v_reuseFailAlloc_3111_, 1, v_questions_3096_);
lean_ctor_set(v_reuseFailAlloc_3111_, 2, v_attributions_3097_);
lean_ctor_set(v_reuseFailAlloc_3111_, 3, v_classes_3098_);
lean_ctor_set(v_reuseFailAlloc_3111_, 4, v___x_3108_);
v___x_3110_ = v_reuseFailAlloc_3111_;
goto v_reusejp_3109_;
}
v_reusejp_3109_:
{
v_a_3076_ = v___x_3110_;
goto v___jp_3075_;
}
}
}
else
{
lean_object* v_fst_3113_; 
v_fst_3113_ = lean_ctor_get(v_a_3091_, 0);
lean_inc(v_fst_3113_);
lean_dec(v_a_3091_);
v_a_3076_ = v_fst_3113_;
goto v___jp_3075_;
}
}
else
{
lean_object* v_a_3114_; lean_object* v___x_3116_; uint8_t v_isShared_3117_; uint8_t v_isSharedCheck_3121_; 
lean_dec(v_a_3069_);
v_a_3114_ = lean_ctor_get(v___x_3090_, 0);
v_isSharedCheck_3121_ = !lean_is_exclusive(v___x_3090_);
if (v_isSharedCheck_3121_ == 0)
{
v___x_3116_ = v___x_3090_;
v_isShared_3117_ = v_isSharedCheck_3121_;
goto v_resetjp_3115_;
}
else
{
lean_inc(v_a_3114_);
lean_dec(v___x_3090_);
v___x_3116_ = lean_box(0);
v_isShared_3117_ = v_isSharedCheck_3121_;
goto v_resetjp_3115_;
}
v_resetjp_3115_:
{
lean_object* v___x_3119_; 
if (v_isShared_3117_ == 0)
{
v___x_3119_ = v___x_3116_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v_a_3114_);
v___x_3119_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
return v___x_3119_;
}
}
}
}
v___jp_3075_:
{
size_t v___x_3077_; size_t v___x_3078_; 
v___x_3077_ = ((size_t)1ULL);
v___x_3078_ = lean_usize_add(v_i_3072_, v___x_3077_);
v_i_3072_ = v___x_3078_;
v_b_3073_ = v_a_3076_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___boxed(lean_object* v_val_3122_, lean_object* v_env_3123_, lean_object* v_a_3124_, lean_object* v_as_3125_, lean_object* v_sz_3126_, lean_object* v_i_3127_, lean_object* v_b_3128_, lean_object* v___y_3129_){
_start:
{
size_t v_sz_boxed_3130_; size_t v_i_boxed_3131_; lean_object* v_res_3132_; 
v_sz_boxed_3130_ = lean_unbox_usize(v_sz_3126_);
lean_dec(v_sz_3126_);
v_i_boxed_3131_ = lean_unbox_usize(v_i_3127_);
lean_dec(v_i_3127_);
v_res_3132_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18(v_val_3122_, v_env_3123_, v_a_3124_, v_as_3125_, v_sz_boxed_3130_, v_i_boxed_3131_, v_b_3128_);
lean_dec_ref(v_as_3125_);
lean_dec_ref(v_env_3123_);
lean_dec_ref(v_val_3122_);
return v_res_3132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13(lean_object* v_env_3133_, lean_object* v_a_3134_, lean_object* v_val_3135_, lean_object* v_as_3136_, size_t v_sz_3137_, size_t v_i_3138_, lean_object* v_b_3139_){
_start:
{
lean_object* v_a_3142_; uint8_t v___x_3146_; 
v___x_3146_ = lean_usize_dec_lt(v_i_3138_, v_sz_3137_);
if (v___x_3146_ == 0)
{
lean_object* v___x_3147_; 
lean_dec(v_a_3134_);
v___x_3147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3147_, 0, v_b_3139_);
return v___x_3147_;
}
else
{
lean_object* v_buckets_3148_; lean_object* v_a_3149_; uint8_t v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; size_t v_sz_3153_; size_t v___x_3154_; uint64_t v___x_3155_; lean_object* v___x_3156_; 
v_buckets_3148_ = lean_ctor_get(v_val_3135_, 1);
v_a_3149_ = lean_array_uget_borrowed(v_as_3136_, v_i_3138_);
v___x_3150_ = 0;
v___x_3151_ = lean_box(v___x_3150_);
v___x_3152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3152_, 0, v_b_3139_);
lean_ctor_set(v___x_3152_, 1, v___x_3151_);
v_sz_3153_ = lean_array_size(v_buckets_3148_);
v___x_3154_ = ((size_t)0ULL);
v___x_3155_ = lean_unbox_uint64(v_a_3149_);
lean_inc(v_a_3134_);
v___x_3156_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__1(v___x_3155_, v_env_3133_, v_a_3134_, v_val_3135_, v_buckets_3148_, v_sz_3153_, v___x_3154_, v___x_3152_);
if (lean_obj_tag(v___x_3156_) == 0)
{
lean_object* v_a_3157_; lean_object* v_snd_3158_; uint8_t v___x_3159_; 
v_a_3157_ = lean_ctor_get(v___x_3156_, 0);
lean_inc(v_a_3157_);
lean_dec_ref_known(v___x_3156_, 1);
v_snd_3158_ = lean_ctor_get(v_a_3157_, 1);
v___x_3159_ = lean_unbox(v_snd_3158_);
if (v___x_3159_ == 0)
{
lean_object* v_fst_3160_; lean_object* v_ids_3161_; lean_object* v_questions_3162_; lean_object* v_attributions_3163_; lean_object* v_classes_3164_; lean_object* v_io_3165_; lean_object* v___x_3167_; uint8_t v_isShared_3168_; uint8_t v_isSharedCheck_3178_; 
v_fst_3160_ = lean_ctor_get(v_a_3157_, 0);
lean_inc(v_fst_3160_);
lean_dec(v_a_3157_);
v_ids_3161_ = lean_ctor_get(v_fst_3160_, 0);
v_questions_3162_ = lean_ctor_get(v_fst_3160_, 1);
v_attributions_3163_ = lean_ctor_get(v_fst_3160_, 2);
v_classes_3164_ = lean_ctor_get(v_fst_3160_, 3);
v_io_3165_ = lean_ctor_get(v_fst_3160_, 4);
v_isSharedCheck_3178_ = !lean_is_exclusive(v_fst_3160_);
if (v_isSharedCheck_3178_ == 0)
{
v___x_3167_ = v_fst_3160_;
v_isShared_3168_ = v_isSharedCheck_3178_;
goto v_resetjp_3166_;
}
else
{
lean_inc(v_io_3165_);
lean_inc(v_classes_3164_);
lean_inc(v_attributions_3163_);
lean_inc(v_questions_3162_);
lean_inc(v_ids_3161_);
lean_dec(v_fst_3160_);
v___x_3167_ = lean_box(0);
v_isShared_3168_ = v_isSharedCheck_3178_;
goto v_resetjp_3166_;
}
v_resetjp_3166_:
{
lean_object* v___x_3169_; uint64_t v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3176_; 
v___x_3169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18___closed__0));
v___x_3170_ = lean_unbox_uint64(v_a_3149_);
v___x_3171_ = lean_uint64_to_nat(v___x_3170_);
v___x_3172_ = l_Nat_reprFast(v___x_3171_);
v___x_3173_ = lean_string_append(v___x_3169_, v___x_3172_);
lean_dec_ref(v___x_3172_);
v___x_3174_ = lean_array_push(v_io_3165_, v___x_3173_);
if (v_isShared_3168_ == 0)
{
lean_ctor_set(v___x_3167_, 4, v___x_3174_);
v___x_3176_ = v___x_3167_;
goto v_reusejp_3175_;
}
else
{
lean_object* v_reuseFailAlloc_3177_; 
v_reuseFailAlloc_3177_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3177_, 0, v_ids_3161_);
lean_ctor_set(v_reuseFailAlloc_3177_, 1, v_questions_3162_);
lean_ctor_set(v_reuseFailAlloc_3177_, 2, v_attributions_3163_);
lean_ctor_set(v_reuseFailAlloc_3177_, 3, v_classes_3164_);
lean_ctor_set(v_reuseFailAlloc_3177_, 4, v___x_3174_);
v___x_3176_ = v_reuseFailAlloc_3177_;
goto v_reusejp_3175_;
}
v_reusejp_3175_:
{
v_a_3142_ = v___x_3176_;
goto v___jp_3141_;
}
}
}
else
{
lean_object* v_fst_3179_; 
v_fst_3179_ = lean_ctor_get(v_a_3157_, 0);
lean_inc(v_fst_3179_);
lean_dec(v_a_3157_);
v_a_3142_ = v_fst_3179_;
goto v___jp_3141_;
}
}
else
{
lean_object* v_a_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3187_; 
lean_dec(v_a_3134_);
v_a_3180_ = lean_ctor_get(v___x_3156_, 0);
v_isSharedCheck_3187_ = !lean_is_exclusive(v___x_3156_);
if (v_isSharedCheck_3187_ == 0)
{
v___x_3182_ = v___x_3156_;
v_isShared_3183_ = v_isSharedCheck_3187_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_a_3180_);
lean_dec(v___x_3156_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3187_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v___x_3185_; 
if (v_isShared_3183_ == 0)
{
v___x_3185_ = v___x_3182_;
goto v_reusejp_3184_;
}
else
{
lean_object* v_reuseFailAlloc_3186_; 
v_reuseFailAlloc_3186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3186_, 0, v_a_3180_);
v___x_3185_ = v_reuseFailAlloc_3186_;
goto v_reusejp_3184_;
}
v_reusejp_3184_:
{
return v___x_3185_;
}
}
}
}
v___jp_3141_:
{
size_t v___x_3143_; size_t v___x_3144_; lean_object* v___x_3145_; 
v___x_3143_ = ((size_t)1ULL);
v___x_3144_ = lean_usize_add(v_i_3138_, v___x_3143_);
v___x_3145_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13_spec__18(v_val_3135_, v_env_3133_, v_a_3134_, v_as_3136_, v_sz_3137_, v___x_3144_, v_a_3142_);
return v___x_3145_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13___boxed(lean_object* v_env_3188_, lean_object* v_a_3189_, lean_object* v_val_3190_, lean_object* v_as_3191_, lean_object* v_sz_3192_, lean_object* v_i_3193_, lean_object* v_b_3194_, lean_object* v___y_3195_){
_start:
{
size_t v_sz_boxed_3196_; size_t v_i_boxed_3197_; lean_object* v_res_3198_; 
v_sz_boxed_3196_ = lean_unbox_usize(v_sz_3192_);
lean_dec(v_sz_3192_);
v_i_boxed_3197_ = lean_unbox_usize(v_i_3193_);
lean_dec(v_i_3193_);
v_res_3198_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13(v_env_3188_, v_a_3189_, v_val_3190_, v_as_3191_, v_sz_boxed_3196_, v_i_boxed_3197_, v_b_3194_);
lean_dec_ref(v_as_3191_);
lean_dec_ref(v_val_3190_);
lean_dec_ref(v_env_3188_);
return v_res_3198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3_spec__5(uint8_t v_a_3199_, lean_object* v_env_3200_, lean_object* v_a_3201_, lean_object* v_val_3202_, lean_object* v_as_3203_, size_t v_sz_3204_, size_t v_i_3205_, lean_object* v_b_3206_){
_start:
{
uint8_t v___x_3208_; 
v___x_3208_ = lean_usize_dec_lt(v_i_3205_, v_sz_3204_);
if (v___x_3208_ == 0)
{
lean_object* v___x_3209_; 
lean_dec(v_a_3201_);
v___x_3209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3209_, 0, v_b_3206_);
return v___x_3209_;
}
else
{
lean_object* v_a_3210_; lean_object* v_fst_3211_; lean_object* v_snd_3212_; uint64_t v___x_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; size_t v___x_3216_; size_t v___x_3217_; 
v_a_3210_ = lean_array_uget_borrowed(v_as_3203_, v_i_3205_);
v_fst_3211_ = lean_ctor_get(v_a_3210_, 0);
v_snd_3212_ = lean_ctor_get(v_a_3210_, 1);
v___x_3213_ = 1ULL;
lean_inc(v_snd_3212_);
lean_inc(v_fst_3211_);
v___x_3214_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_3214_, 0, v_fst_3211_);
lean_ctor_set(v___x_3214_, 1, v_snd_3212_);
lean_ctor_set_uint64(v___x_3214_, sizeof(void*)*2, v___x_3213_);
lean_ctor_set_uint8(v___x_3214_, sizeof(void*)*2 + 8, v_a_3199_);
lean_inc(v_a_3201_);
v___x_3215_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_3200_, v_a_3201_, v_val_3202_, v___x_3214_, v_b_3206_);
v___x_3216_ = ((size_t)1ULL);
v___x_3217_ = lean_usize_add(v_i_3205_, v___x_3216_);
v_i_3205_ = v___x_3217_;
v_b_3206_ = v___x_3215_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3_spec__5___boxed(lean_object* v_a_3219_, lean_object* v_env_3220_, lean_object* v_a_3221_, lean_object* v_val_3222_, lean_object* v_as_3223_, lean_object* v_sz_3224_, lean_object* v_i_3225_, lean_object* v_b_3226_, lean_object* v___y_3227_){
_start:
{
uint8_t v_a_boxed_3228_; size_t v_sz_boxed_3229_; size_t v_i_boxed_3230_; lean_object* v_res_3231_; 
v_a_boxed_3228_ = lean_unbox(v_a_3219_);
v_sz_boxed_3229_ = lean_unbox_usize(v_sz_3224_);
lean_dec(v_sz_3224_);
v_i_boxed_3230_ = lean_unbox_usize(v_i_3225_);
lean_dec(v_i_3225_);
v_res_3231_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3_spec__5(v_a_boxed_3228_, v_env_3220_, v_a_3221_, v_val_3222_, v_as_3223_, v_sz_boxed_3229_, v_i_boxed_3230_, v_b_3226_);
lean_dec_ref(v_as_3223_);
lean_dec_ref(v_val_3222_);
lean_dec_ref(v_env_3220_);
return v_res_3231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3(lean_object* v_env_3232_, lean_object* v_a_3233_, lean_object* v_val_3234_, uint8_t v_a_3235_, lean_object* v_as_3236_, size_t v_sz_3237_, size_t v_i_3238_, lean_object* v_b_3239_){
_start:
{
uint8_t v___x_3241_; 
v___x_3241_ = lean_usize_dec_lt(v_i_3238_, v_sz_3237_);
if (v___x_3241_ == 0)
{
lean_object* v___x_3242_; 
lean_dec(v_a_3233_);
v___x_3242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3242_, 0, v_b_3239_);
return v___x_3242_;
}
else
{
lean_object* v_a_3243_; lean_object* v_fst_3244_; lean_object* v_snd_3245_; uint64_t v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; size_t v___x_3249_; size_t v___x_3250_; lean_object* v___x_3251_; 
v_a_3243_ = lean_array_uget_borrowed(v_as_3236_, v_i_3238_);
v_fst_3244_ = lean_ctor_get(v_a_3243_, 0);
v_snd_3245_ = lean_ctor_get(v_a_3243_, 1);
v___x_3246_ = 1ULL;
lean_inc(v_snd_3245_);
lean_inc(v_fst_3244_);
v___x_3247_ = lean_alloc_ctor(0, 2, 9);
lean_ctor_set(v___x_3247_, 0, v_fst_3244_);
lean_ctor_set(v___x_3247_, 1, v_snd_3245_);
lean_ctor_set_uint64(v___x_3247_, sizeof(void*)*2, v___x_3246_);
lean_ctor_set_uint8(v___x_3247_, sizeof(void*)*2 + 8, v_a_3235_);
lean_inc(v_a_3233_);
v___x_3248_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_questionsOf(v_env_3232_, v_a_3233_, v_val_3234_, v___x_3247_, v_b_3239_);
v___x_3249_ = ((size_t)1ULL);
v___x_3250_ = lean_usize_add(v_i_3238_, v___x_3249_);
v___x_3251_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3_spec__5(v_a_3235_, v_env_3232_, v_a_3233_, v_val_3234_, v_as_3236_, v_sz_3237_, v___x_3250_, v___x_3248_);
return v___x_3251_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3___boxed(lean_object* v_env_3252_, lean_object* v_a_3253_, lean_object* v_val_3254_, lean_object* v_a_3255_, lean_object* v_as_3256_, lean_object* v_sz_3257_, lean_object* v_i_3258_, lean_object* v_b_3259_, lean_object* v___y_3260_){
_start:
{
uint8_t v_a_boxed_3261_; size_t v_sz_boxed_3262_; size_t v_i_boxed_3263_; lean_object* v_res_3264_; 
v_a_boxed_3261_ = lean_unbox(v_a_3255_);
v_sz_boxed_3262_ = lean_unbox_usize(v_sz_3257_);
lean_dec(v_sz_3257_);
v_i_boxed_3263_ = lean_unbox_usize(v_i_3258_);
lean_dec(v_i_3258_);
v_res_3264_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3(v_env_3252_, v_a_3253_, v_val_3254_, v_a_boxed_3261_, v_as_3256_, v_sz_boxed_3262_, v_i_boxed_3263_, v_b_3259_);
lean_dec_ref(v_as_3256_);
lean_dec_ref(v_val_3254_);
lean_dec_ref(v_env_3252_);
return v_res_3264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__10(lean_object* v_env_3265_, lean_object* v_a_3266_, lean_object* v_val_3267_, lean_object* v_as_3268_, size_t v_sz_3269_, size_t v_i_3270_, lean_object* v_b_3271_){
_start:
{
uint8_t v___x_3273_; 
v___x_3273_ = lean_usize_dec_lt(v_i_3270_, v_sz_3269_);
if (v___x_3273_ == 0)
{
lean_object* v___x_3274_; 
lean_dec(v_a_3266_);
v___x_3274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3274_, 0, v_b_3271_);
return v___x_3274_;
}
else
{
lean_object* v_a_3275_; uint8_t v___x_3276_; lean_object* v___x_3277_; size_t v_sz_3278_; size_t v___x_3279_; uint8_t v___x_3280_; lean_object* v___x_3281_; 
v_a_3275_ = lean_array_uget_borrowed(v_as_3268_, v_i_3270_);
v___x_3276_ = lean_unbox(v_a_3275_);
v___x_3277_ = lean_usage_keys_pairs(v___x_3276_);
v_sz_3278_ = lean_array_size(v___x_3277_);
v___x_3279_ = ((size_t)0ULL);
v___x_3280_ = lean_unbox(v_a_3275_);
lean_inc(v_a_3266_);
v___x_3281_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__3(v_env_3265_, v_a_3266_, v_val_3267_, v___x_3280_, v___x_3277_, v_sz_3278_, v___x_3279_, v_b_3271_);
lean_dec_ref(v___x_3277_);
if (lean_obj_tag(v___x_3281_) == 0)
{
lean_object* v_a_3282_; size_t v___x_3283_; size_t v___x_3284_; 
v_a_3282_ = lean_ctor_get(v___x_3281_, 0);
lean_inc(v_a_3282_);
lean_dec_ref_known(v___x_3281_, 1);
v___x_3283_ = ((size_t)1ULL);
v___x_3284_ = lean_usize_add(v_i_3270_, v___x_3283_);
v_i_3270_ = v___x_3284_;
v_b_3271_ = v_a_3282_;
goto _start;
}
else
{
lean_dec(v_a_3266_);
return v___x_3281_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__10___boxed(lean_object* v_env_3286_, lean_object* v_a_3287_, lean_object* v_val_3288_, lean_object* v_as_3289_, lean_object* v_sz_3290_, lean_object* v_i_3291_, lean_object* v_b_3292_, lean_object* v___y_3293_){
_start:
{
size_t v_sz_boxed_3294_; size_t v_i_boxed_3295_; lean_object* v_res_3296_; 
v_sz_boxed_3294_ = lean_unbox_usize(v_sz_3290_);
lean_dec(v_sz_3290_);
v_i_boxed_3295_ = lean_unbox_usize(v_i_3291_);
lean_dec(v_i_3291_);
v_res_3296_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__10(v_env_3286_, v_a_3287_, v_val_3288_, v_as_3289_, v_sz_boxed_3294_, v_i_boxed_3295_, v_b_3292_);
lean_dec_ref(v_as_3289_);
lean_dec_ref(v_val_3288_);
lean_dec_ref(v_env_3286_);
return v_res_3296_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3(void){
_start:
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds));
v___x_3302_ = lean_array_get_size(v___x_3301_);
return v___x_3302_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__4(void){
_start:
{
lean_object* v___x_3303_; size_t v___x_3304_; 
v___x_3303_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3);
v___x_3304_ = lean_usize_of_nat(v___x_3303_);
return v___x_3304_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5(void){
_start:
{
lean_object* v___x_3305_; lean_object* v___x_3306_; 
v___x_3305_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds));
v___x_3306_ = lean_array_get_size(v___x_3305_);
return v___x_3306_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__6(void){
_start:
{
lean_object* v___x_3307_; size_t v___x_3308_; 
v___x_3307_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5);
v___x_3308_ = lean_usize_of_nat(v___x_3307_);
return v___x_3308_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7(void){
_start:
{
lean_object* v___x_3309_; lean_object* v___x_3310_; 
v___x_3309_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds));
v___x_3310_ = lean_array_get_size(v___x_3309_);
return v___x_3310_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__8(void){
_start:
{
lean_object* v___x_3311_; size_t v___x_3312_; 
v___x_3311_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7);
v___x_3312_ = lean_usize_of_nat(v___x_3311_);
return v___x_3312_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9(void){
_start:
{
lean_object* v___x_3313_; lean_object* v___x_3314_; 
v___x_3313_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds));
v___x_3314_ = lean_array_get_size(v___x_3313_);
return v___x_3314_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__10(void){
_start:
{
lean_object* v___x_3315_; size_t v___x_3316_; 
v___x_3315_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9);
v___x_3316_ = lean_usize_of_nat(v___x_3315_);
return v___x_3316_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11(void){
_start:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; 
v___x_3317_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds));
v___x_3318_ = lean_array_get_size(v___x_3317_);
return v___x_3318_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__12(void){
_start:
{
lean_object* v___x_3319_; size_t v___x_3320_; 
v___x_3319_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11);
v___x_3320_ = lean_usize_of_nat(v___x_3319_);
return v___x_3320_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13(void){
_start:
{
lean_object* v___x_3321_; lean_object* v___x_3322_; 
v___x_3321_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites;
v___x_3322_ = lean_array_get_size(v___x_3321_);
return v___x_3322_;
}
}
static uint8_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__14(void){
_start:
{
lean_object* v___x_3323_; lean_object* v___x_3324_; uint8_t v___x_3325_; 
v___x_3323_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13);
v___x_3324_ = lean_unsigned_to_nat(0u);
v___x_3325_ = lean_nat_dec_lt(v___x_3324_, v___x_3323_);
return v___x_3325_;
}
}
static size_t _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__15(void){
_start:
{
lean_object* v___x_3326_; size_t v___x_3327_; 
v___x_3326_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__13);
v___x_3327_ = lean_usize_of_nat(v___x_3326_);
return v___x_3327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf(lean_object* v_env_3328_, lean_object* v_snap_3329_, lean_object* v_inputs_3330_, lean_object* v_isToolchain_3331_){
_start:
{
lean_object* v___y_3334_; lean_object* v___y_3335_; lean_object* v___y_3336_; lean_object* v___y_3337_; lean_object* v___y_3338_; lean_object* v___y_3339_; lean_object* v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3342_; lean_object* v___y_3343_; uint8_t v___y_3344_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v___y_3358_; lean_object* v___y_3359_; lean_object* v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3362_; uint8_t v___y_3363_; lean_object* v___y_3364_; lean_object* v___y_3365_; lean_object* v_exts_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; size_t v_sz_3375_; size_t v___x_3376_; lean_object* v___x_3377_; 
v_exts_3372_ = lean_box(1);
v___x_3373_ = l_Lean_persistentEnvExtensionsRef;
v___x_3374_ = lean_st_ref_get(v___x_3373_);
v_sz_3375_ = lean_array_size(v___x_3374_);
v___x_3376_ = ((size_t)0ULL);
v___x_3377_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceOf_spec__7(v___x_3374_, v_sz_3375_, v___x_3376_, v_exts_3372_);
lean_dec(v___x_3374_);
if (lean_obj_tag(v___x_3377_) == 0)
{
lean_object* v_a_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___y_3383_; lean_object* v___y_3384_; lean_object* v___y_3385_; lean_object* v___y_3386_; lean_object* v___y_3387_; lean_object* v___y_3388_; lean_object* v___y_3389_; lean_object* v___y_3390_; lean_object* v___y_3391_; uint8_t v___y_3392_; lean_object* v___y_3393_; lean_object* v___y_3402_; lean_object* v___y_3403_; lean_object* v___y_3404_; uint8_t v___y_3405_; lean_object* v___y_3406_; lean_object* v___y_3407_; lean_object* v___y_3408_; lean_object* v___y_3409_; lean_object* v___y_3410_; lean_object* v___y_3411_; lean_object* v___y_3412_; uint8_t v___y_3413_; lean_object* v___y_3414_; lean_object* v___y_3449_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v_asked_3452_; lean_object* v___y_3487_; lean_object* v___y_3488_; lean_object* v___y_3489_; lean_object* v___y_3490_; lean_object* v___y_3491_; lean_object* v___y_3492_; lean_object* v___y_3526_; lean_object* v___y_3527_; lean_object* v___y_3528_; lean_object* v___y_3529_; lean_object* v___y_3530_; uint64_t v___y_3531_; lean_object* v___y_3532_; lean_object* v___y_3552_; lean_object* v___y_3553_; lean_object* v___y_3554_; lean_object* v___y_3555_; lean_object* v___y_3556_; lean_object* v___y_3557_; lean_object* v___y_3577_; lean_object* v___y_3578_; lean_object* v___y_3579_; lean_object* v___y_3580_; lean_object* v___y_3581_; lean_object* v___y_3582_; lean_object* v___y_3601_; lean_object* v___y_3602_; lean_object* v___y_3603_; lean_object* v___y_3604_; lean_object* v___y_3605_; lean_object* v___y_3606_; lean_object* v___y_3625_; lean_object* v___y_3626_; lean_object* v___y_3627_; lean_object* v___y_3628_; lean_object* v___y_3629_; lean_object* v___y_3637_; 
v_a_3378_ = lean_ctor_get(v___x_3377_, 0);
lean_inc(v_a_3378_);
lean_dec_ref_known(v___x_3377_, 1);
v___x_3379_ = l_Lean_ModuleUsage_indexedExtensions();
v___x_3380_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__0));
v___x_3381_ = lean_io_getenv(v___x_3380_);
if (lean_obj_tag(v___x_3381_) == 0)
{
lean_object* v___x_3645_; 
v___x_3645_ = lean_box(0);
v___y_3637_ = v___x_3645_;
goto v___jp_3636_;
}
else
{
lean_object* v_val_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; 
v_val_3646_ = lean_ctor_get(v___x_3381_, 0);
v___x_3647_ = lean_unsigned_to_nat(0u);
v___x_3648_ = lean_string_utf8_byte_size(v_val_3646_);
lean_inc(v_val_3646_);
v___x_3649_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3649_, 0, v_val_3646_);
lean_ctor_set(v___x_3649_, 1, v___x_3647_);
lean_ctor_set(v___x_3649_, 2, v___x_3648_);
v___x_3650_ = l_String_Slice_toNat_x3f(v___x_3649_);
lean_dec_ref_known(v___x_3649_, 3);
v___y_3637_ = v___x_3650_;
goto v___jp_3636_;
}
v___jp_3382_:
{
lean_object* v___x_3394_; lean_object* v_name_3395_; uint8_t v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; uint8_t v___x_3399_; 
v___x_3394_ = l___private_Lean_Namespace_0__Lean_namespacesExt;
v_name_3395_ = lean_ctor_get(v___x_3394_, 1);
v___x_3396_ = 5;
v___x_3397_ = lean_usage_keys_seconds(v___x_3396_, v_name_3395_);
v___x_3398_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__2));
v___x_3399_ = l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16(v___x_3381_, v___x_3398_);
lean_dec(v___x_3381_);
if (v___x_3399_ == 0)
{
v___y_3354_ = v___y_3393_;
v___y_3355_ = v___y_3383_;
v___y_3356_ = v___y_3385_;
v___y_3357_ = v___y_3384_;
v___y_3358_ = v___y_3386_;
v___y_3359_ = v___y_3387_;
v___y_3360_ = v___y_3389_;
v___y_3361_ = v___y_3388_;
v___y_3362_ = v___y_3390_;
v___y_3363_ = v___y_3392_;
v___y_3364_ = v___y_3391_;
v___y_3365_ = v___x_3397_;
goto v___jp_3353_;
}
else
{
lean_object* v___x_3400_; 
lean_dec_ref(v___x_3397_);
v___x_3400_ = lean_mk_empty_array_with_capacity(v___y_3385_);
v___y_3354_ = v___y_3393_;
v___y_3355_ = v___y_3383_;
v___y_3356_ = v___y_3385_;
v___y_3357_ = v___y_3384_;
v___y_3358_ = v___y_3386_;
v___y_3359_ = v___y_3387_;
v___y_3360_ = v___y_3389_;
v___y_3361_ = v___y_3388_;
v___y_3362_ = v___y_3390_;
v___y_3363_ = v___y_3392_;
v___y_3364_ = v___y_3391_;
v___y_3365_ = v___x_3400_;
goto v___jp_3353_;
}
}
v___jp_3401_:
{
lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; uint8_t v___x_3419_; lean_object* v___x_3420_; uint8_t v___x_3421_; lean_object* v___x_3422_; uint8_t v___x_3423_; lean_object* v___x_3424_; uint8_t v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; size_t v_sz_3428_; lean_object* v___x_3429_; 
v___x_3415_ = lean_mk_empty_array_with_capacity(v___y_3414_);
lean_dec(v___y_3414_);
lean_inc(v___y_3404_);
v___x_3416_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_declMetaEntries_spec__0_spec__0(v___x_3415_, v___y_3404_);
v___x_3417_ = lean_usage_keys_add_names(v___y_3405_, v___y_3405_, v___x_3416_);
lean_dec_ref(v___x_3416_);
v___x_3418_ = lean_usage_keys_add_names(v___y_3405_, v___y_3405_, v___y_3402_);
lean_dec_ref(v___y_3402_);
v___x_3419_ = 47;
v___x_3420_ = lean_usage_keys_add_names(v___x_3419_, v___y_3405_, v___y_3410_);
lean_dec_ref(v___y_3410_);
v___x_3421_ = 50;
v___x_3422_ = lean_usage_keys_add_prefixes(v___x_3421_, v___y_3405_, v___y_3405_);
v___x_3423_ = 51;
v___x_3424_ = lean_usage_keys_add_prefixes(v___x_3423_, v___y_3405_, v___x_3419_);
v___x_3425_ = 48;
v___x_3426_ = lean_usage_keys_add_prefixes(v___x_3423_, v___y_3405_, v___x_3425_);
lean_inc_ref(v_isToolchain_3331_);
lean_inc_ref(v_env_3328_);
v___x_3427_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_askWithoutReads(v_env_3328_, v_snap_3329_, v_isToolchain_3331_, v___y_3411_);
v_sz_3428_ = lean_array_size(v___y_3406_);
v___x_3429_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__15(v___y_3406_, v_sz_3428_, v___x_3376_, v___y_3412_);
if (lean_obj_tag(v___x_3429_) == 0)
{
lean_object* v_a_3430_; lean_object* v_questions_3431_; lean_object* v_io_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; uint8_t v___x_3437_; 
v_a_3430_ = lean_ctor_get(v___x_3429_, 0);
lean_inc(v_a_3430_);
lean_dec_ref_known(v___x_3429_, 1);
v_questions_3431_ = lean_ctor_get(v___x_3427_, 1);
lean_inc_ref_n(v_questions_3431_, 2);
v_io_3432_ = lean_ctor_get(v___x_3427_, 4);
lean_inc_ref(v_io_3432_);
lean_dec_ref(v___x_3427_);
lean_inc_ref(v_env_3328_);
v___x_3433_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_importsClosure(v_env_3328_, v_a_3378_, v_isToolchain_3331_);
lean_inc_ref(v___x_3433_);
v___x_3434_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys(v___x_3433_, v___y_3404_, v___y_3406_, v_questions_3431_);
lean_dec_ref(v___y_3406_);
lean_dec(v___y_3404_);
v___x_3435_ = lean_mk_empty_array_with_capacity(v___y_3408_);
v___x_3436_ = lean_array_get_size(v_questions_3431_);
v___x_3437_ = lean_nat_dec_lt(v___y_3408_, v___x_3436_);
if (v___x_3437_ == 0)
{
v___y_3383_ = v___x_3433_;
v___y_3384_ = v___y_3407_;
v___y_3385_ = v___y_3408_;
v___y_3386_ = v___y_3409_;
v___y_3387_ = v_io_3432_;
v___y_3388_ = v_a_3430_;
v___y_3389_ = v___x_3434_;
v___y_3390_ = v___y_3403_;
v___y_3391_ = v_questions_3431_;
v___y_3392_ = v___y_3413_;
v___y_3393_ = v___x_3435_;
goto v___jp_3382_;
}
else
{
size_t v___x_3438_; lean_object* v___x_3439_; 
v___x_3438_ = lean_usize_of_nat(v___x_3436_);
lean_inc_ref(v___x_3433_);
v___x_3439_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__17(v___x_3433_, v_questions_3431_, v___x_3376_, v___x_3438_, v___x_3435_);
v___y_3383_ = v___x_3433_;
v___y_3384_ = v___y_3407_;
v___y_3385_ = v___y_3408_;
v___y_3386_ = v___y_3409_;
v___y_3387_ = v_io_3432_;
v___y_3388_ = v_a_3430_;
v___y_3389_ = v___x_3434_;
v___y_3390_ = v___y_3403_;
v___y_3391_ = v_questions_3431_;
v___y_3392_ = v___y_3413_;
v___y_3393_ = v___x_3439_;
goto v___jp_3382_;
}
}
else
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3447_; 
lean_dec_ref(v___x_3427_);
lean_dec(v___y_3409_);
lean_dec(v___y_3408_);
lean_dec_ref(v___y_3407_);
lean_dec_ref(v___y_3406_);
lean_dec(v___y_3404_);
lean_dec_ref(v___y_3403_);
lean_dec(v___x_3381_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3440_ = lean_ctor_get(v___x_3429_, 0);
v_isSharedCheck_3447_ = !lean_is_exclusive(v___x_3429_);
if (v_isSharedCheck_3447_ == 0)
{
v___x_3442_ = v___x_3429_;
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3429_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3447_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3445_; 
if (v_isShared_3443_ == 0)
{
v___x_3445_ = v___x_3442_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_a_3440_);
v___x_3445_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
return v___x_3445_;
}
}
}
}
v___jp_3448_:
{
lean_object* v___x_3453_; size_t v_sz_3454_; lean_object* v___x_3455_; 
v___x_3453_ = lean_usage_keys_tree_wholes();
v_sz_3454_ = lean_array_size(v___x_3453_);
lean_inc(v_a_3378_);
v___x_3455_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__13(v_env_3328_, v_a_3378_, v___x_3379_, v___x_3453_, v_sz_3454_, v___x_3376_, v_asked_3452_);
lean_dec_ref(v___x_3453_);
lean_dec_ref(v___x_3379_);
if (lean_obj_tag(v___x_3455_) == 0)
{
lean_object* v_a_3456_; lean_object* v_identity_3457_; lean_object* v_runtimeDigest_x3f_3458_; lean_object* v_cmdUsed_3459_; lean_object* v_outputNames_3460_; lean_object* v_outputTermNames_3461_; uint8_t v_searchFree_3462_; lean_object* v_searchLoads_3463_; lean_object* v___x_3464_; size_t v_sz_3465_; lean_object* v___x_3466_; 
v_a_3456_ = lean_ctor_get(v___x_3455_, 0);
lean_inc(v_a_3456_);
lean_dec_ref_known(v___x_3455_, 1);
v_identity_3457_ = lean_ctor_get(v_inputs_3330_, 0);
v_runtimeDigest_x3f_3458_ = lean_ctor_get(v_inputs_3330_, 2);
v_cmdUsed_3459_ = lean_ctor_get(v_inputs_3330_, 4);
v_outputNames_3460_ = lean_ctor_get(v_inputs_3330_, 6);
v_outputTermNames_3461_ = lean_ctor_get(v_inputs_3330_, 7);
v_searchFree_3462_ = lean_ctor_get_uint8(v_inputs_3330_, sizeof(void*)*11 + 7);
v_searchLoads_3463_ = lean_ctor_get(v_inputs_3330_, 10);
v___x_3464_ = lean_box(0);
v_sz_3465_ = lean_array_size(v_cmdUsed_3459_);
v___x_3466_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__14(v_cmdUsed_3459_, v_sz_3465_, v___x_3376_, v___x_3464_);
if (lean_obj_tag(v___x_3466_) == 0)
{
lean_object* v_interpreted_3467_; uint8_t v___x_3468_; 
lean_dec_ref_known(v___x_3466_, 1);
v_interpreted_3467_ = lean_ctor_get(v_snap_3329_, 1);
v___x_3468_ = 49;
if (lean_obj_tag(v_interpreted_3467_) == 0)
{
lean_object* v_size_3469_; 
v_size_3469_ = lean_ctor_get(v_interpreted_3467_, 0);
lean_inc(v_size_3469_);
lean_inc_ref(v_outputTermNames_3461_);
lean_inc(v_runtimeDigest_x3f_3458_);
lean_inc_ref(v_searchLoads_3463_);
lean_inc_ref(v_interpreted_3467_);
lean_inc_ref(v_identity_3457_);
lean_inc_ref(v_outputNames_3460_);
v___y_3402_ = v_outputNames_3460_;
v___y_3403_ = v_identity_3457_;
v___y_3404_ = v_interpreted_3467_;
v___y_3405_ = v___x_3468_;
v___y_3406_ = v___y_3450_;
v___y_3407_ = v_searchLoads_3463_;
v___y_3408_ = v___y_3449_;
v___y_3409_ = v_runtimeDigest_x3f_3458_;
v___y_3410_ = v_outputTermNames_3461_;
v___y_3411_ = v_a_3456_;
v___y_3412_ = v___y_3451_;
v___y_3413_ = v_searchFree_3462_;
v___y_3414_ = v_size_3469_;
goto v___jp_3401_;
}
else
{
lean_inc_ref(v_outputTermNames_3461_);
lean_inc(v_runtimeDigest_x3f_3458_);
lean_inc(v___y_3449_);
lean_inc_ref(v_searchLoads_3463_);
lean_inc_ref(v_identity_3457_);
lean_inc_ref(v_outputNames_3460_);
v___y_3402_ = v_outputNames_3460_;
v___y_3403_ = v_identity_3457_;
v___y_3404_ = v_interpreted_3467_;
v___y_3405_ = v___x_3468_;
v___y_3406_ = v___y_3450_;
v___y_3407_ = v_searchLoads_3463_;
v___y_3408_ = v___y_3449_;
v___y_3409_ = v_runtimeDigest_x3f_3458_;
v___y_3410_ = v_outputTermNames_3461_;
v___y_3411_ = v_a_3456_;
v___y_3412_ = v___y_3451_;
v___y_3413_ = v_searchFree_3462_;
v___y_3414_ = v___y_3449_;
goto v___jp_3401_;
}
}
else
{
lean_object* v_a_3470_; lean_object* v___x_3472_; uint8_t v_isShared_3473_; uint8_t v_isSharedCheck_3477_; 
lean_dec(v_a_3456_);
lean_dec(v___y_3451_);
lean_dec_ref(v___y_3450_);
lean_dec(v___y_3449_);
lean_dec(v___x_3381_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3470_ = lean_ctor_get(v___x_3466_, 0);
v_isSharedCheck_3477_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3477_ == 0)
{
v___x_3472_ = v___x_3466_;
v_isShared_3473_ = v_isSharedCheck_3477_;
goto v_resetjp_3471_;
}
else
{
lean_inc(v_a_3470_);
lean_dec(v___x_3466_);
v___x_3472_ = lean_box(0);
v_isShared_3473_ = v_isSharedCheck_3477_;
goto v_resetjp_3471_;
}
v_resetjp_3471_:
{
lean_object* v___x_3475_; 
if (v_isShared_3473_ == 0)
{
v___x_3475_ = v___x_3472_;
goto v_reusejp_3474_;
}
else
{
lean_object* v_reuseFailAlloc_3476_; 
v_reuseFailAlloc_3476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3476_, 0, v_a_3470_);
v___x_3475_ = v_reuseFailAlloc_3476_;
goto v_reusejp_3474_;
}
v_reusejp_3474_:
{
return v___x_3475_;
}
}
}
}
else
{
lean_object* v_a_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3485_; 
lean_dec(v___y_3451_);
lean_dec_ref(v___y_3450_);
lean_dec(v___y_3449_);
lean_dec(v___x_3381_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3478_ = lean_ctor_get(v___x_3455_, 0);
v_isSharedCheck_3485_ = !lean_is_exclusive(v___x_3455_);
if (v_isSharedCheck_3485_ == 0)
{
v___x_3480_ = v___x_3455_;
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_a_3478_);
lean_dec(v___x_3455_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3485_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
lean_object* v___x_3483_; 
if (v_isShared_3481_ == 0)
{
v___x_3483_ = v___x_3480_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3484_; 
v_reuseFailAlloc_3484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3484_, 0, v_a_3478_);
v___x_3483_ = v_reuseFailAlloc_3484_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
return v___x_3483_;
}
}
}
}
v___jp_3486_:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; size_t v_sz_3495_; lean_object* v___x_3496_; 
lean_inc(v___y_3487_);
v___x_3493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3493_, 0, v___y_3488_);
lean_ctor_set(v___x_3493_, 1, v___y_3487_);
v___x_3494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3494_, 0, v___y_3491_);
lean_ctor_set(v___x_3494_, 1, v___x_3493_);
v_sz_3495_ = lean_array_size(v___y_3492_);
lean_inc(v_a_3378_);
v___x_3496_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__12(v_env_3328_, v_a_3378_, v___x_3379_, v___y_3492_, v_sz_3495_, v___x_3376_, v___x_3494_);
lean_dec_ref(v___y_3492_);
if (lean_obj_tag(v___x_3496_) == 0)
{
lean_object* v_a_3497_; lean_object* v_snd_3498_; lean_object* v_snd_3499_; 
v_a_3497_ = lean_ctor_get(v___x_3496_, 0);
lean_inc(v_a_3497_);
lean_dec_ref_known(v___x_3496_, 1);
v_snd_3498_ = lean_ctor_get(v_a_3497_, 1);
lean_inc(v_snd_3498_);
v_snd_3499_ = lean_ctor_get(v_snd_3498_, 1);
if (lean_obj_tag(v_snd_3499_) == 0)
{
lean_object* v_fst_3500_; lean_object* v_fst_3501_; uint8_t v___x_3502_; lean_object* v___x_3503_; size_t v_sz_3504_; lean_object* v___x_3505_; 
lean_inc_ref(v_snd_3499_);
v_fst_3500_ = lean_ctor_get(v_a_3497_, 0);
lean_inc(v_fst_3500_);
lean_dec(v_a_3497_);
v_fst_3501_ = lean_ctor_get(v_snd_3498_, 0);
lean_inc(v_fst_3501_);
lean_dec(v_snd_3498_);
v___x_3502_ = 3;
v___x_3503_ = lean_usage_keys_pairs(v___x_3502_);
v_sz_3504_ = lean_array_size(v___x_3503_);
lean_inc(v_a_3378_);
v___x_3505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__18(v_snd_3499_, v_env_3328_, v_a_3378_, v___x_3379_, v___x_3503_, v_sz_3504_, v___x_3376_, v_fst_3500_);
lean_dec_ref(v___x_3503_);
lean_dec_ref_known(v_snd_3499_, 5);
if (lean_obj_tag(v___x_3505_) == 0)
{
lean_object* v_a_3506_; 
v_a_3506_ = lean_ctor_get(v___x_3505_, 0);
lean_inc(v_a_3506_);
lean_dec_ref_known(v___x_3505_, 1);
v___y_3449_ = v___y_3490_;
v___y_3450_ = v___y_3489_;
v___y_3451_ = v_fst_3501_;
v_asked_3452_ = v_a_3506_;
goto v___jp_3448_;
}
else
{
lean_object* v_a_3507_; lean_object* v___x_3509_; uint8_t v_isShared_3510_; uint8_t v_isSharedCheck_3514_; 
lean_dec(v_fst_3501_);
lean_dec(v___y_3490_);
lean_dec_ref(v___y_3489_);
lean_dec(v___x_3381_);
lean_dec_ref(v___x_3379_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3507_ = lean_ctor_get(v___x_3505_, 0);
v_isSharedCheck_3514_ = !lean_is_exclusive(v___x_3505_);
if (v_isSharedCheck_3514_ == 0)
{
v___x_3509_ = v___x_3505_;
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
else
{
lean_inc(v_a_3507_);
lean_dec(v___x_3505_);
v___x_3509_ = lean_box(0);
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
v_resetjp_3508_:
{
lean_object* v___x_3512_; 
if (v_isShared_3510_ == 0)
{
v___x_3512_ = v___x_3509_;
goto v_reusejp_3511_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v_a_3507_);
v___x_3512_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3511_;
}
v_reusejp_3511_:
{
return v___x_3512_;
}
}
}
}
else
{
lean_object* v_fst_3515_; lean_object* v_fst_3516_; 
v_fst_3515_ = lean_ctor_get(v_a_3497_, 0);
lean_inc(v_fst_3515_);
lean_dec(v_a_3497_);
v_fst_3516_ = lean_ctor_get(v_snd_3498_, 0);
lean_inc(v_fst_3516_);
lean_dec(v_snd_3498_);
v___y_3449_ = v___y_3490_;
v___y_3450_ = v___y_3489_;
v___y_3451_ = v_fst_3516_;
v_asked_3452_ = v_fst_3515_;
goto v___jp_3448_;
}
}
else
{
lean_object* v_a_3517_; lean_object* v___x_3519_; uint8_t v_isShared_3520_; uint8_t v_isSharedCheck_3524_; 
lean_dec(v___y_3490_);
lean_dec_ref(v___y_3489_);
lean_dec(v___x_3381_);
lean_dec_ref(v___x_3379_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3517_ = lean_ctor_get(v___x_3496_, 0);
v_isSharedCheck_3524_ = !lean_is_exclusive(v___x_3496_);
if (v_isSharedCheck_3524_ == 0)
{
v___x_3519_ = v___x_3496_;
v_isShared_3520_ = v_isSharedCheck_3524_;
goto v_resetjp_3518_;
}
else
{
lean_inc(v_a_3517_);
lean_dec(v___x_3496_);
v___x_3519_ = lean_box(0);
v_isShared_3520_ = v_isSharedCheck_3524_;
goto v_resetjp_3518_;
}
v_resetjp_3518_:
{
lean_object* v___x_3522_; 
if (v_isShared_3520_ == 0)
{
v___x_3522_ = v___x_3519_;
goto v_reusejp_3521_;
}
else
{
lean_object* v_reuseFailAlloc_3523_; 
v_reuseFailAlloc_3523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3523_, 0, v_a_3517_);
v___x_3522_ = v_reuseFailAlloc_3523_;
goto v_reusejp_3521_;
}
v_reusejp_3521_:
{
return v___x_3522_;
}
}
}
}
v___jp_3525_:
{
size_t v_sz_3533_; lean_object* v___x_3534_; 
v_sz_3533_ = lean_array_size(v___y_3532_);
lean_inc(v_a_3378_);
v___x_3534_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__11(v___y_3531_, v_env_3328_, v_a_3378_, v___x_3379_, v___y_3532_, v_sz_3533_, v___x_3376_, v___y_3530_);
lean_dec_ref(v___y_3532_);
if (lean_obj_tag(v___x_3534_) == 0)
{
lean_object* v_a_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v___x_3539_; uint8_t v___x_3540_; 
v_a_3535_ = lean_ctor_get(v___x_3534_, 0);
lean_inc(v_a_3535_);
lean_dec_ref_known(v___x_3534_, 1);
v___x_3536_ = l_Lean_NameSet_empty;
v___x_3537_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_pairKinds));
v___x_3538_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__3);
v___x_3539_ = lean_mk_empty_array_with_capacity(v___y_3527_);
v___x_3540_ = lean_nat_dec_lt(v___y_3527_, v___x_3538_);
if (v___x_3540_ == 0)
{
lean_dec(v___y_3529_);
v___y_3487_ = v___x_3536_;
v___y_3488_ = v___y_3526_;
v___y_3489_ = v___y_3528_;
v___y_3490_ = v___y_3527_;
v___y_3491_ = v_a_3535_;
v___y_3492_ = v___x_3539_;
goto v___jp_3486_;
}
else
{
size_t v___x_3541_; lean_object* v___x_3542_; 
v___x_3541_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__4, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__4_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__4);
v___x_3542_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(v___y_3529_, v___x_3537_, v___x_3376_, v___x_3541_, v___x_3539_);
lean_dec(v___y_3529_);
v___y_3487_ = v___x_3536_;
v___y_3488_ = v___y_3526_;
v___y_3489_ = v___y_3528_;
v___y_3490_ = v___y_3527_;
v___y_3491_ = v_a_3535_;
v___y_3492_ = v___x_3542_;
goto v___jp_3486_;
}
}
else
{
lean_object* v_a_3543_; lean_object* v___x_3545_; uint8_t v_isShared_3546_; uint8_t v_isSharedCheck_3550_; 
lean_dec(v___y_3529_);
lean_dec_ref(v___y_3528_);
lean_dec(v___y_3527_);
lean_dec_ref(v___y_3526_);
lean_dec(v___x_3381_);
lean_dec_ref(v___x_3379_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3543_ = lean_ctor_get(v___x_3534_, 0);
v_isSharedCheck_3550_ = !lean_is_exclusive(v___x_3534_);
if (v_isSharedCheck_3550_ == 0)
{
v___x_3545_ = v___x_3534_;
v_isShared_3546_ = v_isSharedCheck_3550_;
goto v_resetjp_3544_;
}
else
{
lean_inc(v_a_3543_);
lean_dec(v___x_3534_);
v___x_3545_ = lean_box(0);
v_isShared_3546_ = v_isSharedCheck_3550_;
goto v_resetjp_3544_;
}
v_resetjp_3544_:
{
lean_object* v___x_3548_; 
if (v_isShared_3546_ == 0)
{
v___x_3548_ = v___x_3545_;
goto v_reusejp_3547_;
}
else
{
lean_object* v_reuseFailAlloc_3549_; 
v_reuseFailAlloc_3549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3549_, 0, v_a_3543_);
v___x_3548_ = v_reuseFailAlloc_3549_;
goto v_reusejp_3547_;
}
v_reusejp_3547_:
{
return v___x_3548_;
}
}
}
}
v___jp_3551_:
{
size_t v_sz_3558_; lean_object* v___x_3559_; 
v_sz_3558_ = lean_array_size(v___y_3557_);
lean_inc(v_a_3378_);
v___x_3559_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__10(v_env_3328_, v_a_3378_, v___x_3379_, v___y_3557_, v_sz_3558_, v___x_3376_, v___y_3556_);
lean_dec_ref(v___y_3557_);
if (lean_obj_tag(v___x_3559_) == 0)
{
lean_object* v_a_3560_; uint64_t v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; uint8_t v___x_3565_; 
v_a_3560_ = lean_ctor_get(v___x_3559_, 0);
lean_inc(v_a_3560_);
lean_dec_ref_known(v___x_3559_, 1);
v___x_3561_ = lean_usage_keys_flags();
v___x_3562_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_flagKinds));
v___x_3563_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__5);
v___x_3564_ = lean_mk_empty_array_with_capacity(v___y_3554_);
v___x_3565_ = lean_nat_dec_lt(v___y_3554_, v___x_3563_);
if (v___x_3565_ == 0)
{
v___y_3526_ = v___y_3552_;
v___y_3527_ = v___y_3554_;
v___y_3528_ = v___y_3553_;
v___y_3529_ = v___y_3555_;
v___y_3530_ = v_a_3560_;
v___y_3531_ = v___x_3561_;
v___y_3532_ = v___x_3564_;
goto v___jp_3525_;
}
else
{
size_t v___x_3566_; lean_object* v___x_3567_; 
v___x_3566_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__6, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__6_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__6);
v___x_3567_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(v___y_3555_, v___x_3562_, v___x_3376_, v___x_3566_, v___x_3564_);
v___y_3526_ = v___y_3552_;
v___y_3527_ = v___y_3554_;
v___y_3528_ = v___y_3553_;
v___y_3529_ = v___y_3555_;
v___y_3530_ = v_a_3560_;
v___y_3531_ = v___x_3561_;
v___y_3532_ = v___x_3567_;
goto v___jp_3525_;
}
}
else
{
lean_object* v_a_3568_; lean_object* v___x_3570_; uint8_t v_isShared_3571_; uint8_t v_isSharedCheck_3575_; 
lean_dec(v___y_3555_);
lean_dec(v___y_3554_);
lean_dec_ref(v___y_3553_);
lean_dec_ref(v___y_3552_);
lean_dec(v___x_3381_);
lean_dec_ref(v___x_3379_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3568_ = lean_ctor_get(v___x_3559_, 0);
v_isSharedCheck_3575_ = !lean_is_exclusive(v___x_3559_);
if (v_isSharedCheck_3575_ == 0)
{
v___x_3570_ = v___x_3559_;
v_isShared_3571_ = v_isSharedCheck_3575_;
goto v_resetjp_3569_;
}
else
{
lean_inc(v_a_3568_);
lean_dec(v___x_3559_);
v___x_3570_ = lean_box(0);
v_isShared_3571_ = v_isSharedCheck_3575_;
goto v_resetjp_3569_;
}
v_resetjp_3569_:
{
lean_object* v___x_3573_; 
if (v_isShared_3571_ == 0)
{
v___x_3573_ = v___x_3570_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3574_; 
v_reuseFailAlloc_3574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3574_, 0, v_a_3568_);
v___x_3573_ = v_reuseFailAlloc_3574_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
return v___x_3573_;
}
}
}
}
v___jp_3576_:
{
size_t v_sz_3583_; lean_object* v___x_3584_; 
v_sz_3583_ = lean_array_size(v___y_3582_);
lean_inc_ref(v___y_3581_);
lean_inc(v_a_3378_);
v___x_3584_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__9(v_env_3328_, v_a_3378_, v___x_3379_, v___y_3582_, v_sz_3583_, v___x_3376_, v___y_3581_);
lean_dec_ref(v___y_3582_);
if (lean_obj_tag(v___x_3584_) == 0)
{
lean_object* v_a_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; uint8_t v___x_3589_; 
v_a_3585_ = lean_ctor_get(v___x_3584_, 0);
lean_inc(v_a_3585_);
lean_dec_ref_known(v___x_3584_, 1);
v___x_3586_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_modulePairKinds));
v___x_3587_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__7);
v___x_3588_ = lean_mk_empty_array_with_capacity(v___y_3578_);
v___x_3589_ = lean_nat_dec_lt(v___y_3578_, v___x_3587_);
if (v___x_3589_ == 0)
{
v___y_3552_ = v___y_3577_;
v___y_3553_ = v___y_3579_;
v___y_3554_ = v___y_3578_;
v___y_3555_ = v___y_3580_;
v___y_3556_ = v_a_3585_;
v___y_3557_ = v___x_3588_;
goto v___jp_3551_;
}
else
{
size_t v___x_3590_; lean_object* v___x_3591_; 
v___x_3590_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__8, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__8_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__8);
v___x_3591_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(v___y_3580_, v___x_3586_, v___x_3376_, v___x_3590_, v___x_3588_);
v___y_3552_ = v___y_3577_;
v___y_3553_ = v___y_3579_;
v___y_3554_ = v___y_3578_;
v___y_3555_ = v___y_3580_;
v___y_3556_ = v_a_3585_;
v___y_3557_ = v___x_3591_;
goto v___jp_3551_;
}
}
else
{
lean_object* v_a_3592_; lean_object* v___x_3594_; uint8_t v_isShared_3595_; uint8_t v_isSharedCheck_3599_; 
lean_dec(v___y_3580_);
lean_dec_ref(v___y_3579_);
lean_dec(v___y_3578_);
lean_dec_ref(v___y_3577_);
lean_dec(v___x_3381_);
lean_dec_ref(v___x_3379_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3592_ = lean_ctor_get(v___x_3584_, 0);
v_isSharedCheck_3599_ = !lean_is_exclusive(v___x_3584_);
if (v_isSharedCheck_3599_ == 0)
{
v___x_3594_ = v___x_3584_;
v_isShared_3595_ = v_isSharedCheck_3599_;
goto v_resetjp_3593_;
}
else
{
lean_inc(v_a_3592_);
lean_dec(v___x_3584_);
v___x_3594_ = lean_box(0);
v_isShared_3595_ = v_isSharedCheck_3599_;
goto v_resetjp_3593_;
}
v_resetjp_3593_:
{
lean_object* v___x_3597_; 
if (v_isShared_3595_ == 0)
{
v___x_3597_ = v___x_3594_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v_a_3592_);
v___x_3597_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
return v___x_3597_;
}
}
}
}
v___jp_3600_:
{
size_t v_sz_3607_; lean_object* v___x_3608_; 
v_sz_3607_ = lean_array_size(v___y_3606_);
lean_inc(v_a_3378_);
v___x_3608_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__8(v_env_3328_, v_a_3378_, v___x_3379_, v___y_3606_, v_sz_3607_, v___x_3376_, v___y_3605_);
lean_dec_ref(v___y_3606_);
if (lean_obj_tag(v___x_3608_) == 0)
{
lean_object* v_a_3609_; lean_object* v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; uint8_t v___x_3613_; 
v_a_3609_ = lean_ctor_get(v___x_3608_, 0);
lean_inc(v_a_3609_);
lean_dec_ref_known(v___x_3608_, 1);
v___x_3610_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_extensionKinds));
v___x_3611_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__9);
v___x_3612_ = lean_mk_empty_array_with_capacity(v___y_3602_);
v___x_3613_ = lean_nat_dec_lt(v___y_3602_, v___x_3611_);
if (v___x_3613_ == 0)
{
v___y_3577_ = v___y_3601_;
v___y_3578_ = v___y_3602_;
v___y_3579_ = v_a_3609_;
v___y_3580_ = v___y_3604_;
v___y_3581_ = v___y_3603_;
v___y_3582_ = v___x_3612_;
goto v___jp_3576_;
}
else
{
size_t v___x_3614_; lean_object* v___x_3615_; 
v___x_3614_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__10, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__10_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__10);
v___x_3615_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(v___y_3604_, v___x_3610_, v___x_3376_, v___x_3614_, v___x_3612_);
v___y_3577_ = v___y_3601_;
v___y_3578_ = v___y_3602_;
v___y_3579_ = v_a_3609_;
v___y_3580_ = v___y_3604_;
v___y_3581_ = v___y_3603_;
v___y_3582_ = v___x_3615_;
goto v___jp_3576_;
}
}
else
{
lean_object* v_a_3616_; lean_object* v___x_3618_; uint8_t v_isShared_3619_; uint8_t v_isSharedCheck_3623_; 
lean_dec(v___y_3604_);
lean_dec(v___y_3602_);
lean_dec_ref(v___y_3601_);
lean_dec(v___x_3381_);
lean_dec_ref(v___x_3379_);
lean_dec(v_a_3378_);
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3616_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3623_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3623_ == 0)
{
v___x_3618_ = v___x_3608_;
v_isShared_3619_ = v_isSharedCheck_3623_;
goto v_resetjp_3617_;
}
else
{
lean_inc(v_a_3616_);
lean_dec(v___x_3608_);
v___x_3618_ = lean_box(0);
v_isShared_3619_ = v_isSharedCheck_3623_;
goto v_resetjp_3617_;
}
v_resetjp_3617_:
{
lean_object* v___x_3621_; 
if (v_isShared_3619_ == 0)
{
v___x_3621_ = v___x_3618_;
goto v_reusejp_3620_;
}
else
{
lean_object* v_reuseFailAlloc_3622_; 
v_reuseFailAlloc_3622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3622_, 0, v_a_3616_);
v___x_3621_ = v_reuseFailAlloc_3622_;
goto v_reusejp_3620_;
}
v_reusejp_3620_:
{
return v___x_3621_;
}
}
}
}
v___jp_3624_:
{
lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; uint8_t v___x_3633_; 
v___x_3630_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nameKinds));
v___x_3631_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__11);
v___x_3632_ = lean_mk_empty_array_with_capacity(v___y_3626_);
v___x_3633_ = lean_nat_dec_lt(v___y_3626_, v___x_3631_);
if (v___x_3633_ == 0)
{
v___y_3601_ = v___y_3625_;
v___y_3602_ = v___y_3626_;
v___y_3603_ = v___y_3628_;
v___y_3604_ = v___y_3627_;
v___y_3605_ = v___y_3629_;
v___y_3606_ = v___x_3632_;
goto v___jp_3600_;
}
else
{
size_t v___x_3634_; lean_object* v___x_3635_; 
v___x_3634_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__12, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__12_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__12);
v___x_3635_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__19(v___y_3627_, v___x_3630_, v___x_3376_, v___x_3634_, v___x_3632_);
v___y_3601_ = v___y_3625_;
v___y_3602_ = v___y_3626_;
v___y_3603_ = v___y_3628_;
v___y_3604_ = v___y_3627_;
v___y_3605_ = v___y_3629_;
v___y_3606_ = v___x_3635_;
goto v___jp_3600_;
}
}
v___jp_3636_:
{
lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; uint8_t v___x_3642_; 
v___x_3638_ = lean_unsigned_to_nat(0u);
v___x_3639_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_irArrayKeys___closed__0));
v___x_3640_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__7_spec__10___closed__5);
v___x_3641_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites;
v___x_3642_ = lean_uint8_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__14, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__14_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__14);
if (v___x_3642_ == 0)
{
v___y_3625_ = v___x_3639_;
v___y_3626_ = v___x_3638_;
v___y_3627_ = v___y_3637_;
v___y_3628_ = v___x_3640_;
v___y_3629_ = v___x_3639_;
goto v___jp_3624_;
}
else
{
size_t v___x_3643_; lean_object* v___x_3644_; 
v___x_3643_ = lean_usize_once(&l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__15, &l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__15_once, _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__15);
v___x_3644_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__20(v___y_3637_, v___x_3641_, v___x_3376_, v___x_3643_, v___x_3639_);
v___y_3625_ = v___x_3639_;
v___y_3626_ = v___x_3638_;
v___y_3627_ = v___y_3637_;
v___y_3628_ = v___x_3640_;
v___y_3629_ = v___x_3644_;
goto v___jp_3624_;
}
}
}
else
{
lean_object* v_a_3651_; lean_object* v___x_3653_; uint8_t v_isShared_3654_; uint8_t v_isSharedCheck_3658_; 
lean_dec_ref(v_isToolchain_3331_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
lean_dec_ref(v_env_3328_);
v_a_3651_ = lean_ctor_get(v___x_3377_, 0);
v_isSharedCheck_3658_ = !lean_is_exclusive(v___x_3377_);
if (v_isSharedCheck_3658_ == 0)
{
v___x_3653_ = v___x_3377_;
v_isShared_3654_ = v_isSharedCheck_3658_;
goto v_resetjp_3652_;
}
else
{
lean_inc(v_a_3651_);
lean_dec(v___x_3377_);
v___x_3653_ = lean_box(0);
v_isShared_3654_ = v_isSharedCheck_3658_;
goto v_resetjp_3652_;
}
v_resetjp_3652_:
{
lean_object* v___x_3656_; 
if (v_isShared_3654_ == 0)
{
v___x_3656_ = v___x_3653_;
goto v_reusejp_3655_;
}
else
{
lean_object* v_reuseFailAlloc_3657_; 
v_reuseFailAlloc_3657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3657_, 0, v_a_3651_);
v___x_3656_ = v_reuseFailAlloc_3657_;
goto v_reusejp_3655_;
}
v_reusejp_3655_:
{
return v___x_3656_;
}
}
}
v___jp_3333_:
{
lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; 
v___x_3345_ = l_Array_append___redArg(v___y_3337_, v___y_3334_);
lean_dec_ref(v___y_3334_);
v___x_3346_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_traceFlags(v_snap_3329_, v_inputs_3330_, v___x_3345_);
lean_dec_ref(v___x_3345_);
lean_dec_ref(v_inputs_3330_);
lean_dec_ref(v_snap_3329_);
v___x_3347_ = l_Array_append___redArg(v___y_3343_, v___y_3341_);
lean_dec_ref(v___y_3341_);
v___x_3348_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_sectionsOf(v___x_3347_);
lean_dec_ref(v___x_3347_);
v___x_3349_ = l_Array_append___redArg(v___y_3340_, v___x_3348_);
lean_dec_ref(v___x_3348_);
v___x_3350_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_normalizeSections(v___x_3349_);
lean_dec_ref(v___x_3349_);
v___x_3351_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_3351_, 0, v___y_3335_);
lean_ctor_set(v___x_3351_, 1, v___y_3342_);
lean_ctor_set(v___x_3351_, 2, v___y_3336_);
lean_ctor_set(v___x_3351_, 3, v___x_3346_);
lean_ctor_set(v___x_3351_, 4, v___y_3338_);
lean_ctor_set(v___x_3351_, 5, v___y_3339_);
lean_ctor_set(v___x_3351_, 6, v___x_3350_);
lean_ctor_set_uint8(v___x_3351_, sizeof(void*)*7, v___y_3344_);
v___x_3352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3352_, 0, v___x_3351_);
return v___x_3352_;
}
v___jp_3353_:
{
lean_object* v___x_3366_; lean_object* v_fst_3367_; lean_object* v_snd_3368_; lean_object* v___x_3369_; 
v___x_3366_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_nsAnswers(v___y_3355_, v___y_3365_);
lean_dec_ref(v___y_3365_);
v_fst_3367_ = lean_ctor_get(v___x_3366_, 0);
lean_inc(v_fst_3367_);
v_snd_3368_ = lean_ctor_get(v___x_3366_, 1);
lean_inc(v_snd_3368_);
lean_dec_ref(v___x_3366_);
v___x_3369_ = l_Lean_Environment_mainModule(v_env_3328_);
lean_dec_ref(v_env_3328_);
if (v___y_3363_ == 0)
{
lean_dec_ref(v___y_3357_);
lean_dec(v___y_3356_);
v___y_3334_ = v___y_3354_;
v___y_3335_ = v___x_3369_;
v___y_3336_ = v___y_3358_;
v___y_3337_ = v___y_3359_;
v___y_3338_ = v_fst_3367_;
v___y_3339_ = v_snd_3368_;
v___y_3340_ = v___y_3361_;
v___y_3341_ = v___y_3360_;
v___y_3342_ = v___y_3362_;
v___y_3343_ = v___y_3364_;
v___y_3344_ = v___y_3363_;
goto v___jp_3333_;
}
else
{
lean_object* v___x_3370_; uint8_t v___x_3371_; 
v___x_3370_ = lean_array_get_size(v___y_3357_);
lean_dec_ref(v___y_3357_);
v___x_3371_ = lean_nat_dec_eq(v___x_3370_, v___y_3356_);
lean_dec(v___y_3356_);
v___y_3334_ = v___y_3354_;
v___y_3335_ = v___x_3369_;
v___y_3336_ = v___y_3358_;
v___y_3337_ = v___y_3359_;
v___y_3338_ = v_fst_3367_;
v___y_3339_ = v_snd_3368_;
v___y_3340_ = v___y_3361_;
v___y_3341_ = v___y_3360_;
v___y_3342_ = v___y_3362_;
v___y_3343_ = v___y_3364_;
v___y_3344_ = v___x_3371_;
goto v___jp_3333_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___boxed(lean_object* v_env_3659_, lean_object* v_snap_3660_, lean_object* v_inputs_3661_, lean_object* v_isToolchain_3662_, lean_object* v_a_3663_){
_start:
{
lean_object* v_res_3664_; 
v_res_3664_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf(v_env_3659_, v_snap_3660_, v_inputs_3661_, v_isToolchain_3662_);
return v_res_3664_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeKeys(lean_object* v_env_3668_, lean_object* v_snap_3669_, lean_object* v_inputs_3670_, lean_object* v_isToolchain_3671_, lean_object* v_path_3672_){
_start:
{
lean_object* v___x_3674_; lean_object* v___x_3675_; lean_object* v___x_3676_; uint8_t v___x_3677_; 
v___x_3674_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf___closed__0));
v___x_3675_ = lean_io_getenv(v___x_3674_);
v___x_3676_ = ((lean_object*)(l_Lean_ModuleUsage_writeKeys___closed__1));
v___x_3677_ = l_instBEqOption_beq___at___00__private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf_spec__16(v___x_3675_, v___x_3676_);
lean_dec(v___x_3675_);
if (v___x_3677_ == 0)
{
lean_object* v___x_3678_; 
v___x_3678_ = l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keysOf(v_env_3668_, v_snap_3669_, v_inputs_3670_, v_isToolchain_3671_);
if (lean_obj_tag(v___x_3678_) == 0)
{
lean_object* v_a_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; 
v_a_3679_ = lean_ctor_get(v___x_3678_, 0);
lean_inc(v_a_3679_);
lean_dec_ref_known(v___x_3678_, 1);
v___x_3680_ = l_Lean_ModuleUsage_Keys_encode(v_a_3679_);
v___x_3681_ = lean_io_write_file_replacing(v_path_3672_, v___x_3680_);
lean_dec_ref(v___x_3680_);
return v___x_3681_;
}
else
{
lean_object* v_a_3682_; lean_object* v___x_3684_; uint8_t v_isShared_3685_; uint8_t v_isSharedCheck_3689_; 
v_a_3682_ = lean_ctor_get(v___x_3678_, 0);
v_isSharedCheck_3689_ = !lean_is_exclusive(v___x_3678_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3684_ = v___x_3678_;
v_isShared_3685_ = v_isSharedCheck_3689_;
goto v_resetjp_3683_;
}
else
{
lean_inc(v_a_3682_);
lean_dec(v___x_3678_);
v___x_3684_ = lean_box(0);
v_isShared_3685_ = v_isSharedCheck_3689_;
goto v_resetjp_3683_;
}
v_resetjp_3683_:
{
lean_object* v___x_3687_; 
if (v_isShared_3685_ == 0)
{
v___x_3687_ = v___x_3684_;
goto v_reusejp_3686_;
}
else
{
lean_object* v_reuseFailAlloc_3688_; 
v_reuseFailAlloc_3688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3688_, 0, v_a_3682_);
v___x_3687_ = v_reuseFailAlloc_3688_;
goto v_reusejp_3686_;
}
v_reusejp_3686_:
{
return v___x_3687_;
}
}
}
}
else
{
lean_object* v___x_3690_; lean_object* v___x_3691_; 
lean_dec_ref(v_isToolchain_3671_);
lean_dec_ref(v_inputs_3670_);
lean_dec_ref(v_snap_3669_);
lean_dec_ref(v_env_3668_);
v___x_3690_ = lean_box(0);
v___x_3691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3691_, 0, v___x_3690_);
return v___x_3691_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeKeys___boxed(lean_object* v_env_3692_, lean_object* v_snap_3693_, lean_object* v_inputs_3694_, lean_object* v_isToolchain_3695_, lean_object* v_path_3696_, lean_object* v_a_3697_){
_start:
{
lean_object* v_res_3698_; 
v_res_3698_ = l_Lean_ModuleUsage_writeKeys(v_env_3692_, v_snap_3693_, v_inputs_3694_, v_isToolchain_3695_, v_path_3696_);
lean_dec_ref(v_path_3696_);
return v_res_3698_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage(uint8_t builtin);
lean_object* runtime_initialize_Lean_Namespace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_TreeRegistry(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_KeysWriter(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_TreeRegistry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteDeclConst = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteDeclConst();
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteMention = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteMention();
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodeRoot = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodeRoot();
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodePrefix = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteCodePrefix();
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteTermPrefix = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_keySiteTermPrefix();
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites();
lean_mark_persistent(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_ownSites);
l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData = _init_l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData();
lean_mark_persistent(l___private_Lean_Util_ModuleUsage_KeysWriter_0__Lean_ModuleUsage_noOwnData);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_KeysWriter(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage(uint8_t builtin);
lean_object* initialize_Lean_Namespace(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_TreeRegistry(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_KeysWriter(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Namespace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_TreeRegistry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_KeysWriter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_KeysWriter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_KeysWriter(builtin);
}
#ifdef __cplusplus
}
#endif
